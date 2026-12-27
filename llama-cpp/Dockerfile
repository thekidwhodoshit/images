# Built by the workflow on GitHub Actions because compute-node0 has no CUDA
# toolkit and no room for one. The devel image exists only in the build stage;
# the published image is the CUDA runtime base plus the two binaries, which is
# what a run on node0 needs - the driver comes from the host.
#
# Every ISA flag is pinned. GGML_NATIVE=OFF alone still selects the Haswell
# baseline (AVX2, FMA, BMI2), and the Xeon E5-2697 v2 has SSE4.2, AVX and F16C
# only - an AVX2 build dies with SIGILL there.

ARG DEVEL_IMAGE=nvidia/cuda:12.8.1-devel-ubuntu24.04@sha256:520292dbb4f755fd360766059e62956e9379485d9e073bbd2f6e3c20c270ed66
ARG RUNTIME_IMAGE=nvidia/cuda:12.8.1-runtime-ubuntu24.04@sha256:ebef3c171eeef0298e4eb2e4be843105edf3b8b0ac45e0b43acee358e8046867
# llama.cpp PR #33774 (--kv-offload-sparse) is not merged; the head of that PR
# is what is built, by ref and by commit. The checkout is checked against the
# commit, so a moved PR head fails the build instead of changing the image.
ARG LLAMA_CPP_REF=refs/pull/33774/head
ARG LLAMA_CPP_COMMIT=786dc78b83bb66d69dc927458763d3e20db746c8
# LPTune v1.4.0 (latentport/latentport) patches a pinned llama.cpp tree in
# place and adds the --lptune flags; fetched by tag, checked against the
# commit, and its patch.py refuses a tree whose anchors do not match.
ARG LPTUNE_TAG=lptune-v1.4.0
ARG LPTUNE_COMMIT=f0db09c5dafe9c2a40d0a20521b86be27f359daf

FROM ${DEVEL_IMAGE} AS build

ARG LLAMA_CPP_REF
ARG LLAMA_CPP_COMMIT
ARG LPTUNE_TAG
ARG LPTUNE_COMMIT

RUN apt-get update && apt-get install -y --no-install-recommends \
      ca-certificates git cmake ninja-build build-essential libcurl4-openssl-dev \
      python3 libssl-dev \
    && rm -rf /var/lib/apt/lists/*

RUN git init -q /src \
    && git -C /src remote add origin https://github.com/ggml-org/llama.cpp \
    && git -C /src fetch --depth 1 origin "${LLAMA_CPP_REF}" \
    && git -C /src checkout -q FETCH_HEAD \
    && test "$(git -C /src rev-parse HEAD)" = "${LLAMA_CPP_COMMIT}"

# LPTune rewrites tools/server sources, tools/server/CMakeLists.txt and two
# ggml-cuda files, and copies lptune.cpp/.cu/.h into tools/server. patch.py
# matches exact anchors, so a tree that has drifted fails the build. Its CMake
# links OpenSSL::Crypto, and patch.py is Python.
RUN git init -q /lptune \
    && git -C /lptune remote add origin https://github.com/LatentPort/latentport \
    && git -C /lptune fetch --depth 1 origin "refs/tags/${LPTUNE_TAG}" \
    && git -C /lptune checkout -q FETCH_HEAD \
    && test "$(git -C /lptune rev-parse HEAD)" = "${LPTUNE_COMMIT}" \
    && python3 /lptune/integrations/llama.cpp/patch.py /src

# libggml-cuda.so records NEEDED libcuda.so.1, and the devel image carries only
# the toolkit's stub libcuda.so under stubs/. Give the linker a libcuda.so.1 to
# resolve against; the runtime image gets the real one from the host driver.
RUN ln -s /usr/local/cuda/lib64/stubs/libcuda.so /usr/local/cuda/lib64/stubs/libcuda.so.1 \
    && ln -s /usr/local/cuda/lib64/stubs/libcuda.so.1 /usr/lib/x86_64-linux-gnu/libcuda.so.1

RUN cmake -S /src -B /src/build -G Ninja \
      -DCMAKE_BUILD_TYPE=Release \
      -DCMAKE_POSITION_INDEPENDENT_CODE=ON \
      -DGGML_NATIVE=OFF \
      -DGGML_SSE42=ON -DGGML_AVX=ON -DGGML_F16C=ON \
      -DGGML_AVX2=OFF -DGGML_FMA=OFF -DGGML_BMI2=OFF \
      -DGGML_CPU_REPACK=ON \
      -DGGML_CUDA=ON \
      -DCMAKE_CUDA_ARCHITECTURES=75 \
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
