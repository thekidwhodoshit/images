# Note 9 (SM-N960F, crownlte): Linux 6.12 kernel and boot artifacts.
#
# Built here, not on compute-node0: node0 has no room for the toolchain and its
# kernel build starves the llama server. Every input is pinned - the base by
# digest, the three repos by commit, TWRP by sha256. Outputs land in /out and the
# workflow attaches them to the note9-build release.

ARG BASE=ubuntu:24.04@sha256:541f4bc68ba6724c7bbf055e3f8e9fd1be134f690a5521a22e7904249ed82f09

FROM ${BASE} AS build

RUN apt-get update && apt-get install -y --no-install-recommends \
      ca-certificates git curl bzip2 cpio gzip python3 \
      clang-18 lld-18 llvm-18 make bc bison flex libssl-dev libelf-dev \
      gcc-aarch64-linux-gnu libc6-dev-arm64-cross linux-libc-dev-arm64-cross \
      build-essential libncurses-dev \
    && rm -rf /var/lib/apt/lists/*

ARG KERNEL_REPO=https://github.com/dotcomdomain/crownlte-linux-6.12
ARG KERNEL_COMMIT=a60aa371744abbca32d17bf8b046a4e79804abfa
ARG SHIM_REPO=https://github.com/dotcomdomain/crownlte-boot-shim
ARG SHIM_COMMIT=369063717d68547cff57e6e9defc0dc7f428cf26
ARG ROMRAM_REPO=https://github.com/dotcomdomain/crownlte-rom-ram
ARG ROMRAM_COMMIT=d2989beb1e4e00faef2bd06fd1d75dc4b9f1586f
ARG TWRP_SHA256=7ea8960e5c8df86f07c6d6b3f5b4ab6fa1c533cafd46cd4e2578d32867f154af
ARG BUSYBOX_VERSION=1.38.0
ARG BUSYBOX_SHA256=34f9ea6ff8636f2c9241153b9114eefa9e65674a45318ae1ef95bb5f31c53bb2

WORKDIR /src

RUN git init -q kernel \
 && git -C kernel remote add origin "$KERNEL_REPO" \
 && git -C kernel fetch -q --depth 1 origin "$KERNEL_COMMIT" \
 && git -C kernel checkout -q FETCH_HEAD \
 && test "$(git -C kernel rev-parse HEAD)" = "$KERNEL_COMMIT"

RUN git init -q shim \
 && git -C shim remote add origin "$SHIM_REPO" \
 && git -C shim fetch -q --depth 1 origin "$SHIM_COMMIT" \
 && git -C shim checkout -q FETCH_HEAD \
 && test "$(git -C shim rev-parse HEAD)" = "$SHIM_COMMIT"

RUN git init -q romram \
 && git -C romram remote add origin "$ROMRAM_REPO" \
 && git -C romram fetch -q --depth 1 origin "$ROMRAM_COMMIT" \
 && git -C romram checkout -q FETCH_HEAD \
 && test "$(git -C romram rev-parse HEAD)" = "$ROMRAM_COMMIT"

# dl.twrp.me serves an interstitial unless its cookie is set first. The image
# is checked against the sha256 published beside it.
RUN mkdir -p /src/twrp && cd /src/twrp \
 && curl -fsS -c jar -A Mozilla/5.0 -o /dev/null https://dl.twrp.me/crownlte/twrp-3.7.0_9-0-crownlte.img \
 && curl -fsSL -b jar -A Mozilla/5.0 -e https://dl.twrp.me/crownlte/twrp-3.7.0_9-0-crownlte.img \
      -o twrp.img https://dl.twrp.me/crownlte/twrp-3.7.0_9-0-crownlte.img \
 && echo "${TWRP_SHA256}  twrp.img" | sha256sum -c - \
 && rm -f jar

# Kernel Image, out of tree (the Mali driver does not build with O= inside the
# tree). The DTB comes from crownlte-rom-ram's build-dtb.sh with the kernel's
# own dtc, as its README says.
RUN mkdir -p /build /out \
 && cp /src/kernel/arch/arm64/configs/crownlte-int14.config /build/.config \
 && make -C /src/kernel O=/build ARCH=arm64 LLVM=-18 olddefconfig \
 && make -C /src/kernel O=/build ARCH=arm64 LLVM=-18 -j"$(nproc)" Image \
 && cp /build/arch/arm64/boot/Image /out/Image \
 && KSRC=/src/kernel KO=/build /src/romram/build-dtb.sh \
      /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a-int14.dts /out/int14.dtb

# Static busybox for the shell initramfs, from busybox.net and pinned by
# sha256; installed alongside /init in the same rootfs. CONFIG_TC is off
# because the tc applet uses the CBQ uapi the 6.12 headers no longer carry.
RUN mkdir -p /src/busybox /tmp/rootfs && cd /src/busybox \
 && curl -fsSLO "https://busybox.net/downloads/busybox-${BUSYBOX_VERSION}.tar.bz2" \
 && echo "${BUSYBOX_SHA256}  busybox-${BUSYBOX_VERSION}.tar.bz2" | sha256sum -c - \
 && tar -xjf "busybox-${BUSYBOX_VERSION}.tar.bz2" \
 && make -C "busybox-${BUSYBOX_VERSION}" CROSS_COMPILE=aarch64-linux-gnu- defconfig \
 && sed -i -e 's/^# CONFIG_STATIC is not set.*/CONFIG_STATIC=y/' \
      -e 's/^CONFIG_TC=y.*/# CONFIG_TC is not set/' "busybox-${BUSYBOX_VERSION}/.config" \
 && make -C "busybox-${BUSYBOX_VERSION}" CROSS_COMPILE=aarch64-linux-gnu- -j"$(nproc)" \
 && make -C "busybox-${BUSYBOX_VERSION}" CROSS_COMPILE=aarch64-linux-gnu- \
      CONFIG_PREFIX=/tmp/rootfs install

# Diagnostic initramfs: /init fills the screen and draws the previous boot's
# /sys/fs/pstore text, so a boot is visible without USB, and once the gadget
# binds it runs a root busybox shell on /dev/ttyGS0. The font comes from the
# kernel's lib/fonts/font_8x8.c.
COPY diag-init.c gen-font.py /src/
RUN python3 /src/gen-font.py /src/kernel/lib/fonts/font_8x8.c /src/diag-font.h \
 && aarch64-linux-gnu-gcc -static -Os -Wall -Wextra -Werror -I/src \
      /src/diag-init.c -o /tmp/rootfs/init \
 && chmod 0755 /tmp/rootfs/init \
 && find /tmp/rootfs -exec touch -h -d @0 {} + \
 && cd /tmp/rootfs \
 && find . -print0 | LC_ALL=C sort -z | cpio --null -o --format=newc --reproducible --owner=0:0 \
      | gzip -n > /out/diagnostic-initramfs.cpio.gz

# uniLoader-based boot shim with Image, DTB and ramdisk embedded. Built in-tree:
# with O= the linker script's arch/aarch64 directory does not exist in the
# output dir, and the repo's own build-shim.sh builds in-tree for that reason.
RUN mkdir -p /src/shim/blob \
 && cp /out/Image /src/shim/blob/Image \
 && cp /out/int14.dtb /src/shim/blob/dtb \
 && cp /out/diagnostic-initramfs.cpio.gz /src/shim/blob/ramdisk \
 && cp /src/shim/configs/crownlte-romram.config /src/shim/.config \
 && make -C /src/shim ARCH=aarch64 CROSS_COMPILE=aarch64-linux-gnu- \
      CFLAGS_KERNEL=-Werror KERNEL_PATH=/src/shim/blob/Image DT_PATH=/src/shim/blob/dtb \
      RAMDISK_PATH=/src/shim/blob/ramdisk -j1 \
 && cp /src/shim/uniLoader /out/uniLoader

COPY pack_recovery.py /src/pack_recovery.py
RUN python3 /src/pack_recovery.py /src/twrp/twrp.img /out/uniLoader /out/recovery.img \
 && cd /out && sha256sum Image int14.dtb diagnostic-initramfs.cpio.gz uniLoader recovery.img > SHA256SUMS

FROM scratch AS artifacts
COPY --from=build /out /
