# build log

- workflow: llama-cpp-avx2
- ref: main
- sha: 40b678ea009150e8d6862a3099e083ceae2a0d7c
- run: 53126405601, attempt 1
- at: 2027-01-01T11:00:52Z

```
tate information...
#10 6.600 build-essential is already the newest version (12.10ubuntu1).
#10 6.600 build-essential set to manually installed.
#10 6.600 The following additional packages will be installed:
#10 6.600   cmake-data git-man libarchive13t64 libbrotli1 libcurl3t64-gnutls libcurl4t64
#10 6.601   liberror-perl libexpat1 libgssapi-krb5-2 libicu74 libjsoncpp25 libk5crypto3
#10 6.601   libkeyutils1 libkrb5-3 libkrb5support0 libnghttp2-14 libpsl5t64 librhash0
#10 6.601   librtmp1 libssh-4 libuv1t64 libxml2
#10 6.603 Suggested packages:
#10 6.603   cmake-doc cmake-format elpa-cmake-mode gettext-base git-daemon-run
#10 6.603   | git-daemon-sysvinit git-doc git-email git-gui gitk gitweb git-cvs
#10 6.603   git-mediawiki git-svn lrzip libcurl4-doc libidn-dev libkrb5-dev libldap2-dev
#10 6.603   librtmp-dev libssh2-1-dev libssl-dev pkg-config zlib1g-dev krb5-doc
#10 6.603   krb5-user python3
#10 6.603 Recommended packages:
#10 6.603   less ssh-client krb5-locales publicsuffix
#10 6.664 The following NEW packages will be installed:
#10 6.664   cmake cmake-data git git-man libarchive13t64 libbrotli1 libcurl3t64-gnutls
#10 6.664   libcurl4-openssl-dev libcurl4t64 liberror-perl libexpat1 libgssapi-krb5-2
#10 6.664   libicu74 libjsoncpp25 libk5crypto3 libkeyutils1 libkrb5-3 libkrb5support0
#10 6.665   libnghttp2-14 libpsl5t64 librhash0 librtmp1 libssh-4 libuv1t64 libxml2
#10 6.665   ninja-build
#10 6.666 The following packages will be upgraded:
#10 6.667   ca-certificates
#10 7.103 1 upgraded, 26 newly installed, 0 to remove and 122 not upgraded.
#10 7.103 Need to get 33.3 MB of archives.
#10 7.103 After this operation, 122 MB of additional disk space will be used.
#10 7.103 Get:1 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 ca-certificates all 20261130ubuntu0.24.04.1 [131 kB]
#10 7.888 Get:2 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libexpat1 amd64 2.6.1-2ubuntu0.10 [104 kB]
#10 8.018 Get:3 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libkrb5support0 amd64 1.20.1-6ubuntu2.13 [36.4 kB]
#10 8.042 Get:4 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libk5crypto3 amd64 1.20.1-6ubuntu2.13 [82.0 kB]
#10 8.086 Get:5 http://archive.ubuntu.com/ubuntu noble/main amd64 libkeyutils1 amd64 1.6.3-3build1 [9490 B]
#10 8.094 Get:6 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libkrb5-3 amd64 1.20.1-6ubuntu2.13 [348 kB]
#10 8.246 Get:7 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libgssapi-krb5-2 amd64 1.20.1-6ubuntu2.13 [143 kB]
#10 ...

#9 [stage-1 2/4] RUN apt-get update && apt-get install -y --no-install-recommends libcurl4t64 libgomp1     && rm -rf /var/lib/apt/lists/*
#9 DONE 40.4s

#11 [stage-1 3/4] WORKDIR /app
#11 DONE 0.0s

#10 [build 2/7] RUN apt-get update && apt-get install -y --no-install-recommends       ca-certificates git cmake ninja-build build-essential libcurl4-openssl-dev     && rm -rf /var/lib/apt/lists/*
#10 8.290 Get:8 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libicu74 amd64 74.2-1ubuntu3.3 [10.9 MB]
#10 8.833 Get:9 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libxml2 amd64 2.9.14+dfsg-1.3ubuntu3.10 [764 kB]
#10 8.844 Get:10 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libnghttp2-14 amd64 1.59.0-1ubuntu0.5 [74.7 kB]
#10 8.845 Get:11 http://archive.ubuntu.com/ubuntu noble/main amd64 libpsl5t64 amd64 0.21.2-1.1build1 [57.1 kB]
#10 8.846 Get:12 http://archive.ubuntu.com/ubuntu noble/main amd64 libuv1t64 amd64 1.48.0-1.1build1 [97.3 kB]
#10 8.847 Get:13 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libarchive13t64 amd64 3.7.2-2ubuntu0.10 [384 kB]
#10 8.853 Get:14 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libbrotli1 amd64 1.1.0-2ubuntu0.1 [331 kB]
#10 8.858 Get:15 http://archive.ubuntu.com/ubuntu noble/main amd64 librtmp1 amd64 2.4+20151223.gitfa8646d.1-2build7 [56.3 kB]
#10 8.859 Get:16 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libssh-4 amd64 0.10.6-2ubuntu0.6 [191 kB]
#10 8.862 Get:17 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libcurl4t64 amd64 8.5.0-2ubuntu10.18 [345 kB]
#10 8.972 Get:18 http://archive.ubuntu.com/ubuntu noble/main amd64 libjsoncpp25 amd64 1.9.5-6build1 [82.8 kB]
#10 9.109 Get:19 http://archive.ubuntu.com/ubuntu noble/main amd64 librhash0 amd64 1.4.3-3build1 [129 kB]
#10 9.110 Get:20 http://archive.ubuntu.com/ubuntu noble/main amd64 cmake-data all 3.28.3-1build7 [2155 kB]
#10 9.125 Get:21 http://archive.ubuntu.com/ubuntu noble/main amd64 cmake amd64 3.28.3-1build7 [11.2 MB]
#10 9.205 Get:22 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libcurl3t64-gnutls amd64 8.5.0-2ubuntu10.18 [337 kB]
#10 9.207 Get:23 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 liberror-perl all 0.17029-2ubuntu0.1 [24.1 kB]
#10 9.207 Get:24 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 git-man all 1:2.43.0-1ubuntu7.5 [1101 kB]
#10 9.253 Get:25 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 git amd64 1:2.43.0-1ubuntu7.5 [3687 kB]
#10 9.279 Get:26 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libcurl4-openssl-dev amd64 8.5.0-2ubuntu10.18 [447 kB]
#10 9.282 Get:27 http://archive.ubuntu.com/ubuntu noble/universe amd64 ninja-build amd64 1.11.1-2 [129 kB]
#10 9.388 debconf: delaying package configuration, since apt-utils is not installed
#10 9.419 Fetched 33.3 MB in 3s (12.8 MB/s)
#10 9.432 (Reading database ... (Reading database ... 5%(Reading database ... 10%(Reading database ... 15%(Reading database ... 20%(Reading database ... 25%(Reading database ... 30%(Reading database ... 35%(Reading database ... 40%(Reading database ... 45%(Reading database ... 50%(Reading database ... 55%(Reading database ... 60%(Reading database ... 65%(Reading database ... 70%(Reading database ... 75%(Reading database ... 80%(Reading database ... 85%(Reading database ... 90%(Reading database ... 95%(Reading database ... 100%(Reading database ... 15165 files and directories currently installed.)
#10 9.443 Preparing to unpack .../00-ca-certificates_20261130ubuntu0.24.04.1_all.deb ...
#10 9.444 Unpacking ca-certificates (20261130ubuntu0.24.04.1) over (20240203) ...
#10 9.566 Selecting previously unselected package libexpat1:amd64.
#10 9.568 Preparing to unpack .../01-libexpat1_2.6.1-2ubuntu0.10_amd64.deb ...
#10 9.569 Unpacking libexpat1:amd64 (2.6.1-2ubuntu0.10) ...
#10 9.591 Selecting previously unselected package libkrb5support0:amd64.
#10 9.593 Preparing to unpack .../02-libkrb5support0_1.20.1-6ubuntu2.13_amd64.deb ...
#10 9.593 Unpacking libkrb5support0:amd64 (1.20.1-6ubuntu2.13) ...
#10 9.606 Selecting previously unselected package libk5crypto3:amd64.
#10 9.607 Preparing to unpack .../03-libk5crypto3_1.20.1-6ubuntu2.13_amd64.deb ...
#10 9.608 Unpacking libk5crypto3:amd64 (1.20.1-6ubuntu2.13) ...
#10 9.621 Selecting previously unselected package libkeyutils1:amd64.
#10 9.622 Preparing to unpack .../04-libkeyutils1_1.6.3-3build1_amd64.deb ...
#10 9.623 Unpacking libkeyutils1:amd64 (1.6.3-3build1) ...
#10 9.635 Selecting previously unselected package libkrb5-3:amd64.
#10 9.637 Preparing to unpack .../05-libkrb5-3_1.20.1-6ubuntu2.13_amd64.deb ...
#10 9.638 Unpacking libkrb5-3:amd64 (1.20.1-6ubuntu2.13) ...
#10 9.655 Selecting previously unselected package libgssapi-krb5-2:amd64.
#10 9.657 Preparing to unpack .../06-libgssapi-krb5-2_1.20.1-6ubuntu2.13_amd64.deb ...
#10 9.658 Unpacking libgssapi-krb5-2:amd64 (1.20.1-6ubuntu2.13) ...
#10 9.689 Selecting previously unselected package libicu74:amd64.
#10 9.691 Preparing to unpack .../07-libicu74_74.2-1ubuntu3.3_amd64.deb ...
#10 9.691 Unpacking libicu74:amd64 (74.2-1ubuntu3.3) ...
#10 9.858 Selecting previously unselected package libxml2:amd64.
#10 9.860 Preparing to unpack .../08-libxml2_2.9.14+dfsg-1.3ubuntu3.10_amd64.deb ...
#10 9.873 Unpacking libxml2:amd64 (2.9.14+dfsg-1.3ubuntu3.10) ...
#10 9.893 Selecting previously unselected package libnghttp2-14:amd64.
#10 9.894 Preparing to unpack .../09-libnghttp2-14_1.59.0-1ubuntu0.5_amd64.deb ...
#10 9.895 Unpacking libnghttp2-14:amd64 (1.59.0-1ubuntu0.5) ...
#10 9.908 Selecting previously unselected package libpsl5t64:amd64.
#10 9.910 Preparing to unpack .../10-libpsl5t64_0.21.2-1.1build1_amd64.deb ...
#10 9.911 Unpacking libpsl5t64:amd64 (0.21.2-1.1build1) ...
#10 9.925 Selecting previously unselected package libuv1t64:amd64.
#10 9.926 Preparing to unpack .../11-libuv1t64_1.48.0-1.1build1_amd64.deb ...
#10 9.927 Unpacking libuv1t64:amd64 (1.48.0-1.1build1) ...
#10 9.989 Selecting previously unselected package libarchive13t64:amd64.
#10 9.991 Preparing to unpack .../12-libarchive13t64_3.7.2-2ubuntu0.10_amd64.deb ...
#10 9.992 Unpacking libarchive13t64:amd64 (3.7.2-2ubuntu0.10) ...
#10 10.01 Selecting previously unselected package libbrotli1:amd64.
#10 10.01 Preparing to unpack .../13-libbrotli1_1.1.0-2ubuntu0.1_amd64.deb ...
#10 10.01 Unpacking libbrotli1:amd64 (1.1.0-2ubuntu0.1) ...
#10 10.04 Selecting previously unselected package librtmp1:amd64.
#10 10.05 Preparing to unpack .../14-librtmp1_2.4+20151223.gitfa8646d.1-2build7_amd64.deb ...
#10 10.05 Unpacking librtmp1:amd64 (2.4+20151223.gitfa8646d.1-2build7) ...
#10 10.16 Selecting previously unselected package libssh-4:amd64.
#10 10.17 Preparing to unpack .../15-libssh-4_0.10.6-2ubuntu0.6_amd64.deb ...
#10 10.17 Unpacking libssh-4:amd64 (0.10.6-2ubuntu0.6) ...
#10 10.18 Selecting previously unselected package libcurl4t64:amd64.
#10 10.18 Preparing to unpack .../16-libcurl4t64_8.5.0-2ubuntu10.18_amd64.deb ...
#10 10.18 Unpacking libcurl4t64:amd64 (8.5.0-2ubuntu10.18) ...
#10 10.20 Selecting previously unselected package libjsoncpp25:amd64.
#10 10.20 Preparing to unpack .../17-libjsoncpp25_1.9.5-6build1_amd64.deb ...
#10 10.20 Unpacking libjsoncpp25:amd64 (1.9.5-6build1) ...
#10 10.21 Selecting previously unselected package librhash0:amd64.
#10 10.22 Preparing to unpack .../18-librhash0_1.4.3-3build1_amd64.deb ...
#10 10.22 Unpacking librhash0:amd64 (1.4.3-3build1) ...
#10 10.23 Selecting previously unselected package cmake-data.
#10 10.23 Preparing to unpack .../19-cmake-data_3.28.3-1build7_all.deb ...
#10 10.24 Unpacking cmake-data (3.28.3-1build7) ...
#10 10.64 Selecting previously unselected package cmake.
#10 10.65 Preparing to unpack .../20-cmake_3.28.3-1build7_amd64.deb ...
#10 10.65 Unpacking cmake (3.28.3-1build7) ...
#10 10.87 Selecting previously unselected package libcurl3t64-gnutls:amd64.
#10 10.87 Preparing to unpack .../21-libcurl3t64-gnutls_8.5.0-2ubuntu10.18_amd64.deb ...
#10 10.87 Unpacking libcurl3t64-gnutls:amd64 (8.5.0-2ubuntu10.18) ...
#10 10.88 Selecting previously unselected package liberror-perl.
#10 10.89 Preparing to unpack .../22-liberror-perl_0.17029-2ubuntu0.1_all.deb ...
#10 10.89 Unpacking liberror-perl (0.17029-2ubuntu0.1) ...
#10 10.90 Selecting previously unselected package git-man.
#10 10.90 Preparing to unpack .../23-git-man_1%3a2.43.0-1ubuntu7.5_all.deb ...
#10 10.90 Unpacking git-man (1:2.43.0-1ubuntu7.5) ...
#10 10.92 Selecting previously unselected package git.
#10 10.92 Preparing to unpack .../24-git_1%3a2.43.0-1ubuntu7.5_amd64.deb ...
#10 10.93 Unpacking git (1:2.43.0-1ubuntu7.5) ...
#10 11.04 Selecting previously unselected package libcurl4-openssl-dev:amd64.
#10 11.04 Preparing to unpack .../25-libcurl4-openssl-dev_8.5.0-2ubuntu10.18_amd64.deb ...
#10 11.04 Unpacking libcurl4-openssl-dev:amd64 (8.5.0-2ubuntu10.18) ...
#10 11.06 Selecting previously unselected package ninja-build.
#10 11.06 Preparing to unpack .../26-ninja-build_1.11.1-2_amd64.deb ...
#10 11.06 Unpacking ninja-build (1.11.1-2) ...
#10 11.09 Setting up libexpat1:amd64 (2.6.1-2ubuntu0.10) ...
#10 11.10 Setting up libkeyutils1:amd64 (1.6.3-3build1) ...
#10 11.10 Setting up libbrotli1:amd64 (1.1.0-2ubuntu0.1) ...
#10 11.11 Setting up libuv1t64:amd64 (1.48.0-1.1build1) ...
#10 11.11 Setting up libpsl5t64:amd64 (0.21.2-1.1build1) ...
#10 11.11 Setting up libnghttp2-14:amd64 (1.59.0-1ubuntu0.5) ...
#10 11.11 Setting up ninja-build (1.11.1-2) ...
#10 11.11 Setting up libkrb5support0:amd64 (1.20.1-6ubuntu2.13) ...
#10 11.12 Setting up liberror-perl (0.17029-2ubuntu0.1) ...
#10 11.12 Setting up ca-certificates (20261130ubuntu0.24.04.1) ...
#10 11.17 debconf: unable to initialize frontend: Dialog
#10 11.17 debconf: (TERM is not set, so the dialog frontend is not usable.)
#10 11.17 debconf: falling back to frontend: Readline
#10 11.18 debconf: unable to initialize frontend: Readline
#10 11.18 debconf: (This frontend requires a controlling tty.)
#10 11.18 debconf: falling back to frontend: Teletype
#10 12.19 Updating certificates in /etc/ssl/certs...
#10 12.76 rehash: warning: skipping ca-certificates.crt,it does not contain exactly one certificate or CRL
#10 12.77 17 added, 51 removed; done.
#10 12.77 Running hooks in /etc/ca-certificates/update.d...
#10 12.77 done.
#10 12.78 Setting up librtmp1:amd64 (2.4+20151223.gitfa8646d.1-2build7) ...
#10 12.78 Setting up libjsoncpp25:amd64 (1.9.5-6build1) ...
#10 12.78 Setting up libk5crypto3:amd64 (1.20.1-6ubuntu2.13) ...
#10 12.78 Setting up libicu74:amd64 (74.2-1ubuntu3.3) ...
#10 12.79 Setting up librhash0:amd64 (1.4.3-3build1) ...
#10 12.79 Setting up git-man (1:2.43.0-1ubuntu7.5) ...
#10 12.79 Setting up cmake-data (3.28.3-1build7) ...
#10 12.80 Setting up libkrb5-3:amd64 (1.20.1-6ubuntu2.13) ...
#10 12.80 Setting up libxml2:amd64 (2.9.14+dfsg-1.3ubuntu3.10) ...
#10 12.80 Setting up libgssapi-krb5-2:amd64 (1.20.1-6ubuntu2.13) ...
#10 12.80 Setting up libssh-4:amd64 (0.10.6-2ubuntu0.6) ...
#10 12.80 Setting up libarchive13t64:amd64 (3.7.2-2ubuntu0.10) ...
#10 12.80 Setting up libcurl4t64:amd64 (8.5.0-2ubuntu10.18) ...
#10 12.81 Setting up libcurl3t64-gnutls:amd64 (8.5.0-2ubuntu10.18) ...
#10 12.81 Setting up libcurl4-openssl-dev:amd64 (8.5.0-2ubuntu10.18) ...
#10 12.81 Setting up git (1:2.43.0-1ubuntu7.5) ...
#10 12.82 Setting up cmake (3.28.3-1build7) ...
#10 12.82 Processing triggers for libc-bin (2.39-0ubuntu8.4) ...
#10 DONE 13.5s

#12 [build 3/7] RUN git init -q /src     && git -C /src remote add origin "https://github.com/ggml-org/llama.cpp"     && git -C /src fetch --depth 1 origin "refs/pull/33774/head"     && git -C /src checkout -q FETCH_HEAD     && test "$(git -C /src rev-parse HEAD)" = "786dc78b83bb66d69dc927458763d3e20db746c8"
#12 3.554 From https://github.com/ggml-org/llama.cpp
#12 3.554  * branch            refs/pull/33774/head -> FETCH_HEAD
#12 DONE 5.5s

#13 [build 4/7] COPY patches/ /patches/
#13 DONE 0.0s

#14 [build 5/7] RUN if [ -n "" ]; then git -C /src apply --check "/patches/" && git -C /src apply "/patches/"; fi
#14 DONE 0.1s

#15 [build 6/7] RUN ln -s /usr/local/cuda/lib64/stubs/libcuda.so /usr/local/cuda/lib64/stubs/libcuda.so.1     && ln -s /usr/local/cuda/lib64/stubs/libcuda.so.1 /usr/lib/x86_64-linux-gnu/libcuda.so.1
#15 DONE 0.1s

#16 [build 7/7] RUN cmake -S /src -B /src/build -G Ninja       -DCMAKE_BUILD_TYPE=Release       -DGGML_NATIVE=OFF       -DGGML_SSE42=ON -DGGML_AVX=ON -DGGML_F16C=ON       -DGGML_AVX2=ON -DGGML_FMA=ON -DGGML_BMI2=ON       -DGGML_AVX512=OFF       -DGGML_CPU_REPACK=ON       -DGGML_CUDA=ON       -DCMAKE_CUDA_ARCHITECTURES=75       $(if [ -n "" ]; then echo -DGGML_CUDA_FORCE_MMQ=ON; fi)       -DGGML_CUDA_FA_QUANTS="f16-f16;q8_0-q8_0;q4_0-q4_0;q8_0-q4_0"       -DGGML_CUDA_NCCL=OFF       -DLLAMA_BUILD_UI=OFF -DLLAMA_USE_PREBUILT_UI=OFF       -DLLAMA_BUILD_TESTS=OFF -DLLAMA_BUILD_EXAMPLES=OFF     && cmake --build /src/build -j"$(nproc)" --target llama-server llama-bench
#16 0.127 -- The C compiler identification is GNU 13.3.0
#16 0.178 -- The CXX compiler identification is GNU 13.3.0
#16 0.196 -- Detecting C compiler ABI info
#16 0.249 -- Detecting C compiler ABI info - done
#16 0.256 -- Check for working C compiler: /usr/bin/cc - skipped
#16 0.257 -- Detecting C compile features
#16 0.257 -- Detecting C compile features - done
#16 0.268 -- Detecting CXX compiler ABI info
#16 0.331 -- Detecting CXX compiler ABI info - done
#16 0.339 -- Check for working CXX compiler: /usr/bin/c++ - skipped
#16 0.339 -- Detecting CXX compile features
#16 0.340 -- Detecting CXX compile features - done
#16 0.341 -- llama.cpp version: 1.2.0-dev
#16 0.341 CMAKE_BUILD_TYPE=Release
#16 0.345 -- Found Git: /usr/bin/git (found version "2.43.0") 
#16 0.363 -- The ASM compiler identification is GNU
#16 0.366 -- Found assembler: /usr/bin/cc
#16 0.477 -- Performing Test CMAKE_HAVE_LIBC_PTHREAD
#16 0.529 -- Performing Test CMAKE_HAVE_LIBC_PTHREAD - Success
#16 0.530 -- Found Threads: TRUE  
#16 0.535 -- Warning: ccache not found - consider installing it for faster compilation or disable this warning with GGML_CCACHE=OFF
#16 0.552 -- CMAKE_SYSTEM_PROCESSOR: x86_64
#16 0.552 -- GGML_SYSTEM_ARCH: x86
#16 0.724 -- Found OpenMP_C: -fopenmp (found version "4.5") 
#16 0.788 -- Found OpenMP_CXX: -fopenmp (found version "4.5") 
#16 0.789 -- Found OpenMP: TRUE (found version "4.5")  
#16 0.790 -- Including CPU backend
#16 0.791 -- x86 detected
#16 0.791 -- Adding CPU backend variant ggml-cpu: -msse4.2;-mf16c;-mfma;-mbmi2;-mavx;-mavx2 GGML_SSE42;GGML_F16C;GGML_FMA;GGML_BMI2;GGML_AVX;GGML_AVX2
#16 0.807 -- Found CUDAToolkit: /usr/local/cuda/targets/x86_64-linux/include (found version "12.8.93") 
#16 0.833 -- CUDA Toolkit found
#16 1.581 -- The CUDA compiler identification is NVIDIA 12.8.93
#16 1.590 -- Detecting CUDA compiler ABI info
#16 2.305 -- Detecting CUDA compiler ABI info - done
#16 2.331 -- Check for working CUDA compiler: /usr/local/cuda/bin/nvcc - skipped
#16 2.334 -- Detecting CUDA compile features
#16 2.334 -- Detecting CUDA compile features - done
#16 2.336 -- Using CMAKE_CUDA_ARCHITECTURES=75 CMAKE_CUDA_ARCHITECTURES_NATIVE=No CUDA devices found.-real
#16 2.337 -- FlashAttention K-V type combinations: f16-f16;q8_0-q8_0;q4_0-q4_0;q8_0-q4_0
#16 2.367 -- CUDA host compiler is GNU 13.3.0
#16 2.368 -- Including CUDA backend
#16 2.373 -- ggml version: 1.3.0
#16 2.373 -- ggml commit:  786dc78
#16 2.386 -- Could NOT find OpenSSL, try to set the path to OpenSSL root folder in the system variable OPENSSL_ROOT_DIR (missing: OPENSSL_CRYPTO_LIBRARY OPENSSL_INCLUDE_DIR) 
#16 2.386 CMake Warning at vendor/cpp-httplib/CMakeLists.txt:154 (message):
#16 2.386   OpenSSL not found, HTTPS support disabled
#16 2.386 
#16 2.386 
#16 2.398 -- UI: shallow clone, prebuilt UI version: latest
#16 2.406 -- Generating embedded license file for target: llama-app
#16 2.412 -- Configuring done (2.3s)
#16 2.497 -- Generating done (0.1s)
#16 2.502 -- Build files have been written to: /src/build
#16 2.822 [1/373] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml.cpp.o
#16 3.016 [2/373] Building C object ggml/src/CMakeFiles/ggml-base.dir/ggml-alloc.c.o
#16 4.262 [3/373] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-opt.cpp.o
#16 4.405 [4/373] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-threading.cpp.o
#16 4.857 [5/373] Building C object ggml/src/CMakeFiles/ggml-base.dir/ggml.c.o
#16 5.158 [6/373] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-backend.cpp.o
#16 5.668 [7/373] Building CXX object ggml/src/CMakeFiles/ggml.dir/ggml-backend-dl.cpp.o
#16 7.125 [8/373] Building CXX object ggml/src/CMakeFiles/ggml.dir/ggml-backend-reg.cpp.o
#16 7.751 [9/373] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-backend-meta.cpp.o
#16 8.597 [10/373] Building C object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/ggml-cpu.c.o
#16 9.053 [11/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/ggml-cpu.cpp.o
#16 9.070 [12/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/hbm.cpp.o
#16 9.399 [13/373] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/gguf.cpp.o
#16 10.20 [14/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/traits.cpp.o
#16 11.27 [15/373] Building C object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/quants.c.o
#16 11.67 [16/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/amx/amx.cpp.o
#16 12.40 [17/373] Building C object ggml/src/CMakeFiles/ggml-base.dir/ggml-quants.c.o
#16 12.41 [18/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/amx/mmq.cpp.o
#16 12.51 [19/373] Linking CXX shared library bin/libggml-base.so.1.3.0
#16 12.53 [20/373] Creating library symlink bin/libggml-base.so.1 bin/libggml-base.so
#16 13.63 [21/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/tiled/tiled-kernel.cpp.o
#16 14.80 [22/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/binary-ops.cpp.o
#16 15.84 [23/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/vec.cpp.o
#16 16.63 [24/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/tiled/tiled.cpp.o
#16 16.73 [25/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/repack.cpp.o
#16 16.84 [26/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/unary-ops.cpp.o
#16 18.06 [27/373] Building C object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/arch/x86/quants.c.o
#16 20.08 [28/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/arch/x86/repack.cpp.o
#16 21.32 [29/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/llamafile/sgemm.cpp.o
#16 21.86 [30/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/acc.cu.o
#16 23.72 [31/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/add-id.cu.o
#16 25.57 [32/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/arange.cu.o
#16 26.10 [33/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/allreduce.cu.o
#16 27.36 [34/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/argmax.cu.o
#16 28.40 [35/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/ops.cpp.o
#16 28.49 [36/373] Linking CXX shared library bin/libggml-cpu.so.1.3.0
#16 28.51 [37/373] Creating library symlink bin/libggml-cpu.so.1 bin/libggml-cpu.so
#16 30.11 [38/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/batch-copy.cu.o
#16 32.22 [39/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/clamp.cu.o
#16 34.97 [40/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/col2im-1d.cu.o
#16 38.39 [41/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv-transpose-1d.cu.o
#16 39.67 [42/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/concat.cu.o
#16 42.33 [43/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv2d-dw.cu.o
#16 43.55 [44/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv2d-transpose.cu.o
#16 48.13 [45/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv2d.cu.o
#16 51.22 [46/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv3d.cu.o
#16 54.38 [47/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/binbcast.cu.o
#16 54.79 [48/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/count-equal.cu.o
#16 56.25 [49/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/convert.cu.o
#16 59.45 [50/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/cross-entropy-loss.cu.o
#16 61.45 [51/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/cpy.cu.o
#16 63.33 [52/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/diag.cu.o
#16 65.25 [53/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/cumsum.cu.o
#16 66.15 [54/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/dsv4-hc.cu.o
#16 67.34 [55/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fattn-tile.cu.o
#16 69.84 [56/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fill.cu.o
#16 71.31 [57/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fp8.cu.o
#16 75.07 [58/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/argsort.cu.o
#16 75.98 [59/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fusion.cu.o
#16 76.57 [60/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fwht.cu.o
#16 79.28 [61/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/gated-delta-net-mma.cu.o
#16 84.91 [62/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/gated_delta_net.cu.o
#16 87.33 [63/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/getrows.cu.o
#16 88.81 [64/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/gla.cu.o
#16 89.08 [65/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/ggml-cuda.cu.o
#16 91.58 [66/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/im2col.cu.o
#16 94.40 [67/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/inkling2.cu.o
#16 94.96 [68/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/internal-ops.cu.o
#16 99.67 [69/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mm.cu.o
#16 103.6 [70/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmf.cu.o
#16 103.9 [71/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mean.cu.o
#16 110.3 [72/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmq-few.cu.o
#16 111.1 [73/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/lightning-indexer.cu.o
#16 115.8 [74/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmq.cu.o
#16 116.0 [75/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmid.cu.o
#16 119.8 [76/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fattn.cu.o
#16 119.8 /src/ggml/src/ggml-cuda/fattn.cu: In function 'void ggml_cuda_flash_attn_ext_mapped_prefill(ggml_backend_cuda_context&, ggml_tensor*)':
#16 119.8 /src/ggml/src/ggml-cuda/fattn.cu:1719:35: warning: cast from type 'const int32_t*' {aka 'const int*'} to type 'void*' casts away qualifiers [-Wcast-qual]
#16 119.8  1719 |                     sub_kv_rows.data     = dense_dma ? (void *)src_rows : (void *)remapped_rows.ptr;
#16 119.8       |                                   ^~~~~~~~~~~~~~~~
#16 119.9 [77/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/moe-weighted-reduction.cu.o
#16 123.6 [78/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/opt-step-adamw.cu.o
#16 127.4 [79/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/opt-step-sgd.cu.o
#16 131.2 [80/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/out-prod.cu.o
#16 133.5 [81/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/norm.cu.o
#16 135.1 [82/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pad.cu.o
#16 137.3 [83/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pad_reflect_1d.cu.o
#16 138.9 [84/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pool1d.cu.o
#16 141.2 [85/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pool2d.cu.o
#16 144.9 [86/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/roll.cu.o
#16 147.1 [87/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/quantize.cu.o
#16 151.0 [88/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/scale.cu.o
#16 159.6 [89/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/set-rows.cu.o
#16 161.9 [90/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/rope.cu.o
#16 163.2 [91/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/set.cu.o
#16 165.5 [92/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/sleep.cu.o
#16 166.8 [93/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/snake.cu.o
#16 169.1 [94/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/softcap.cu.o
#16 175.1 [95/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/softmax.cu.o
#16 176.3 [96/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/solve_tri.cu.o
#16 185.4 [97/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/ssm-conv.cu.o
#16 187.5 [98/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/ssm-scan.cu.o
#16 191.4 [99/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/sumrows.cu.o
#16 194.8 [100/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/sum.cu.o
#16 196.8 [101/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/top-k-mask.cu.o
#16 203.5 [102/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/top-k.cu.o
#16 206.7 [103/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/topk-moe.cu.o
#16 207.6 [104/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/tri.cu.o
#16 209.6 [105/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmvq.cu.o
#16 210.4 [106/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/tsembd.cu.o
#16 213.7 [107/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/upscale.cu.o
#16 215.5 [108/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/wkv.cu.o
#16 218.0 [109/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/unary.cu.o
#16 238.5 [110/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmvf.cu.o
#16 253.9 [111/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq1_s.cu.o
#16 260.3 [112/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq2_s.cu.o
#16 262.3 [113/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq2_xs.cu.o
#16 276.7 [114/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq2_xxs.cu.o
#16 294.4 [115/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq3_s.cu.o
#16 299.5 [116/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq3_xxs.cu.o
#16 300.8 [117/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq4_nl.cu.o
#16 329.4 [118/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq4_xs.cu.o
#16 337.1 [119/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q1_0.cu.o
#16 365.3 [120/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q2_0.cu.o
#16 366.0 [121/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-mxfp4.cu.o
#16 391.8 [122/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q2_k.cu.o
#16 402.4 [123/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q4_0.cu.o
#16 407.7 [124/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q3_k.cu.o
#16 422.5 [125/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-nvfp4.cu.o
#16 429.6 [126/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q4_1.cu.o
#16 446.7 [127/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q5_0.cu.o
#16 456.0 [128/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q4_k.cu.o
#16 463.7 [129/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q5_1.cu.o
#16 472.5 [130/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_1.cu.o
#16 483.5 [131/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_10.cu.o
#16 485.9 [132/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q5_k.cu.o
#16 494.4 [133/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_11.cu.o
#16 497.0 [134/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_12.cu.o
#16 505.4 [135/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q6_k.cu.o
#16 505.4 [136/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_13.cu.o
#16 507.1 [137/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q8_0.cu.o
#16 508.4 [138/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_14.cu.o
#16 516.5 [139/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_2.cu.o
#16 517.1 [140/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_15.cu.o
#16 517.2 [141/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_16.cu.o
#16 518.0 [142/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_3.cu.o
#16 526.3 [143/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_4.cu.o
#16 527.0 [144/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_5.cu.o
#16 527.2 [145/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_6.cu.o
#16 528.4 [146/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_7.cu.o
#16 536.8 [147/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_8.cu.o
#16 537.9 [148/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_9.cu.o
#16 542.9 [149/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-f16-f16.cu.o
#16 556.0 [150/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq192-dv128.cu.o
#16 558.9 [151/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq112-dv112.cu.o
#16 563.3 [152/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq320-dv256.cu.o
#16 582.6 [153/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq40-dv40.cu.o
#16 604.7 [154/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq128-dv128.cu.o
#16 611.1 [155/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq576-dv512.cu.o
#16 611.5 [156/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq512-dv512.cu.o
#16 615.1 [157/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq256-dv256.cu.o
#16 635.9 [158/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq72-dv72.cu.o
#16 638.8 [159/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq64-dv64.cu.o
#16 640.0 [160/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq80-dv80.cu.o
#16 644.8 [161/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq96-dv96.cu.o
#16 656.5 [162/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_1-ncols2_32.cu.o
#16 674.2 [163/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_1-ncols2_16.cu.o
#16 684.2 [164/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_16-ncols2_4.cu.o
#16 699.5 [165/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_16.cu.o
#16 704.6 [166/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_32.cu.o
#16 738.3 [167/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_16-ncols2_2.cu.o
#16 741.5 [168/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_16-ncols2_1.cu.o
#16 776.7 [169/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_1-ncols2_8.cu.o
#16 786.7 [170/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_32-ncols2_2.cu.o
#16 791.9 [171/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_16.cu.o
#16 831.4 [172/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_8.cu.o
#16 831.5 [173/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_4.cu.o
#16 855.0 [174/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_32-ncols2_1.cu.o
#16 864.3 [175/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_64-ncols2_1.cu.o
#16 905.1 [176/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_2.cu.o
#16 922.5 [177/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_8.cu.o
#16 940.2 [178/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_4.cu.o
#16 950.6 [179/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_8.cu.o
#16 973.0 [180/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-q8_0-q8_0.cu.o
#16 999.6 [181/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_2.cu.o
#16 1006.9 [182/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq192-dv128.cu.o
#16 1019.3 [183/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq128-dv128.cu.o
#16 1020.1 [184/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_1.cu.o
#16 1021.1 [185/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq256-dv256.cu.o
#16 1023.9 [186/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq320-dv256.cu.o
#16 1028.0 [187/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq576-dv512.cu.o
#16 1029.7 [188/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_4.cu.o
#16 1030.2 [189/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq512-dv512.cu.o
#16 1042.1 [190/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq96-dv96.cu.o
#16 1049.4 [191/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq192-dv128.cu.o
#16 1049.9 [192/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq64-dv64.cu.o
#16 1054.4 [193/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-q4_0-q4_0.cu.o
#16 1054.6 [194/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq320-dv256.cu.o
#16 1061.2 [195/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq576-dv512.cu.o
#16 1063.9 [196/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq256-dv256.cu.o
#16 1064.3 [197/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq512-dv512.cu.o
#16 1077.6 [198/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq128-dv128.cu.o
#16 1077.9 [199/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq96-dv96.cu.o
#16 1079.3 [200/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_12_cxx.cxx.o
#16 1082.1 [201/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_11_cxx.cxx.o
#16 1084.4 [202/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_10_cxx.cxx.o
#16 1085.7 [203/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_9_cxx.cxx.o
#16 1087.4 [204/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_8_cxx.cxx.o
#16 1087.6 [205/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq64-dv64.cu.o
#16 1089.4 [206/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-q8_0-q4_0.cu.o
#16 1090.0 [207/373] Linking CUDA shared library bin/libggml-cuda.so.1.3.0
#16 1090.0 [208/373] Creating library symlink bin/libggml-cuda.so.1 bin/libggml-cuda.so
#16 1090.1 [209/373] Linking CXX shared library bin/libggml.so.1.3.0
#16 1090.1 [210/373] Creating library symlink bin/libggml.so.1 bin/libggml.so
#16 1090.5 [211/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_7_cxx.cxx.o
#16 1091.4 [212/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_6_cxx.cxx.o
#16 1093.4 [213/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_5_cxx.cxx.o
#16 1095.1 [214/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_4_cxx.cxx.o
#16 1095.8 [215/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_3_cxx.cxx.o
#16 1097.6 [216/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_1_cxx.cxx.o
#16 1097.9 [217/373] Building CXX object src/CMakeFiles/llama.dir/llama.cpp.o
#16 1098.6 [218/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_0_cxx.cxx.o
#16 1099.3 [219/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_2_cxx.cxx.o
#16 1100.1 [220/373] Building CXX object src/CMakeFiles/llama.dir/llama-adapter.cpp.o
#16 1101.2 [221/373] Building CXX object src/CMakeFiles/llama.dir/llama-arch.cpp.o
#16 1101.4 [222/373] Building CXX object src/CMakeFiles/llama.dir/llama-cparams.cpp.o
#16 1102.2 [223/373] Building CXX object src/CMakeFiles/llama.dir/llama-chat.cpp.o
#16 1102.3 [224/373] Building CXX object src/CMakeFiles/llama.dir/llama-batch.cpp.o
#16 1102.8 [225/373] Building CXX object src/CMakeFiles/llama.dir/llama-hparams.cpp.o
#16 1103.6 [226/373] Building CXX object src/CMakeFiles/llama.dir/llama-impl.cpp.o
#16 1103.9 [227/373] Building CXX object src/CMakeFiles/llama.dir/llama-io.cpp.o
#16 1107.6 [228/373] Building CXX object src/CMakeFiles/llama.dir/llama-context.cpp.o
#16 1108.8 [229/373] Building CXX object src/CMakeFiles/llama.dir/llama-graph.cpp.o
#16 1109.6 [230/373] Building CXX object src/CMakeFiles/llama.dir/llama-grammar.cpp.o
#16 1109.8 [231/373] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-iswa.cpp.o
#16 1110.9 [232/373] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-dsa.cpp.o
#16 1112.0 [233/373] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-msa.cpp.o
#16 1112.0 [234/373] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-dsa-iswa.cpp.o
#16 1113.2 [235/373] Building CXX object src/CMakeFiles/llama.dir/llama-memory.cpp.o
#16 1113.5 [236/373] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache.cpp.o
#16 1115.3 [237/373] Building CXX object src/CMakeFiles/llama.dir/llama-memory-hybrid.cpp.o
#16 1115.9 [238/373] Building CXX object src/CMakeFiles/llama.dir/llama-memory-hybrid-iswa.cpp.o
#16 1117.1 [239/373] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-dsv4.cpp.o
#16 1118.2 [240/373] Building CXX object src/CMakeFiles/llama.dir/llama-mmap.cpp.o
#16 1118.4 [241/373] Building CXX object src/CMakeFiles/llama.dir/llama-memory-recurrent.cpp.o
#16 1118.7 [242/373] Building CXX object src/CMakeFiles/llama.dir/llama-memory-hybrid-idx.cpp.o
#16 1120.2 [243/373] Building CXX object src/CMakeFiles/llama.dir/llama-model-saver.cpp.o
#16 1121.2 [244/373] Building CXX object src/CMakeFiles/llama.dir/llama-moe-cache.cpp.o
#16 1125.7 [245/373] Building CXX object src/CMakeFiles/llama.dir/llama-sampler.cpp.o
#16 1128.4 [246/373] Building CXX object src/CMakeFiles/llama.dir/llama-model-loader.cpp.o
#16 1133.5 [247/373] Building CXX object src/CMakeFiles/llama.dir/llama-vocab.cpp.o
#16 1133.6 [248/373] Building CXX object src/CMakeFiles/llama.dir/llama-model.cpp.o
#16 1133.8 [249/373] Building CXX object vendor/hash/CMakeFiles/vendor-hash.dir/hash.cpp.o
#16 1134.9 [250/373] Building C object vendor/hash/CMakeFiles/vendor-hash.dir/xxhash/xxhash.c.o
#16 1135.1 [251/373] Building CXX object vendor/hash/CMakeFiles/vendor-hash.dir/sha1/sha1.c.o
#16 1135.2 [252/373] Building CXX object src/CMakeFiles/llama.dir/llama-quant.cpp.o
#16 1135.2 [253/373] Building C object vendor/wuffs/CMakeFiles/vendor-wuffs.dir/wuffs-image.c.o
#16 1135.3 [254/373] Building C object vendor/hash/CMakeFiles/vendor-hash.dir/sha256/sha256.c.o
#16 1135.3 [255/373] Linking CXX static library vendor/hash/libvendor-hash.a
#16 1141.1 [256/373] Building CXX object src/CMakeFiles/llama.dir/unicode-data.cpp.o
#16 1141.4 [257/373] Building CXX object common/CMakeFiles/llama-common-base.dir/build-info.cpp.o
#16 1141.4 [258/373] Linking CXX static library common/libllama-common-base.a
#16 1144.1 [259/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/parsers.cpp.o
#16 1144.1 [260/373] Building CXX object src/CMakeFiles/llama.dir/unicode.cpp.o
#16 1144.4 [261/373] Linking CXX shared library bin/libllama.so.1.2.0
#16 1144.4 [262/373] Creating library symlink bin/libllama.so.1 bin/libllama.so
#16 1148.4 [263/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/apertus.cpp.o
#16 1148.7 [264/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/cohere2moe.cpp.o
#16 1149.9 [265/373] Building C object vendor/wuffs/CMakeFiles/vendor-wuffs.dir/wuffs-v0.4-impl.c.o
#16 1149.9 [266/373] Linking C static library vendor/wuffs/libvendor-wuffs.a
#16 1152.5 [267/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/functionary-v3-2.cpp.o
#16 1153.3 [268/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/deepseek.cpp.o
#16 1155.1 [269/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/gemma4.cpp.o
#16 1156.1 [270/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/gigachat-v3.cpp.o
#16 1157.8 [271/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/gpt-oss.cpp.o
#16 1159.5 [272/373] Building CXX object vendor/cpp-httplib/CMakeFiles/cpp-httplib.dir/httplib.cpp.o
#16 1159.5 [273/373] Linking CXX static library vendor/cpp-httplib/libcpp-httplib.a
#16 1159.9 [274/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/harmony-xml.cpp.o
#16 1160.6 [275/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/inkling.cpp.o
#16 1162.6 [276/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/k2-horizon.cpp.o
#16 1163.8 [277/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/kimi-k2.cpp.o
#16 1164.3 [278/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/kimi-k3.cpp.o
#16 1165.1 [279/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/ling3.cpp.o
#16 1166.4 [280/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/lfm2.cpp.o
#16 1168.0 [281/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/llm-jp-harmony.cpp.o
#16 1168.7 [282/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/minicpm5.cpp.o
#16 1169.7 [283/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/minimax-m3.cpp.o
#16 1170.8 [284/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/ministral3.cpp.o
#16 1172.4 [285/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/muse-glimmer.cpp.o
#16 1173.0 [286/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/muse-spark.cpp.o
#16 1173.9 [287/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/olala.cpp.o
#16 1175.5 [288/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/qwen3-coder.cpp.o
#16 1175.7 [289/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/translate-gemma.cpp.o
#16 1178.4 [290/373] Building CXX object common/CMakeFiles/llama-common.dir/chat-auto-parser-generator.cpp.o
#16 1178.7 [291/373] Building CXX object common/CMakeFiles/llama-common.dir/chat-auto-parser-helpers.cpp.o
#16 1182.4 [292/373] Building CXX object common/CMakeFiles/llama-common.dir/chat-tts-norm.cpp.o
#16 1183.8 [293/373] Building CXX object common/CMakeFiles/llama-common.dir/chat-diff-analyzer.cpp.o
#16 1184.3 [294/373] Building CXX object common/CMakeFiles/llama-common.dir/chat-peg-parser.cpp.o
#16 1186.0 [295/373] Building CXX object common/CMakeFiles/llama-common.dir/console.cpp.o
#16 1190.5 [296/373] Building CXX object common/CMakeFiles/llama-common.dir/debug.cpp.o
#16 1192.0 [297/373] Building CXX object common/CMakeFiles/llama-common.dir/common.cpp.o
#16 1192.5 [298/373] Building CXX object common/CMakeFiles/llama-common.dir/chat.cpp.o
#16 1193.2 [299/373] Building CXX object common/CMakeFiles/llama-common.dir/file-lock.cpp.o
#16 1195.5 [300/373] Building CXX object common/CMakeFiles/llama-common.dir/arg.cpp.o
#16 1196.2 [301/373] Building CXX object common/CMakeFiles/llama-common.dir/fit.cpp.o
#16 1197.2 [302/373] Building CXX object common/CMakeFiles/llama-common.dir/imatrix-loader.cpp.o
#16 1197.5 [303/373] Building CXX object common/CMakeFiles/llama-common.dir/hf-cache.cpp.o
#16 1199.8 [304/373] Building CXX object common/CMakeFiles/llama-common.dir/download.cpp.o
#16 1200.3 [305/373] Building CXX object common/CMakeFiles/llama-common.dir/json-schema.cpp.o
#16 1200.6 [306/373] Building CXX object common/CMakeFiles/llama-common.dir/llguidance.cpp.o
#16 1201.9 [307/373] Building CXX object common/CMakeFiles/llama-common.dir/log.cpp.o
#16 1202.2 [308/373] Building CXX object common/CMakeFiles/llama-common.dir/ngram-cache.cpp.o
#16 1202.4 [309/373] Building CXX object common/CMakeFiles/llama-common.dir/ngram-mod.cpp.o
#16 1203.1 [310/373] Building CXX object common/CMakeFiles/llama-common.dir/ngram-map.cpp.o
#16 1204.6 [311/373] Building CXX object common/CMakeFiles/llama-common.dir/json-schema-to-grammar.cpp.o
#16 1205.6 [312/373] Building CXX object common/CMakeFiles/llama-common.dir/json.cpp.o
#16 1206.1 [313/373] Building CXX object common/CMakeFiles/llama-common.dir/reasoning-budget.cpp.o
#16 1209.0 [314/373] Building CXX object common/CMakeFiles/llama-common.dir/sampling.cpp.o
#16 1209.5 [315/373] Building CXX object common/CMakeFiles/llama-common.dir/subproc.cpp.o
#16 1210.5 [316/373] Building CXX object common/CMakeFiles/llama-common.dir/trie.cpp.o
#16 1210.8 [317/373] Building CXX object common/CMakeFiles/llama-common.dir/unicode.cpp.o
#16 1210.9 [318/373] Building CXX object common/CMakeFiles/llama-common.dir/peg-parser.cpp.o
#16 1211.2 [319/373] Building CXX object common/CMakeFiles/llama-common.dir/preset.cpp.o
#16 1212.6 [320/373] Building CXX object common/CMakeFiles/llama-common.dir/jinja/lexer.cpp.o
#16 1214.3 [321/373] Building CXX object common/CMakeFiles/llama-common.dir/speculative.cpp.o
#16 1215.1 [322/373] Building CXX object common/CMakeFiles/llama-common.dir/jinja/parser.cpp.o
#16 1215.7 [323/373] Building CXX object common/CMakeFiles/llama-common.dir/jinja/string.cpp.o
#16 1216.4 [324/373] Building CXX object common/CMakeFiles/llama-common.dir/jinja/runtime.cpp.o
#16 1216.4 [325/373] Building CXX object tools/llama-bench/CMakeFiles/llama-bench.dir/main.cpp.o
#16 1216.4 [326/373] Provisioning UI assets
#16 1216.4 CMake Warning at /src/scripts/ui-assets.cmake:686 (message):
#16 1216.4   UI: no assets available - building without an embedded UI.  In a
#16 1216.4   disconnected environment, download the pre-built UI from a llama.cpp
#16 1216.4   release at https://github.com/ggml-org/llama.cpp/releases and extract to
#16 1216.4   ui/apps/chat/dist.
#16 1216.4 
#16 1216.4 
#16 1216.4 -- UI: embedded 0 assets
#16 1216.6 [327/373] Building CXX object ui/apps/chat/CMakeFiles/llama-ui.dir/ui.cpp.o
#16 1216.7 [328/373] Linking CXX static library ui/apps/chat/libllama-ui.a
#16 1218.6 [329/373] Building CXX object common/CMakeFiles/llama-common.dir/jinja/caps.cpp.o
#16 1221.3 [330/373] Building CXX object common/CMakeFiles/llama-common.dir/jinja/value.cpp.o
#16 1221.6 [331/373] Linking CXX shared library bin/libllama-common.so.1.2.0
#16 1221.6 [332/373] Creating library symlink bin/libllama-common.so.1 bin/libllama-common.so
#16 1222.5 [333/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-chat.cpp.o
#16 1227.7 [334/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-queue.cpp.o
#16 1227.7 [335/373] Building CXX object tools/llama-bench/CMakeFiles/llama-bench-impl.dir/llama-bench.cpp.o
#16 1227.8 [336/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-task.cpp.o
#16 1227.8 [337/373] Linking CXX shared library bin/libllama-bench-impl.so
#16 1227.9 [338/373] Linking CXX executable bin/llama-bench
#16 1232.5 [339/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-common.cpp.o
#16 1236.7 [340/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-realtime.cpp.o
#16 1237.0 [341/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-stream.cpp.o
#16 1240.5 [342/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-decision.cpp.o
#16 1242.3 [343/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-mcp.cpp.o
#16 1246.2 [344/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-schema.cpp.o
#16 1246.5 [345/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-context.cpp.o
#16 1249.4 [346/373] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-connect.cpp.o
#16 1250.7 [347/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-slot-sched.cpp.o
#16 1252.1 [348/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-tools.cpp.o
#16 1254.9 [349/373] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server.cpp.o
#16 1256.5 [350/373] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-http.cpp.o
#16 1256.5 [351/373] Building CXX object tools/server/CMakeFiles/llama-server.dir/main.cpp.o
#16 1257.1 [352/373] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-models-sched.cpp.o
#16 1259.3 [353/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_4_cxx.cxx.o
#16 1261.4 [354/373] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-service.cpp.o
#16 1263.0 [355/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_3_cxx.cxx.o
#16 1264.1 [356/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_2_cxx.cxx.o
#16 1265.0 [357/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_1_cxx.cxx.o
#16 1266.4 [358/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_0_cxx.cxx.o
#16 1266.5 [359/373] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-models.cpp.o
#16 1269.2 [360/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-audio.cpp.o
#16 1270.5 [361/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-image.cpp.o
#16 1275.4 [362/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd.cpp.o
#16 1277.8 [363/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-helper.cpp.o
#16 1279.4 [364/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-helper-gen.cpp.o
#16 1280.7 [365/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-helper-video-ffmpeg.cpp.o
#16 1281.1 [366/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-graph.cpp.o
#16 1283.0 [367/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-subcontext.cpp.o
#16 1289.6 [368/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-model.cpp.o
#16 1289.7 [369/373] Linking CXX shared library bin/libmtmd.so.1.2.0
#16 1289.7 [370/373] Creating library symlink bin/libmtmd.so.1 bin/libmtmd.so
#16 1289.8 [371/373] Linking CXX static library tools/server/libserver-context.a
#16 1289.9 [372/373] Linking CXX shared library bin/libllama-server-impl.so
#16 1290.0 [373/373] Linking CXX executable bin/llama-server
#16 DONE 1290.1s

#17 [stage-1 4/4] COPY --from=build /src/build/bin/ /app/
#17 DONE 0.4s

#18 exporting to image
#18 exporting layers
#18 exporting layers 2.4s done
#18 ...

#19 [auth] thekidwhodoshit/images/llama-cpp:pull,push token for ghcr.io
#19 DONE 0.0s

#18 exporting to image
#18 exporting manifest sha256:62d3ca71d3e22549b73c542b28917d4044ce86b3283f5de33dce4373fba8790b done
#18 exporting config sha256:82fcb71fb3da658c7e2c48d8a24b633a0e47e40badd945099b73c5f7cfb6d5bf done
#18 exporting attestation manifest sha256:f7e4b03695a2d44bd9d27c6842f866311af4cedcb30fd8a8403a39f6795a7615 done
#18 exporting manifest list sha256:511ce89ae3ff1a29c09c011973b42f585bf9c81e37c1878ae078391f2ba154f9 done
#18 pushing layers
#18 pushing layers 2.9s done
#18 pushing manifest for ghcr.io/thekidwhodoshit/images/llama-cpp:pr33774-786dc78-avx2@sha256:511ce89ae3ff1a29c09c011973b42f585bf9c81e37c1878ae078391f2ba154f9
#18 pushing manifest for ghcr.io/thekidwhodoshit/images/llama-cpp:pr33774-786dc78-avx2@sha256:511ce89ae3ff1a29c09c011973b42f585bf9c81e37c1878ae078391f2ba154f9 1.3s done
#18 DONE 6.7s
```
