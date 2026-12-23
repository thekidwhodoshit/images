# build log

- workflow: llama-cpp
- ref: main
- sha: 9b6a0f227d35b6391d4e931f2381fdc8c7c294ab
- run: 51387853062, attempt 1
- at: 2026-12-23T17:18:37Z

```
ey is stored in legacy trusted.gpg keyring (/etc/apt/trusted.gpg), see the DEPRECATION section in apt-key(8) for details.
#9 3.675 Reading package lists...
#9 4.341 Building dependency tree...
#9 4.487 Reading state information...
#9 4.605 build-essential is already the newest version (12.10ubuntu1).
#9 4.605 build-essential set to manually installed.
#9 4.605 The following additional packages will be installed:
#9 4.605   cmake-data git-man libarchive13t64 libbrotli1 libcurl3t64-gnutls libcurl4t64
#9 4.606   liberror-perl libexpat1 libgssapi-krb5-2 libicu74 libjsoncpp25 libk5crypto3
#9 4.606   libkeyutils1 libkrb5-3 libkrb5support0 libnghttp2-14 libpsl5t64 librhash0
#9 4.606   librtmp1 libssh-4 libuv1t64 libxml2
#9 4.607 Suggested packages:
#9 4.607   cmake-doc cmake-format elpa-cmake-mode gettext-base git-daemon-run
#9 4.607   | git-daemon-sysvinit git-doc git-email git-gui gitk gitweb git-cvs
#9 4.607   git-mediawiki git-svn lrzip libcurl4-doc libidn-dev libkrb5-dev libldap2-dev
#9 4.607   librtmp-dev libssh2-1-dev libssl-dev pkg-config zlib1g-dev krb5-doc
#9 4.607   krb5-user python3
#9 4.607 Recommended packages:
#9 4.607   less ssh-client krb5-locales publicsuffix
#9 4.659 The following NEW packages will be installed:
#9 4.659   cmake cmake-data git git-man libarchive13t64 libbrotli1 libcurl3t64-gnutls
#9 4.659   libcurl4-openssl-dev libcurl4t64 liberror-perl libexpat1 libgssapi-krb5-2
#9 4.659   libicu74 libjsoncpp25 libk5crypto3 libkeyutils1 libkrb5-3 libkrb5support0
#9 4.660   libnghttp2-14 libpsl5t64 librhash0 librtmp1 libssh-4 libuv1t64 libxml2
#9 4.660   ninja-build
#9 4.660 The following packages will be upgraded:
#9 4.661   ca-certificates
#9 4.847 1 upgraded, 26 newly installed, 0 to remove and 122 not upgraded.
#9 4.847 Need to get 33.3 MB of archives.
#9 4.847 After this operation, 122 MB of additional disk space will be used.
#9 4.847 Get:1 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 ca-certificates all 20261130ubuntu0.24.04.1 [131 kB]
#9 5.257 Get:2 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libexpat1 amd64 2.6.1-2ubuntu0.9 [104 kB]
#9 5.416 Get:3 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libkrb5support0 amd64 1.20.1-6ubuntu2.13 [36.4 kB]
#9 5.416 Get:4 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libk5crypto3 amd64 1.20.1-6ubuntu2.13 [82.0 kB]
#9 5.417 Get:5 http://archive.ubuntu.com/ubuntu noble/main amd64 libkeyutils1 amd64 1.6.3-3build1 [9490 B]
#9 5.417 Get:6 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libkrb5-3 amd64 1.20.1-6ubuntu2.13 [348 kB]
#9 5.655 Get:7 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libgssapi-krb5-2 amd64 1.20.1-6ubuntu2.13 [143 kB]
#9 5.657 Get:8 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libicu74 amd64 74.2-1ubuntu3.3 [10.9 MB]
#9 6.236 Get:9 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libxml2 amd64 2.9.14+dfsg-1.3ubuntu3.10 [764 kB]
#9 6.307 Get:10 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libnghttp2-14 amd64 1.59.0-1ubuntu0.5 [74.7 kB]
#9 6.309 Get:11 http://archive.ubuntu.com/ubuntu noble/main amd64 libpsl5t64 amd64 0.21.2-1.1build1 [57.1 kB]
#9 6.309 Get:12 http://archive.ubuntu.com/ubuntu noble/main amd64 libuv1t64 amd64 1.48.0-1.1build1 [97.3 kB]
#9 6.309 Get:13 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libarchive13t64 amd64 3.7.2-2ubuntu0.10 [384 kB]
#9 6.368 Get:14 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libbrotli1 amd64 1.1.0-2ubuntu0.1 [331 kB]
#9 6.487 Get:15 http://archive.ubuntu.com/ubuntu noble/main amd64 librtmp1 amd64 2.4+20151223.gitfa8646d.1-2build7 [56.3 kB]
#9 6.487 Get:16 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libssh-4 amd64 0.10.6-2ubuntu0.6 [191 kB]
#9 6.488 Get:17 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libcurl4t64 amd64 8.5.0-2ubuntu10.17 [345 kB]
#9 6.626 Get:18 http://archive.ubuntu.com/ubuntu noble/main amd64 libjsoncpp25 amd64 1.9.5-6build1 [82.8 kB]
#9 6.627 Get:19 http://archive.ubuntu.com/ubuntu noble/main amd64 librhash0 amd64 1.4.3-3build1 [129 kB]
#9 6.628 Get:20 http://archive.ubuntu.com/ubuntu noble/main amd64 cmake-data all 3.28.3-1build7 [2155 kB]
#9 6.870 Get:21 http://archive.ubuntu.com/ubuntu noble/main amd64 cmake amd64 3.28.3-1build7 [11.2 MB]
#9 7.100 Get:22 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libcurl3t64-gnutls amd64 8.5.0-2ubuntu10.17 [337 kB]
#9 7.277 Get:23 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 liberror-perl all 0.17029-2ubuntu0.1 [24.1 kB]
#9 7.278 Get:24 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 git-man all 1:2.43.0-1ubuntu7.5 [1101 kB]
#9 7.467 Get:25 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 git amd64 1:2.43.0-1ubuntu7.5 [3687 kB]
#9 7.707 Get:26 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libcurl4-openssl-dev amd64 8.5.0-2ubuntu10.17 [446 kB]
#9 7.709 Get:27 http://archive.ubuntu.com/ubuntu noble/universe amd64 ninja-build amd64 1.11.1-2 [129 kB]
#9 8.275 debconf: delaying package configuration, since apt-utils is not installed
#9 8.327 Fetched 33.3 MB in 3s (10.5 MB/s)
#9 8.370 (Reading database ... (Reading database ... 5%(Reading database ... 10%(Reading database ... 15%(Reading database ... 20%(Reading database ... 25%(Reading database ... 30%(Reading database ... 35%(Reading database ... 40%(Reading database ... 45%(Reading database ... 50%(Reading database ... 55%(Reading database ... 60%(Reading database ... 65%(Reading database ... 70%(Reading database ... 75%(Reading database ... 80%(Reading database ... 85%(Reading database ... 90%(Reading database ... 95%(Reading database ... 100%(Reading database ... 15165 files and directories currently installed.)
#9 8.439 Preparing to unpack .../00-ca-certificates_20261130ubuntu0.24.04.1_all.deb ...
#9 8.449 Unpacking ca-certificates (20261130ubuntu0.24.04.1) over (20240203) ...
#9 ...

#8 [stage-1 2/4] RUN apt-get update && apt-get install -y --no-install-recommends libcurl4t64 libgomp1     && rm -rf /var/lib/apt/lists/*
#8 DONE 38.6s

#10 [stage-1 3/4] WORKDIR /app
#10 DONE 0.0s

#9 [build 2/5] RUN apt-get update && apt-get install -y --no-install-recommends       ca-certificates git cmake ninja-build build-essential libcurl4-openssl-dev     && rm -rf /var/lib/apt/lists/*
#9 10.12 Selecting previously unselected package libexpat1:amd64.
#9 10.12 Preparing to unpack .../01-libexpat1_2.6.1-2ubuntu0.9_amd64.deb ...
#9 10.12 Unpacking libexpat1:amd64 (2.6.1-2ubuntu0.9) ...
#9 10.13 Selecting previously unselected package libkrb5support0:amd64.
#9 10.13 Preparing to unpack .../02-libkrb5support0_1.20.1-6ubuntu2.13_amd64.deb ...
#9 10.13 Unpacking libkrb5support0:amd64 (1.20.1-6ubuntu2.13) ...
#9 10.15 Selecting previously unselected package libk5crypto3:amd64.
#9 10.15 Preparing to unpack .../03-libk5crypto3_1.20.1-6ubuntu2.13_amd64.deb ...
#9 10.15 Unpacking libk5crypto3:amd64 (1.20.1-6ubuntu2.13) ...
#9 10.16 Selecting previously unselected package libkeyutils1:amd64.
#9 10.16 Preparing to unpack .../04-libkeyutils1_1.6.3-3build1_amd64.deb ...
#9 10.16 Unpacking libkeyutils1:amd64 (1.6.3-3build1) ...
#9 10.17 Selecting previously unselected package libkrb5-3:amd64.
#9 10.18 Preparing to unpack .../05-libkrb5-3_1.20.1-6ubuntu2.13_amd64.deb ...
#9 10.18 Unpacking libkrb5-3:amd64 (1.20.1-6ubuntu2.13) ...
#9 10.19 Selecting previously unselected package libgssapi-krb5-2:amd64.
#9 10.19 Preparing to unpack .../06-libgssapi-krb5-2_1.20.1-6ubuntu2.13_amd64.deb ...
#9 10.19 Unpacking libgssapi-krb5-2:amd64 (1.20.1-6ubuntu2.13) ...
#9 10.21 Selecting previously unselected package libicu74:amd64.
#9 10.21 Preparing to unpack .../07-libicu74_74.2-1ubuntu3.3_amd64.deb ...
#9 10.21 Unpacking libicu74:amd64 (74.2-1ubuntu3.3) ...
#9 10.32 Selecting previously unselected package libxml2:amd64.
#9 10.32 Preparing to unpack .../08-libxml2_2.9.14+dfsg-1.3ubuntu3.10_amd64.deb ...
#9 10.32 Unpacking libxml2:amd64 (2.9.14+dfsg-1.3ubuntu3.10) ...
#9 10.34 Selecting previously unselected package libnghttp2-14:amd64.
#9 10.34 Preparing to unpack .../09-libnghttp2-14_1.59.0-1ubuntu0.5_amd64.deb ...
#9 10.34 Unpacking libnghttp2-14:amd64 (1.59.0-1ubuntu0.5) ...
#9 10.35 Selecting previously unselected package libpsl5t64:amd64.
#9 10.36 Preparing to unpack .../10-libpsl5t64_0.21.2-1.1build1_amd64.deb ...
#9 10.36 Unpacking libpsl5t64:amd64 (0.21.2-1.1build1) ...
#9 10.37 Selecting previously unselected package libuv1t64:amd64.
#9 10.37 Preparing to unpack .../11-libuv1t64_1.48.0-1.1build1_amd64.deb ...
#9 10.37 Unpacking libuv1t64:amd64 (1.48.0-1.1build1) ...
#9 10.38 Selecting previously unselected package libarchive13t64:amd64.
#9 10.39 Preparing to unpack .../12-libarchive13t64_3.7.2-2ubuntu0.10_amd64.deb ...
#9 10.39 Unpacking libarchive13t64:amd64 (3.7.2-2ubuntu0.10) ...
#9 10.40 Selecting previously unselected package libbrotli1:amd64.
#9 10.40 Preparing to unpack .../13-libbrotli1_1.1.0-2ubuntu0.1_amd64.deb ...
#9 10.40 Unpacking libbrotli1:amd64 (1.1.0-2ubuntu0.1) ...
#9 10.42 Selecting previously unselected package librtmp1:amd64.
#9 10.42 Preparing to unpack .../14-librtmp1_2.4+20151223.gitfa8646d.1-2build7_amd64.deb ...
#9 10.42 Unpacking librtmp1:amd64 (2.4+20151223.gitfa8646d.1-2build7) ...
#9 10.44 Selecting previously unselected package libssh-4:amd64.
#9 10.44 Preparing to unpack .../15-libssh-4_0.10.6-2ubuntu0.6_amd64.deb ...
#9 10.44 Unpacking libssh-4:amd64 (0.10.6-2ubuntu0.6) ...
#9 10.45 Selecting previously unselected package libcurl4t64:amd64.
#9 10.45 Preparing to unpack .../16-libcurl4t64_8.5.0-2ubuntu10.17_amd64.deb ...
#9 10.45 Unpacking libcurl4t64:amd64 (8.5.0-2ubuntu10.17) ...
#9 10.47 Selecting previously unselected package libjsoncpp25:amd64.
#9 10.47 Preparing to unpack .../17-libjsoncpp25_1.9.5-6build1_amd64.deb ...
#9 10.47 Unpacking libjsoncpp25:amd64 (1.9.5-6build1) ...
#9 10.49 Selecting previously unselected package librhash0:amd64.
#9 10.49 Preparing to unpack .../18-librhash0_1.4.3-3build1_amd64.deb ...
#9 10.49 Unpacking librhash0:amd64 (1.4.3-3build1) ...
#9 10.50 Selecting previously unselected package cmake-data.
#9 10.50 Preparing to unpack .../19-cmake-data_3.28.3-1build7_all.deb ...
#9 10.51 Unpacking cmake-data (3.28.3-1build7) ...
#9 10.89 Selecting previously unselected package cmake.
#9 10.89 Preparing to unpack .../20-cmake_3.28.3-1build7_amd64.deb ...
#9 10.89 Unpacking cmake (3.28.3-1build7) ...
#9 11.00 Selecting previously unselected package libcurl3t64-gnutls:amd64.
#9 11.00 Preparing to unpack .../21-libcurl3t64-gnutls_8.5.0-2ubuntu10.17_amd64.deb ...
#9 11.00 Unpacking libcurl3t64-gnutls:amd64 (8.5.0-2ubuntu10.17) ...
#9 11.02 Selecting previously unselected package liberror-perl.
#9 11.02 Preparing to unpack .../22-liberror-perl_0.17029-2ubuntu0.1_all.deb ...
#9 11.02 Unpacking liberror-perl (0.17029-2ubuntu0.1) ...
#9 11.03 Selecting previously unselected package git-man.
#9 11.03 Preparing to unpack .../23-git-man_1%3a2.43.0-1ubuntu7.5_all.deb ...
#9 11.03 Unpacking git-man (1:2.43.0-1ubuntu7.5) ...
#9 11.05 Selecting previously unselected package git.
#9 11.05 Preparing to unpack .../24-git_1%3a2.43.0-1ubuntu7.5_amd64.deb ...
#9 11.06 Unpacking git (1:2.43.0-1ubuntu7.5) ...
#9 11.16 Selecting previously unselected package libcurl4-openssl-dev:amd64.
#9 11.16 Preparing to unpack .../25-libcurl4-openssl-dev_8.5.0-2ubuntu10.17_amd64.deb ...
#9 11.16 Unpacking libcurl4-openssl-dev:amd64 (8.5.0-2ubuntu10.17) ...
#9 11.18 Selecting previously unselected package ninja-build.
#9 11.18 Preparing to unpack .../26-ninja-build_1.11.1-2_amd64.deb ...
#9 11.18 Unpacking ninja-build (1.11.1-2) ...
#9 11.21 Setting up libexpat1:amd64 (2.6.1-2ubuntu0.9) ...
#9 11.22 Setting up libkeyutils1:amd64 (1.6.3-3build1) ...
#9 11.22 Setting up libbrotli1:amd64 (1.1.0-2ubuntu0.1) ...
#9 11.22 Setting up libuv1t64:amd64 (1.48.0-1.1build1) ...
#9 11.22 Setting up libpsl5t64:amd64 (0.21.2-1.1build1) ...
#9 11.22 Setting up libnghttp2-14:amd64 (1.59.0-1ubuntu0.5) ...
#9 11.22 Setting up ninja-build (1.11.1-2) ...
#9 11.23 Setting up libkrb5support0:amd64 (1.20.1-6ubuntu2.13) ...
#9 11.23 Setting up liberror-perl (0.17029-2ubuntu0.1) ...
#9 11.23 Setting up ca-certificates (20261130ubuntu0.24.04.1) ...
#9 11.28 debconf: unable to initialize frontend: Dialog
#9 11.28 debconf: (TERM is not set, so the dialog frontend is not usable.)
#9 11.28 debconf: falling back to frontend: Readline
#9 11.29 debconf: unable to initialize frontend: Readline
#9 11.29 debconf: (This frontend requires a controlling tty.)
#9 11.29 debconf: falling back to frontend: Teletype
#9 12.24 Updating certificates in /etc/ssl/certs...
#9 12.79 rehash: warning: skipping ca-certificates.crt,it does not contain exactly one certificate or CRL
#9 12.80 17 added, 51 removed; done.
#9 12.80 Running hooks in /etc/ca-certificates/update.d...
#9 12.80 done.
#9 12.81 Setting up librtmp1:amd64 (2.4+20151223.gitfa8646d.1-2build7) ...
#9 12.81 Setting up libjsoncpp25:amd64 (1.9.5-6build1) ...
#9 12.81 Setting up libk5crypto3:amd64 (1.20.1-6ubuntu2.13) ...
#9 12.81 Setting up libicu74:amd64 (74.2-1ubuntu3.3) ...
#9 12.81 Setting up librhash0:amd64 (1.4.3-3build1) ...
#9 12.81 Setting up git-man (1:2.43.0-1ubuntu7.5) ...
#9 12.82 Setting up cmake-data (3.28.3-1build7) ...
#9 12.82 Setting up libkrb5-3:amd64 (1.20.1-6ubuntu2.13) ...
#9 12.82 Setting up libxml2:amd64 (2.9.14+dfsg-1.3ubuntu3.10) ...
#9 12.82 Setting up libgssapi-krb5-2:amd64 (1.20.1-6ubuntu2.13) ...
#9 12.83 Setting up libssh-4:amd64 (0.10.6-2ubuntu0.6) ...
#9 12.83 Setting up libarchive13t64:amd64 (3.7.2-2ubuntu0.10) ...
#9 12.83 Setting up libcurl4t64:amd64 (8.5.0-2ubuntu10.17) ...
#9 12.83 Setting up libcurl3t64-gnutls:amd64 (8.5.0-2ubuntu10.17) ...
#9 12.83 Setting up libcurl4-openssl-dev:amd64 (8.5.0-2ubuntu10.17) ...
#9 12.84 Setting up git (1:2.43.0-1ubuntu7.5) ...
#9 12.84 Setting up cmake (3.28.3-1build7) ...
#9 12.84 Processing triggers for libc-bin (2.39-0ubuntu8.4) ...
#9 DONE 13.5s

#11 [build 3/5] RUN git init -q /src     && git -C /src remote add origin https://github.com/ggml-org/llama.cpp     && git -C /src fetch --depth 1 origin "refs/pull/33774/head"     && git -C /src checkout -q FETCH_HEAD     && test "$(git -C /src rev-parse HEAD)" = "786dc78b83bb66d69dc927458763d3e20db746c8"
#11 2.948 From https://github.com/ggml-org/llama.cpp
#11 2.948  * branch            refs/pull/33774/head -> FETCH_HEAD
#11 DONE 4.8s

#12 [build 4/5] RUN ln -s /usr/local/cuda/lib64/stubs/libcuda.so /usr/local/cuda/lib64/stubs/libcuda.so.1     && ln -s /usr/local/cuda/lib64/stubs/libcuda.so.1 /usr/lib/x86_64-linux-gnu/libcuda.so.1
#12 DONE 0.1s

#13 [build 5/5] RUN cmake -S /src -B /src/build -G Ninja       -DCMAKE_BUILD_TYPE=Release       -DGGML_NATIVE=OFF       -DGGML_SSE42=ON -DGGML_AVX=ON -DGGML_F16C=ON       -DGGML_AVX2=OFF -DGGML_FMA=OFF -DGGML_BMI2=OFF       -DGGML_CPU_REPACK=ON       -DGGML_CUDA=ON       -DCMAKE_CUDA_ARCHITECTURES=75       -DGGML_CUDA_FA_QUANTS="f16-f16;q8_0-q8_0;q4_0-q4_0;q8_0-q4_0"       -DGGML_CUDA_NCCL=OFF       -DLLAMA_BUILD_UI=OFF -DLLAMA_USE_PREBUILT_UI=OFF       -DLLAMA_BUILD_TESTS=OFF -DLLAMA_BUILD_EXAMPLES=OFF     && cmake --build /src/build -j"$(nproc)" --target llama-server llama-bench
#13 0.119 -- The C compiler identification is GNU 13.3.0
#13 0.169 -- The CXX compiler identification is GNU 13.3.0
#13 0.188 -- Detecting C compiler ABI info
#13 0.241 -- Detecting C compiler ABI info - done
#13 0.247 -- Check for working C compiler: /usr/bin/cc - skipped
#13 0.247 -- Detecting C compile features
#13 0.248 -- Detecting C compile features - done
#13 0.259 -- Detecting CXX compiler ABI info
#13 0.319 -- Detecting CXX compiler ABI info - done
#13 0.326 -- Check for working CXX compiler: /usr/bin/c++ - skipped
#13 0.326 -- Detecting CXX compile features
#13 0.326 -- Detecting CXX compile features - done
#13 0.327 -- llama.cpp version: 1.2.0-dev
#13 0.328 CMAKE_BUILD_TYPE=Release
#13 0.331 -- Found Git: /usr/bin/git (found version "2.43.0") 
#13 0.350 -- The ASM compiler identification is GNU
#13 0.353 -- Found assembler: /usr/bin/cc
#13 0.448 -- Performing Test CMAKE_HAVE_LIBC_PTHREAD
#13 0.499 -- Performing Test CMAKE_HAVE_LIBC_PTHREAD - Success
#13 0.500 -- Found Threads: TRUE  
#13 0.504 -- Warning: ccache not found - consider installing it for faster compilation or disable this warning with GGML_CCACHE=OFF
#13 0.520 -- CMAKE_SYSTEM_PROCESSOR: x86_64
#13 0.520 -- GGML_SYSTEM_ARCH: x86
#13 0.686 -- Found OpenMP_C: -fopenmp (found version "4.5") 
#13 0.746 -- Found OpenMP_CXX: -fopenmp (found version "4.5") 
#13 0.746 -- Found OpenMP: TRUE (found version "4.5")  
#13 0.748 -- Including CPU backend
#13 0.748 -- x86 detected
#13 0.748 -- Adding CPU backend variant ggml-cpu: -msse4.2;-mf16c;-mavx GGML_SSE42;GGML_F16C;GGML_AVX
#13 0.764 -- Found CUDAToolkit: /usr/local/cuda/targets/x86_64-linux/include (found version "12.8.93") 
#13 0.789 -- CUDA Toolkit found
#13 1.435 -- The CUDA compiler identification is NVIDIA 12.8.93
#13 1.444 -- Detecting CUDA compiler ABI info
#13 2.068 -- Detecting CUDA compiler ABI info - done
#13 2.089 -- Check for working CUDA compiler: /usr/local/cuda/bin/nvcc - skipped
#13 2.092 -- Detecting CUDA compile features
#13 2.093 -- Detecting CUDA compile features - done
#13 2.094 -- Using CMAKE_CUDA_ARCHITECTURES=75 CMAKE_CUDA_ARCHITECTURES_NATIVE=No CUDA devices found.-real
#13 2.095 -- FlashAttention K-V type combinations: f16-f16;q8_0-q8_0;q4_0-q4_0;q8_0-q4_0
#13 2.125 -- CUDA host compiler is GNU 13.3.0
#13 2.126 -- Including CUDA backend
#13 2.131 -- ggml version: 1.3.0
#13 2.131 -- ggml commit:  786dc78
#13 2.143 -- Could NOT find OpenSSL, try to set the path to OpenSSL root folder in the system variable OPENSSL_ROOT_DIR (missing: OPENSSL_CRYPTO_LIBRARY OPENSSL_INCLUDE_DIR) 
#13 2.144 CMake Warning at vendor/cpp-httplib/CMakeLists.txt:154 (message):
#13 2.144   OpenSSL not found, HTTPS support disabled
#13 2.144 
#13 2.144 
#13 2.162 -- UI: shallow clone, prebuilt UI version: latest
#13 2.169 -- Generating embedded license file for target: llama-app
#13 2.175 -- Configuring done (2.1s)
#13 2.258 -- Generating done (0.1s)
#13 2.263 -- Build files have been written to: /src/build
#13 2.527 [1/373] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml.cpp.o
#13 2.715 [2/373] Building C object ggml/src/CMakeFiles/ggml-base.dir/ggml-alloc.c.o
#13 3.790 [3/373] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-opt.cpp.o
#13 3.906 [4/373] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-threading.cpp.o
#13 4.306 [5/373] Building C object ggml/src/CMakeFiles/ggml-base.dir/ggml.c.o
#13 4.542 [6/373] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-backend.cpp.o
#13 4.962 [7/373] Building CXX object ggml/src/CMakeFiles/ggml.dir/ggml-backend-dl.cpp.o
#13 6.236 [8/373] Building CXX object ggml/src/CMakeFiles/ggml.dir/ggml-backend-reg.cpp.o
#13 6.713 [9/373] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-backend-meta.cpp.o
#13 7.558 [10/373] Building C object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/ggml-cpu.c.o
#13 7.900 [11/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/ggml-cpu.cpp.o
#13 7.917 [12/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/hbm.cpp.o
#13 8.763 [13/373] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/gguf.cpp.o
#13 9.382 [14/373] Building C object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/quants.c.o
#13 9.814 [15/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/traits.cpp.o
#13 10.09 [16/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/amx/amx.cpp.o
#13 10.53 [17/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/amx/mmq.cpp.o
#13 10.89 [18/373] Building C object ggml/src/CMakeFiles/ggml-base.dir/ggml-quants.c.o
#13 10.97 [19/373] Linking CXX shared library bin/libggml-base.so.1.3.0
#13 10.99 [20/373] Creating library symlink bin/libggml-base.so.1 bin/libggml-base.so
#13 11.35 [21/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/tiled/tiled-kernel.cpp.o
#13 12.74 [22/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/binary-ops.cpp.o
#13 13.59 [23/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/vec.cpp.o
#13 13.97 [24/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/unary-ops.cpp.o
#13 14.51 [25/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/tiled/tiled.cpp.o
#13 14.63 [26/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/repack.cpp.o
#13 15.37 [27/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/arch/x86/repack.cpp.o
#13 15.59 [28/373] Building C object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/arch/x86/quants.c.o
#13 17.55 [29/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/llamafile/sgemm.cpp.o
#13 18.36 [30/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/acc.cu.o
#13 18.56 [31/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/add-id.cu.o
#13 21.29 [32/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/arange.cu.o
#13 21.53 [33/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/allreduce.cu.o
#13 21.67 [34/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/argmax.cu.o
#13 24.22 [35/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/ops.cpp.o
#13 24.31 [36/373] Linking CXX shared library bin/libggml-cpu.so.1.3.0
#13 24.32 [37/373] Creating library symlink bin/libggml-cpu.so.1 bin/libggml-cpu.so
#13 24.84 [38/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/batch-copy.cu.o
#13 27.32 [39/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/clamp.cu.o
#13 27.84 [40/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/col2im-1d.cu.o
#13 31.28 [41/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv-transpose-1d.cu.o
#13 33.32 [42/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/concat.cu.o
#13 34.39 [43/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv2d-dw.cu.o
#13 36.32 [44/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv2d-transpose.cu.o
#13 39.02 [45/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv2d.cu.o
#13 42.58 [46/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv3d.cu.o
#13 43.89 [47/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/binbcast.cu.o
#13 45.56 [48/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/convert.cu.o
#13 45.60 [49/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/count-equal.cu.o
#13 48.70 [50/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/cross-entropy-loss.cu.o
#13 49.54 [51/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/cpy.cu.o
#13 51.62 [52/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/diag.cu.o
#13 53.07 [53/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/cumsum.cu.o
#13 53.22 [54/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/dsv4-hc.cu.o
#13 54.72 [55/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fattn-tile.cu.o
#13 56.07 [56/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fill.cu.o
#13 57.95 [57/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fp8.cu.o
#13 61.04 [58/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fusion.cu.o
#13 62.00 [59/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/argsort.cu.o
#13 62.21 [60/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fwht.cu.o
#13 64.01 [61/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/gated-delta-net-mma.cu.o
#13 69.36 [62/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/gated_delta_net.cu.o
#13 70.64 [63/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/getrows.cu.o
#13 71.28 [64/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/ggml-cuda.cu.o
#13 72.43 [65/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/gla.cu.o
#13 73.82 [66/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/im2col.cu.o
#13 75.28 [67/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/inkling2.cu.o
#13 77.69 [68/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/internal-ops.cu.o
#13 81.72 [69/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mm.cu.o
#13 82.56 [70/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mean.cu.o
#13 84.82 [71/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmf.cu.o
#13 89.45 [72/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/lightning-indexer.cu.o
#13 90.03 [73/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmq-few.cu.o
#13 92.79 [74/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmid.cu.o
#13 93.84 [75/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmq.cu.o
#13 96.16 [76/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fattn.cu.o
#13 96.16 /src/ggml/src/ggml-cuda/fattn.cu: In function 'void ggml_cuda_flash_attn_ext_mapped_prefill(ggml_backend_cuda_context&, ggml_tensor*)':
#13 96.16 /src/ggml/src/ggml-cuda/fattn.cu:1719:35: warning: cast from type 'const int32_t*' {aka 'const int*'} to type 'void*' casts away qualifiers [-Wcast-qual]
#13 96.16  1719 |                     sub_kv_rows.data     = dense_dma ? (void *)src_rows : (void *)remapped_rows.ptr;
#13 96.16       |                                   ^~~~~~~~~~~~~~~~
#13 96.83 [77/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/moe-weighted-reduction.cu.o
#13 99.73 [78/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/opt-step-adamw.cu.o
#13 102.6 [79/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/opt-step-sgd.cu.o
#13 105.7 [80/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/out-prod.cu.o
#13 107.5 [81/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/norm.cu.o
#13 108.8 [82/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pad.cu.o
#13 110.6 [83/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pad_reflect_1d.cu.o
#13 111.9 [84/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pool1d.cu.o
#13 113.7 [85/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pool2d.cu.o
#13 116.6 [86/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/roll.cu.o
#13 118.1 [87/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/quantize.cu.o
#13 121.1 [88/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/scale.cu.o
#13 127.7 [89/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/set-rows.cu.o
#13 130.1 [90/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/rope.cu.o
#13 130.5 [91/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/set.cu.o
#13 132.9 [92/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/sleep.cu.o
#13 133.5 [93/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/snake.cu.o
#13 136.1 [94/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/softcap.cu.o
#13 140.6 [95/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/softmax.cu.o
#13 142.2 [96/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/solve_tri.cu.o
#13 150.2 [97/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/ssm-conv.cu.o
#13 152.5 [98/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/ssm-scan.cu.o
#13 155.9 [99/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/sumrows.cu.o
#13 158.6 [100/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/sum.cu.o
#13 160.5 [101/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/top-k-mask.cu.o
#13 166.1 [102/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/top-k.cu.o
#13 168.7 [103/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/topk-moe.cu.o
#13 169.6 [104/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/tri.cu.o
#13 171.8 [105/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/tsembd.cu.o
#13 172.0 [106/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmvq.cu.o
#13 175.4 [107/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/upscale.cu.o
#13 176.4 [108/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/wkv.cu.o
#13 178.7 [109/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/unary.cu.o
#13 198.8 [110/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmvf.cu.o
#13 211.5 [111/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq1_s.cu.o
#13 216.1 [112/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq2_s.cu.o
#13 217.5 [113/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq2_xs.cu.o
#13 232.2 [114/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq2_xxs.cu.o
#13 246.9 [115/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq3_s.cu.o
#13 250.0 [116/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq3_xxs.cu.o
#13 251.1 [117/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq4_nl.cu.o
#13 278.3 [118/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq4_xs.cu.o
#13 283.1 [119/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q1_0.cu.o
#13 309.8 [120/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-mxfp4.cu.o
#13 310.2 [121/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q2_0.cu.o
#13 330.5 [122/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q2_k.cu.o
#13 341.5 [123/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q4_0.cu.o
#13 346.4 [124/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q3_k.cu.o
#13 356.9 [125/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-nvfp4.cu.o
#13 363.1 [126/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q4_1.cu.o
#13 379.6 [127/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q5_0.cu.o
#13 386.5 [128/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q4_k.cu.o
#13 392.0 [129/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q5_1.cu.o
#13 399.9 [130/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_1.cu.o
#13 409.5 [131/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_10.cu.o
#13 410.6 [132/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q5_k.cu.o
#13 419.0 [133/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_11.cu.o
#13 420.2 [134/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_12.cu.o
#13 428.6 [135/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_13.cu.o
#13 429.2 [136/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q6_k.cu.o
#13 429.7 [137/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q8_0.cu.o
#13 429.8 [138/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_14.cu.o
#13 437.7 [139/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_2.cu.o
#13 437.7 [140/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_3.cu.o
#13 438.5 [141/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_15.cu.o
#13 439.2 [142/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_16.cu.o
#13 446.0 [143/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_4.cu.o
#13 446.2 [144/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_5.cu.o
#13 447.1 [145/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_6.cu.o
#13 448.1 [146/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_7.cu.o
#13 454.8 [147/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_8.cu.o
#13 455.8 [148/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_9.cu.o
#13 460.4 [149/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-f16-f16.cu.o
#13 470.8 [150/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq192-dv128.cu.o
#13 473.6 [151/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq112-dv112.cu.o
#13 476.8 [152/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq320-dv256.cu.o
#13 493.6 [153/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq40-dv40.cu.o
#13 511.2 [154/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq128-dv128.cu.o
#13 516.2 [155/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq512-dv512.cu.o
#13 516.9 [156/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq576-dv512.cu.o
#13 518.3 [157/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq256-dv256.cu.o
#13 537.7 [158/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq72-dv72.cu.o
#13 540.2 [159/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq64-dv64.cu.o
#13 540.9 [160/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq80-dv80.cu.o
#13 543.2 [161/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq96-dv96.cu.o
#13 555.2 [162/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_1-ncols2_32.cu.o
#13 571.0 [163/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_1-ncols2_16.cu.o
#13 580.3 [164/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_16-ncols2_4.cu.o
#13 593.8 [165/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_16.cu.o
#13 598.5 [166/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_32.cu.o
#13 626.2 [167/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_16-ncols2_2.cu.o
#13 630.8 [168/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_16-ncols2_1.cu.o
#13 666.4 [169/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_1-ncols2_8.cu.o
#13 675.7 [170/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_32-ncols2_2.cu.o
#13 680.5 [171/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_16.cu.o
#13 704.0 [172/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_8.cu.o
#13 712.7 [173/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_4.cu.o
#13 732.5 [174/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_32-ncols2_1.cu.o
#13 740.9 [175/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_64-ncols2_1.cu.o
#13 780.9 [176/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_2.cu.o
#13 787.5 [177/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_8.cu.o
#13 791.1 [178/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_4.cu.o
#13 800.5 [179/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_8.cu.o
#13 819.6 [180/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-q8_0-q8_0.cu.o
#13 855.2 [181/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_2.cu.o
#13 860.3 [182/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq128-dv128.cu.o
#13 862.1 [183/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq192-dv128.cu.o
#13 866.4 [184/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq320-dv256.cu.o
#13 869.3 [185/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_4.cu.o
#13 873.1 [186/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq256-dv256.cu.o
#13 874.9 [187/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq576-dv512.cu.o
#13 874.9 [188/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq512-dv512.cu.o
#13 879.5 [189/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_1.cu.o
#13 886.9 [190/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq96-dv96.cu.o
#13 893.0 [191/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq192-dv128.cu.o
#13 895.3 [192/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq64-dv64.cu.o
#13 896.4 [193/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-q4_0-q4_0.cu.o
#13 899.2 [194/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq320-dv256.cu.o
#13 904.8 [195/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq576-dv512.cu.o
#13 905.0 [196/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq512-dv512.cu.o
#13 905.2 [197/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq256-dv256.cu.o
#13 917.2 [198/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq96-dv96.cu.o
#13 918.5 [199/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_12_cxx.cxx.o
#13 918.7 [200/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq128-dv128.cu.o
#13 922.2 [201/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_11_cxx.cxx.o
#13 923.2 [202/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_10_cxx.cxx.o
#13 925.4 [203/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_9_cxx.cxx.o
#13 925.7 [204/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_8_cxx.cxx.o
#13 926.4 [205/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-q8_0-q4_0.cu.o
#13 927.5 [206/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq64-dv64.cu.o
#13 928.0 [207/373] Linking CUDA shared library bin/libggml-cuda.so.1.3.0
#13 928.1 [208/373] Creating library symlink bin/libggml-cuda.so.1 bin/libggml-cuda.so
#13 928.1 [209/373] Linking CXX shared library bin/libggml.so.1.3.0
#13 928.1 [210/373] Creating library symlink bin/libggml.so.1 bin/libggml.so
#13 929.0 [211/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_6_cxx.cxx.o
#13 929.6 [212/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_7_cxx.cxx.o
#13 931.5 [213/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_5_cxx.cxx.o
#13 932.2 [214/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_4_cxx.cxx.o
#13 933.4 [215/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_3_cxx.cxx.o
#13 935.1 [216/373] Building CXX object src/CMakeFiles/llama.dir/llama.cpp.o
#13 935.2 [217/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_0_cxx.cxx.o
#13 935.2 [218/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_1_cxx.cxx.o
#13 936.4 [219/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_2_cxx.cxx.o
#13 937.1 [220/373] Building CXX object src/CMakeFiles/llama.dir/llama-adapter.cpp.o
#13 937.9 [221/373] Building CXX object src/CMakeFiles/llama.dir/llama-arch.cpp.o
#13 938.0 [222/373] Building CXX object src/CMakeFiles/llama.dir/llama-cparams.cpp.o
#13 938.2 [223/373] Building CXX object src/CMakeFiles/llama.dir/llama-chat.cpp.o
#13 938.5 [224/373] Building CXX object src/CMakeFiles/llama.dir/llama-batch.cpp.o
#13 938.9 [225/373] Building CXX object src/CMakeFiles/llama.dir/llama-hparams.cpp.o
#13 939.6 [226/373] Building CXX object src/CMakeFiles/llama.dir/llama-impl.cpp.o
#13 939.8 [227/373] Building CXX object src/CMakeFiles/llama.dir/llama-io.cpp.o
#13 943.5 [228/373] Building CXX object src/CMakeFiles/llama.dir/llama-context.cpp.o
#13 943.8 [229/373] Building CXX object src/CMakeFiles/llama.dir/llama-graph.cpp.o
#13 944.9 [230/373] Building CXX object src/CMakeFiles/llama.dir/llama-grammar.cpp.o
#13 945.3 [231/373] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-iswa.cpp.o
#13 945.4 [232/373] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-dsa.cpp.o
#13 946.9 [233/373] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-dsa-iswa.cpp.o
#13 947.1 [234/373] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-msa.cpp.o
#13 948.0 [235/373] Building CXX object src/CMakeFiles/llama.dir/llama-memory.cpp.o
#13 948.2 [236/373] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache.cpp.o
#13 949.9 [237/373] Building CXX object src/CMakeFiles/llama.dir/llama-memory-hybrid.cpp.o
#13 950.2 [238/373] Building CXX object src/CMakeFiles/llama.dir/llama-memory-hybrid-iswa.cpp.o
#13 950.9 [239/373] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-dsv4.cpp.o
#13 951.9 [240/373] Building CXX object src/CMakeFiles/llama.dir/llama-mmap.cpp.o
#13 952.4 [241/373] Building CXX object src/CMakeFiles/llama.dir/llama-memory-recurrent.cpp.o
#13 952.7 [242/373] Building CXX object src/CMakeFiles/llama.dir/llama-memory-hybrid-idx.cpp.o
#13 953.9 [243/373] Building CXX object src/CMakeFiles/llama.dir/llama-model-saver.cpp.o
#13 954.6 [244/373] Building CXX object src/CMakeFiles/llama.dir/llama-moe-cache.cpp.o
#13 958.4 [245/373] Building CXX object src/CMakeFiles/llama.dir/llama-sampler.cpp.o
#13 960.7 [246/373] Building CXX object src/CMakeFiles/llama.dir/llama-model-loader.cpp.o
#13 964.7 [247/373] Building CXX object src/CMakeFiles/llama.dir/llama-vocab.cpp.o
#13 964.9 [248/373] Building CXX object src/CMakeFiles/llama.dir/llama-model.cpp.o
#13 965.2 [249/373] Building CXX object vendor/hash/CMakeFiles/vendor-hash.dir/hash.cpp.o
#13 966.2 [250/373] Building C object vendor/hash/CMakeFiles/vendor-hash.dir/xxhash/xxhash.c.o
#13 966.2 [251/373] Building CXX object src/CMakeFiles/llama.dir/llama-quant.cpp.o
#13 966.4 [252/373] Building C object vendor/hash/CMakeFiles/vendor-hash.dir/sha256/sha256.c.o
#13 966.4 [253/373] Building CXX object vendor/hash/CMakeFiles/vendor-hash.dir/sha1/sha1.c.o
#13 966.4 [254/373] Building C object vendor/wuffs/CMakeFiles/vendor-wuffs.dir/wuffs-image.c.o
#13 966.4 [255/373] Linking CXX static library vendor/hash/libvendor-hash.a
#13 970.2 [256/373] Building CXX object src/CMakeFiles/llama.dir/unicode-data.cpp.o
#13 970.4 [257/373] Building CXX object common/CMakeFiles/llama-common-base.dir/build-info.cpp.o
#13 970.4 [258/373] Linking CXX static library common/libllama-common-base.a
#13 972.5 [259/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/parsers.cpp.o
#13 973.8 [260/373] Building CXX object src/CMakeFiles/llama.dir/unicode.cpp.o
#13 974.0 [261/373] Linking CXX shared library bin/libllama.so.1.2.0
#13 974.0 [262/373] Creating library symlink bin/libllama.so.1 bin/libllama.so
#13 976.0 [263/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/apertus.cpp.o
#13 977.6 [264/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/cohere2moe.cpp.o
#13 978.8 [265/373] Building C object vendor/wuffs/CMakeFiles/vendor-wuffs.dir/wuffs-v0.4-impl.c.o
#13 978.9 [266/373] Linking C static library vendor/wuffs/libvendor-wuffs.a
#13 980.1 [267/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/deepseek.cpp.o
#13 980.7 [268/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/functionary-v3-2.cpp.o
#13 983.1 [269/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/gigachat-v3.cpp.o
#13 983.3 [270/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/gemma4.cpp.o
#13 984.2 [271/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/gpt-oss.cpp.o
#13 986.8 [272/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/inkling.cpp.o
#13 986.8 [273/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/harmony-xml.cpp.o
#13 987.4 [274/373] Building CXX object vendor/cpp-httplib/CMakeFiles/cpp-httplib.dir/httplib.cpp.o
#13 987.5 [275/373] Linking CXX static library vendor/cpp-httplib/libcpp-httplib.a
#13 987.9 [276/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/k2-horizon.cpp.o
#13 990.1 [277/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/kimi-k2.cpp.o
#13 990.2 [278/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/kimi-k3.cpp.o
#13 991.0 [279/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/lfm2.cpp.o
#13 991.1 [280/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/ling3.cpp.o
#13 993.6 [281/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/llm-jp-harmony.cpp.o
#13 993.8 [282/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/minicpm5.cpp.o
#13 994.5 [283/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/ministral3.cpp.o
#13 994.7 [284/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/minimax-m3.cpp.o
#13 997.0 [285/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/muse-glimmer.cpp.o
#13 997.3 [286/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/muse-spark.cpp.o
#13 997.8 [287/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/olala.cpp.o
#13 998.5 [288/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/qwen3-coder.cpp.o
#13 999.7 [289/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/translate-gemma.cpp.o
#13 1000.9 [290/373] Building CXX object common/CMakeFiles/llama-common.dir/chat-auto-parser-helpers.cpp.o
#13 1001.4 [291/373] Building CXX object common/CMakeFiles/llama-common.dir/chat-auto-parser-generator.cpp.o
#13 1004.1 [292/373] Building CXX object common/CMakeFiles/llama-common.dir/chat-tts-norm.cpp.o
#13 1005.3 [293/373] Building CXX object common/CMakeFiles/llama-common.dir/chat-peg-parser.cpp.o
#13 1005.7 [294/373] Building CXX object common/CMakeFiles/llama-common.dir/chat-diff-analyzer.cpp.o
#13 1007.0 [295/373] Building CXX object common/CMakeFiles/llama-common.dir/console.cpp.o
#13 1010.3 [296/373] Building CXX object common/CMakeFiles/llama-common.dir/debug.cpp.o
#13 1011.7 [297/373] Building CXX object common/CMakeFiles/llama-common.dir/common.cpp.o
#13 1011.9 [298/373] Building CXX object common/CMakeFiles/llama-common.dir/chat.cpp.o
#13 1012.4 [299/373] Building CXX object common/CMakeFiles/llama-common.dir/file-lock.cpp.o
#13 1013.9 [300/373] Building CXX object common/CMakeFiles/llama-common.dir/arg.cpp.o
#13 1014.5 [301/373] Building CXX object common/CMakeFiles/llama-common.dir/fit.cpp.o
#13 1015.2 [302/373] Building CXX object common/CMakeFiles/llama-common.dir/imatrix-loader.cpp.o
#13 1015.6 [303/373] Building CXX object common/CMakeFiles/llama-common.dir/hf-cache.cpp.o
#13 1017.5 [304/373] Building CXX object common/CMakeFiles/llama-common.dir/download.cpp.o
#13 1017.6 [305/373] Building CXX object common/CMakeFiles/llama-common.dir/json-schema.cpp.o
#13 1018.1 [306/373] Building CXX object common/CMakeFiles/llama-common.dir/llguidance.cpp.o
#13 1018.7 [307/373] Building CXX object common/CMakeFiles/llama-common.dir/log.cpp.o
#13 1019.2 [308/373] Building CXX object common/CMakeFiles/llama-common.dir/ngram-cache.cpp.o
#13 1019.4 [309/373] Building CXX object common/CMakeFiles/llama-common.dir/ngram-mod.cpp.o
#13 1019.6 [310/373] Building CXX object common/CMakeFiles/llama-common.dir/ngram-map.cpp.o
#13 1020.8 [311/373] Building CXX object common/CMakeFiles/llama-common.dir/json-schema-to-grammar.cpp.o
#13 1021.7 [312/373] Building CXX object common/CMakeFiles/llama-common.dir/json.cpp.o
#13 1021.9 [313/373] Building CXX object common/CMakeFiles/llama-common.dir/reasoning-budget.cpp.o
#13 1024.3 [314/373] Building CXX object common/CMakeFiles/llama-common.dir/sampling.cpp.o
#13 1024.7 [315/373] Building CXX object common/CMakeFiles/llama-common.dir/subproc.cpp.o
#13 1025.5 [316/373] Building CXX object common/CMakeFiles/llama-common.dir/trie.cpp.o
#13 1025.7 [317/373] Building CXX object common/CMakeFiles/llama-common.dir/unicode.cpp.o
#13 1025.9 [318/373] Building CXX object common/CMakeFiles/llama-common.dir/preset.cpp.o
#13 1025.9 [319/373] Building CXX object common/CMakeFiles/llama-common.dir/peg-parser.cpp.o
#13 1027.1 [320/373] Building CXX object common/CMakeFiles/llama-common.dir/jinja/lexer.cpp.o
#13 1028.4 [321/373] Building CXX object common/CMakeFiles/llama-common.dir/speculative.cpp.o
#13 1029.2 [322/373] Building CXX object common/CMakeFiles/llama-common.dir/jinja/parser.cpp.o
#13 1029.5 [323/373] Building CXX object common/CMakeFiles/llama-common.dir/jinja/string.cpp.o
#13 1030.0 [324/373] Building CXX object common/CMakeFiles/llama-common.dir/jinja/runtime.cpp.o
#13 1030.0 [325/373] Building CXX object tools/llama-bench/CMakeFiles/llama-bench.dir/main.cpp.o
#13 1030.1 [326/373] Provisioning UI assets
#13 1030.1 CMake Warning at /src/scripts/ui-assets.cmake:686 (message):
#13 1030.1   UI: no assets available - building without an embedded UI.  In a
#13 1030.1   disconnected environment, download the pre-built UI from a llama.cpp
#13 1030.1   release at https://github.com/ggml-org/llama.cpp/releases and extract to
#13 1030.1   ui/apps/chat/dist.
#13 1030.1 
#13 1030.1 
#13 1030.1 -- UI: embedded 0 assets
#13 1030.2 [327/373] Building CXX object ui/apps/chat/CMakeFiles/llama-ui.dir/ui.cpp.o
#13 1030.3 [328/373] Linking CXX static library ui/apps/chat/libllama-ui.a
#13 1032.0 [329/373] Building CXX object common/CMakeFiles/llama-common.dir/jinja/caps.cpp.o
#13 1034.4 [330/373] Building CXX object common/CMakeFiles/llama-common.dir/jinja/value.cpp.o
#13 1034.6 [331/373] Linking CXX shared library bin/libllama-common.so.1.2.0
#13 1034.6 [332/373] Creating library symlink bin/libllama-common.so.1 bin/libllama-common.so
#13 1034.7 [333/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-chat.cpp.o
#13 1039.0 [334/373] Building CXX object tools/llama-bench/CMakeFiles/llama-bench-impl.dir/llama-bench.cpp.o
#13 1039.1 [335/373] Linking CXX shared library bin/libllama-bench-impl.so
#13 1039.2 [336/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-task.cpp.o
#13 1039.2 [337/373] Linking CXX executable bin/llama-bench
#13 1039.4 [338/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-queue.cpp.o
#13 1042.6 [339/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-common.cpp.o
#13 1046.2 [340/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-stream.cpp.o
#13 1046.4 [341/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-realtime.cpp.o
#13 1049.4 [342/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-decision.cpp.o
#13 1050.6 [343/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-mcp.cpp.o
#13 1054.2 [344/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-schema.cpp.o
#13 1054.2 [345/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-context.cpp.o
#13 1056.7 [346/373] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-connect.cpp.o
#13 1057.7 [347/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-slot-sched.cpp.o
#13 1059.1 [348/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-tools.cpp.o
#13 1061.7 [349/373] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server.cpp.o
#13 1063.0 [350/373] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-http.cpp.o
#13 1063.1 [351/373] Building CXX object tools/server/CMakeFiles/llama-server.dir/main.cpp.o
#13 1063.6 [352/373] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-models-sched.cpp.o
#13 1065.5 [353/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_4_cxx.cxx.o
#13 1067.2 [354/373] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-service.cpp.o
#13 1068.7 [355/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_3_cxx.cxx.o
#13 1069.6 [356/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_2_cxx.cxx.o
#13 1070.3 [357/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_1_cxx.cxx.o
#13 1071.5 [358/373] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-models.cpp.o
#13 1071.8 [359/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_0_cxx.cxx.o
#13 1074.2 [360/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-audio.cpp.o
#13 1075.2 [361/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-image.cpp.o
#13 1080.1 [362/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd.cpp.o
#13 1081.9 [363/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-helper.cpp.o
#13 1083.5 [364/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-helper-gen.cpp.o
#13 1084.5 [365/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-helper-video-ffmpeg.cpp.o
#13 1084.8 [366/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-graph.cpp.o
#13 1086.2 [367/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-subcontext.cpp.o
#13 1090.5 [368/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-model.cpp.o
#13 1090.6 [369/373] Linking CXX shared library bin/libmtmd.so.1.2.0
#13 1090.6 [370/373] Creating library symlink bin/libmtmd.so.1 bin/libmtmd.so
#13 1090.7 [371/373] Linking CXX static library tools/server/libserver-context.a
#13 1090.8 [372/373] Linking CXX shared library bin/libllama-server-impl.so
#13 1090.8 [373/373] Linking CXX executable bin/llama-server
#13 DONE 1090.9s

#14 [stage-1 4/4] COPY --from=build /src/build/bin/ /app/
#14 DONE 0.5s

#15 exporting to image
#15 exporting layers
#15 exporting layers 1.9s done
#15 ...

#16 [auth] thekidwhodoshit/images/llama-cpp:pull,push token for ghcr.io
#16 DONE 0.0s

#15 exporting to image
#15 exporting manifest sha256:fc0eeba7ea105a0c9a8b58e0478a9c5b448e42ded5f1c95fb46fbd4c35bac7fd done
#15 exporting config sha256:8b41e42917431ba70158b44514fd4b4d26e3b0f6ddb561f3dec3ac0551c260e0 done
#15 exporting attestation manifest sha256:e68c89c8ea98dfc1e5d8342be3472722119978330d4f558122fc8cbe144ccda2 done
#15 exporting manifest list sha256:b27d84a21601d826f773fd3d1e0f0b4af4560361888c684e1062ce5e5a4050a7 done
#15 pushing layers
#15 pushing layers 10.0s done
#15 pushing manifest for ghcr.io/thekidwhodoshit/images/llama-cpp:pr33774-786dc78@sha256:b27d84a21601d826f773fd3d1e0f0b4af4560361888c684e1062ce5e5a4050a7
#15 pushing manifest for ghcr.io/thekidwhodoshit/images/llama-cpp:pr33774-786dc78@sha256:b27d84a21601d826f773fd3d1e0f0b4af4560361888c684e1062ce5e5a4050a7 1.5s done
#15 pushing layers 0.2s done
#15 pushing manifest for ghcr.io/thekidwhodoshit/images/llama-cpp:sha-9b6a0f227d35b6391d4e931f2381fdc8c7c294ab@sha256:b27d84a21601d826f773fd3d1e0f0b4af4560361888c684e1062ce5e5a4050a7
#15 pushing manifest for ghcr.io/thekidwhodoshit/images/llama-cpp:sha-9b6a0f227d35b6391d4e931f2381fdc8c7c294ab@sha256:b27d84a21601d826f773fd3d1e0f0b4af4560361888c684e1062ce5e5a4050a7 0.6s done
#15 DONE 14.3s
```
