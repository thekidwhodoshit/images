# Built by the workflow on GitHub Actions (ubuntu-latest, no GPU; the runner
# only needs nvcc for the CUDA lane). The devel image exists only in the build
# stage; the published image is the CUDA runtime base plus the binaries, which
# is what a run on node0 needs - the driver comes from the host.
#
# CPU target: node0's Intel Core i5-10400 (Comet Lake, model 165) -
# AVX2/FMA/BMI2, no AVX-512 and no AVX-VNNI. GGML_NATIVE stays OFF because
# ubuntu-latest runners rotate across AMD/Intel generations and would leak
# AVX-512 (or newer) into the image; the flags are pinned to the target host.
# The retired host (Xeon E5-2697 v2, AVX+F16C only) kept the pre-2027-01 image
# tag in GHCR for A/B and rollback.

ARG DEVEL_IMAGE=nvidia/cuda:12.8.1-devel-ubuntu24.04@sha256:520292dbb4f755fd360766059e62956e9379485d9e073bbd2f6e3c20c270ed66
ARG RUNTIME_IMAGE=nvidia/cuda:12.8.1-runtime-ubuntu24.04@sha256:ebef3c171eeef0298e4eb2e4be843105edf3b8b0ac45e0b43acee358e8046867
# llama.cpp PR #33774 (--kv-offload-sparse) is still unmerged, so the build
# moved to master after PR #34174 landed --kv-offload-dir: the sparse layers'
# K/V in a mapped file (--kv-offload-dir). The tip is pinned by commit; the
# checkout is checked against it, so a moved master fails the build instead of
# changing the image.
ARG LLAMA_CPP_REF=2bbde6cd123cb9e344cb7fe4f58746c7f28a204d
ARG LLAMA_CPP_COMMIT=2bbde6cd123cb9e344cb7fe4f58746c7f28a204d
# The upstream the build fetches from. unslothai/llama.cpp's layer-major
# series lives in a lineage without --kv-offload-sparse, so its image is an
# A/B probe only and is built by llama-cpp-layer-major.yml.
ARG LLAMA_CPP_REPO=ggml-org/llama.cpp
# The CUDA architecture to compile for. 75 is the CMP 30HX's real target; the
# dp4a A/B image builds 61-virtual with GGML_CUDA_FORCE_MMQ=ON instead, the
# recipe from ggml-org/llama.cpp#36184: sm_75 silicon without tensor cores
# (the CMP 30HX is TU116, like the GTX 16xx) otherwise selects the Turing/Ampere
# MMA MMQ configs at runtime, measured ~3x slower on prefill there. CUDA 12.x
# still compiles compute_61 (CUDA 13 dropped it), so the devel image below can.
ARG CUDA_ARCH=75
ARG GGML_CUDA_FORCE_MMQ=
# Optional source patch applied onto the llama.cpp checkout (a file under
# patches/, applied with git apply after the checkout). Empty = no patch.
# 0092-iq2-fused-glu-786dc78.patch is our port of mudler/LocalAI's
# 0092-cuda-mmq-fused-gate-up-iq.patch: the fused gate/up/GLU MMQ path
# extended to the IQ2/IQ3 expert types - this model's experts are IQ2_S.
ARG LLAMA_CPP_PATCH_FILE=
# CPU flags for the ggml-cpu target. The DEFAULTS matter: every lane in
# .github/workflows shares this Dockerfile, and the flags must stay pinned to
# what node0 (Comet Lake) executes. AVX-512 is explicitly OFF - Comet Lake
# lacks it, and the CI runner would otherwise leak it in.
ARG GGML_SSE42=ON
ARG GGML_AVX=ON
ARG GGML_F16C=ON
ARG GGML_AVX2=ON
ARG GGML_FMA=ON
ARG GGML_BMI2=ON
ARG GGML_AVX512=OFF

FROM ${DEVEL_IMAGE} AS build

ARG LLAMA_CPP_REF
ARG LLAMA_CPP_COMMIT
ARG LLAMA_CPP_REPO
ARG CUDA_ARCH
ARG GGML_CUDA_FORCE_MMQ
ARG LLAMA_CPP_PATCH_FILE
ARG GGML_SSE42
ARG GGML_AVX
ARG GGML_F16C
ARG GGML_AVX2
ARG GGML_FMA
ARG GGML_BMI2
ARG GGML_AVX512

RUN apt-get update && apt-get install -y --no-install-recommends \
      ca-certificates git cmake ninja-build build-essential libcurl4-openssl-dev \
    && rm -rf /var/lib/apt/lists/*

RUN git init -q /src \
    && git -C /src remote add origin "https://github.com/${LLAMA_CPP_REPO}" \
    && git -C /src fetch --depth 1 origin "${LLAMA_CPP_REF}" \
    && git -C /src checkout -q FETCH_HEAD \
    && test "$(git -C /src rev-parse HEAD)" = "${LLAMA_CPP_COMMIT}"

# Optional patch: must apply cleanly to the pinned checkout (git apply
# --check runs first, so a drifted patch fails the build instead of silently
# changing the image).
COPY patches/ /patches/
RUN if [ -n "$LLAMA_CPP_PATCH_FILE" ]; then git -C /src apply --check "/patches/$LLAMA_CPP_PATCH_FILE" && git -C /src apply "/patches/$LLAMA_CPP_PATCH_FILE"; fi

# libggml-cuda.so records NEEDED libcuda.so.1, and the devel image carries only
# the toolkit's stub libcuda.so under stubs/. Give the linker a libcuda.so.1 to
# resolve against; the runtime image gets the real one from the host driver.
RUN ln -s /usr/local/cuda/lib64/stubs/libcuda.so /usr/local/cuda/lib64/stubs/libcuda.so.1 \
    && ln -s /usr/local/cuda/lib64/stubs/libcuda.so.1 /usr/lib/x86_64-linux-gnu/libcuda.so.1

RUN cmake -S /src -B /src/build -G Ninja \
      -DCMAKE_BUILD_TYPE=Release \
      -DGGML_NATIVE=OFF \
      -DGGML_SSE42=${GGML_SSE42} -DGGML_AVX=${GGML_AVX} -DGGML_F16C=${GGML_F16C} \
      -DGGML_AVX2=${GGML_AVX2} -DGGML_FMA=${GGML_FMA} -DGGML_BMI2=${GGML_BMI2} \
      -DGGML_AVX512=${GGML_AVX512} \
      -DGGML_CPU_REPACK=ON \
      -DGGML_CUDA=ON \
      -DCMAKE_CUDA_ARCHITECTURES=${CUDA_ARCH} \
      $(if [ -n "$GGML_CUDA_FORCE_MMQ" ]; then echo -DGGML_CUDA_FORCE_MMQ=ON; fi) \
      -DGGML_CUDA_FA_QUANTS="f16-f16;q8_0-q8_0;q4_0-q4_0;q8_0-q4_0" \
      -DGGML_CUDA_NCCL=OFF \
      -DLLAMA_BUILD_UI=OFF -DLLAMA_USE_PREBUILT_UI=OFF \
      -DLLAMA_BUILD_TESTS=OFF -DLLAMA_BUILD_EXAMPLES=OFF \
    && cmake --build /src/build -j"$(nproc)" --target llama-server llama-bench

FROM ${RUNTIME_IMAGE}

RUN apt-get update && apt-get install -y --no-install-recommends libcurl4t64 libgomp1 \
    && rm -rf /var/lib/apt/lists/*

WORKDIR /app
# llama.cpp builds shared libraries into bin/ (libllama-server-impl.so,
# libllama-common.so, libllama.so, libggml*.so); the binaries link them by
# soname, so the whole directory ships and LD_LIBRARY_PATH points at it.
COPY --from=build /src/build/bin/ /app/

ENV LD_LIBRARY_PATH=/app:/usr/local/cuda/lib64
EXPOSE 8080
ENTRYPOINT ["/app/llama-server"]
