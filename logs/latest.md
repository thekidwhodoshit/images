# build log

- workflow: llama-cpp-mmqdual
- ref: main
- sha: 2de83001bc80581a58872587e38c33ec78a67580
- run: 53303726161, attempt 1
- at: 2027-01-02T13:58:44Z

```
ntu3.3 [10.9 MB]
#11 5.253 Get:9 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libxml2 amd64 2.9.14+dfsg-1.3ubuntu3.10 [764 kB]
#11 5.259 Get:10 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libnghttp2-14 amd64 1.59.0-1ubuntu0.5 [74.7 kB]
#11 5.708 Get:11 http://archive.ubuntu.com/ubuntu noble/main amd64 libpsl5t64 amd64 0.21.2-1.1build1 [57.1 kB]
#11 5.710 Get:12 http://archive.ubuntu.com/ubuntu noble/main amd64 libuv1t64 amd64 1.48.0-1.1build1 [97.3 kB]
#11 5.712 Get:13 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libarchive13t64 amd64 3.7.2-2ubuntu0.10 [384 kB]
#11 5.753 Get:14 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libbrotli1 amd64 1.1.0-2ubuntu0.1 [331 kB]
#11 5.756 Get:15 http://archive.ubuntu.com/ubuntu noble/main amd64 librtmp1 amd64 2.4+20151223.gitfa8646d.1-2build7 [56.3 kB]
#11 5.757 Get:16 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libssh-4 amd64 0.10.6-2ubuntu0.6 [191 kB]
#11 5.761 Get:17 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libcurl4t64 amd64 8.5.0-2ubuntu10.18 [345 kB]
#11 5.802 Get:18 http://archive.ubuntu.com/ubuntu noble/main amd64 libjsoncpp25 amd64 1.9.5-6build1 [82.8 kB]
#11 5.804 Get:19 http://archive.ubuntu.com/ubuntu noble/main amd64 librhash0 amd64 1.4.3-3build1 [129 kB]
#11 5.861 Get:20 http://archive.ubuntu.com/ubuntu noble/main amd64 cmake-data all 3.28.3-1build7 [2155 kB]
#11 5.895 Get:21 http://archive.ubuntu.com/ubuntu noble/main amd64 cmake amd64 3.28.3-1build7 [11.2 MB]
#11 6.194 Get:22 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libcurl3t64-gnutls amd64 8.5.0-2ubuntu10.18 [337 kB]
#11 6.244 Get:23 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 liberror-perl all 0.17029-2ubuntu0.1 [24.1 kB]
#11 6.245 Get:24 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 git-man all 1:2.43.0-1ubuntu7.5 [1101 kB]
#11 6.259 Get:25 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 git amd64 1:2.43.0-1ubuntu7.5 [3687 kB]
#11 6.342 Get:26 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libcurl4-openssl-dev amd64 8.5.0-2ubuntu10.18 [447 kB]
#11 6.345 Get:27 http://archive.ubuntu.com/ubuntu noble/universe amd64 ninja-build amd64 1.11.1-2 [129 kB]
#11 6.548 debconf: delaying package configuration, since apt-utils is not installed
#11 6.585 Fetched 33.3 MB in 2s (14.0 MB/s)
#11 6.602 (Reading database ... (Reading database ... 5%(Reading database ... 10%(Reading database ... 15%(Reading database ... 20%(Reading database ... 25%(Reading database ... 30%(Reading database ... 35%(Reading database ... 40%(Reading database ... 45%(Reading database ... 50%(Reading database ... 55%(Reading database ... 60%(Reading database ... 65%(Reading database ... 70%(Reading database ... 75%(Reading database ... 80%(Reading database ... 85%(Reading database ... 90%(Reading database ... 95%(Reading database ... 100%(Reading database ... 15165 files and directories currently installed.)
#11 6.620 Preparing to unpack .../00-ca-certificates_20261130ubuntu0.24.04.1_all.deb ...
#11 6.622 Unpacking ca-certificates (20261130ubuntu0.24.04.1) over (20240203) ...
#11 6.716 Selecting previously unselected package libexpat1:amd64.
#11 6.719 Preparing to unpack .../01-libexpat1_2.6.1-2ubuntu0.10_amd64.deb ...
#11 6.721 Unpacking libexpat1:amd64 (2.6.1-2ubuntu0.10) ...
#11 6.737 Selecting previously unselected package libkrb5support0:amd64.
#11 6.740 Preparing to unpack .../02-libkrb5support0_1.20.1-6ubuntu2.13_amd64.deb ...
#11 6.741 Unpacking libkrb5support0:amd64 (1.20.1-6ubuntu2.13) ...
#11 6.756 Selecting previously unselected package libk5crypto3:amd64.
#11 6.759 Preparing to unpack .../03-libk5crypto3_1.20.1-6ubuntu2.13_amd64.deb ...
#11 6.760 Unpacking libk5crypto3:amd64 (1.20.1-6ubuntu2.13) ...
#11 6.774 Selecting previously unselected package libkeyutils1:amd64.
#11 6.777 Preparing to unpack .../04-libkeyutils1_1.6.3-3build1_amd64.deb ...
#11 6.778 Unpacking libkeyutils1:amd64 (1.6.3-3build1) ...
#11 6.791 Selecting previously unselected package libkrb5-3:amd64.
#11 6.794 Preparing to unpack .../05-libkrb5-3_1.20.1-6ubuntu2.13_amd64.deb ...
#11 6.799 Unpacking libkrb5-3:amd64 (1.20.1-6ubuntu2.13) ...
#11 6.818 Selecting previously unselected package libgssapi-krb5-2:amd64.
#11 6.821 Preparing to unpack .../06-libgssapi-krb5-2_1.20.1-6ubuntu2.13_amd64.deb ...
#11 6.822 Unpacking libgssapi-krb5-2:amd64 (1.20.1-6ubuntu2.13) ...
#11 6.838 Selecting previously unselected package libicu74:amd64.
#11 6.841 Preparing to unpack .../07-libicu74_74.2-1ubuntu3.3_amd64.deb ...
#11 6.841 Unpacking libicu74:amd64 (74.2-1ubuntu3.3) ...
#11 6.994 Selecting previously unselected package libxml2:amd64.
#11 6.997 Preparing to unpack .../08-libxml2_2.9.14+dfsg-1.3ubuntu3.10_amd64.deb ...
#11 6.998 Unpacking libxml2:amd64 (2.9.14+dfsg-1.3ubuntu3.10) ...
#11 7.024 Selecting previously unselected package libnghttp2-14:amd64.
#11 7.027 Preparing to unpack .../09-libnghttp2-14_1.59.0-1ubuntu0.5_amd64.deb ...
#11 7.028 Unpacking libnghttp2-14:amd64 (1.59.0-1ubuntu0.5) ...
#11 7.043 Selecting previously unselected package libpsl5t64:amd64.
#11 7.046 Preparing to unpack .../10-libpsl5t64_0.21.2-1.1build1_amd64.deb ...
#11 7.047 Unpacking libpsl5t64:amd64 (0.21.2-1.1build1) ...
#11 7.061 Selecting previously unselected package libuv1t64:amd64.
#11 7.064 Preparing to unpack .../11-libuv1t64_1.48.0-1.1build1_amd64.deb ...
#11 7.065 Unpacking libuv1t64:amd64 (1.48.0-1.1build1) ...
#11 7.081 Selecting previously unselected package libarchive13t64:amd64.
#11 7.083 Preparing to unpack .../12-libarchive13t64_3.7.2-2ubuntu0.10_amd64.deb ...
#11 7.084 Unpacking libarchive13t64:amd64 (3.7.2-2ubuntu0.10) ...
#11 7.103 Selecting previously unselected package libbrotli1:amd64.
#11 7.107 Preparing to unpack .../13-libbrotli1_1.1.0-2ubuntu0.1_amd64.deb ...
#11 7.108 Unpacking libbrotli1:amd64 (1.1.0-2ubuntu0.1) ...
#11 7.129 Selecting previously unselected package librtmp1:amd64.
#11 7.132 Preparing to unpack .../14-librtmp1_2.4+20151223.gitfa8646d.1-2build7_amd64.deb ...
#11 7.133 Unpacking librtmp1:amd64 (2.4+20151223.gitfa8646d.1-2build7) ...
#11 7.148 Selecting previously unselected package libssh-4:amd64.
#11 7.151 Preparing to unpack .../15-libssh-4_0.10.6-2ubuntu0.6_amd64.deb ...
#11 7.152 Unpacking libssh-4:amd64 (0.10.6-2ubuntu0.6) ...
#11 7.169 Selecting previously unselected package libcurl4t64:amd64.
#11 7.172 Preparing to unpack .../16-libcurl4t64_8.5.0-2ubuntu10.18_amd64.deb ...
#11 7.173 Unpacking libcurl4t64:amd64 (8.5.0-2ubuntu10.18) ...
#11 7.190 Selecting previously unselected package libjsoncpp25:amd64.
#11 7.193 Preparing to unpack .../17-libjsoncpp25_1.9.5-6build1_amd64.deb ...
#11 7.194 Unpacking libjsoncpp25:amd64 (1.9.5-6build1) ...
#11 7.208 Selecting previously unselected package librhash0:amd64.
#11 7.212 Preparing to unpack .../18-librhash0_1.4.3-3build1_amd64.deb ...
#11 7.213 Unpacking librhash0:amd64 (1.4.3-3build1) ...
#11 7.230 Selecting previously unselected package cmake-data.
#11 7.233 Preparing to unpack .../19-cmake-data_3.28.3-1build7_all.deb ...
#11 7.241 Unpacking cmake-data (3.28.3-1build7) ...
#11 7.747 Selecting previously unselected package cmake.
#11 7.751 Preparing to unpack .../20-cmake_3.28.3-1build7_amd64.deb ...
#11 7.752 Unpacking cmake (3.28.3-1build7) ...
#11 7.905 Selecting previously unselected package libcurl3t64-gnutls:amd64.
#11 7.908 Preparing to unpack .../21-libcurl3t64-gnutls_8.5.0-2ubuntu10.18_amd64.deb ...
#11 7.909 Unpacking libcurl3t64-gnutls:amd64 (8.5.0-2ubuntu10.18) ...
#11 7.927 Selecting previously unselected package liberror-perl.
#11 7.930 Preparing to unpack .../22-liberror-perl_0.17029-2ubuntu0.1_all.deb ...
#11 7.931 Unpacking liberror-perl (0.17029-2ubuntu0.1) ...
#11 7.945 Selecting previously unselected package git-man.
#11 7.949 Preparing to unpack .../23-git-man_1%3a2.43.0-1ubuntu7.5_all.deb ...
#11 7.950 Unpacking git-man (1:2.43.0-1ubuntu7.5) ...
#11 7.975 Selecting previously unselected package git.
#11 7.978 Preparing to unpack .../24-git_1%3a2.43.0-1ubuntu7.5_amd64.deb ...
#11 7.984 Unpacking git (1:2.43.0-1ubuntu7.5) ...
#11 8.116 Selecting previously unselected package libcurl4-openssl-dev:amd64.
#11 8.120 Preparing to unpack .../25-libcurl4-openssl-dev_8.5.0-2ubuntu10.18_amd64.deb ...
#11 8.121 Unpacking libcurl4-openssl-dev:amd64 (8.5.0-2ubuntu10.18) ...
#11 8.144 Selecting previously unselected package ninja-build.
#11 8.148 Preparing to unpack .../26-ninja-build_1.11.1-2_amd64.deb ...
#11 8.148 Unpacking ninja-build (1.11.1-2) ...
#11 8.179 Setting up libexpat1:amd64 (2.6.1-2ubuntu0.10) ...
#11 8.181 Setting up libkeyutils1:amd64 (1.6.3-3build1) ...
#11 8.184 Setting up libbrotli1:amd64 (1.1.0-2ubuntu0.1) ...
#11 8.186 Setting up libuv1t64:amd64 (1.48.0-1.1build1) ...
#11 8.188 Setting up libpsl5t64:amd64 (0.21.2-1.1build1) ...
#11 8.190 Setting up libnghttp2-14:amd64 (1.59.0-1ubuntu0.5) ...
#11 8.192 Setting up ninja-build (1.11.1-2) ...
#11 8.194 Setting up libkrb5support0:amd64 (1.20.1-6ubuntu2.13) ...
#11 8.196 Setting up liberror-perl (0.17029-2ubuntu0.1) ...
#11 8.198 Setting up ca-certificates (20261130ubuntu0.24.04.1) ...
#11 8.268 debconf: unable to initialize frontend: Dialog
#11 8.268 debconf: (TERM is not set, so the dialog frontend is not usable.)
#11 8.268 debconf: falling back to frontend: Readline
#11 8.275 debconf: unable to initialize frontend: Readline
#11 8.275 debconf: (This frontend requires a controlling tty.)
#11 8.275 debconf: falling back to frontend: Teletype
#11 9.500 Updating certificates in /etc/ssl/certs...
#11 10.18 rehash: warning: skipping ca-certificates.crt,it does not contain exactly one certificate or CRL
#11 10.19 17 added, 51 removed; done.
#11 10.19 Running hooks in /etc/ca-certificates/update.d...
#11 10.19 done.
#11 10.20 Setting up librtmp1:amd64 (2.4+20151223.gitfa8646d.1-2build7) ...
#11 10.20 Setting up libjsoncpp25:amd64 (1.9.5-6build1) ...
#11 10.20 Setting up libk5crypto3:amd64 (1.20.1-6ubuntu2.13) ...
#11 10.21 Setting up libicu74:amd64 (74.2-1ubuntu3.3) ...
#11 10.21 Setting up librhash0:amd64 (1.4.3-3build1) ...
#11 10.21 Setting up git-man (1:2.43.0-1ubuntu7.5) ...
#11 10.21 Setting up cmake-data (3.28.3-1build7) ...
#11 10.22 Setting up libkrb5-3:amd64 (1.20.1-6ubuntu2.13) ...
#11 10.22 Setting up libxml2:amd64 (2.9.14+dfsg-1.3ubuntu3.10) ...
#11 10.22 Setting up libgssapi-krb5-2:amd64 (1.20.1-6ubuntu2.13) ...
#11 10.23 Setting up libssh-4:amd64 (0.10.6-2ubuntu0.6) ...
#11 10.23 Setting up libarchive13t64:amd64 (3.7.2-2ubuntu0.10) ...
#11 10.23 Setting up libcurl4t64:amd64 (8.5.0-2ubuntu10.18) ...
#11 10.24 Setting up libcurl3t64-gnutls:amd64 (8.5.0-2ubuntu10.18) ...
#11 10.24 Setting up libcurl4-openssl-dev:amd64 (8.5.0-2ubuntu10.18) ...
#11 10.24 Setting up git (1:2.43.0-1ubuntu7.5) ...
#11 10.25 Setting up cmake (3.28.3-1build7) ...
#11 10.25 Processing triggers for libc-bin (2.39-0ubuntu8.4) ...
#11 DONE 11.8s

#12 [build 3/7] RUN git init -q /src     && git -C /src remote add origin "https://github.com/ggml-org/llama.cpp"     && git -C /src fetch --depth 1 origin "refs/pull/33774/head"     && git -C /src checkout -q FETCH_HEAD     && test "$(git -C /src rev-parse HEAD)" = "786dc78b83bb66d69dc927458763d3e20db746c8"
#12 2.961 From https://github.com/ggml-org/llama.cpp
#12 2.961  * branch            refs/pull/33774/head -> FETCH_HEAD
#12 DONE 4.2s

#13 [build 4/7] COPY patches/ /patches/
#13 DONE 0.0s

#14 [build 5/7] RUN if [ -n "36184-dual-mmq-786dc78.patch" ]; then git -C /src apply --check "/patches/36184-dual-mmq-786dc78.patch" && git -C /src apply "/patches/36184-dual-mmq-786dc78.patch"; fi
#14 DONE 0.1s

#15 [build 6/7] RUN ln -s /usr/local/cuda/lib64/stubs/libcuda.so /usr/local/cuda/lib64/stubs/libcuda.so.1     && ln -s /usr/local/cuda/lib64/stubs/libcuda.so.1 /usr/lib/x86_64-linux-gnu/libcuda.so.1
#15 DONE 0.1s

#16 [build 7/7] RUN cmake -S /src -B /src/build -G Ninja       -DCMAKE_BUILD_TYPE=Release       -DGGML_NATIVE=OFF       -DGGML_SSE42=ON -DGGML_AVX=ON -DGGML_F16C=ON       -DGGML_AVX2=ON -DGGML_FMA=ON -DGGML_BMI2=ON       -DGGML_AVX512=OFF       -DGGML_CPU_REPACK=ON       -DGGML_CUDA=ON       -DCMAKE_CUDA_ARCHITECTURES=75       $(if [ -n "" ]; then echo -DGGML_CUDA_FORCE_MMQ=ON; fi)       -DGGML_CUDA_FA_QUANTS="f16-f16;q8_0-q8_0;q4_0-q4_0;q8_0-q4_0"       -DGGML_CUDA_NCCL=OFF       -DLLAMA_BUILD_UI=OFF -DLLAMA_USE_PREBUILT_UI=OFF       -DLLAMA_BUILD_TESTS=OFF -DLLAMA_BUILD_EXAMPLES=OFF     && cmake --build /src/build -j"$(nproc)" --target llama-server llama-bench
#16 0.146 -- The C compiler identification is GNU 13.3.0
#16 0.209 -- The CXX compiler identification is GNU 13.3.0
#16 0.232 -- Detecting C compiler ABI info
#16 0.296 -- Detecting C compiler ABI info - done
#16 0.307 -- Check for working C compiler: /usr/bin/cc - skipped
#16 0.308 -- Detecting C compile features
#16 0.308 -- Detecting C compile features - done
#16 0.322 -- Detecting CXX compiler ABI info
#16 0.396 -- Detecting CXX compiler ABI info - done
#16 0.405 -- Check for working CXX compiler: /usr/bin/c++ - skipped
#16 0.406 -- Detecting CXX compile features
#16 0.407 -- Detecting CXX compile features - done
#16 0.408 -- llama.cpp version: 1.2.0-dev
#16 0.408 CMAKE_BUILD_TYPE=Release
#16 0.413 -- Found Git: /usr/bin/git (found version "2.43.0") 
#16 0.435 -- The ASM compiler identification is GNU
#16 0.437 -- Found assembler: /usr/bin/cc
#16 0.462 -- Performing Test CMAKE_HAVE_LIBC_PTHREAD
#16 0.524 -- Performing Test CMAKE_HAVE_LIBC_PTHREAD - Success
#16 0.525 -- Found Threads: TRUE  
#16 0.533 -- Warning: ccache not found - consider installing it for faster compilation or disable this warning with GGML_CCACHE=OFF
#16 0.553 -- CMAKE_SYSTEM_PROCESSOR: x86_64
#16 0.553 -- GGML_SYSTEM_ARCH: x86
#16 0.762 -- Found OpenMP_C: -fopenmp (found version "4.5") 
#16 0.838 -- Found OpenMP_CXX: -fopenmp (found version "4.5") 
#16 0.839 -- Found OpenMP: TRUE (found version "4.5")  
#16 0.841 -- Including CPU backend
#16 0.841 -- x86 detected
#16 0.842 -- Adding CPU backend variant ggml-cpu: -msse4.2;-mf16c;-mfma;-mbmi2;-mavx;-mavx2 GGML_SSE42;GGML_F16C;GGML_FMA;GGML_BMI2;GGML_AVX;GGML_AVX2
#16 0.861 -- Found CUDAToolkit: /usr/local/cuda/targets/x86_64-linux/include (found version "12.8.93") 
#16 0.895 -- CUDA Toolkit found
#16 1.860 -- The CUDA compiler identification is NVIDIA 12.8.93
#16 1.873 -- Detecting CUDA compiler ABI info
#16 2.823 -- Detecting CUDA compiler ABI info - done
#16 2.856 -- Check for working CUDA compiler: /usr/local/cuda/bin/nvcc - skipped
#16 2.861 -- Detecting CUDA compile features
#16 2.862 -- Detecting CUDA compile features - done
#16 2.864 -- Using CMAKE_CUDA_ARCHITECTURES=75 CMAKE_CUDA_ARCHITECTURES_NATIVE=No CUDA devices found.-real
#16 2.866 -- FlashAttention K-V type combinations: f16-f16;q8_0-q8_0;q4_0-q4_0;q8_0-q4_0
#16 2.902 -- CUDA host compiler is GNU 13.3.0
#16 2.902 -- Including CUDA backend
#16 2.910 -- ggml version: 1.3.0
#16 2.910 -- ggml commit:  786dc78-dirty
#16 2.925 -- Could NOT find OpenSSL, try to set the path to OpenSSL root folder in the system variable OPENSSL_ROOT_DIR (missing: OPENSSL_CRYPTO_LIBRARY OPENSSL_INCLUDE_DIR) 
#16 2.927 CMake Warning at vendor/cpp-httplib/CMakeLists.txt:154 (message):
#16 2.927   OpenSSL not found, HTTPS support disabled
#16 2.927 
#16 2.927 
#16 2.941 -- UI: shallow clone, prebuilt UI version: latest
#16 2.951 -- Generating embedded license file for target: llama-app
#16 2.957 -- Configuring done (2.9s)
#16 3.068 -- Generating done (0.1s)
#16 3.074 -- Build files have been written to: /src/build
#16 3.532 [1/395] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml.cpp.o
#16 3.782 [2/395] Building C object ggml/src/CMakeFiles/ggml-base.dir/ggml-alloc.c.o
#16 5.487 [3/395] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-opt.cpp.o
#16 5.677 [4/395] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-threading.cpp.o
#16 6.223 [5/395] Building C object ggml/src/CMakeFiles/ggml-base.dir/ggml.c.o
#16 6.617 [6/395] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-backend.cpp.o
#16 7.363 [7/395] Building CXX object ggml/src/CMakeFiles/ggml.dir/ggml-backend-dl.cpp.o
#16 10.30 [8/395] Building CXX object ggml/src/CMakeFiles/ggml.dir/ggml-backend-reg.cpp.o
#16 10.83 [9/395] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-backend-meta.cpp.o
#16 12.44 [10/395] Building C object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/ggml-cpu.c.o
#16 12.63 [11/395] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/ggml-cpu.cpp.o
#16 12.65 [12/395] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/hbm.cpp.o
#16 13.51 [13/395] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/gguf.cpp.o
#16 14.71 [14/395] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/traits.cpp.o
#16 15.19 [15/395] Building C object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/quants.c.o
#16 16.01 [16/395] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/amx/amx.cpp.o
#16 16.49 [17/395] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/amx/mmq.cpp.o
#16 17.35 [18/395] Building C object ggml/src/CMakeFiles/ggml-base.dir/ggml-quants.c.o
#16 17.46 [19/395] Linking CXX shared library bin/libggml-base.so.1.3.0
#16 17.48 [20/395] Creating library symlink bin/libggml-base.so.1 bin/libggml-base.so
#16 18.19 [21/395] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/tiled/tiled-kernel.cpp.o
#16 20.63 [22/395] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/binary-ops.cpp.o
#16 22.04 [23/395] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/vec.cpp.o
#16 22.61 [24/395] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/unary-ops.cpp.o
#16 22.72 [25/395] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/tiled/tiled.cpp.o
#16 23.08 [26/395] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/repack.cpp.o
#16 24.50 [27/395] Building C object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/arch/x86/quants.c.o
#16 27.51 [28/395] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/arch/x86/repack.cpp.o
#16 29.10 [29/395] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/llamafile/sgemm.cpp.o
#16 29.55 [30/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/acc.cu.o
#16 32.92 [31/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/add-id.cu.o
#16 34.78 [32/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/arange.cu.o
#16 35.93 [33/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/allreduce.cu.o
#16 38.21 [34/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/argmax.cu.o
#16 39.28 [35/395] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/ops.cpp.o
#16 39.39 [36/395] Linking CXX shared library bin/libggml-cpu.so.1.3.0
#16 39.41 [37/395] Creating library symlink bin/libggml-cpu.so.1 bin/libggml-cpu.so
#16 41.64 [38/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/batch-copy.cu.o
#16 44.86 [39/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/clamp.cu.o
#16 47.26 [40/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/col2im-1d.cu.o
#16 53.29 [41/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv-transpose-1d.cu.o
#16 54.00 [42/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/concat.cu.o
#16 58.96 [43/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv2d-dw.cu.o
#16 59.64 [44/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv2d-transpose.cu.o
#16 67.14 [45/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv2d.cu.o
#16 70.85 [46/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv3d.cu.o
#16 76.29 [47/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/count-equal.cu.o
#16 77.06 [48/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/binbcast.cu.o
#16 78.69 [49/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/convert.cu.o
#16 82.68 [50/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/cross-entropy-loss.cu.o
#16 85.63 [51/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/cpy.cu.o
#16 87.96 [52/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/diag.cu.o
#16 92.00 [53/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/cumsum.cu.o
#16 92.56 [54/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/dsv4-hc.cu.o
#16 93.68 [55/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fattn-tile.cu.o
#16 97.70 [56/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fill.cu.o
#16 99.77 [57/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fp8.cu.o
#16 102.6 [58/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/argsort.cu.o
#16 106.7 [59/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fusion.cu.o
#16 107.8 [60/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/gated-delta-net-mma.cu.o
#16 107.8 [61/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fwht.cu.o
#16 120.5 [62/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/gated_delta_net.cu.o
#16 121.0 [63/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/ggml-cuda.cu.o
#16 121.7 [64/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/getrows.cu.o
#16 126.2 [65/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/gla.cu.o
#16 126.7 [66/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/im2col.cu.o
#16 129.0 [67/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/inkling2.cu.o
#16 135.6 [68/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/internal-ops.cu.o
#16 141.3 [69/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mean.cu.o
#16 142.7 [70/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mm.cu.o
#16 147.0 [71/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmf.cu.o
#16 154.3 [72/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/lightning-indexer.cu.o
#16 156.2 [73/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmq-few.cu.o
#16 157.5 [74/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fattn.cu.o
#16 157.5 /src/ggml/src/ggml-cuda/fattn.cu: In function 'void ggml_cuda_flash_attn_ext_mapped_prefill(ggml_backend_cuda_context&, ggml_tensor*)':
#16 157.5 /src/ggml/src/ggml-cuda/fattn.cu:1719:35: warning: cast from type 'const int32_t*' {aka 'const int*'} to type 'void*' casts away qualifiers [-Wcast-qual]
#16 157.5  1719 |                     sub_kv_rows.data     = dense_dma ? (void *)src_rows : (void *)remapped_rows.ptr;
#16 157.5       |                                   ^~~~~~~~~~~~~~~~
#16 161.1 [75/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmid.cu.o
#16 163.0 [76/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmq.cu.o
#16 166.4 [77/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/moe-weighted-reduction.cu.o
#16 171.7 [78/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/opt-step-adamw.cu.o
#16 176.9 [79/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/opt-step-sgd.cu.o
#16 182.2 [80/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/out-prod.cu.o
#16 182.3 [81/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/norm.cu.o
#16 187.7 [82/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pad.cu.o
#16 187.8 [83/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pad_reflect_1d.cu.o
#16 193.1 [84/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pool1d.cu.o
#16 193.4 [85/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pool2d.cu.o
#16 198.7 [86/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/roll.cu.o
#16 204.3 [87/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/quantize.cu.o
#16 209.7 [88/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/scale.cu.o
#16 221.7 [89/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/set-rows.cu.o
#16 222.5 [90/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/rope.cu.o
#16 226.8 [91/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/set.cu.o
#16 227.3 [92/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/sleep.cu.o
#16 231.8 [93/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/snake.cu.o
#16 232.2 [94/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/softcap.cu.o
#16 242.2 [95/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/solve_tri.cu.o
#16 242.9 [96/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/softmax.cu.o
#16 257.0 [97/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/ssm-conv.cu.o
#16 258.7 [98/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/ssm-scan.cu.o
#16 264.2 [99/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/sumrows.cu.o
#16 269.6 [100/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/sum.cu.o
#16 271.5 [101/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/top-k-mask.cu.o
#16 280.3 [102/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/top-k.cu.o
#16 284.0 [103/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmvq.cu.o
#16 284.9 [104/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/topk-moe.cu.o
#16 285.8 [105/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/tri.cu.o
#16 288.7 [106/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/tsembd.cu.o
#16 291.4 [107/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/upscale.cu.o
#16 295.5 [108/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/wkv.cu.o
#16 299.3 [109/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/unary.cu.o
#16 308.7 [110/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-dp4a-instance-iq1_s.cu.o
#16 314.3 [111/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-dp4a-instance-iq2_s.cu.o
#16 317.4 [112/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-dp4a-instance-iq2_xs.cu.o
#16 327.6 [113/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-dp4a-instance-iq2_xxs.cu.o
#16 327.7 [114/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmvf.cu.o
#16 331.9 [115/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-dp4a-instance-iq3_s.cu.o
#16 335.6 [116/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-dp4a-instance-iq3_xxs.cu.o
#16 346.2 [117/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-dp4a-instance-iq4_nl.cu.o
#16 347.0 [118/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-dp4a-instance-iq4_xs.cu.o
#16 359.6 [119/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-dp4a-instance-mxfp4.cu.o
#16 364.1 [120/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-dp4a-instance-q1_0.cu.o
#16 364.7 [121/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-dp4a-instance-q2_0.cu.o
#16 367.4 [122/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-dp4a-instance-nvfp4.cu.o
#16 381.7 [123/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-dp4a-instance-q3_k.cu.o
#16 382.0 [124/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-dp4a-instance-q4_0.cu.o
#16 384.6 [125/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-dp4a-instance-q4_1.cu.o
#16 386.4 [126/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-dp4a-instance-q2_k.cu.o
#16 401.2 [127/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-dp4a-instance-q5_0.cu.o
#16 402.6 [128/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-dp4a-instance-q4_k.cu.o
#16 403.4 [129/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-dp4a-instance-q5_1.cu.o
#16 407.8 [130/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-dp4a-instance-q5_k.cu.o
#16 421.6 [131/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-dp4a-instance-q8_0.cu.o
#16 422.3 [132/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-dp4a-instance-q6_k.cu.o
#16 456.3 [133/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq1_s.cu.o
#16 466.5 [134/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq2_s.cu.o
#16 472.3 [135/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq2_xxs.cu.o
#16 478.5 [136/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq2_xs.cu.o
#16 509.0 [137/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq3_s.cu.o
#16 518.0 [138/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq3_xxs.cu.o
#16 522.5 [139/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq4_nl.cu.o
#16 547.5 [140/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq4_xs.cu.o
#16 570.8 [141/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q1_0.cu.o
#16 596.3 [142/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q2_0.cu.o
#16 605.6 [143/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-mxfp4.cu.o
#16 641.7 [144/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q2_k.cu.o
#16 652.6 [145/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q3_k.cu.o
#16 654.1 [146/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q4_0.cu.o
#16 677.2 [147/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-nvfp4.cu.o
#16 693.2 [148/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q4_1.cu.o
#16 707.0 [149/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q5_0.cu.o
#16 723.9 [150/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q4_k.cu.o
#16 731.5 [151/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q5_1.cu.o
#16 743.8 [152/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_1.cu.o
#16 759.0 [153/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_10.cu.o
#16 767.5 [154/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q5_k.cu.o
#16 773.9 [155/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_11.cu.o
#16 782.1 [156/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_12.cu.o
#16 785.4 [157/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q6_k.cu.o
#16 789.2 [158/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_13.cu.o
#16 792.8 [159/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q8_0.cu.o
#16 798.7 [160/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_14.cu.o
#16 802.3 [161/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_15.cu.o
#16 805.5 [162/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_16.cu.o
#16 805.6 [163/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_2.cu.o
#16 812.0 [164/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_3.cu.o
#16 816.0 [165/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_4.cu.o
#16 819.4 [166/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_5.cu.o
#16 819.6 [167/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_6.cu.o
#16 826.2 [168/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_7.cu.o
#16 830.8 [169/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_8.cu.o
#16 834.5 [170/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_9.cu.o
#16 840.6 [171/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-f16-f16.cu.o
#16 859.0 [172/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq192-dv128.cu.o
#16 866.6 [173/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq112-dv112.cu.o
#16 869.0 [174/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq320-dv256.cu.o
#16 897.4 [175/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq40-dv40.cu.o
#16 918.4 [176/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq128-dv128.cu.o
#16 929.5 [177/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq512-dv512.cu.o
#16 932.3 [178/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq256-dv256.cu.o
#16 933.9 [179/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq576-dv512.cu.o
#16 962.7 [180/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq64-dv64.cu.o
#16 963.1 [181/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq72-dv72.cu.o
#16 970.4 [182/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq80-dv80.cu.o
#16 973.0 [183/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq96-dv96.cu.o
#16 985.6 [184/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_1-ncols2_32.cu.o
#16 1005.5 [185/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_1-ncols2_16.cu.o
#16 1019.6 [186/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_16-ncols2_4.cu.o
#16 1038.9 [187/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_16.cu.o
#16 1046.3 [188/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_32.cu.o
#16 1073.2 [189/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_16-ncols2_1.cu.o
#16 1078.9 [190/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_16-ncols2_2.cu.o
#16 1115.2 [191/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_1-ncols2_8.cu.o
#16 1128.8 [192/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_32-ncols2_2.cu.o
#16 1136.3 [193/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_16.cu.o
#16 1172.5 [194/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_8.cu.o
#16 1175.5 [195/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_4.cu.o
#16 1193.7 [196/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_32-ncols2_1.cu.o
#16 1206.3 [197/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_64-ncols2_1.cu.o
#16 1249.6 [198/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_2.cu.o
#16 1270.0 [199/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_8.cu.o
#16 1279.8 [200/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_4.cu.o
#16 1293.7 [201/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_8.cu.o
#16 1322.9 [202/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-q8_0-q8_0.cu.o
#16 1340.8 [203/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_2.cu.o
#16 1350.0 [204/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq192-dv128.cu.o
#16 1355.8 [205/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_1.cu.o
#16 1362.2 [206/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq320-dv256.cu.o
#16 1369.0 [207/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq256-dv256.cu.o
#16 1371.8 [208/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_4.cu.o
#16 1375.2 [209/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq512-dv512.cu.o
#16 1378.0 [210/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq576-dv512.cu.o
#16 1379.3 [211/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq128-dv128.cu.o
#16 1393.9 [212/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq96-dv96.cu.o
#16 1403.7 [213/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq192-dv128.cu.o
#16 1405.8 [214/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq64-dv64.cu.o
#16 1411.5 [215/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-q4_0-q4_0.cu.o
#16 1412.2 [216/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq320-dv256.cu.o
#16 1421.2 [217/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq576-dv512.cu.o
#16 1421.5 [218/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq256-dv256.cu.o
#16 1424.4 [219/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq512-dv512.cu.o
#16 1437.4 [220/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq128-dv128.cu.o
#16 1439.3 [221/395] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_12_cxx.cxx.o
#16 1440.0 [222/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq96-dv96.cu.o
#16 1444.2 [223/395] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_11_cxx.cxx.o
#16 1446.3 [224/395] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_10_cxx.cxx.o
#16 1449.0 [225/395] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_9_cxx.cxx.o
#16 1450.1 [226/395] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_8_cxx.cxx.o
#16 1455.1 [227/395] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_6_cxx.cxx.o
#16 1455.2 [228/395] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_7_cxx.cxx.o
#16 1455.3 [229/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq64-dv64.cu.o
#16 1457.6 [230/395] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-q8_0-q4_0.cu.o
#16 1458.3 [231/395] Linking CUDA shared library bin/libggml-cuda.so.1.3.0
#16 1458.3 [232/395] Creating library symlink bin/libggml-cuda.so.1 bin/libggml-cuda.so
#16 1458.4 [233/395] Linking CXX shared library bin/libggml.so.1.3.0
#16 1458.4 [234/395] Creating library symlink bin/libggml.so.1 bin/libggml.so
#16 1461.0 [235/395] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_4_cxx.cxx.o
#16 1461.5 [236/395] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_3_cxx.cxx.o
#16 1462.2 [237/395] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_5_cxx.cxx.o
#16 1464.7 [238/395] Building CXX object src/CMakeFiles/llama.dir/llama.cpp.o
#16 1465.9 [239/395] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_0_cxx.cxx.o
#16 1466.5 [240/395] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_1_cxx.cxx.o
#16 1467.8 [241/395] Building CXX object src/CMakeFiles/llama.dir/llama-adapter.cpp.o
#16 1468.3 [242/395] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_2_cxx.cxx.o
#16 1470.3 [243/395] Building CXX object src/CMakeFiles/llama.dir/llama-arch.cpp.o
#16 1470.5 [244/395] Building CXX object src/CMakeFiles/llama.dir/llama-cparams.cpp.o
#16 1471.0 [245/395] Building CXX object src/CMakeFiles/llama.dir/llama-chat.cpp.o
#16 1471.5 [246/395] Building CXX object src/CMakeFiles/llama.dir/llama-batch.cpp.o
#16 1472.1 [247/395] Building CXX object src/CMakeFiles/llama.dir/llama-hparams.cpp.o
#16 1473.0 [248/395] Building CXX object src/CMakeFiles/llama.dir/llama-impl.cpp.o
#16 1473.4 [249/395] Building CXX object src/CMakeFiles/llama.dir/llama-io.cpp.o
#16 1477.4 [250/395] Building CXX object src/CMakeFiles/llama.dir/llama-context.cpp.o
#16 1479.3 [251/395] Building CXX object src/CMakeFiles/llama.dir/llama-graph.cpp.o
#16 1480.0 [252/395] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-iswa.cpp.o
#16 1480.5 [253/395] Building CXX object src/CMakeFiles/llama.dir/llama-grammar.cpp.o
#16 1481.9 [254/395] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-dsa.cpp.o
#16 1483.1 [255/395] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-dsa-iswa.cpp.o
#16 1483.1 [256/395] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-msa.cpp.o
#16 1484.6 [257/395] Building CXX object src/CMakeFiles/llama.dir/llama-memory.cpp.o
#16 1485.6 [258/395] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache.cpp.o
#16 1487.4 [259/395] Building CXX object src/CMakeFiles/llama.dir/llama-memory-hybrid.cpp.o
#16 1488.6 [260/395] Building CXX object src/CMakeFiles/llama.dir/llama-memory-hybrid-iswa.cpp.o
#16 1489.6 [261/395] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-dsv4.cpp.o
#16 1491.1 [262/395] Building CXX object src/CMakeFiles/llama.dir/llama-mmap.cpp.o
#16 1491.4 [263/395] Building CXX object src/CMakeFiles/llama.dir/llama-memory-hybrid-idx.cpp.o
#16 1491.8 [264/395] Building CXX object src/CMakeFiles/llama.dir/llama-memory-recurrent.cpp.o
#16 1493.8 [265/395] Building CXX object src/CMakeFiles/llama.dir/llama-model-saver.cpp.o
#16 1494.0 [266/395] Building CXX object src/CMakeFiles/llama.dir/llama-moe-cache.cpp.o
#16 1499.7 [267/395] Building CXX object src/CMakeFiles/llama.dir/llama-sampler.cpp.o
#16 1503.8 [268/395] Building CXX object src/CMakeFiles/llama.dir/llama-model-loader.cpp.o
#16 1508.8 [269/395] Building CXX object src/CMakeFiles/llama.dir/llama-vocab.cpp.o
#16 1510.1 [270/395] Building CXX object src/CMakeFiles/llama.dir/llama-model.cpp.o
#16 1510.4 [271/395] Building CXX object vendor/hash/CMakeFiles/vendor-hash.dir/hash.cpp.o
#16 1511.4 [272/395] Building CXX object src/CMakeFiles/llama.dir/llama-quant.cpp.o
#16 1511.7 [273/395] Building CXX object vendor/hash/CMakeFiles/vendor-hash.dir/sha1/sha1.c.o
#16 1511.9 [274/395] Building C object vendor/hash/CMakeFiles/vendor-hash.dir/xxhash/xxhash.c.o
#16 1511.9 [275/395] Building C object vendor/wuffs/CMakeFiles/vendor-wuffs.dir/wuffs-image.c.o
#16 1512.0 [276/395] Building C object vendor/hash/CMakeFiles/vendor-hash.dir/sha256/sha256.c.o
#16 1512.0 [277/395] Linking CXX static library vendor/hash/libvendor-hash.a
#16 1519.6 [278/395] Building CXX object src/CMakeFiles/llama.dir/unicode-data.cpp.o
#16 1520.0 [279/395] Building CXX object common/CMakeFiles/llama-common-base.dir/build-info.cpp.o
#16 1520.1 [280/395] Linking CXX static library common/libllama-common-base.a
#16 1522.0 [281/395] Building CXX object src/CMakeFiles/llama.dir/unicode.cpp.o
#16 1522.3 [282/395] Linking CXX shared library bin/libllama.so.1.2.0
#16 1522.3 [283/395] Creating library symlink bin/libllama.so.1 bin/libllama.so
#16 1523.2 [284/395] Building CXX object common/CMakeFiles/llama-common.dir/parsers/parsers.cpp.o
#16 1527.6 [285/395] Building CXX object common/CMakeFiles/llama-common.dir/parsers/apertus.cpp.o
#16 1528.3 [286/395] Building CXX object common/CMakeFiles/llama-common.dir/parsers/cohere2moe.cpp.o
#16 1529.9 [287/395] Building C object vendor/wuffs/CMakeFiles/vendor-wuffs.dir/wuffs-v0.4-impl.c.o
#16 1530.0 [288/395] Linking C static library vendor/wuffs/libvendor-wuffs.a
#16 1532.9 [289/395] Building CXX object common/CMakeFiles/llama-common.dir/parsers/functionary-v3-2.cpp.o
#16 1533.5 [290/395] Building CXX object common/CMakeFiles/llama-common.dir/parsers/deepseek.cpp.o
#16 1536.3 [291/395] Building CXX object common/CMakeFiles/llama-common.dir/parsers/gemma4.cpp.o
#16 1537.5 [292/395] Building CXX object common/CMakeFiles/llama-common.dir/parsers/gigachat-v3.cpp.o
#16 1538.8 [293/395] Building CXX object common/CMakeFiles/llama-common.dir/parsers/gpt-oss.cpp.o
#16 1541.4 [294/395] Building CXX object vendor/cpp-httplib/CMakeFiles/cpp-httplib.dir/httplib.cpp.o
#16 1541.5 [295/395] Linking CXX static library vendor/cpp-httplib/libcpp-httplib.a
#16 1542.2 [296/395] Building CXX object common/CMakeFiles/llama-common.dir/parsers/harmony-xml.cpp.o
#16 1543.0 [297/395] Building CXX object common/CMakeFiles/llama-common.dir/parsers/inkling.cpp.o
#16 1544.5 [298/395] Building CXX object common/CMakeFiles/llama-common.dir/parsers/k2-horizon.cpp.o
#16 1546.7 [299/395] Building CXX object common/CMakeFiles/llama-common.dir/parsers/kimi-k2.cpp.o
#16 1547.5 [300/395] Building CXX object common/CMakeFiles/llama-common.dir/parsers/kimi-k3.cpp.o
#16 1548.4 [301/395] Building CXX object common/CMakeFiles/llama-common.dir/parsers/ling3.cpp.o
#16 1549.1 [302/395] Building CXX object common/CMakeFiles/llama-common.dir/parsers/lfm2.cpp.o
#16 1552.0 [303/395] Building CXX object common/CMakeFiles/llama-common.dir/parsers/llm-jp-harmony.cpp.o
#16 1552.9 [304/395] Building CXX object common/CMakeFiles/llama-common.dir/parsers/minicpm5.cpp.o
#16 1554.1 [305/395] Building CXX object common/CMakeFiles/llama-common.dir/parsers/minimax-m3.cpp.o
#16 1554.4 [306/395] Building CXX object common/CMakeFiles/llama-common.dir/parsers/ministral3.cpp.o
#16 1557.2 [307/395] Building CXX object common/CMakeFiles/llama-common.dir/parsers/muse-glimmer.cpp.o
#16 1558.2 [308/395] Building CXX object common/CMakeFiles/llama-common.dir/parsers/muse-spark.cpp.o
#16 1559.0 [309/395] Building CXX object common/CMakeFiles/llama-common.dir/parsers/olala.cpp.o
#16 1559.9 [310/395] Building CXX object common/CMakeFiles/llama-common.dir/parsers/qwen3-coder.cpp.o
#16 1561.4 [311/395] Building CXX object common/CMakeFiles/llama-common.dir/parsers/translate-gemma.cpp.o
#16 1564.0 [312/395] Building CXX object common/CMakeFiles/llama-common.dir/chat-auto-parser-helpers.cpp.o
#16 1564.6 [313/395] Building CXX object common/CMakeFiles/llama-common.dir/chat-auto-parser-generator.cpp.o
#16 1569.4 [314/395] Building CXX object common/CMakeFiles/llama-common.dir/chat-tts-norm.cpp.o
#16 1571.3 [315/395] Building CXX object common/CMakeFiles/llama-common.dir/chat-diff-analyzer.cpp.o
#16 1571.4 [316/395] Building CXX object common/CMakeFiles/llama-common.dir/chat-peg-parser.cpp.o
#16 1573.6 [317/395] Building CXX object common/CMakeFiles/llama-common.dir/console.cpp.o
#16 1579.2 [318/395] Building CXX object common/CMakeFiles/llama-common.dir/debug.cpp.o
#16 1581.3 [319/395] Building CXX object common/CMakeFiles/llama-common.dir/common.cpp.o
#16 1582.1 [320/395] Building CXX object common/CMakeFiles/llama-common.dir/chat.cpp.o
#16 1583.0 [321/395] Building CXX object common/CMakeFiles/llama-common.dir/file-lock.cpp.o
#16 1584.6 [322/395] Building CXX object common/CMakeFiles/llama-common.dir/arg.cpp.o
#16 1586.3 [323/395] Building CXX object common/CMakeFiles/llama-common.dir/fit.cpp.o
#16 1586.9 [324/395] Building CXX object common/CMakeFiles/llama-common.dir/imatrix-loader.cpp.o
#16 1588.4 [325/395] Building CXX object common/CMakeFiles/llama-common.dir/hf-cache.cpp.o
#16 1590.7 [326/395] Building CXX object common/CMakeFiles/llama-common.dir/download.cpp.o
#16 1590.8 [327/395] Building CXX object common/CMakeFiles/llama-common.dir/json-schema.cpp.o
#16 1591.7 [328/395] Building CXX object common/CMakeFiles/llama-common.dir/llguidance.cpp.o
#16 1592.8 [329/395] Building CXX object common/CMakeFiles/llama-common.dir/log.cpp.o
#16 1593.7 [330/395] Building CXX object common/CMakeFiles/llama-common.dir/ngram-cache.cpp.o
#16 1594.0 [331/395] Building CXX object common/CMakeFiles/llama-common.dir/ngram-mod.cpp.o
#16 1594.3 [332/395] Building CXX object common/CMakeFiles/llama-common.dir/ngram-map.cpp.o
#16 1596.3 [333/395] Building CXX object common/CMakeFiles/llama-common.dir/json-schema-to-grammar.cpp.o
#16 1598.3 [334/395] Building CXX object common/CMakeFiles/llama-common.dir/reasoning-budget.cpp.o
#16 1598.3 [335/395] Building CXX object common/CMakeFiles/llama-common.dir/json.cpp.o
#16 1602.8 [336/395] Building CXX object common/CMakeFiles/llama-common.dir/sampling.cpp.o
#16 1603.4 [337/395] Building CXX object common/CMakeFiles/llama-common.dir/subproc.cpp.o
#16 1604.3 [338/395] Building CXX object common/CMakeFiles/llama-common.dir/preset.cpp.o
#16 1604.4 [339/395] Building CXX object common/CMakeFiles/llama-common.dir/peg-parser.cpp.o
#16 1604.6 [340/395] Building CXX object common/CMakeFiles/llama-common.dir/trie.cpp.o
#16 1604.8 [341/395] Building CXX object common/CMakeFiles/llama-common.dir/unicode.cpp.o
#16 1606.6 [342/395] Building CXX object common/CMakeFiles/llama-common.dir/jinja/lexer.cpp.o
#16 1608.9 [343/395] Building CXX object common/CMakeFiles/llama-common.dir/speculative.cpp.o
#16 1610.0 [344/395] Building CXX object common/CMakeFiles/llama-common.dir/jinja/parser.cpp.o
#16 1610.7 [345/395] Building CXX object common/CMakeFiles/llama-common.dir/jinja/string.cpp.o
#16 1611.4 [346/395] Building CXX object common/CMakeFiles/llama-common.dir/jinja/runtime.cpp.o
#16 1611.5 [347/395] Building CXX object tools/llama-bench/CMakeFiles/llama-bench.dir/main.cpp.o
#16 1611.5 [348/395] Provisioning UI assets
#16 1611.5 CMake Warning at /src/scripts/ui-assets.cmake:686 (message):
#16 1611.5   UI: no assets available - building without an embedded UI.  In a
#16 1611.5   disconnected environment, download the pre-built UI from a llama.cpp
#16 1611.5   release at https://github.com/ggml-org/llama.cpp/releases and extract to
#16 1611.5   ui/apps/chat/dist.
#16 1611.5 
#16 1611.5 
#16 1611.5 -- UI: embedded 0 assets
#16 1611.8 [349/395] Building CXX object ui/apps/chat/CMakeFiles/llama-ui.dir/ui.cpp.o
#16 1611.8 [350/395] Linking CXX static library ui/apps/chat/libllama-ui.a
#16 1614.6 [351/395] Building CXX object common/CMakeFiles/llama-common.dir/jinja/caps.cpp.o
#16 1618.2 [352/395] Building CXX object common/CMakeFiles/llama-common.dir/jinja/value.cpp.o
#16 1618.5 [353/395] Linking CXX shared library bin/libllama-common.so.1.2.0
#16 1618.5 [354/395] Creating library symlink bin/libllama-common.so.1 bin/libllama-common.so
#16 1619.3 [355/395] Building CXX object tools/server/CMakeFiles/server-context.dir/server-chat.cpp.o
#16 1626.0 [356/395] Building CXX object tools/llama-bench/CMakeFiles/llama-bench-impl.dir/llama-bench.cpp.o
#16 1626.1 [357/395] Linking CXX shared library bin/libllama-bench-impl.so
#16 1626.2 [358/395] Linking CXX executable bin/llama-bench
#16 1626.2 [359/395] Building CXX object tools/server/CMakeFiles/server-context.dir/server-queue.cpp.o
#16 1626.5 [360/395] Building CXX object tools/server/CMakeFiles/server-context.dir/server-task.cpp.o
#16 1631.9 [361/395] Building CXX object tools/server/CMakeFiles/server-context.dir/server-common.cpp.o
#16 1637.7 [362/395] Building CXX object tools/server/CMakeFiles/server-context.dir/server-stream.cpp.o
#16 1638.4 [363/395] Building CXX object tools/server/CMakeFiles/server-context.dir/server-realtime.cpp.o
#16 1643.2 [364/395] Building CXX object tools/server/CMakeFiles/server-context.dir/server-decision.cpp.o
#16 1644.9 [365/395] Building CXX object tools/server/CMakeFiles/server-context.dir/server-mcp.cpp.o
#16 1650.4 [366/395] Building CXX object tools/server/CMakeFiles/server-context.dir/server-context.cpp.o
#16 1650.5 [367/395] Building CXX object tools/server/CMakeFiles/server-context.dir/server-schema.cpp.o
#16 1654.3 [368/395] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-connect.cpp.o
#16 1655.5 [369/395] Building CXX object tools/server/CMakeFiles/server-context.dir/server-slot-sched.cpp.o
#16 1657.1 [370/395] Building CXX object tools/server/CMakeFiles/server-context.dir/server-tools.cpp.o
#16 1661.4 [371/395] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server.cpp.o
#16 1663.1 [372/395] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-http.cpp.o
#16 1663.1 [373/395] Building CXX object tools/server/CMakeFiles/llama-server.dir/main.cpp.o
#16 1663.7 [374/395] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-models-sched.cpp.o
#16 1666.9 [375/395] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_4_cxx.cxx.o
#16 1669.7 [376/395] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-service.cpp.o
#16 1671.4 [377/395] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_3_cxx.cxx.o
#16 1673.1 [378/395] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_2_cxx.cxx.o
#16 1674.4 [379/395] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_1_cxx.cxx.o
#16 1675.5 [380/395] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-models.cpp.o
#16 1676.0 [381/395] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_0_cxx.cxx.o
#16 1679.9 [382/395] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-audio.cpp.o
#16 1680.7 [383/395] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-image.cpp.o
#16 1687.6 [384/395] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd.cpp.o
#16 1691.0 [385/395] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-helper.cpp.o
#16 1693.6 [386/395] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-helper-gen.cpp.o
#16 1695.2 [387/395] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-helper-video-ffmpeg.cpp.o
#16 1695.3 [388/395] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-graph.cpp.o
#16 1697.0 [389/395] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-subcontext.cpp.o
#16 1705.3 [390/395] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-model.cpp.o
#16 1705.4 [391/395] Linking CXX shared library bin/libmtmd.so.1.2.0
#16 1705.4 [392/395] Creating library symlink bin/libmtmd.so.1 bin/libmtmd.so
#16 1705.4 [393/395] Linking CXX static library tools/server/libserver-context.a
#16 1705.6 [394/395] Linking CXX shared library bin/libllama-server-impl.so
#16 1705.7 [395/395] Linking CXX executable bin/llama-server
#16 DONE 1705.7s

#17 [stage-1 4/4] COPY --from=build /src/build/bin/ /app/
#17 DONE 0.1s

#18 exporting to image
#18 exporting layers
#18 exporting layers 2.7s done
#18 ...

#19 [auth] thekidwhodoshit/images/llama-cpp:pull,push token for ghcr.io
#19 DONE 0.0s

#18 exporting to image
#18 exporting manifest sha256:dfe61c1d18ad4b23552ba6c06564868ac0a93d8a66925089fcf25bd9d140acb3 done
#18 exporting config sha256:4fe89eee44cdcc27b7fb5ecffde83f1965a63208299c3257d3d2b94994cac9b8 done
#18 exporting attestation manifest sha256:45af3c0c12cca95fa16d1ad4a3a85c2b0dd3ea3467734765ebf949c55b671233 done
#18 exporting manifest list sha256:5db2b40f0558e9575da545cbff99d0d6253cce27930fce3a0f7f5b1457e51e59 done
#18 pushing layers
#18 pushing layers 2.3s done
#18 pushing manifest for ghcr.io/thekidwhodoshit/images/llama-cpp:pr33774-786dc78-mmqdual@sha256:5db2b40f0558e9575da545cbff99d0d6253cce27930fce3a0f7f5b1457e51e59
#18 pushing manifest for ghcr.io/thekidwhodoshit/images/llama-cpp:pr33774-786dc78-mmqdual@sha256:5db2b40f0558e9575da545cbff99d0d6253cce27930fce3a0f7f5b1457e51e59 1.3s done
#18 DONE 6.4s
```
