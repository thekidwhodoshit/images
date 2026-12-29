# Note 9 (SM-N960F, crownlte): Linux 6.12 kernel boot artifacts.
#
# Built here, not on compute-node0: node0 has no room for the toolchain and its
# kernel build starves the llama server. Every input is pinned - the base by
# digest, the three repos by commit, TWRP by sha256, Debian by digest. Outputs
# land in /out and the workflow attaches them to the note9-build release.

ARG BASE=ubuntu:24.04@sha256:541f4bc68ba6724c7bbf055e3f8e9fd1be134f690a5521a22e7904249ed82f09
ARG DEBIAN=debian:trixie-slim@sha256:faa19aad47c2bab02ff384beff2e98af8a452d6a089015a639b502e123d48979

# Minimal Debian 13 arm64 userland: systemd, udev, dbus/logind, sshd, core
# console tools. Docs, man pages, apt timers and getty@tty1 stay out.
FROM --platform=linux/arm64 ${DEBIAN} AS userland

ENV DEBIAN_FRONTEND=noninteractive

RUN apt-get update && apt-get install -y --no-install-recommends \
      systemd-sysv systemd udev dbus libpam-systemd dbus-user-session \
      iproute2 procps ca-certificates openssh-server openssh-sftp-server rsync \
      wpasupplicant iw wireless-regdb \
    && apt-get clean && rm -rf /var/lib/apt/lists/* \
    && rm -f /etc/systemd/system/timers.target.wants/apt-daily.timer \
             /etc/systemd/system/timers.target.wants/apt-daily-upgrade.timer \
             /etc/systemd/system/timers.target.wants/dpkg-db-backup.timer \
             /etc/systemd/system/timers.target.wants/fstrim.timer \
             /etc/systemd/system/getty.target.wants/getty@tty1.service \
    && rm -rf /usr/share/man /usr/share/groff /usr/share/info \
    && find /usr/share/doc -type f ! -name copyright -delete \
    && find /usr/share/doc -type d -empty -delete

FROM ${BASE} AS build

RUN apt-get update && apt-get install -y --no-install-recommends \
      ca-certificates git curl cpio gzip xz-utils python3 \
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
# tree). VT and the framebuffer console put the kernel and console log on the
# panel (console=tty0); note9-panel-blank in the initramfs blacks the panel
# after a minute with no key press. The DTB comes from crownlte-rom-ram's
# build-dtb.sh with the kernel's own dtc. The UFS read-only diagnostic guard is
# lifted: CONFIG_SCSI_UFS_CROWNLTE_DIAGNOSTIC_RO is off and the DT property
# crownlte,read-only-diagnostic is removed, so the UFS host probes at boot and
# its SCSI queue no longer rejects write commands. The G-POWEROFF gate is
# armed (exynos9810-crownlte-g-poweroff.dtsi in the int14 DTB), so poweroff is
# 4.9's poweroff: no charger waits for the power key's release and clears PMU
# PS_HOLD_CONTROL bit 8 (the PMIC cuts the power), a charger resets into LPM.
RUN mkdir -p /build /out \
 && cp /src/kernel/arch/arm64/configs/crownlte-int14.config /build/.config \
 && cd /build \
 && /src/kernel/scripts/config -e VT -e VT_CONSOLE -e FRAMEBUFFER_CONSOLE \
      -d FRAMEBUFFER_CONSOLE_DEFERRED_TAKEOVER \
      -d SCSI_UFS_CROWNLTE_DIAGNOSTIC_RO \
 && cd /src \
 && sed -i 's/bootargs = "panic=30 ro sched_verbose no_console_suspend"/bootargs = "console=tty0 panic=30 ro sched_verbose no_console_suspend"/' \
      /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a-int12.dts \
 && sed -i '/crownlte,read-only-diagnostic;/d' \
      /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a.dts \
 && sed -i 's|#include "exynos9810-crownlte-romram-v23a-int13.dts"|#include "exynos9810-crownlte-romram-v23a-int13.dts"\n#include "exynos9810-crownlte-g-poweroff.dtsi"|' \
      /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a-int14.dts \
 && make -C /src/kernel O=/build ARCH=arm64 LLVM=-18 olddefconfig \
 && make -C /src/kernel O=/build ARCH=arm64 LLVM=-18 -j"$(nproc)" Image \
 && cp /build/arch/arm64/boot/Image /out/Image \
 && KSRC=/src/kernel KO=/build /src/romram/build-dtb.sh \
      /src/kernel/arch/arm64/boot/dts/exynos/exynos9810-crownlte-romram-v23a-int14.dts /out/int14.dtb

# Debian userland initramfs: the arm64 tree from the userland stage plus
# /init (rootfs-init.c), which binds the composite CDC NCM + ACM gadget and
# execs systemd, and note9-panel-blank (panel-blank.c), which switches tty0
# to KD_GRAPHICS and zeroes fb0 after a minute with no gpio_keys press, and
# back to KD_TEXT (console redraw) on the next press. Packed with xz and
# --check=crc32: the kernel's xz decoder accepts only none/CRC32 checks
# (CRC64, xz's default, fails the header with XZ_OPTIONS_ERROR). The panel
# console is tty0 (console=tty0); a root autologin getty waits on ttyGS0,
# and sshd listens on usb0 (172.16.42.2/24, DHCP server for the host).
COPY --from=userland / /tmp/rootfs
COPY rootfs-init.c authorized_keys panel-blank.c wifi-up.sh /src/
RUN aarch64-linux-gnu-gcc -static -Os -Wall -Wextra -Werror -o /tmp/rootfs/init /src/rootfs-init.c \
 && chmod 0755 /tmp/rootfs/init \
 && echo note9 > /tmp/rootfs/etc/hostname \
 && : > /tmp/rootfs/etc/machine-id \
 && rm -f /tmp/rootfs/etc/systemd/system/getty.target.wants/getty@tty1.service \
 && ln -sf /dev/null /tmp/rootfs/etc/systemd/system/getty@tty1.service \
 && mkdir -p /tmp/rootfs/etc/systemd/system/getty.target.wants \
             /tmp/rootfs/etc/systemd/system/serial-getty@ttyGS0.service.d \
 && ln -sf /lib/systemd/system/serial-getty@.service \
           /tmp/rootfs/etc/systemd/system/getty.target.wants/serial-getty@ttyGS0.service \
 && printf '[Service]\nExecStart=\nExecStart=-/sbin/agetty --autologin root --noclear %%I linux\n' \
      > /tmp/rootfs/etc/systemd/system/serial-getty@ttyGS0.service.d/autologin.conf \
 && printf '[Login]\nNAutoVTs=0\nHandlePowerKey=ignore\n' > /tmp/rootfs/etc/systemd/logind.conf \
 && printf '[Journal]\nStorage=volatile\nRuntimeMaxUse=16M\n' > /tmp/rootfs/etc/systemd/journald.conf \
 && mkdir -p /tmp/rootfs/root/.ssh /tmp/rootfs/etc/ssh/sshd_config.d \
             /tmp/rootfs/etc/systemd/network \
             /tmp/rootfs/etc/systemd/system/multi-user.target.wants \
             /tmp/rootfs/etc/systemd/system/sockets.target.wants \
             /tmp/rootfs/usr/local/sbin \
 && cp /src/authorized_keys /tmp/rootfs/root/.ssh/authorized_keys \
 && chmod 700 /tmp/rootfs/root/.ssh \
 && chmod 600 /tmp/rootfs/root/.ssh/authorized_keys \
 && printf 'PermitRootLogin prohibit-password\nPasswordAuthentication no\n' \
      > /tmp/rootfs/etc/ssh/sshd_config.d/10-note9.conf \
 && printf '[Match]\nMACAddress=02:1d:6b:01:04:01\n\n[Link]\nRequiredForOnline=no\n\n[Network]\nDHCP=no\nAddress=172.16.42.2/24\nDHCPServer=yes\n\n[DHCPServer]\nPoolOffset=10\nPoolSize=1\nEmitRouter=no\nEmitDNS=no\nEmitNTP=no\n' \
      > /tmp/rootfs/etc/systemd/network/10-usb0.network \
 && ln -sf /usr/lib/systemd/system/ssh.service \
           /tmp/rootfs/etc/systemd/system/multi-user.target.wants/ssh.service \
 && ln -sf /usr/lib/systemd/system/systemd-networkd.service \
           /tmp/rootfs/etc/systemd/system/multi-user.target.wants/systemd-networkd.service \
 && ln -sf /usr/lib/systemd/system/systemd-networkd.socket \
           /tmp/rootfs/etc/systemd/system/sockets.target.wants/systemd-networkd.socket \
 && ln -sf /usr/lib/systemd/system/systemd-networkd.service \
           /tmp/rootfs/etc/systemd/system/dbus-org.freedesktop.network1.service \
 && aarch64-linux-gnu-gcc -static -Os -Wall -Wextra -Werror -o /tmp/rootfs/usr/local/sbin/note9-panel-blank /src/panel-blank.c \
 && printf '[Unit]\nDescription=Note 9 panel blank timeout\n\n[Service]\nExecStart=/usr/local/sbin/note9-panel-blank 60\nRestart=always\n\n[Install]\nWantedBy=multi-user.target\n' \
      > /tmp/rootfs/etc/systemd/system/note9-panel-blank.service \
 && ln -sf /etc/systemd/system/note9-panel-blank.service \
           /tmp/rootfs/etc/systemd/system/multi-user.target.wants/note9-panel-blank.service \
 && cp /src/wifi-up.sh /tmp/rootfs/usr/local/sbin/note9-wifi-up.sh \
 && chmod 0755 /tmp/rootfs/usr/local/sbin/note9-wifi-up.sh \
 && printf '[Unit]\nDescription=Note 9 UFS probe release, VENDOR mount and Wi-Fi bring-up\nAfter=systemd-udevd.service\n\n[Service]\nType=oneshot\nRemainAfterExit=yes\nExecStart=/usr/local/sbin/note9-wifi-up.sh\n\n[Install]\nWantedBy=multi-user.target\n' \
      > /tmp/rootfs/etc/systemd/system/note9-wifi.service \
 && ln -sf /etc/systemd/system/note9-wifi.service \
           /tmp/rootfs/etc/systemd/system/multi-user.target.wants/note9-wifi.service \
 && find /tmp/rootfs -exec touch -h -d @0 {} + \
 && cd /tmp/rootfs \
 && find . -print0 | LC_ALL=C sort -z | cpio --null -o --format=newc --reproducible --owner=0:0 \
      | xz -T0 -9 --check=crc32 > /out/debian-initramfs.cpio.xz

# uniLoader-based boot shim with Image, DTB and ramdisk embedded. Built in-tree:
# with O= the linker script's arch/aarch64 directory does not exist in the
# output dir, and the repo's own build-shim.sh builds in-tree for that reason.
RUN mkdir -p /src/shim/blob \
 && cp /out/Image /src/shim/blob/Image \
 && cp /out/int14.dtb /src/shim/blob/dtb \
 && cp /out/debian-initramfs.cpio.xz /src/shim/blob/ramdisk \
 && cp /src/shim/configs/crownlte-romram.config /src/shim/.config \
 && make -C /src/shim ARCH=aarch64 CROSS_COMPILE=aarch64-linux-gnu- \
      CFLAGS_KERNEL=-Werror KERNEL_PATH=/src/shim/blob/Image DT_PATH=/src/shim/blob/dtb \
      RAMDISK_PATH=/src/shim/blob/ramdisk -j1 \
 && cp /src/shim/uniLoader /out/uniLoader

COPY pack_recovery.py /src/pack_recovery.py
RUN python3 /src/pack_recovery.py /src/twrp/twrp.img /out/uniLoader /out/recovery.img \
 && cd /out && sha256sum Image int14.dtb debian-initramfs.cpio.xz uniLoader recovery.img > SHA256SUMS

FROM scratch AS artifacts
COPY --from=build /out /
