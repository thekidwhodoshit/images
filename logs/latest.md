# build log

- workflow: llama-cpp-layer-major
- ref: main
- sha: 9d8381e86f41b5ab60891764038c7b98712d850f
- run: 52886243232, attempt 1
- at: 2026-12-31T02:45:05Z

```
c/build -G Ninja       -DCMAKE_BUILD_TYPE=Release       -DGGML_NATIVE=OFF       -DGGML_SSE42=ON -DGGML_AVX=ON -DGGML_F16C=ON       -DGGML_AVX2=OFF -DGGML_FMA=OFF -DGGML_BMI2=OFF       -DGGML_CPU_REPACK=ON       -DGGML_CUDA=ON       -DCMAKE_CUDA_ARCHITECTURES=75       -DGGML_CUDA_FA_QUANTS="f16-f16;q8_0-q8_0;q4_0-q4_0;q8_0-q4_0"       -DGGML_CUDA_NCCL=OFF       -DLLAMA_BUILD_UI=OFF -DLLAMA_USE_PREBUILT_UI=OFF       -DLLAMA_BUILD_TESTS=OFF -DLLAMA_BUILD_EXAMPLES=OFF     && cmake --build /src/build -j"$(nproc)" --target llama-server llama-bench
#12 0.078 -- The C compiler identification is GNU 13.3.0
#12 0.116 -- The CXX compiler identification is GNU 13.3.0
#12 0.128 -- Detecting C compiler ABI info
#12 0.170 -- Detecting C compiler ABI info - done
#12 0.175 -- Check for working C compiler: /usr/bin/cc - skipped
#12 0.175 -- Detecting C compile features
#12 0.177 -- Detecting C compile features - done
#12 0.184 -- Detecting CXX compiler ABI info
#12 0.232 -- Detecting CXX compiler ABI info - done
#12 0.238 -- Check for working CXX compiler: /usr/bin/c++ - skipped
#12 0.238 -- Detecting CXX compile features
#12 0.238 -- Detecting CXX compile features - done
#12 0.239 -- llama.cpp version: 1.2.0-dev
#12 0.239 CMAKE_BUILD_TYPE=Release
#12 0.241 -- Found Git: /usr/bin/git (found version "2.43.0") 
#12 0.256 -- The ASM compiler identification is GNU
#12 0.257 -- Found assembler: /usr/bin/cc
#12 0.339 -- Performing Test CMAKE_HAVE_LIBC_PTHREAD
#12 0.381 -- Performing Test CMAKE_HAVE_LIBC_PTHREAD - Success
#12 0.381 -- Found Threads: TRUE  
#12 0.384 -- Warning: ccache not found - consider installing it for faster compilation or disable this warning with GGML_CCACHE=OFF
#12 0.397 -- CMAKE_SYSTEM_PROCESSOR: x86_64
#12 0.397 -- GGML_SYSTEM_ARCH: x86
#12 0.531 -- Found OpenMP_C: -fopenmp (found version "4.5") 
#12 0.580 -- Found OpenMP_CXX: -fopenmp (found version "4.5") 
#12 0.580 -- Found OpenMP: TRUE (found version "4.5")  
#12 0.581 -- Including CPU backend
#12 0.581 -- x86 detected
#12 0.581 -- Adding CPU backend variant ggml-cpu: -msse4.2;-mf16c;-mavx GGML_SSE42;GGML_F16C;GGML_AVX
#12 0.594 -- Found CUDAToolkit: /usr/local/cuda/targets/x86_64-linux/include (found version "12.8.93") 
#12 0.613 -- CUDA Toolkit found
#12 1.140 -- The CUDA compiler identification is NVIDIA 12.8.93
#12 1.145 -- Detecting CUDA compiler ABI info
#12 1.658 -- Detecting CUDA compiler ABI info - done
#12 1.675 -- Check for working CUDA compiler: /usr/local/cuda/bin/nvcc - skipped
#12 1.677 -- Detecting CUDA compile features
#12 1.678 -- Detecting CUDA compile features - done
#12 1.678 -- Using CMAKE_CUDA_ARCHITECTURES=75 CMAKE_CUDA_ARCHITECTURES_NATIVE=No CUDA devices found.-real
#12 1.679 -- FlashAttention K-V type combinations: f16-f16;q8_0-q8_0;q4_0-q4_0;q8_0-q4_0
#12 1.704 -- CUDA host compiler is GNU 13.3.0
#12 1.704 -- Including CUDA backend
#12 1.707 -- ggml version: 1.3.0
#12 1.707 -- ggml commit:  26e82cd
#12 1.717 -- Could NOT find OpenSSL, try to set the path to OpenSSL root folder in the system variable OPENSSL_ROOT_DIR (missing: OPENSSL_CRYPTO_LIBRARY OPENSSL_INCLUDE_DIR) 
#12 1.717 CMake Warning at vendor/cpp-httplib/CMakeLists.txt:154 (message):
#12 1.717   OpenSSL not found, HTTPS support disabled
#12 1.717 
#12 1.717 
#12 1.726 -- UI: shallow clone, prebuilt UI version: latest
#12 1.732 -- Generating embedded license file for target: llama-app
#12 1.735 -- Configuring done (1.7s)
#12 1.799 -- Generating done (0.0s)
#12 1.802 -- Build files have been written to: /src/build
#12 2.019 [1/379] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml.cpp.o
#12 2.197 [2/379] Building C object ggml/src/CMakeFiles/ggml-base.dir/ggml-alloc.c.o
#12 3.120 [3/379] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-opt.cpp.o
#12 3.221 [4/379] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-threading.cpp.o
#12 3.580 [5/379] Building C object ggml/src/CMakeFiles/ggml-base.dir/ggml.c.o
#12 4.304 [6/379] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-backend.cpp.o
#12 4.655 [7/379] Building CXX object ggml/src/CMakeFiles/ggml.dir/ggml-backend-dl.cpp.o
#12 5.585 [8/379] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-backend-meta.cpp.o
#12 5.701 [9/379] Building CXX object ggml/src/CMakeFiles/ggml.dir/ggml-backend-reg.cpp.o
#12 6.603 [10/379] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/ggml-cpu.cpp.o
#12 6.668 [11/379] Building C object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/ggml-cpu.c.o
#12 6.684 [12/379] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/hbm.cpp.o
#12 6.986 [13/379] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/gguf.cpp.o
#12 7.572 [14/379] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/traits.cpp.o
#12 7.999 [15/379] Building C object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/quants.c.o
#12 8.203 [16/379] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/amx/amx.cpp.o
#12 8.504 [17/379] Building C object ggml/src/CMakeFiles/ggml-base.dir/ggml-quants.c.o
#12 8.570 [18/379] Linking CXX shared library bin/libggml-base.so.1.3.0
#12 8.581 [19/379] Creating library symlink bin/libggml-base.so.1 bin/libggml-base.so
#12 8.650 [20/379] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/amx/mmq.cpp.o
#12 9.270 [21/379] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/tiled/tiled-kernel.cpp.o
#12 10.49 [22/379] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/binary-ops.cpp.o
#12 11.21 [23/379] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/vec.cpp.o
#12 11.44 [24/379] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/unary-ops.cpp.o
#12 12.37 [25/379] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/repack.cpp.o
#12 12.43 [26/379] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/tiled/tiled.cpp.o
#12 13.06 [27/379] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/arch/x86/repack.cpp.o
#12 13.31 [28/379] Building C object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/arch/x86/quants.c.o
#12 14.59 [29/379] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/llamafile/sgemm.cpp.o
#12 ...

#8 [stage-1 2/4] RUN apt-get update && apt-get install -y --no-install-recommends libcurl4t64 libgomp1     && rm -rf /var/lib/apt/lists/*
#8 81.17 Get:12 http://archive.ubuntu.com/ubuntu noble/multiverse amd64 Packages [331 kB]
#8 82.45 Get:13 http://archive.ubuntu.com/ubuntu noble/main amd64 Packages [1808 kB]
#8 ...

#12 [build 5/5] RUN cmake -S /src -B /src/build -G Ninja       -DCMAKE_BUILD_TYPE=Release       -DGGML_NATIVE=OFF       -DGGML_SSE42=ON -DGGML_AVX=ON -DGGML_F16C=ON       -DGGML_AVX2=OFF -DGGML_FMA=OFF -DGGML_BMI2=OFF       -DGGML_CPU_REPACK=ON       -DGGML_CUDA=ON       -DCMAKE_CUDA_ARCHITECTURES=75       -DGGML_CUDA_FA_QUANTS="f16-f16;q8_0-q8_0;q4_0-q4_0;q8_0-q4_0"       -DGGML_CUDA_NCCL=OFF       -DLLAMA_BUILD_UI=OFF -DLLAMA_USE_PREBUILT_UI=OFF       -DLLAMA_BUILD_TESTS=OFF -DLLAMA_BUILD_EXAMPLES=OFF     && cmake --build /src/build -j"$(nproc)" --target llama-server llama-bench
#12 15.76 [30/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/acc.cu.o
#12 15.95 [31/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/add-id.cu.o
#12 18.15 [32/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/allreduce.cu.o
#12 18.31 [33/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/arange.cu.o
#12 18.49 [34/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/argmax.cu.o
#12 20.38 [35/379] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/ops.cpp.o
#12 20.45 [36/379] Linking CXX shared library bin/libggml-cpu.so.1.3.0
#12 20.47 [37/379] Creating library symlink bin/libggml-cpu.so.1 bin/libggml-cpu.so
#12 21.17 [38/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/batch-copy.cu.o
#12 23.06 [39/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/clamp.cu.o
#12 ...

#8 [stage-1 2/4] RUN apt-get update && apt-get install -y --no-install-recommends libcurl4t64 libgomp1     && rm -rf /var/lib/apt/lists/*
#8 88.96 Get:14 http://archive.ubuntu.com/ubuntu noble/restricted amd64 Packages [117 kB]
#8 89.36 Get:15 http://archive.ubuntu.com/ubuntu noble-updates/restricted amd64 Packages [2655 kB]
#8 ...

#12 [build 5/5] RUN cmake -S /src -B /src/build -G Ninja       -DCMAKE_BUILD_TYPE=Release       -DGGML_NATIVE=OFF       -DGGML_SSE42=ON -DGGML_AVX=ON -DGGML_F16C=ON       -DGGML_AVX2=OFF -DGGML_FMA=OFF -DGGML_BMI2=OFF       -DGGML_CPU_REPACK=ON       -DGGML_CUDA=ON       -DCMAKE_CUDA_ARCHITECTURES=75       -DGGML_CUDA_FA_QUANTS="f16-f16;q8_0-q8_0;q4_0-q4_0;q8_0-q4_0"       -DGGML_CUDA_NCCL=OFF       -DLLAMA_BUILD_UI=OFF -DLLAMA_USE_PREBUILT_UI=OFF       -DLLAMA_BUILD_TESTS=OFF -DLLAMA_BUILD_EXAMPLES=OFF     && cmake --build /src/build -j"$(nproc)" --target llama-server llama-bench
#12 23.93 [40/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/col2im-1d.cu.o
#12 26.37 [41/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv-transpose-1d.cu.o
#12 27.67 [42/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/concat.cu.o
#12 29.19 [43/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv2d-dw.cu.o
#12 30.58 [44/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv2d-transpose.cu.o
#12 ...

#8 [stage-1 2/4] RUN apt-get update && apt-get install -y --no-install-recommends libcurl4t64 libgomp1     && rm -rf /var/lib/apt/lists/*
#8 99.05 Get:16 http://archive.ubuntu.com/ubuntu noble-updates/multiverse amd64 Packages [61.4 kB]
#8 99.19 Get:17 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 Packages [1973 kB]
#8 ...

#12 [build 5/5] RUN cmake -S /src -B /src/build -G Ninja       -DCMAKE_BUILD_TYPE=Release       -DGGML_NATIVE=OFF       -DGGML_SSE42=ON -DGGML_AVX=ON -DGGML_F16C=ON       -DGGML_AVX2=OFF -DGGML_FMA=OFF -DGGML_BMI2=OFF       -DGGML_CPU_REPACK=ON       -DGGML_CUDA=ON       -DCMAKE_CUDA_ARCHITECTURES=75       -DGGML_CUDA_FA_QUANTS="f16-f16;q8_0-q8_0;q4_0-q4_0;q8_0-q4_0"       -DGGML_CUDA_NCCL=OFF       -DLLAMA_BUILD_UI=OFF -DLLAMA_USE_PREBUILT_UI=OFF       -DLLAMA_BUILD_TESTS=OFF -DLLAMA_BUILD_EXAMPLES=OFF     && cmake --build /src/build -j"$(nproc)" --target llama-server llama-bench
#12 34.06 [45/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv2d.cu.o
#12 36.05 [46/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv3d.cu.o
#12 37.29 [47/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/binbcast.cu.o
#12 38.80 [48/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/copy-regions.cu.o
#12 39.72 [49/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/convert.cu.o
#12 39.85 [50/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/count-equal.cu.o
#12 ...

#8 [stage-1 2/4] RUN apt-get update && apt-get install -y --no-install-recommends libcurl4t64 libgomp1     && rm -rf /var/lib/apt/lists/*
#8 105.9 Get:18 http://archive.ubuntu.com/ubuntu noble-updates/universe amd64 Packages [2242 kB]
#8 ...

#12 [build 5/5] RUN cmake -S /src -B /src/build -G Ninja       -DCMAKE_BUILD_TYPE=Release       -DGGML_NATIVE=OFF       -DGGML_SSE42=ON -DGGML_AVX=ON -DGGML_F16C=ON       -DGGML_AVX2=OFF -DGGML_FMA=OFF -DGGML_BMI2=OFF       -DGGML_CPU_REPACK=ON       -DGGML_CUDA=ON       -DCMAKE_CUDA_ARCHITECTURES=75       -DGGML_CUDA_FA_QUANTS="f16-f16;q8_0-q8_0;q4_0-q4_0;q8_0-q4_0"       -DGGML_CUDA_NCCL=OFF       -DLLAMA_BUILD_UI=OFF -DLLAMA_USE_PREBUILT_UI=OFF       -DLLAMA_BUILD_TESTS=OFF -DLLAMA_BUILD_EXAMPLES=OFF     && cmake --build /src/build -j"$(nproc)" --target llama-server llama-bench
#12 42.56 [51/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/cross-entropy-loss.cu.o
#12 43.78 [52/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/cpy.cu.o
#12 45.18 [53/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/diag.cu.o
#12 46.51 [54/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/cumsum.cu.o
#12 47.10 [55/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/dsv4-hc.cu.o
#12 ...

#8 [stage-1 2/4] RUN apt-get update && apt-get install -y --no-install-recommends libcurl4t64 libgomp1     && rm -rf /var/lib/apt/lists/*
#8 113.7 Get:19 http://archive.ubuntu.com/ubuntu noble-backports/universe amd64 Packages [40.8 kB]
#8 113.9 Get:20 http://archive.ubuntu.com/ubuntu noble-backports/main amd64 Packages [78.2 kB]
#8 114.2 Get:21 http://archive.ubuntu.com/ubuntu noble-backports/multiverse amd64 Packages [669 B]
#8 114.2 Fetched 37.3 MB in 1min 54s (328 kB/s)
#8 114.2 Reading package lists...
#8 115.1 W: https://developer.download.nvidia.com/compute/cuda/repos/ubuntu2404/x86_64/InRelease: Key is stored in legacy trusted.gpg keyring (/etc/apt/trusted.gpg), see the DEPRECATION section in apt-key(8) for details.
#8 115.1 Reading package lists...
#8 116.0 Building dependency tree...
#8 116.3 Reading state information...
#8 116.5 The following additional packages will be installed:
#8 116.5   gcc-14-base libbrotli1 libgcc-s1 libgssapi-krb5-2 libk5crypto3 libkeyutils1
#8 116.5   libkrb5-3 libkrb5support0 libnghttp2-14 libpsl5t64 librtmp1 libssh-4
#8 116.5   libstdc++6
#8 116.5 Suggested packages:
#8 116.5   krb5-doc krb5-user
#8 116.5 Recommended packages:
#8 116.5   krb5-locales publicsuffix
#8 116.6 The following NEW packages will be installed:
#8 116.6   libbrotli1 libcurl4t64 libgomp1 libgssapi-krb5-2 libk5crypto3 libkeyutils1
#8 116.6   libkrb5-3 libkrb5support0 libnghttp2-14 libpsl5t64 librtmp1 libssh-4
#8 116.6 The following packages will be upgraded:
#8 116.6   gcc-14-base libgcc-s1 libstdc++6
#8 116.9 3 upgraded, 12 newly installed, 0 to remove and 75 not upgraded.
#8 116.9 Need to get 2743 kB of archives.
#8 116.9 After this operation, 5084 kB of additional disk space will be used.
#8 116.9 Get:1 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 gcc-14-base amd64 14.2.0-4ubuntu2~24.04.2 [51.1 kB]
#8 117.1 Get:2 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libstdc++6 amd64 14.2.0-4ubuntu2~24.04.2 [792 kB]
#8 117.4 Get:3 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libgcc-s1 amd64 14.2.0-4ubuntu2~24.04.2 [78.4 kB]
#8 117.4 Get:4 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libkrb5support0 amd64 1.20.1-6ubuntu2.13 [36.4 kB]
#8 117.4 Get:5 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libk5crypto3 amd64 1.20.1-6ubuntu2.13 [82.0 kB]
#8 117.4 Get:6 http://archive.ubuntu.com/ubuntu noble/main amd64 libkeyutils1 amd64 1.6.3-3build1 [9490 B]
#8 117.4 Get:7 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libkrb5-3 amd64 1.20.1-6ubuntu2.13 [348 kB]
#8 117.4 Get:8 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libgssapi-krb5-2 amd64 1.20.1-6ubuntu2.13 [143 kB]
#8 117.5 Get:9 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libnghttp2-14 amd64 1.59.0-1ubuntu0.5 [74.7 kB]
#8 117.5 Get:10 http://archive.ubuntu.com/ubuntu noble/main amd64 libpsl5t64 amd64 0.21.2-1.1build1 [57.1 kB]
#8 117.5 Get:11 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libbrotli1 amd64 1.1.0-2ubuntu0.1 [331 kB]
#8 117.5 Get:12 http://archive.ubuntu.com/ubuntu noble/main amd64 librtmp1 amd64 2.4+20151223.gitfa8646d.1-2build7 [56.3 kB]
#8 117.5 Get:13 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libssh-4 amd64 0.10.6-2ubuntu0.6 [191 kB]
#8 117.5 Get:14 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libcurl4t64 amd64 8.5.0-2ubuntu10.18 [345 kB]
#8 117.6 Get:15 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libgomp1 amd64 14.2.0-4ubuntu2~24.04.2 [148 kB]
#8 117.8 debconf: delaying package configuration, since apt-utils is not installed
#8 117.8 Fetched 2743 kB in 1s (2817 kB/s)
#8 117.9 (Reading database ... (Reading database ... 5%(Reading database ... 10%(Reading database ... 15%(Reading database ... 20%(Reading database ... 25%(Reading database ... 30%(Reading database ... 35%(Reading database ... 40%(Reading database ... 45%(Reading database ... 50%(Reading database ... 55%(Reading database ... 60%(Reading database ... 65%(Reading database ... 70%(Reading database ... 75%(Reading database ... 80%(Reading database ... 85%(Reading database ... 90%(Reading database ... 95%(Reading database ... 100%(Reading database ... 5307 files and directories currently installed.)
#8 117.9 Preparing to unpack .../gcc-14-base_14.2.0-4ubuntu2~24.04.2_amd64.deb ...
#8 117.9 Unpacking gcc-14-base:amd64 (14.2.0-4ubuntu2~24.04.2) over (14.2.0-4ubuntu2~24.04) ...
#8 117.9 Setting up gcc-14-base:amd64 (14.2.0-4ubuntu2~24.04.2) ...
#8 118.0 (Reading database ... (Reading database ... 5%(Reading database ... 10%(Reading database ... 15%(Reading database ... 20%(Reading database ... 25%(Reading database ... 30%(Reading database ... 35%(Reading database ... 40%(Reading database ... 45%(Reading database ... 50%(Reading database ... 55%(Reading database ... 60%(Reading database ... 65%(Reading database ... 70%(Reading database ... 75%(Reading database ... 80%(Reading database ... 85%(Reading database ... 90%(Reading database ... 95%(Reading database ... 100%(Reading database ... 5307 files and directories currently installed.)
#8 118.0 Preparing to unpack .../libstdc++6_14.2.0-4ubuntu2~24.04.2_amd64.deb ...
#8 118.0 Unpacking libstdc++6:amd64 (14.2.0-4ubuntu2~24.04.2) over (14.2.0-4ubuntu2~24.04) ...
#8 118.1 Setting up libstdc++6:amd64 (14.2.0-4ubuntu2~24.04.2) ...
#8 118.1 (Reading database ... (Reading database ... 5%(Reading database ... 10%(Reading database ... 15%(Reading database ... 20%(Reading database ... 25%(Reading database ... 30%(Reading database ... 35%(Reading database ... 40%(Reading database ... 45%(Reading database ... 50%(Reading database ... 55%(Reading database ... 60%(Reading database ... 65%(Reading database ... 70%(Reading database ... 75%(Reading database ... 80%(Reading database ... 85%(Reading database ... 90%(Reading database ... 95%(Reading database ... 100%(Reading database ... 5307 files and directories currently installed.)
#8 118.1 Preparing to unpack .../libgcc-s1_14.2.0-4ubuntu2~24.04.2_amd64.deb ...
#8 118.1 Unpacking libgcc-s1:amd64 (14.2.0-4ubuntu2~24.04.2) over (14.2.0-4ubuntu2~24.04) ...
#8 118.2 Setting up libgcc-s1:amd64 (14.2.0-4ubuntu2~24.04.2) ...
#8 118.2 Selecting previously unselected package libkrb5support0:amd64.
#8 118.2 (Reading database ... (Reading database ... 5%(Reading database ... 10%(Reading database ... 15%(Reading database ... 20%(Reading database ... 25%(Reading database ... 30%(Reading database ... 35%(Reading database ... 40%(Reading database ... 45%(Reading database ... 50%(Reading database ... 55%(Reading database ... 60%(Reading database ... 65%(Reading database ... 70%(Reading database ... 75%(Reading database ... 80%(Reading database ... 85%(Reading database ... 90%(Reading database ... 95%(Reading database ... 100%(Reading database ... 5307 files and directories currently installed.)
#8 118.2 Preparing to unpack .../00-libkrb5support0_1.20.1-6ubuntu2.13_amd64.deb ...
#8 118.3 Unpacking libkrb5support0:amd64 (1.20.1-6ubuntu2.13) ...
#8 118.3 Selecting previously unselected package libk5crypto3:amd64.
#8 118.3 Preparing to unpack .../01-libk5crypto3_1.20.1-6ubuntu2.13_amd64.deb ...
#8 118.3 Unpacking libk5crypto3:amd64 (1.20.1-6ubuntu2.13) ...
#8 118.3 Selecting previously unselected package libkeyutils1:amd64.
#8 118.3 Preparing to unpack .../02-libkeyutils1_1.6.3-3build1_amd64.deb ...
#8 118.3 Unpacking libkeyutils1:amd64 (1.6.3-3build1) ...
#8 118.4 Selecting previously unselected package libkrb5-3:amd64.
#8 118.4 Preparing to unpack .../03-libkrb5-3_1.20.1-6ubuntu2.13_amd64.deb ...
#8 118.4 Unpacking libkrb5-3:amd64 (1.20.1-6ubuntu2.13) ...
#8 118.4 Selecting previously unselected package libgssapi-krb5-2:amd64.
#8 118.4 Preparing to unpack .../04-libgssapi-krb5-2_1.20.1-6ubuntu2.13_amd64.deb ...
#8 118.4 Unpacking libgssapi-krb5-2:amd64 (1.20.1-6ubuntu2.13) ...
#8 118.4 Selecting previously unselected package libnghttp2-14:amd64.
#8 118.4 Preparing to unpack .../05-libnghttp2-14_1.59.0-1ubuntu0.5_amd64.deb ...
#8 118.5 Unpacking libnghttp2-14:amd64 (1.59.0-1ubuntu0.5) ...
#8 118.5 Selecting previously unselected package libpsl5t64:amd64.
#8 118.5 Preparing to unpack .../06-libpsl5t64_0.21.2-1.1build1_amd64.deb ...
#8 118.5 Unpacking libpsl5t64:amd64 (0.21.2-1.1build1) ...
#8 118.5 Selecting previously unselected package libbrotli1:amd64.
#8 118.5 Preparing to unpack .../07-libbrotli1_1.1.0-2ubuntu0.1_amd64.deb ...
#8 118.5 Unpacking libbrotli1:amd64 (1.1.0-2ubuntu0.1) ...
#8 118.6 Selecting previously unselected package librtmp1:amd64.
#8 118.6 Preparing to unpack .../08-librtmp1_2.4+20151223.gitfa8646d.1-2build7_amd64.deb ...
#8 118.6 Unpacking librtmp1:amd64 (2.4+20151223.gitfa8646d.1-2build7) ...
#8 118.6 Selecting previously unselected package libssh-4:amd64.
#8 118.6 Preparing to unpack .../09-libssh-4_0.10.6-2ubuntu0.6_amd64.deb ...
#8 118.6 Unpacking libssh-4:amd64 (0.10.6-2ubuntu0.6) ...
#8 118.6 Selecting previously unselected package libcurl4t64:amd64.
#8 118.6 Preparing to unpack .../10-libcurl4t64_8.5.0-2ubuntu10.18_amd64.deb ...
#8 118.6 Unpacking libcurl4t64:amd64 (8.5.0-2ubuntu10.18) ...
#8 118.6 Selecting previously unselected package libgomp1:amd64.
#8 118.6 Preparing to unpack .../11-libgomp1_14.2.0-4ubuntu2~24.04.2_amd64.deb ...
#8 118.6 Unpacking libgomp1:amd64 (14.2.0-4ubuntu2~24.04.2) ...
#8 118.7 Setting up libkeyutils1:amd64 (1.6.3-3build1) ...
#8 118.7 Setting up libbrotli1:amd64 (1.1.0-2ubuntu0.1) ...
#8 118.7 Setting up libpsl5t64:amd64 (0.21.2-1.1build1) ...
#8 118.7 Setting up libnghttp2-14:amd64 (1.59.0-1ubuntu0.5) ...
#8 118.7 Setting up libgomp1:amd64 (14.2.0-4ubuntu2~24.04.2) ...
#8 118.7 Setting up libkrb5support0:amd64 (1.20.1-6ubuntu2.13) ...
#8 118.7 Setting up librtmp1:amd64 (2.4+20151223.gitfa8646d.1-2build7) ...
#8 118.7 Setting up libk5crypto3:amd64 (1.20.1-6ubuntu2.13) ...
#8 118.7 Setting up libkrb5-3:amd64 (1.20.1-6ubuntu2.13) ...
#8 118.7 Setting up libgssapi-krb5-2:amd64 (1.20.1-6ubuntu2.13) ...
#8 118.7 Setting up libssh-4:amd64 (0.10.6-2ubuntu0.6) ...
#8 118.7 Setting up libcurl4t64:amd64 (8.5.0-2ubuntu10.18) ...
#8 118.7 Processing triggers for libc-bin (2.39-0ubuntu8.3) ...
#8 DONE 119.1s

#12 [build 5/5] RUN cmake -S /src -B /src/build -G Ninja       -DCMAKE_BUILD_TYPE=Release       -DGGML_NATIVE=OFF       -DGGML_SSE42=ON -DGGML_AVX=ON -DGGML_F16C=ON       -DGGML_AVX2=OFF -DGGML_FMA=OFF -DGGML_BMI2=OFF       -DGGML_CPU_REPACK=ON       -DGGML_CUDA=ON       -DCMAKE_CUDA_ARCHITECTURES=75       -DGGML_CUDA_FA_QUANTS="f16-f16;q8_0-q8_0;q4_0-q4_0;q8_0-q4_0"       -DGGML_CUDA_NCCL=OFF       -DLLAMA_BUILD_UI=OFF -DLLAMA_USE_PREBUILT_UI=OFF       -DLLAMA_BUILD_TESTS=OFF -DLLAMA_BUILD_EXAMPLES=OFF     && cmake --build /src/build -j"$(nproc)" --target llama-server llama-bench
#12 47.95 [56/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fattn-tile.cu.o
#12 50.39 [57/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fill.cu.o
#12 51.58 [58/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fp8.cu.o
#12 52.72 [59/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/argsort.cu.o
#12 ...

#13 [stage-1 3/4] WORKDIR /app
#13 DONE 0.0s

#12 [build 5/5] RUN cmake -S /src -B /src/build -G Ninja       -DCMAKE_BUILD_TYPE=Release       -DGGML_NATIVE=OFF       -DGGML_SSE42=ON -DGGML_AVX=ON -DGGML_F16C=ON       -DGGML_AVX2=OFF -DGGML_FMA=OFF -DGGML_BMI2=OFF       -DGGML_CPU_REPACK=ON       -DGGML_CUDA=ON       -DCMAKE_CUDA_ARCHITECTURES=75       -DGGML_CUDA_FA_QUANTS="f16-f16;q8_0-q8_0;q4_0-q4_0;q8_0-q4_0"       -DGGML_CUDA_NCCL=OFF       -DLLAMA_BUILD_UI=OFF -DLLAMA_USE_PREBUILT_UI=OFF       -DLLAMA_BUILD_TESTS=OFF -DLLAMA_BUILD_EXAMPLES=OFF     && cmake --build /src/build -j"$(nproc)" --target llama-server llama-bench
#12 55.47 [60/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fusion.cu.o
#12 55.82 [61/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/gated-delta-net-mma.cu.o
#12 55.87 [62/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fwht.cu.o
#12 62.63 [63/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/gated_delta_net.cu.o
#12 62.82 [64/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/ggml-cuda.cu.o
#12 63.85 [65/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/getrows.cu.o
#12 65.52 [66/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/gla.cu.o
#12 65.66 [67/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/im2col.cu.o
#12 67.40 [68/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/inkling2.cu.o
#12 69.13 [69/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/internal-ops.cu.o
#12 71.79 [70/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mm-small-k.cu.o
#12 73.98 [71/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mean.cu.o
#12 75.30 [72/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mm.cu.o
#12 76.69 [73/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmf.cu.o
#12 79.01 [74/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/lightning-indexer.cu.o
#12 81.37 [75/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmq-few.cu.o
#12 83.40 [76/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmq.cu.o
#12 83.44 [77/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fattn.cu.o
#12 84.60 [78/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmid.cu.o
#12 86.22 [79/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/moe-cache.cu.o
#12 87.38 [80/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/moe-weighted-reduction.cu.o
#12 90.01 [81/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/opt-step-adamw.cu.o
#12 92.56 [82/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/opt-step-sgd.cu.o
#12 95.37 [83/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/out-prod.cu.o
#12 96.02 [84/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/norm.cu.o
#12 98.09 [85/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pad.cu.o
#12 98.65 [86/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pad_reflect_1d.cu.o
#12 100.8 [87/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pool1d.cu.o
#12 101.2 [88/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pool2d.cu.o
#12 103.8 [89/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/roll.cu.o
#12 106.3 [90/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/quantize.cu.o
#12 109.0 [91/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/scale.cu.o
#12 114.8 [92/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/set-rows.cu.o
#12 115.8 [93/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/rope.cu.o
#12 117.4 [94/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/set.cu.o
#12 118.3 [95/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/sleep.cu.o
#12 119.9 [96/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/snake.cu.o
#12 120.8 [97/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/softcap.cu.o
#12 125.6 [98/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/softmax.cu.o
#12 125.7 [99/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/solve_tri.cu.o
#12 132.7 [100/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/ssm-conv.cu.o
#12 133.6 [101/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/ssm-scan.cu.o
#12 136.4 [102/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/sumrows.cu.o
#12 139.2 [103/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/sum.cu.o
#12 140.1 [104/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/top-k-mask.cu.o
#12 145.0 [105/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/top-k.cu.o
#12 146.9 [106/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/topk-moe.cu.o
#12 147.7 [107/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/tri.cu.o
#12 149.3 [108/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/tsembd.cu.o
#12 152.0 [109/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/upscale.cu.o
#12 155.0 [110/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/unary.cu.o
#12 155.3 [111/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/wkv.cu.o
#12 165.0 [112/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmvq.cu.o
#12 169.7 [113/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmvf.cu.o
#12 182.5 [114/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq1_s.cu.o
#12 182.7 [115/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq2_s.cu.o
#12 192.3 [116/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq2_xs.cu.o
#12 195.7 [117/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq2_xxs.cu.o
#12 209.5 [118/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq3_xxs.cu.o
#12 209.9 [119/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq3_s.cu.o
#12 218.8 [120/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq4_nl.cu.o
#12 232.2 [121/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq4_xs.cu.o
#12 244.1 [122/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q1_0.cu.o
#12 257.9 [123/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q2_0.cu.o
#12 259.7 [124/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-mxfp4.cu.o
#12 271.2 [125/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q2_k.cu.o
#12 285.6 [126/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q4_0.cu.o
#12 286.4 [127/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q3_k.cu.o
#12 295.4 [128/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-nvfp4.cu.o
#12 298.1 [129/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q4_1.cu.o
#12 314.1 [130/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q5_0.cu.o
#12 323.5 [131/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q4_k.cu.o
#12 324.4 [132/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q5_1.cu.o
#12 337.6 [133/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q5_k.cu.o
#12 354.8 [134/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-tq1_0.cu.o
#12 355.4 [135/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q6_k.cu.o
#12 359.1 [136/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q8_0.cu.o
#12 361.8 [137/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_1.cu.o
#12 364.4 [138/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_10.cu.o
#12 364.5 [139/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-tq2_0.cu.o
#12 368.1 [140/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_11.cu.o
#12 371.0 [141/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_12.cu.o
#12 373.7 [142/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_13.cu.o
#12 373.8 [143/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_14.cu.o
#12 377.7 [144/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_15.cu.o
#12 380.7 [145/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_2.cu.o
#12 380.7 [146/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_16.cu.o
#12 381.1 [147/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_3.cu.o
#12 385.2 [148/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_4.cu.o
#12 388.4 [149/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_5.cu.o
#12 388.4 [150/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_6.cu.o
#12 388.9 [151/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_7.cu.o
#12 393.3 [152/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_8.cu.o
#12 397.3 [153/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_9.cu.o
#12 399.3 [154/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-f16-f16.cu.o
#12 409.5 [155/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq192-dv128.cu.o
#12 409.8 [156/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq112-dv112.cu.o
#12 414.8 [157/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq320-dv256.cu.o
#12 426.3 [158/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq40-dv40.cu.o
#12 440.8 [159/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq128-dv128.cu.o
#12 445.7 [160/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq576-dv512.cu.o
#12 447.1 [161/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq512-dv512.cu.o
#12 447.6 [162/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq256-dv256.cu.o
#12 463.2 [163/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq72-dv72.cu.o
#12 464.8 [164/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq64-dv64.cu.o
#12 466.8 [165/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq80-dv80.cu.o
#12 468.0 [166/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq96-dv96.cu.o
#12 477.1 [167/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_1-ncols2_32.cu.o
#12 485.7 [168/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_1-ncols2_16.cu.o
#12 493.8 [169/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_16-ncols2_4.cu.o
#12 504.5 [170/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_16.cu.o
#12 508.3 [171/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_32.cu.o
#12 534.3 [172/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_16-ncols2_1.cu.o
#12 543.1 [173/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_16-ncols2_2.cu.o
#12 556.5 [174/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_1-ncols2_8.cu.o
#12 564.1 [175/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_32-ncols2_2.cu.o
#12 567.8 [176/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_16.cu.o
#12 591.6 [177/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_8.cu.o
#12 595.0 [178/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_4.cu.o
#12 644.0 [179/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_32-ncols2_1.cu.o
#12 644.3 [180/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_2.cu.o
#12 651.6 [181/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_64-ncols2_1.cu.o
#12 657.0 [182/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_4.cu.o
#12 662.2 [183/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_8.cu.o
#12 670.0 [184/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_8.cu.o
#12 685.3 [185/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-q8_0-q8_0.cu.o
#12 704.8 [186/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_2.cu.o
#12 709.6 [187/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq192-dv128.cu.o
#12 714.8 [188/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq128-dv128.cu.o
#12 717.8 [189/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq320-dv256.cu.o
#12 719.3 [190/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq256-dv256.cu.o
#12 723.8 [191/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq576-dv512.cu.o
#12 723.9 [192/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq512-dv512.cu.o
#12 728.4 [193/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_4.cu.o
#12 733.2 [194/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq96-dv96.cu.o
#12 742.0 [195/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq64-dv64.cu.o
#12 745.1 [196/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-q4_0-q4_0.cu.o
#12 746.9 [197/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq192-dv128.cu.o
#12 750.1 [198/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq320-dv256.cu.o
#12 752.1 [199/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_1.cu.o
#12 754.5 [200/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq256-dv256.cu.o
#12 756.5 [201/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq512-dv512.cu.o
#12 756.6 [202/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq576-dv512.cu.o
#12 764.5 [203/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq128-dv128.cu.o
#12 766.0 [204/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq96-dv96.cu.o
#12 766.2 [205/379] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_12_cxx.cxx.o
#12 768.6 [206/379] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_11_cxx.cxx.o
#12 770.4 [207/379] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_10_cxx.cxx.o
#12 770.8 [208/379] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_9_cxx.cxx.o
#12 772.7 [209/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq64-dv64.cu.o
#12 773.0 [210/379] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_8_cxx.cxx.o
#12 773.6 [211/379] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-q8_0-q4_0.cu.o
#12 774.0 [212/379] Linking CUDA shared library bin/libggml-cuda.so.1.3.0
#12 774.0 [213/379] Creating library symlink bin/libggml-cuda.so.1 bin/libggml-cuda.so
#12 774.1 [214/379] Linking CXX shared library bin/libggml.so.1.3.0
#12 774.1 [215/379] Creating library symlink bin/libggml.so.1 bin/libggml.so
#12 774.3 [216/379] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_7_cxx.cxx.o
#12 775.6 [217/379] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_6_cxx.cxx.o
#12 777.3 [218/379] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_5_cxx.cxx.o
#12 777.6 [219/379] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_4_cxx.cxx.o
#12 777.8 [220/379] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_3_cxx.cxx.o
#12 779.2 [221/379] Building CXX object src/CMakeFiles/llama.dir/llama.cpp.o
#12 780.0 [222/379] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_0_cxx.cxx.o
#12 780.3 [223/379] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_1_cxx.cxx.o
#12 780.9 [224/379] Building CXX object src/CMakeFiles/llama.dir/llama-adapter.cpp.o
#12 781.2 [225/379] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_2_cxx.cxx.o
#12 782.2 [226/379] Building CXX object src/CMakeFiles/llama.dir/llama-arch.cpp.o
#12 782.4 [227/379] Building CXX object src/CMakeFiles/llama.dir/llama-cparams.cpp.o
#12 782.5 [228/379] Building CXX object src/CMakeFiles/llama.dir/llama-chat.cpp.o
#12 783.0 [229/379] Building CXX object src/CMakeFiles/llama.dir/llama-batch.cpp.o
#12 783.4 [230/379] Building CXX object src/CMakeFiles/llama.dir/llama-hparams.cpp.o
#12 783.9 [231/379] Building CXX object src/CMakeFiles/llama.dir/llama-impl.cpp.o
#12 784.1 [232/379] Building CXX object src/CMakeFiles/llama.dir/llama-io.cpp.o
#12 787.0 [233/379] Building CXX object src/CMakeFiles/llama.dir/llama-graph.cpp.o
#12 788.1 [234/379] Building CXX object src/CMakeFiles/llama.dir/llama-grammar.cpp.o
#12 788.5 [235/379] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-iswa.cpp.o
#12 788.6 [236/379] Building CXX object src/CMakeFiles/llama.dir/llama-context.cpp.o
#12 789.5 [237/379] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-dsa.cpp.o
#12 790.1 [238/379] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-msa.cpp.o
#12 790.2 [239/379] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-dsa-iswa.cpp.o
#12 790.9 [240/379] Building CXX object src/CMakeFiles/llama.dir/llama-memory.cpp.o
#12 791.1 [241/379] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache.cpp.o
#12 792.4 [242/379] Building CXX object src/CMakeFiles/llama.dir/llama-memory-hybrid.cpp.o
#12 792.8 [243/379] Building CXX object src/CMakeFiles/llama.dir/llama-memory-hybrid-iswa.cpp.o
#12 793.9 [244/379] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-dsv4.cpp.o
#12 794.5 [245/379] Building CXX object src/CMakeFiles/llama.dir/llama-memory-recurrent.cpp.o
#12 794.6 [246/379] Building CXX object src/CMakeFiles/llama.dir/llama-mmap.cpp.o
#12 794.8 [247/379] Building CXX object src/CMakeFiles/llama.dir/llama-memory-hybrid-idx.cpp.o
#12 795.9 [248/379] Building CXX object src/CMakeFiles/llama.dir/llama-model-saver.cpp.o
#12 798.6 [249/379] Building CXX object src/CMakeFiles/llama.dir/llama-moe-cache.cpp.o
#12 801.7 [250/379] Building CXX object src/CMakeFiles/llama.dir/llama-model-loader.cpp.o
#12 801.8 [251/379] Building CXX object src/CMakeFiles/llama.dir/llama-sampler.cpp.o
#12 803.8 [252/379] Building CXX object src/CMakeFiles/llama.dir/llama-vocab-regex.cpp.o
#12 804.6 [253/379] Building CXX object src/CMakeFiles/llama.dir/llama-model.cpp.o
#12 806.3 [254/379] Building CXX object src/CMakeFiles/llama.dir/unicode.cpp.o
#12 806.4 [255/379] Building CXX object vendor/hash/CMakeFiles/vendor-hash.dir/hash.cpp.o
#12 806.6 [256/379] Building CXX object src/CMakeFiles/llama.dir/llama-quant.cpp.o
#12 806.8 [257/379] Building CXX object vendor/hash/CMakeFiles/vendor-hash.dir/sha1/sha1.c.o
#12 807.0 [258/379] Building C object vendor/hash/CMakeFiles/vendor-hash.dir/sha256/sha256.c.o
#12 807.0 [259/379] Building C object vendor/wuffs/CMakeFiles/vendor-wuffs.dir/wuffs-image.c.o
#12 807.2 [260/379] Building C object vendor/hash/CMakeFiles/vendor-hash.dir/xxhash/xxhash.c.o
#12 807.2 [261/379] Linking CXX static library vendor/hash/libvendor-hash.a
#12 810.0 [262/379] Building CXX object src/CMakeFiles/llama.dir/llama-vocab.cpp.o
#12 810.2 [263/379] Building CXX object common/CMakeFiles/llama-common-base.dir/build-info.cpp.o
#12 810.2 [264/379] Linking CXX static library common/libllama-common-base.a
#12 811.5 [265/379] Building CXX object src/CMakeFiles/llama.dir/unicode-data.cpp.o
#12 811.7 [266/379] Linking CXX shared library bin/libllama.so.1.2.0
#12 811.7 [267/379] Creating library symlink bin/libllama.so.1 bin/libllama.so
#12 811.8 [268/379] Building CXX object common/CMakeFiles/llama-common.dir/parsers/parsers.cpp.o
#12 814.7 [269/379] Building CXX object common/CMakeFiles/llama-common.dir/parsers/cohere2moe.cpp.o
#12 815.0 [270/379] Building CXX object common/CMakeFiles/llama-common.dir/parsers/apertus.cpp.o
#12 817.2 [271/379] Building C object vendor/wuffs/CMakeFiles/vendor-wuffs.dir/wuffs-v0.4-impl.c.o
#12 817.2 [272/379] Linking C static library vendor/wuffs/libvendor-wuffs.a
#12 817.6 [273/379] Building CXX object common/CMakeFiles/llama-common.dir/parsers/functionary-v3-2.cpp.o
#12 818.2 [274/379] Building CXX object common/CMakeFiles/llama-common.dir/parsers/deepseek.cpp.o
#12 820.2 [275/379] Building CXX object common/CMakeFiles/llama-common.dir/parsers/gigachat-v3.cpp.o
#12 820.6 [276/379] Building CXX object common/CMakeFiles/llama-common.dir/parsers/gemma4.cpp.o
#12 821.1 [277/379] Building CXX object common/CMakeFiles/llama-common.dir/parsers/gpt-oss.cpp.o
#12 823.4 [278/379] Building CXX object common/CMakeFiles/llama-common.dir/parsers/harmony-xml.cpp.o
#12 823.6 [279/379] Building CXX object common/CMakeFiles/llama-common.dir/parsers/inkling.cpp.o
#12 824.3 [280/379] Building CXX object common/CMakeFiles/llama-common.dir/parsers/k2-horizon.cpp.o
#12 824.8 [281/379] Building CXX object vendor/cpp-httplib/CMakeFiles/cpp-httplib.dir/httplib.cpp.o
#12 824.8 [282/379] Linking CXX static library vendor/cpp-httplib/libcpp-httplib.a
#12 826.4 [283/379] Building CXX object common/CMakeFiles/llama-common.dir/parsers/kimi-k2.cpp.o
#12 826.5 [284/379] Building CXX object common/CMakeFiles/llama-common.dir/parsers/kimi-k3.cpp.o
#12 827.3 [285/379] Building CXX object common/CMakeFiles/llama-common.dir/parsers/ling3.cpp.o
#12 827.5 [286/379] Building CXX object common/CMakeFiles/llama-common.dir/parsers/lfm2.cpp.o
#12 829.3 [287/379] Building CXX object common/CMakeFiles/llama-common.dir/parsers/llm-jp-harmony.cpp.o
#12 829.5 [288/379] Building CXX object common/CMakeFiles/llama-common.dir/parsers/minicpm5.cpp.o
#12 830.4 [289/379] Building CXX object common/CMakeFiles/llama-common.dir/parsers/ministral3.cpp.o
#12 830.5 [290/379] Building CXX object common/CMakeFiles/llama-common.dir/parsers/minimax-m3.cpp.o
#12 832.3 [291/379] Building CXX object common/CMakeFiles/llama-common.dir/parsers/muse.cpp.o
#12 832.4 [292/379] Building CXX object common/CMakeFiles/llama-common.dir/parsers/olala.cpp.o
#12 832.7 [293/379] Building CXX object common/CMakeFiles/llama-common.dir/parsers/translate-gemma.cpp.o
#12 833.7 [294/379] Building CXX object common/CMakeFiles/llama-common.dir/parsers/qwen3-coder.cpp.o
#12 834.8 [295/379] Building CXX object common/CMakeFiles/llama-common.dir/chat-auto-parser-helpers.cpp.o
#12 835.6 [296/379] Building CXX object common/CMakeFiles/llama-common.dir/chat-auto-parser-generator.cpp.o
#12 838.2 [297/379] Building CXX object common/CMakeFiles/llama-common.dir/chat-tts-norm.cpp.o
#12 838.8 [298/379] Building CXX object common/CMakeFiles/llama-common.dir/chat-peg-parser.cpp.o
#12 839.4 [299/379] Building CXX object common/CMakeFiles/llama-common.dir/chat-diff-analyzer.cpp.o
#12 840.5 [300/379] Building CXX object common/CMakeFiles/llama-common.dir/console.cpp.o
#12 843.8 [301/379] Building CXX object common/CMakeFiles/llama-common.dir/debug.cpp.o
#12 844.2 [302/379] Building CXX object common/CMakeFiles/llama-common.dir/arg.cpp.o
#12 845.4 [303/379] Building CXX object common/CMakeFiles/llama-common.dir/chat.cpp.o
#12 845.9 [304/379] Building CXX object common/CMakeFiles/llama-common.dir/file-lock.cpp.o
#12 846.0 [305/379] Building CXX object common/CMakeFiles/llama-common.dir/common.cpp.o
#12 847.3 [306/379] Building CXX object common/CMakeFiles/llama-common.dir/imatrix-loader.cpp.o
#12 847.4 [307/379] Building CXX object common/CMakeFiles/llama-common.dir/fit.cpp.o
#12 848.8 [308/379] Building CXX object common/CMakeFiles/llama-common.dir/hf-cache.cpp.o
#12 849.5 [309/379] Building CXX object common/CMakeFiles/llama-common.dir/json-schema.cpp.o
#12 850.0 [310/379] Building CXX object common/CMakeFiles/llama-common.dir/llguidance.cpp.o
#12 850.5 [311/379] Building CXX object common/CMakeFiles/llama-common.dir/download.cpp.o
#12 851.0 [312/379] Building CXX object common/CMakeFiles/llama-common.dir/log.cpp.o
#12 851.5 [313/379] Building CXX object common/CMakeFiles/llama-common.dir/ngram-cache.cpp.o
#12 851.7 [314/379] Building CXX object common/CMakeFiles/llama-common.dir/ngram-mod.cpp.o
#12 851.8 [315/379] Building CXX object common/CMakeFiles/llama-common.dir/ngram-map.cpp.o
#12 853.2 [316/379] Building CXX object common/CMakeFiles/llama-common.dir/json-schema-to-grammar.cpp.o
#12 854.2 [317/379] Building CXX object common/CMakeFiles/llama-common.dir/reasoning-budget.cpp.o
#12 854.4 [318/379] Building CXX object common/CMakeFiles/llama-common.dir/json.cpp.o
#12 856.7 [319/379] Building CXX object common/CMakeFiles/llama-common.dir/sampling.cpp.o
#12 857.0 [320/379] Building CXX object common/CMakeFiles/llama-common.dir/subproc.cpp.o
#12 857.6 [321/379] Building CXX object common/CMakeFiles/llama-common.dir/peg-parser.cpp.o
#12 857.7 [322/379] Building CXX object common/CMakeFiles/llama-common.dir/trie.cpp.o
#12 857.7 [323/379] Building CXX object common/CMakeFiles/llama-common.dir/preset.cpp.o
#12 857.9 [324/379] Building CXX object common/CMakeFiles/llama-common.dir/unicode.cpp.o
#12 858.9 [325/379] Building CXX object common/CMakeFiles/llama-common.dir/jinja/lexer.cpp.o
#12 860.3 [326/379] Building CXX object common/CMakeFiles/llama-common.dir/speculative.cpp.o
#12 860.7 [327/379] Building CXX object common/CMakeFiles/llama-common.dir/jinja/parser.cpp.o
#12 861.3 [328/379] Building CXX object common/CMakeFiles/llama-common.dir/jinja/string.cpp.o
#12 861.6 [329/379] Building CXX object common/CMakeFiles/llama-common.dir/jinja/runtime.cpp.o
#12 861.6 [330/379] Building CXX object tools/llama-bench/CMakeFiles/llama-bench.dir/main.cpp.o
#12 861.6 [331/379] Provisioning UI assets
#12 861.6 CMake Warning at /src/scripts/ui-assets.cmake:686 (message):
#12 861.6   UI: no assets available - building without an embedded UI.  In a
#12 861.6   disconnected environment, download the pre-built UI from a llama.cpp
#12 861.6   release at https://github.com/ggml-org/llama.cpp/releases and extract to
#12 861.6   ui/apps/chat/dist.
#12 861.6 
#12 861.6 
#12 861.6 -- UI: embedded 0 assets
#12 861.8 [332/379] Building CXX object ui/apps/chat/CMakeFiles/llama-ui.dir/ui.cpp.o
#12 861.8 [333/379] Linking CXX static library ui/apps/chat/libllama-ui.a
#12 863.3 [334/379] Building CXX object common/CMakeFiles/llama-common.dir/jinja/caps.cpp.o
#12 865.5 [335/379] Building CXX object common/CMakeFiles/llama-common.dir/jinja/value.cpp.o
#12 865.7 [336/379] Linking CXX shared library bin/libllama-common.so.1.2.0
#12 865.7 [337/379] Creating library symlink bin/libllama-common.so.1 bin/libllama-common.so
#12 865.8 [338/379] Building CXX object tools/server/CMakeFiles/server-context.dir/server-chat.cpp.o
#12 869.8 [339/379] Building CXX object tools/server/CMakeFiles/server-context.dir/server-task.cpp.o
#12 869.9 [340/379] Building CXX object tools/llama-bench/CMakeFiles/llama-bench-impl.dir/llama-bench.cpp.o
#12 870.0 [341/379] Linking CXX shared library bin/libllama-bench-impl.so
#12 870.1 [342/379] Linking CXX executable bin/llama-bench
#12 870.3 [343/379] Building CXX object tools/server/CMakeFiles/server-context.dir/server-queue.cpp.o
#12 873.1 [344/379] Building CXX object tools/server/CMakeFiles/server-context.dir/server-common.cpp.o
#12 876.4 [345/379] Building CXX object tools/server/CMakeFiles/server-context.dir/server-stream.cpp.o
#12 876.8 [346/379] Building CXX object tools/server/CMakeFiles/server-context.dir/server-realtime.cpp.o
#12 879.3 [347/379] Building CXX object tools/server/CMakeFiles/server-context.dir/server-decision.cpp.o
#12 880.5 [348/379] Building CXX object tools/server/CMakeFiles/server-context.dir/server-mcp.cpp.o
#12 881.3 [349/379] Building CXX object tools/server/CMakeFiles/server-context.dir/server-storage.cpp.o
#12 884.0 [350/379] Building CXX object tools/server/CMakeFiles/server-context.dir/server-context.cpp.o
#12 884.5 [351/379] Building CXX object tools/server/CMakeFiles/server-context.dir/server-schema.cpp.o
#12 886.6 [352/379] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-connect.cpp.o
#12 887.4 [353/379] Building CXX object tools/server/CMakeFiles/server-context.dir/server-slot-sched.cpp.o
#12 887.7 [354/379] Building CXX object tools/server/CMakeFiles/server-context.dir/server-tools.cpp.o
#12 890.4 [355/379] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server.cpp.o
#12 891.4 [356/379] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-models-sched.cpp.o
#12 891.4 [357/379] Building CXX object tools/server/CMakeFiles/llama-server.dir/main.cpp.o
#12 891.8 [358/379] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-http.cpp.o
#12 893.5 [359/379] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_4_cxx.cxx.o
#12 895.8 [360/379] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-service.cpp.o
#12 896.1 [361/379] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_3_cxx.cxx.o
#12 896.8 [362/379] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_2_cxx.cxx.o
#12 898.4 [363/379] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_1_cxx.cxx.o
#12 898.6 [364/379] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_0_cxx.cxx.o
#12 899.6 [365/379] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-models.cpp.o
#12 901.4 [366/379] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-audio.cpp.o
#12 901.6 [367/379] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-image.cpp.o
#12 905.4 [368/379] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd.cpp.o
#12 907.7 [369/379] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-helper.cpp.o
#12 909.0 [370/379] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-helper-gen.cpp.o
#12 909.9 [371/379] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-helper-video-ffmpeg.cpp.o
#12 910.1 [372/379] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-graph.cpp.o
#12 910.8 [373/379] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-subcontext.cpp.o
#12 914.5 [374/379] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-model.cpp.o
#12 914.6 [375/379] Linking CXX shared library bin/libmtmd.so.1.2.0
#12 914.6 [376/379] Creating library symlink bin/libmtmd.so.1 bin/libmtmd.so
#12 914.7 [377/379] Linking CXX static library tools/server/libserver-context.a
#12 914.8 [378/379] Linking CXX shared library bin/libllama-server-impl.so
#12 914.8 [379/379] Linking CXX executable bin/llama-server
#12 DONE 914.9s

#14 [stage-1 4/4] COPY --from=build /src/build/bin/ /app/
#14 DONE 0.5s

#15 exporting to image
#15 exporting layers
#15 exporting layers 1.9s done
#15 exporting manifest sha256:d476bd8ef7d67ca3f8abde5952b62ed9cd7f82f18bc3ce3eb0a6da8ed5fb898b done
#15 exporting config sha256:a53c040fb42415a6da8b0868747ecc9847f70e982fa23d0617c5c3ca62cd558d done
#15 exporting attestation manifest sha256:b6cfb57874208987e5b44e18a9ec00929a2092d0d21e7fb963eac96f50740ff2 done
#15 exporting manifest list sha256:ec0fbcaf09526d4fad7bb9b87f91482204d23f8ab4446e86e693b0082895bde4 done
#15 pushing layers
#15 ...

#16 [auth] thekidwhodoshit/images/llama-cpp:pull,push token for ghcr.io
#16 DONE 0.0s

#15 exporting to image
#15 pushing layers 2.9s done
#15 pushing manifest for ghcr.io/thekidwhodoshit/images/llama-cpp:layer-major-26e82cda@sha256:ec0fbcaf09526d4fad7bb9b87f91482204d23f8ab4446e86e693b0082895bde4
#15 pushing manifest for ghcr.io/thekidwhodoshit/images/llama-cpp:layer-major-26e82cda@sha256:ec0fbcaf09526d4fad7bb9b87f91482204d23f8ab4446e86e693b0082895bde4 1.4s done
#15 DONE 6.3s
```
