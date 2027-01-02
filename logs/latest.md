# build log

- workflow: llama-cpp-tqwen4-sparse
- ref: main
- sha: 2de83001bc80581a58872587e38c33ec78a67580
- run: 53303726185, attempt 1
- at: 2027-01-02T13:47:58Z

```
.946 Get:20 http://security.ubuntu.com/ubuntu noble-security/main amd64 Packages [1662 kB]
#10 3.059 Get:21 http://security.ubuntu.com/ubuntu noble-security/restricted amd64 Packages [2524 kB]
#10 3.279 Fetched 37.3 MB in 2s (16.1 MB/s)
#10 3.279 Reading package lists...
#10 3.809 W: https://developer.download.nvidia.com/compute/cuda/repos/ubuntu2404/x86_64/InRelease: Key is stored in legacy trusted.gpg keyring (/etc/apt/trusted.gpg), see the DEPRECATION section in apt-key(8) for details.
#10 3.815 Reading package lists...
#10 4.343 Building dependency tree...
#10 4.465 Reading state information...
#10 4.565 build-essential is already the newest version (12.10ubuntu1).
#10 4.565 build-essential set to manually installed.
#10 4.565 The following additional packages will be installed:
#10 4.565   cmake-data git-man libarchive13t64 libbrotli1 libcurl3t64-gnutls libcurl4t64
#10 4.565   liberror-perl libexpat1 libgssapi-krb5-2 libicu74 libjsoncpp25 libk5crypto3
#10 4.565   libkeyutils1 libkrb5-3 libkrb5support0 libnghttp2-14 libpsl5t64 librhash0
#10 4.566   librtmp1 libssh-4 libuv1t64 libxml2
#10 4.566 Suggested packages:
#10 4.566   cmake-doc cmake-format elpa-cmake-mode gettext-base git-daemon-run
#10 4.566   | git-daemon-sysvinit git-doc git-email git-gui gitk gitweb git-cvs
#10 4.566   git-mediawiki git-svn lrzip libcurl4-doc libidn-dev libkrb5-dev libldap2-dev
#10 4.566   librtmp-dev libssh2-1-dev libssl-dev pkg-config zlib1g-dev krb5-doc
#10 4.566   krb5-user python3
#10 4.566 Recommended packages:
#10 4.566   less ssh-client krb5-locales publicsuffix
#10 4.614 The following NEW packages will be installed:
#10 4.614   cmake cmake-data git git-man libarchive13t64 libbrotli1 libcurl3t64-gnutls
#10 4.614   libcurl4-openssl-dev libcurl4t64 liberror-perl libexpat1 libgssapi-krb5-2
#10 4.614   libicu74 libjsoncpp25 libk5crypto3 libkeyutils1 libkrb5-3 libkrb5support0
#10 4.615   libnghttp2-14 libpsl5t64 librhash0 librtmp1 libssh-4 libuv1t64 libxml2
#10 4.615   ninja-build
#10 4.615 The following packages will be upgraded:
#10 4.616   ca-certificates
#10 4.824 1 upgraded, 26 newly installed, 0 to remove and 122 not upgraded.
#10 4.824 Need to get 33.3 MB of archives.
#10 4.824 After this operation, 122 MB of additional disk space will be used.
#10 4.824 Get:1 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 ca-certificates all 20261130ubuntu0.24.04.1 [131 kB]
#10 5.244 Get:2 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libexpat1 amd64 2.6.1-2ubuntu0.10 [104 kB]
#10 5.327 Get:3 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libkrb5support0 amd64 1.20.1-6ubuntu2.13 [36.4 kB]
#10 5.328 Get:4 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libk5crypto3 amd64 1.20.1-6ubuntu2.13 [82.0 kB]
#10 5.449 Get:5 http://archive.ubuntu.com/ubuntu noble/main amd64 libkeyutils1 amd64 1.6.3-3build1 [9490 B]
#10 5.449 Get:6 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libkrb5-3 amd64 1.20.1-6ubuntu2.13 [348 kB]
#10 5.571 Get:7 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libgssapi-krb5-2 amd64 1.20.1-6ubuntu2.13 [143 kB]
#10 5.572 Get:8 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libicu74 amd64 74.2-1ubuntu3.3 [10.9 MB]
#10 6.050 Get:9 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libxml2 amd64 2.9.14+dfsg-1.3ubuntu3.10 [764 kB]
#10 6.166 Get:10 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libnghttp2-14 amd64 1.59.0-1ubuntu0.5 [74.7 kB]
#10 6.166 Get:11 http://archive.ubuntu.com/ubuntu noble/main amd64 libpsl5t64 amd64 0.21.2-1.1build1 [57.1 kB]
#10 6.167 Get:12 http://archive.ubuntu.com/ubuntu noble/main amd64 libuv1t64 amd64 1.48.0-1.1build1 [97.3 kB]
#10 6.167 Get:13 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libarchive13t64 amd64 3.7.2-2ubuntu0.10 [384 kB]
#10 6.286 Get:14 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libbrotli1 amd64 1.1.0-2ubuntu0.1 [331 kB]
#10 6.287 Get:15 http://archive.ubuntu.com/ubuntu noble/main amd64 librtmp1 amd64 2.4+20151223.gitfa8646d.1-2build7 [56.3 kB]
#10 6.288 Get:16 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libssh-4 amd64 0.10.6-2ubuntu0.6 [191 kB]
#10 6.407 Get:17 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libcurl4t64 amd64 8.5.0-2ubuntu10.18 [345 kB]
#10 6.468 Get:18 http://archive.ubuntu.com/ubuntu noble/main amd64 libjsoncpp25 amd64 1.9.5-6build1 [82.8 kB]
#10 6.470 Get:19 http://archive.ubuntu.com/ubuntu noble/main amd64 librhash0 amd64 1.4.3-3build1 [129 kB]
#10 6.470 Get:20 http://archive.ubuntu.com/ubuntu noble/main amd64 cmake-data all 3.28.3-1build7 [2155 kB]
#10 6.590 Get:21 http://archive.ubuntu.com/ubuntu noble/main amd64 cmake amd64 3.28.3-1build7 [11.2 MB]
#10 6.834 Get:22 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libcurl3t64-gnutls amd64 8.5.0-2ubuntu10.18 [337 kB]
#10 6.954 Get:23 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 liberror-perl all 0.17029-2ubuntu0.1 [24.1 kB]
#10 6.955 Get:24 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 git-man all 1:2.43.0-1ubuntu7.5 [1101 kB]
#10 7.076 Get:25 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 git amd64 1:2.43.0-1ubuntu7.5 [3687 kB]
#10 7.195 Get:26 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libcurl4-openssl-dev amd64 8.5.0-2ubuntu10.18 [447 kB]
#10 7.318 Get:27 http://archive.ubuntu.com/ubuntu noble/universe amd64 ninja-build amd64 1.11.1-2 [129 kB]
#10 7.540 debconf: delaying package configuration, since apt-utils is not installed
#10 7.632 Fetched 33.3 MB in 3s (12.4 MB/s)
#10 8.569 (Reading database ... (Reading database ... 5%(Reading database ... 10%(Reading database ... 15%(Reading database ... 20%(Reading database ... 25%(Reading database ... 30%(Reading database ... 35%(Reading database ... 40%(Reading database ... 45%(Reading database ... 50%(Reading database ... 55%(Reading database ... 60%(Reading database ... 65%(Reading database ... 70%(Reading database ... 75%(Reading database ... 80%(Reading database ... 85%(Reading database ... 90%(Reading database ... 95%(Reading database ... 100%(Reading database ... 15165 files and directories currently installed.)
#10 8.578 Preparing to unpack .../00-ca-certificates_20261130ubuntu0.24.04.1_all.deb ...
#10 8.932 Unpacking ca-certificates (20261130ubuntu0.24.04.1) over (20240203) ...
#10 ...

#9 [stage-1 2/4] RUN apt-get update && apt-get install -y --no-install-recommends libcurl4t64 libgomp1     && rm -rf /var/lib/apt/lists/*
#9 DONE 40.0s

#11 [stage-1 3/4] WORKDIR /app
#11 DONE 0.0s

#10 [build 2/7] RUN apt-get update && apt-get install -y --no-install-recommends       ca-certificates git cmake ninja-build build-essential libcurl4-openssl-dev     && rm -rf /var/lib/apt/lists/*
#10 13.98 Selecting previously unselected package libexpat1:amd64.
#10 13.98 Preparing to unpack .../01-libexpat1_2.6.1-2ubuntu0.10_amd64.deb ...
#10 13.98 Unpacking libexpat1:amd64 (2.6.1-2ubuntu0.10) ...
#10 14.00 Selecting previously unselected package libkrb5support0:amd64.
#10 14.00 Preparing to unpack .../02-libkrb5support0_1.20.1-6ubuntu2.13_amd64.deb ...
#10 14.00 Unpacking libkrb5support0:amd64 (1.20.1-6ubuntu2.13) ...
#10 14.01 Selecting previously unselected package libk5crypto3:amd64.
#10 14.01 Preparing to unpack .../03-libk5crypto3_1.20.1-6ubuntu2.13_amd64.deb ...
#10 14.01 Unpacking libk5crypto3:amd64 (1.20.1-6ubuntu2.13) ...
#10 14.02 Selecting previously unselected package libkeyutils1:amd64.
#10 14.02 Preparing to unpack .../04-libkeyutils1_1.6.3-3build1_amd64.deb ...
#10 14.02 Unpacking libkeyutils1:amd64 (1.6.3-3build1) ...
#10 14.03 Selecting previously unselected package libkrb5-3:amd64.
#10 14.03 Preparing to unpack .../05-libkrb5-3_1.20.1-6ubuntu2.13_amd64.deb ...
#10 14.03 Unpacking libkrb5-3:amd64 (1.20.1-6ubuntu2.13) ...
#10 14.05 Selecting previously unselected package libgssapi-krb5-2:amd64.
#10 14.05 Preparing to unpack .../06-libgssapi-krb5-2_1.20.1-6ubuntu2.13_amd64.deb ...
#10 14.05 Unpacking libgssapi-krb5-2:amd64 (1.20.1-6ubuntu2.13) ...
#10 14.06 Selecting previously unselected package libicu74:amd64.
#10 14.06 Preparing to unpack .../07-libicu74_74.2-1ubuntu3.3_amd64.deb ...
#10 14.06 Unpacking libicu74:amd64 (74.2-1ubuntu3.3) ...
#10 14.16 Selecting previously unselected package libxml2:amd64.
#10 14.16 Preparing to unpack .../08-libxml2_2.9.14+dfsg-1.3ubuntu3.10_amd64.deb ...
#10 14.16 Unpacking libxml2:amd64 (2.9.14+dfsg-1.3ubuntu3.10) ...
#10 14.17 Selecting previously unselected package libnghttp2-14:amd64.
#10 14.17 Preparing to unpack .../09-libnghttp2-14_1.59.0-1ubuntu0.5_amd64.deb ...
#10 14.18 Unpacking libnghttp2-14:amd64 (1.59.0-1ubuntu0.5) ...
#10 14.19 Selecting previously unselected package libpsl5t64:amd64.
#10 14.19 Preparing to unpack .../10-libpsl5t64_0.21.2-1.1build1_amd64.deb ...
#10 14.19 Unpacking libpsl5t64:amd64 (0.21.2-1.1build1) ...
#10 14.20 Selecting previously unselected package libuv1t64:amd64.
#10 14.20 Preparing to unpack .../11-libuv1t64_1.48.0-1.1build1_amd64.deb ...
#10 14.20 Unpacking libuv1t64:amd64 (1.48.0-1.1build1) ...
#10 14.21 Selecting previously unselected package libarchive13t64:amd64.
#10 14.21 Preparing to unpack .../12-libarchive13t64_3.7.2-2ubuntu0.10_amd64.deb ...
#10 14.21 Unpacking libarchive13t64:amd64 (3.7.2-2ubuntu0.10) ...
#10 14.22 Selecting previously unselected package libbrotli1:amd64.
#10 14.23 Preparing to unpack .../13-libbrotli1_1.1.0-2ubuntu0.1_amd64.deb ...
#10 14.23 Unpacking libbrotli1:amd64 (1.1.0-2ubuntu0.1) ...
#10 14.24 Selecting previously unselected package librtmp1:amd64.
#10 14.24 Preparing to unpack .../14-librtmp1_2.4+20151223.gitfa8646d.1-2build7_amd64.deb ...
#10 14.24 Unpacking librtmp1:amd64 (2.4+20151223.gitfa8646d.1-2build7) ...
#10 14.25 Selecting previously unselected package libssh-4:amd64.
#10 14.25 Preparing to unpack .../15-libssh-4_0.10.6-2ubuntu0.6_amd64.deb ...
#10 14.25 Unpacking libssh-4:amd64 (0.10.6-2ubuntu0.6) ...
#10 14.27 Selecting previously unselected package libcurl4t64:amd64.
#10 14.27 Preparing to unpack .../16-libcurl4t64_8.5.0-2ubuntu10.18_amd64.deb ...
#10 14.27 Unpacking libcurl4t64:amd64 (8.5.0-2ubuntu10.18) ...
#10 14.28 Selecting previously unselected package libjsoncpp25:amd64.
#10 14.28 Preparing to unpack .../17-libjsoncpp25_1.9.5-6build1_amd64.deb ...
#10 14.28 Unpacking libjsoncpp25:amd64 (1.9.5-6build1) ...
#10 14.29 Selecting previously unselected package librhash0:amd64.
#10 14.29 Preparing to unpack .../18-librhash0_1.4.3-3build1_amd64.deb ...
#10 14.29 Unpacking librhash0:amd64 (1.4.3-3build1) ...
#10 14.31 Selecting previously unselected package cmake-data.
#10 14.31 Preparing to unpack .../19-cmake-data_3.28.3-1build7_all.deb ...
#10 14.31 Unpacking cmake-data (3.28.3-1build7) ...
#10 14.64 Selecting previously unselected package cmake.
#10 14.64 Preparing to unpack .../20-cmake_3.28.3-1build7_amd64.deb ...
#10 14.64 Unpacking cmake (3.28.3-1build7) ...
#10 14.73 Selecting previously unselected package libcurl3t64-gnutls:amd64.
#10 14.74 Preparing to unpack .../21-libcurl3t64-gnutls_8.5.0-2ubuntu10.18_amd64.deb ...
#10 14.74 Unpacking libcurl3t64-gnutls:amd64 (8.5.0-2ubuntu10.18) ...
#10 14.75 Selecting previously unselected package liberror-perl.
#10 14.75 Preparing to unpack .../22-liberror-perl_0.17029-2ubuntu0.1_all.deb ...
#10 14.75 Unpacking liberror-perl (0.17029-2ubuntu0.1) ...
#10 14.76 Selecting previously unselected package git-man.
#10 14.76 Preparing to unpack .../23-git-man_1%3a2.43.0-1ubuntu7.5_all.deb ...
#10 14.76 Unpacking git-man (1:2.43.0-1ubuntu7.5) ...
#10 14.78 Selecting previously unselected package git.
#10 14.78 Preparing to unpack .../24-git_1%3a2.43.0-1ubuntu7.5_amd64.deb ...
#10 14.79 Unpacking git (1:2.43.0-1ubuntu7.5) ...
#10 14.87 Selecting previously unselected package libcurl4-openssl-dev:amd64.
#10 14.88 Preparing to unpack .../25-libcurl4-openssl-dev_8.5.0-2ubuntu10.18_amd64.deb ...
#10 14.88 Unpacking libcurl4-openssl-dev:amd64 (8.5.0-2ubuntu10.18) ...
#10 14.89 Selecting previously unselected package ninja-build.
#10 14.89 Preparing to unpack .../26-ninja-build_1.11.1-2_amd64.deb ...
#10 14.89 Unpacking ninja-build (1.11.1-2) ...
#10 14.92 Setting up libexpat1:amd64 (2.6.1-2ubuntu0.10) ...
#10 14.92 Setting up libkeyutils1:amd64 (1.6.3-3build1) ...
#10 14.92 Setting up libbrotli1:amd64 (1.1.0-2ubuntu0.1) ...
#10 14.93 Setting up libuv1t64:amd64 (1.48.0-1.1build1) ...
#10 14.93 Setting up libpsl5t64:amd64 (0.21.2-1.1build1) ...
#10 14.93 Setting up libnghttp2-14:amd64 (1.59.0-1ubuntu0.5) ...
#10 14.93 Setting up ninja-build (1.11.1-2) ...
#10 14.93 Setting up libkrb5support0:amd64 (1.20.1-6ubuntu2.13) ...
#10 14.93 Setting up liberror-perl (0.17029-2ubuntu0.1) ...
#10 14.93 Setting up ca-certificates (20261130ubuntu0.24.04.1) ...
#10 14.98 debconf: unable to initialize frontend: Dialog
#10 14.98 debconf: (TERM is not set, so the dialog frontend is not usable.)
#10 14.98 debconf: falling back to frontend: Readline
#10 14.98 debconf: unable to initialize frontend: Readline
#10 14.98 debconf: (This frontend requires a controlling tty.)
#10 14.98 debconf: falling back to frontend: Teletype
#10 15.84 Updating certificates in /etc/ssl/certs...
#10 16.32 rehash: warning: skipping ca-certificates.crt,it does not contain exactly one certificate or CRL
#10 16.32 17 added, 51 removed; done.
#10 16.32 Running hooks in /etc/ca-certificates/update.d...
#10 16.32 done.
#10 16.33 Setting up librtmp1:amd64 (2.4+20151223.gitfa8646d.1-2build7) ...
#10 16.34 Setting up libjsoncpp25:amd64 (1.9.5-6build1) ...
#10 16.34 Setting up libk5crypto3:amd64 (1.20.1-6ubuntu2.13) ...
#10 16.34 Setting up libicu74:amd64 (74.2-1ubuntu3.3) ...
#10 16.34 Setting up librhash0:amd64 (1.4.3-3build1) ...
#10 16.34 Setting up git-man (1:2.43.0-1ubuntu7.5) ...
#10 16.34 Setting up cmake-data (3.28.3-1build7) ...
#10 16.35 Setting up libkrb5-3:amd64 (1.20.1-6ubuntu2.13) ...
#10 16.35 Setting up libxml2:amd64 (2.9.14+dfsg-1.3ubuntu3.10) ...
#10 16.35 Setting up libgssapi-krb5-2:amd64 (1.20.1-6ubuntu2.13) ...
#10 16.35 Setting up libssh-4:amd64 (0.10.6-2ubuntu0.6) ...
#10 16.35 Setting up libarchive13t64:amd64 (3.7.2-2ubuntu0.10) ...
#10 16.36 Setting up libcurl4t64:amd64 (8.5.0-2ubuntu10.18) ...
#10 16.36 Setting up libcurl3t64-gnutls:amd64 (8.5.0-2ubuntu10.18) ...
#10 16.36 Setting up libcurl4-openssl-dev:amd64 (8.5.0-2ubuntu10.18) ...
#10 16.36 Setting up git (1:2.43.0-1ubuntu7.5) ...
#10 16.37 Setting up cmake (3.28.3-1build7) ...
#10 16.37 Processing triggers for libc-bin (2.39-0ubuntu8.4) ...
#10 DONE 17.1s

#12 [build 3/7] RUN git init -q /src     && git -C /src remote add origin "https://github.com/TernaryNet/llama.cpp"     && git -C /src fetch --depth 1 origin "refs/tags/t-qwen4-v1.2-a76931e"     && git -C /src checkout -q FETCH_HEAD     && test "$(git -C /src rev-parse HEAD)" = "a76931ef4137bdf78d5442fc40f9fc8d98dcde3c"
#12 2.745 From https://github.com/TernaryNet/llama.cpp
#12 2.745  * tag               t-qwen4-v1.2-a76931e -> FETCH_HEAD
#12 DONE 4.6s

#13 [build 4/7] COPY patches/ /patches/
#13 DONE 0.0s

#14 [build 5/7] RUN if [ -n "kv-offload-sparse-a76931e.patch" ]; then git -C /src apply --check "/patches/kv-offload-sparse-a76931e.patch" && git -C /src apply "/patches/kv-offload-sparse-a76931e.patch"; fi
#14 DONE 0.1s

#15 [build 6/7] RUN ln -s /usr/local/cuda/lib64/stubs/libcuda.so /usr/local/cuda/lib64/stubs/libcuda.so.1     && ln -s /usr/local/cuda/lib64/stubs/libcuda.so.1 /usr/lib/x86_64-linux-gnu/libcuda.so.1
#15 DONE 0.0s

#16 [build 7/7] RUN cmake -S /src -B /src/build -G Ninja       -DCMAKE_BUILD_TYPE=Release       -DGGML_NATIVE=OFF       -DGGML_SSE42=ON -DGGML_AVX=ON -DGGML_F16C=ON       -DGGML_AVX2=ON -DGGML_FMA=ON -DGGML_BMI2=ON       -DGGML_AVX512=OFF       -DGGML_CPU_REPACK=ON       -DGGML_CUDA=ON       -DCMAKE_CUDA_ARCHITECTURES=75       $(if [ -n "" ]; then echo -DGGML_CUDA_FORCE_MMQ=ON; fi)       -DGGML_CUDA_FA_QUANTS="f16-f16;q8_0-q8_0;q4_0-q4_0;q8_0-q4_0"       -DGGML_CUDA_NCCL=OFF       -DLLAMA_BUILD_UI=OFF -DLLAMA_USE_PREBUILT_UI=OFF       -DLLAMA_BUILD_TESTS=OFF -DLLAMA_BUILD_EXAMPLES=OFF     && cmake --build /src/build -j"$(nproc)" --target llama-server llama-bench
#16 0.095 -- The C compiler identification is GNU 13.3.0
#16 0.135 -- The CXX compiler identification is GNU 13.3.0
#16 0.150 -- Detecting C compiler ABI info
#16 0.192 -- Detecting C compiler ABI info - done
#16 0.197 -- Check for working C compiler: /usr/bin/cc - skipped
#16 0.197 -- Detecting C compile features
#16 0.198 -- Detecting C compile features - done
#16 0.206 -- Detecting CXX compiler ABI info
#16 0.254 -- Detecting CXX compiler ABI info - done
#16 0.260 -- Check for working CXX compiler: /usr/bin/c++ - skipped
#16 0.260 -- Detecting CXX compile features
#16 0.260 -- Detecting CXX compile features - done
#16 0.261 -- llama.cpp version: 1.1.0-dev
#16 0.261 CMAKE_BUILD_TYPE=Release
#16 0.264 -- Found Git: /usr/bin/git (found version "2.43.0") 
#16 0.279 -- The ASM compiler identification is GNU
#16 0.281 -- Found assembler: /usr/bin/cc
#16 0.297 -- Performing Test CMAKE_HAVE_LIBC_PTHREAD
#16 0.337 -- Performing Test CMAKE_HAVE_LIBC_PTHREAD - Success
#16 0.337 -- Found Threads: TRUE  
#16 0.341 -- Warning: ccache not found - consider installing it for faster compilation or disable this warning with GGML_CCACHE=OFF
#16 0.353 -- CMAKE_SYSTEM_PROCESSOR: x86_64
#16 0.353 -- GGML_SYSTEM_ARCH: x86
#16 0.487 -- Found OpenMP_C: -fopenmp (found version "4.5") 
#16 0.537 -- Found OpenMP_CXX: -fopenmp (found version "4.5") 
#16 0.537 -- Found OpenMP: TRUE (found version "4.5")  
#16 0.538 -- Including CPU backend
#16 0.539 -- x86 detected
#16 0.539 -- Adding CPU backend variant ggml-cpu: -msse4.2;-mf16c;-mfma;-mbmi2;-mavx;-mavx2 GGML_SSE42;GGML_F16C;GGML_FMA;GGML_BMI2;GGML_AVX;GGML_AVX2
#16 0.551 -- Found CUDAToolkit: /usr/local/cuda/targets/x86_64-linux/include (found version "12.8.93") 
#16 0.570 -- CUDA Toolkit found
#16 1.100 -- The CUDA compiler identification is NVIDIA 12.8.93
#16 1.106 -- Detecting CUDA compiler ABI info
#16 1.614 -- Detecting CUDA compiler ABI info - done
#16 1.632 -- Check for working CUDA compiler: /usr/local/cuda/bin/nvcc - skipped
#16 1.635 -- Detecting CUDA compile features
#16 1.635 -- Detecting CUDA compile features - done
#16 1.636 -- Using CMAKE_CUDA_ARCHITECTURES=75 CMAKE_CUDA_ARCHITECTURES_NATIVE=No CUDA devices found.-real
#16 1.637 -- FlashAttention K-V type combinations: f16-f16;q8_0-q8_0;q4_0-q4_0;q8_0-q4_0
#16 1.661 -- CUDA host compiler is GNU 13.3.0
#16 1.662 -- Including CUDA backend
#16 1.666 -- ggml version: 1.1.1
#16 1.666 -- ggml commit:  a76931e-dirty
#16 1.676 -- Could NOT find OpenSSL, try to set the path to OpenSSL root folder in the system variable OPENSSL_ROOT_DIR (missing: OPENSSL_CRYPTO_LIBRARY OPENSSL_INCLUDE_DIR) 
#16 1.676 CMake Warning at vendor/cpp-httplib/CMakeLists.txt:154 (message):
#16 1.676   OpenSSL not found, HTTPS support disabled
#16 1.676 
#16 1.676 
#16 1.685 -- UI: shallow clone, prebuilt UI version: latest
#16 1.691 -- Generating embedded license file for target: llama-app
#16 1.695 -- Configuring done (1.6s)
#16 1.759 -- Generating done (0.0s)
#16 1.762 -- Build files have been written to: /src/build
#16 1.980 [1/365] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml.cpp.o
#16 2.115 [2/365] Building C object ggml/src/CMakeFiles/ggml-base.dir/ggml-alloc.c.o
#16 3.014 [3/365] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-opt.cpp.o
#16 3.115 [4/365] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-threading.cpp.o
#16 3.521 [5/365] Building C object ggml/src/CMakeFiles/ggml-base.dir/ggml.c.o
#16 3.564 [6/365] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-backend.cpp.o
#16 3.921 [7/365] Building CXX object ggml/src/CMakeFiles/ggml.dir/ggml-backend-dl.cpp.o
#16 5.254 [8/365] Building CXX object ggml/src/CMakeFiles/ggml.dir/ggml-backend-reg.cpp.o
#16 5.777 [9/365] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-backend-meta.cpp.o
#16 6.441 [10/365] Building C object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/ggml-cpu.c.o
#16 6.964 [11/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/ggml-cpu.cpp.o
#16 7.018 [12/365] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/gguf.cpp.o
#16 7.030 [13/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/hbm.cpp.o
#16 8.623 [14/365] Building C object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/quants.c.o
#16 9.201 [15/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/traits.cpp.o
#16 9.820 [16/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/amx/amx.cpp.o
#16 10.45 [17/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/amx/mmq.cpp.o
#16 10.86 [18/365] Building C object ggml/src/CMakeFiles/ggml-base.dir/ggml-quants.c.o
#16 10.93 [19/365] Linking CXX shared library bin/libggml-base.so.1.1.1
#16 10.94 [20/365] Creating library symlink bin/libggml-base.so.1 bin/libggml-base.so
#16 11.79 [21/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/tiled/tiled-kernel.cpp.o
#16 11.90 [22/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/repack.cpp.o
#16 13.27 [23/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/mul-mat-float.cpp.o
#16 13.46 [24/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/binary-ops.cpp.o
#16 14.04 [25/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/tiled/tiled.cpp.o
#16 14.16 [26/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/vec.cpp.o
#16 15.11 [27/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/conv-step.cpp.o
#16 15.55 [28/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/unary-ops.cpp.o
#16 16.64 [29/365] Building C object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/arch/x86/quants.c.o
#16 18.26 [30/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/repack-fork.cpp.o
#16 18.63 [31/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/llamafile/sgemm.cpp.o
#16 18.83 [32/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/arch/x86/repack.cpp.o
#16 20.74 [33/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/acc.cu.o
#16 21.19 [34/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/add-id.cu.o
#16 22.09 [35/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/allreduce.cu.o
#16 23.25 [36/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/arange.cu.o
#16 23.76 [37/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/argmax.cu.o
#16 24.59 [38/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/ops.cpp.o
#16 24.66 [39/365] Linking CXX shared library bin/libggml-cpu.so.1.1.1
#16 24.67 [40/365] Creating library symlink bin/libggml-cpu.so.1 bin/libggml-cpu.so
#16 26.00 [41/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/batch-copy.cu.o
#16 27.50 [42/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/clamp.cu.o
#16 29.18 [43/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/col2im-1d.cu.o
#16 31.67 [44/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv-transpose-1d.cu.o
#16 32.50 [45/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/concat.cu.o
#16 34.35 [46/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv2d-dw.cu.o
#16 35.18 [47/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv2d-transpose.cu.o
#16 38.34 [48/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv2d.cu.o
#16 40.67 [49/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv3d.cu.o
#16 43.25 [50/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/count-equal.cu.o
#16 45.07 [51/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/convert.cu.o
#16 47.77 [52/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/cross-entropy-loss.cu.o
#16 48.19 [53/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/cpy.cu.o
#16 50.77 [54/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/diag.cu.o
#16 51.80 [55/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/binbcast.cu.o
#16 54.29 [56/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/cumsum.cu.o
#16 54.50 [57/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fattn-tile.cu.o
#16 55.65 [58/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/argsort.cu.o
#16 56.55 [59/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/dsv4-hc.cu.o
#16 56.99 [60/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fill.cu.o
#16 58.46 [61/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fp8.cu.o
#16 61.15 [62/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/gated-delta-net-mma.cu.o
#16 62.52 [63/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fusion.cu.o
#16 65.00 [64/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fwht.cu.o
#16 65.51 [65/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/gated_delta_net.cu.o
#16 68.28 [66/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/gla.cu.o
#16 71.20 [67/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/im2col.cu.o
#16 71.63 [68/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/getrows.cu.o
#16 73.93 [69/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/internal-ops.cu.o
#16 74.11 [70/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/ggml-cuda.cu.o
#16 74.61 [71/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/inkling2.cu.o
#16 77.41 [72/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmf.cu.o
#16 80.73 [73/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mean.cu.o
#16 82.73 [74/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmid.cu.o
#16 84.61 [75/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/lightning-indexer.cu.o
#16 86.29 [76/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmq-few.cu.o
#16 101.0 [77/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fattn.cu.o
#16 101.0 /src/ggml/src/ggml-cuda/fattn.cu: In function 'void ggml_cuda_flash_attn_ext_mapped_prefill(ggml_backend_cuda_context&, ggml_tensor*)':
#16 101.0 /src/ggml/src/ggml-cuda/fattn.cu:1551:35: warning: cast from type 'const int32_t*' {aka 'const int*'} to type 'void*' casts away qualifiers [-Wcast-qual]
#16 101.0  1551 |                     sub_kv_rows.data     = dense_dma ? (void *)src_rows : (void *)remapped_rows.ptr;
#16 101.0       |                                   ^~~~~~~~~~~~~~~~
#16 102.5 [78/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmq.cu.o
#16 103.6 [79/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/moe-weighted-reduction.cu.o
#16 106.1 [80/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/opt-step-adamw.cu.o
#16 108.5 [81/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/opt-step-sgd.cu.o
#16 111.6 [82/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/out-prod.cu.o
#16 111.8 [83/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/norm.cu.o
#16 114.1 [84/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pad.cu.o
#16 114.3 [85/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pad_reflect_1d.cu.o
#16 116.6 [86/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pool1d.cu.o
#16 116.8 [87/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pool2d.cu.o
#16 120.5 [88/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/qwen4-hc.cu.o
#16 122.4 [89/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/quantize.cu.o
#16 122.9 [90/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/roll.cu.o
#16 125.4 [91/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/scale.cu.o
#16 130.3 [92/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/rope.cu.o
#16 131.2 [93/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/set-rows.cu.o
#16 132.8 [94/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/set.cu.o
#16 134.2 [95/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/side-stream.cu.o
#16 135.3 [96/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/sleep.cu.o
#16 136.8 [97/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/snake.cu.o
#16 137.8 [98/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/softcap.cu.o
#16 141.0 [99/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmvf.cu.o
#16 142.5 [100/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/softmax.cu.o
#16 142.7 [101/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/solve_tri.cu.o
#16 147.4 [102/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/ssm-conv.cu.o
#16 148.9 [103/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/sum.cu.o
#16 149.9 [104/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/sumrows.cu.o
#16 150.3 [105/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/ssm-scan.cu.o
#16 151.7 [106/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/top-k-mask.cu.o
#16 154.5 [107/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/tri.cu.o
#16 155.8 [108/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/top-k.cu.o
#16 156.9 [109/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/topk-moe.cu.o
#16 156.9 [110/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/tsembd.cu.o
#16 159.6 [111/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/upscale.cu.o
#16 160.3 [112/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/wkv.cu.o
#16 164.3 [113/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/unary.cu.o
#16 175.4 [114/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmvq.cu.o
#16 196.3 [115/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq1_s.cu.o
#16 202.2 [116/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq2_s.cu.o
#16 205.5 [117/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq2_xs.cu.o
#16 211.2 [118/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq2_xxs.cu.o
#16 233.6 [119/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq3_s.cu.o
#16 238.9 [120/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq3_xxs.cu.o
#16 241.4 [121/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq4_nl.cu.o
#16 260.0 [122/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq4_xs.cu.o
#16 280.1 [123/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-p5_0.cu.o
#16 295.7 [124/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-p5_1.cu.o
#16 300.4 [125/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-mxfp4.cu.o
#16 314.6 [126/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q1_0.cu.o
#16 330.1 [127/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q2_0.cu.o
#16 345.8 [128/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-nvfp4.cu.o
#16 352.5 [129/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q2_k.cu.o
#16 355.0 [130/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q3_k.cu.o
#16 364.6 [131/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q4_0.cu.o
#16 382.0 [132/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q4_1.cu.o
#16 392.6 [133/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q5_0.cu.o
#16 403.3 [134/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q4_k.cu.o
#16 403.8 [135/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q5_1.cu.o
#16 435.5 [136/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q5_k.cu.o
#16 438.7 [137/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-t3_1.cu.o
#16 448.2 [138/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q6_k.cu.o
#16 450.4 [139/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q8_0.cu.o
#16 469.5 [140/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-t3_2.cu.o
#16 473.9 [141/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-t3_3.cu.o
#16 486.9 [142/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-u27_2.cu.o
#16 488.3 [143/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-u27_1.cu.o
#16 494.5 [144/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_1.cu.o
#16 497.2 [145/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_10.cu.o
#16 503.6 [146/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_11.cu.o
#16 506.3 [147/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_12.cu.o
#16 511.6 [148/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-u9_1.cu.o
#16 512.2 [149/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-u81_1.cu.o
#16 512.8 [150/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_13.cu.o
#16 515.7 [151/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_14.cu.o
#16 520.5 [152/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_2.cu.o
#16 521.1 [153/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_15.cu.o
#16 521.8 [154/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_16.cu.o
#16 523.6 [155/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_3.cu.o
#16 528.7 [156/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_4.cu.o
#16 529.3 [157/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_5.cu.o
#16 530.1 [158/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_6.cu.o
#16 532.1 [159/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_7.cu.o
#16 537.4 [160/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_8.cu.o
#16 538.5 [161/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_9.cu.o
#16 541.4 [162/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-f16-f16.cu.o
#16 550.8 [163/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq192-dv128.cu.o
#16 553.4 [164/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq112-dv112.cu.o
#16 556.1 [165/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq320-dv256.cu.o
#16 569.8 [166/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq40-dv40.cu.o
#16 584.3 [167/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq128-dv128.cu.o
#16 588.7 [168/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq512-dv512.cu.o
#16 589.0 [169/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq576-dv512.cu.o
#16 590.1 [170/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq256-dv256.cu.o
#16 606.6 [171/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq72-dv72.cu.o
#16 608.4 [172/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq64-dv64.cu.o
#16 608.9 [173/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq80-dv80.cu.o
#16 610.6 [174/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq96-dv96.cu.o
#16 624.4 [175/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_1-ncols2_32.cu.o
#16 657.0 [176/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_1-ncols2_16.cu.o
#16 664.7 [177/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_16-ncols2_4.cu.o
#16 679.3 [178/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_16.cu.o
#16 680.0 [179/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_16-ncols2_1.cu.o
#16 683.1 [180/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_32.cu.o
#16 686.5 [181/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_16-ncols2_2.cu.o
#16 742.0 [182/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_1-ncols2_8.cu.o
#16 749.6 [183/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_32-ncols2_2.cu.o
#16 753.7 [184/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_16.cu.o
#16 764.0 [185/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_8.cu.o
#16 765.7 [186/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_32-ncols2_1.cu.o
#16 807.1 [187/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_4.cu.o
#16 814.3 [188/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_64-ncols2_1.cu.o
#16 830.3 [189/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_8.cu.o
#16 856.6 [190/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_2.cu.o
#16 865.8 [191/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_4.cu.o
#16 873.7 [192/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_8.cu.o
#16 889.3 [193/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-q8_0-q8_0.cu.o
#16 906.4 [194/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-q4_0-q4_0.cu.o
#16 909.6 [195/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_2.cu.o
#16 912.6 [196/365] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_11_cxx.cxx.o
#16 916.2 [197/365] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_10_cxx.cxx.o
#16 918.9 [198/365] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_9_cxx.cxx.o
#16 920.9 [199/365] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_8_cxx.cxx.o
#16 924.0 [200/365] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_7_cxx.cxx.o
#16 924.1 [201/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-q8_0-q4_0.cu.o
#16 925.9 [202/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_1.cu.o
#16 926.1 [203/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_4.cu.o
#16 926.5 [204/365] Linking CUDA shared library bin/libggml-cuda.so.1.1.1
#16 926.5 [205/365] Creating library symlink bin/libggml-cuda.so.1 bin/libggml-cuda.so
#16 926.6 [206/365] Linking CXX shared library bin/libggml.so.1.1.1
#16 926.6 [207/365] Creating library symlink bin/libggml.so.1 bin/libggml.so
#16 926.7 [208/365] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_6_cxx.cxx.o
#16 927.6 [209/365] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_5_cxx.cxx.o
#16 929.7 [210/365] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_4_cxx.cxx.o
#16 930.1 [211/365] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_2_cxx.cxx.o
#16 930.4 [212/365] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_3_cxx.cxx.o
#16 931.5 [213/365] Building CXX object src/CMakeFiles/llama.dir/llama.cpp.o
#16 932.1 [214/365] Building CXX object src/CMakeFiles/llama.dir/llama-adapter.cpp.o
#16 932.1 [215/365] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_0_cxx.cxx.o
#16 932.6 [216/365] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_1_cxx.cxx.o
#16 933.6 [217/365] Building CXX object src/CMakeFiles/llama.dir/llama-chat.cpp.o
#16 933.7 [218/365] Building CXX object src/CMakeFiles/llama.dir/llama-cparams.cpp.o
#16 933.7 [219/365] Building CXX object src/CMakeFiles/llama.dir/llama-arch.cpp.o
#16 934.8 [220/365] Building CXX object src/CMakeFiles/llama.dir/llama-batch.cpp.o
#16 935.2 [221/365] Building CXX object src/CMakeFiles/llama.dir/llama-hparams.cpp.o
#16 935.7 [222/365] Building CXX object src/CMakeFiles/llama.dir/llama-impl.cpp.o
#16 935.8 [223/365] Building CXX object src/CMakeFiles/llama.dir/llama-io.cpp.o
#16 937.6 [224/365] Building CXX object src/CMakeFiles/llama.dir/llama-context.cpp.o
#16 938.3 [225/365] Building CXX object src/CMakeFiles/llama.dir/llama-graph.cpp.o
#16 939.0 [226/365] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-iswa.cpp.o
#16 939.4 [227/365] Building CXX object src/CMakeFiles/llama.dir/llama-grammar.cpp.o
#16 939.7 [228/365] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-dsa.cpp.o
#16 940.6 [229/365] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-dsa-iswa.cpp.o
#16 940.8 [230/365] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-msa.cpp.o
#16 941.4 [231/365] Building CXX object src/CMakeFiles/llama.dir/llama-memory.cpp.o
#16 942.7 [232/365] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache.cpp.o
#16 942.9 [233/365] Building CXX object src/CMakeFiles/llama.dir/llama-memory-hybrid.cpp.o
#16 943.2 [234/365] Building CXX object src/CMakeFiles/llama.dir/llama-moe-cache.cpp.o
#16 944.0 [235/365] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-dsv4.cpp.o
#16 944.3 [236/365] Building CXX object src/CMakeFiles/llama.dir/llama-memory-hybrid-iswa.cpp.o
#16 944.8 [237/365] Building CXX object src/CMakeFiles/llama.dir/llama-mmap.cpp.o
#16 944.9 [238/365] Building CXX object src/CMakeFiles/llama.dir/llama-memory-recurrent.cpp.o
#16 945.1 [239/365] Building CXX object src/CMakeFiles/llama.dir/llama-memory-hybrid-idx.cpp.o
#16 946.0 [240/365] Building CXX object src/CMakeFiles/llama.dir/llama-model-saver.cpp.o
#16 949.3 [241/365] Building CXX object src/CMakeFiles/llama.dir/llama-sampler.cpp.o
#16 951.6 [242/365] Building CXX object src/CMakeFiles/llama.dir/llama-model-loader.cpp.o
#16 954.4 [243/365] Building CXX object src/CMakeFiles/llama.dir/llama-vocab.cpp.o
#16 954.7 [244/365] Building CXX object src/CMakeFiles/llama.dir/llama-model.cpp.o
#16 954.9 [245/365] Building CXX object vendor/hash/CMakeFiles/vendor-hash.dir/hash.cpp.o
#16 955.0 [246/365] Building CXX object src/CMakeFiles/llama.dir/llama-quant.cpp.o
#16 955.1 [247/365] Building CXX object vendor/hash/CMakeFiles/vendor-hash.dir/sha1/sha1.c.o
#16 955.3 [248/365] Building C object vendor/hash/CMakeFiles/vendor-hash.dir/sha256/sha256.c.o
#16 955.7 [249/365] Building C object vendor/hash/CMakeFiles/vendor-hash.dir/xxhash/xxhash.c.o
#16 955.7 [250/365] Linking CXX static library vendor/hash/libvendor-hash.a
#16 955.9 [251/365] Building CXX object common/CMakeFiles/llama-common-base.dir/build-info.cpp.o
#16 955.9 [252/365] Linking CXX static library common/libllama-common-base.a
#16 957.5 [253/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/parsers.cpp.o
#16 959.4 [254/365] Building CXX object src/CMakeFiles/llama.dir/unicode-data.cpp.o
#16 960.3 [255/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/apertus.cpp.o
#16 961.4 [256/365] Building CXX object src/CMakeFiles/llama.dir/unicode.cpp.o
#16 961.6 [257/365] Linking CXX shared library bin/libllama.so.1.1.0
#16 961.6 [258/365] Creating library symlink bin/libllama.so.1 bin/libllama.so
#16 962.3 [259/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/cohere2moe.cpp.o
#16 963.7 [260/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/deepseek.cpp.o
#16 964.2 [261/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/functionary-v3-2.cpp.o
#16 965.9 [262/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/gemma4.cpp.o
#16 966.1 [263/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/gigachat-v3.cpp.o
#16 967.1 [264/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/gpt-oss.cpp.o
#16 969.0 [265/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/harmony-xml.cpp.o
#16 969.0 [266/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/inkling.cpp.o
#16 970.2 [267/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/k2-horizon.cpp.o
#16 971.8 [268/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/kimi-k2.cpp.o
#16 971.9 [269/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/kimi-k3.cpp.o
#16 972.3 [270/365] Building CXX object vendor/cpp-httplib/CMakeFiles/cpp-httplib.dir/httplib.cpp.o
#16 972.3 [271/365] Linking CXX static library vendor/cpp-httplib/libcpp-httplib.a
#16 973.2 [272/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/ling3.cpp.o
#16 974.2 [273/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/lfm2.cpp.o
#16 974.7 [274/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/llm-jp-harmony.cpp.o
#16 975.2 [275/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/minicpm5.cpp.o
#16 976.3 [276/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/minimax-m3.cpp.o
#16 977.0 [277/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/ministral3.cpp.o
#16 977.6 [278/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/muse-glimmer.cpp.o
#16 978.2 [279/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/muse-spark.cpp.o
#16 979.2 [280/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/olala.cpp.o
#16 979.9 [281/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/translate-gemma.cpp.o
#16 980.1 [282/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/qwen3-coder.cpp.o
#16 982.0 [283/365] Building CXX object common/CMakeFiles/llama-common.dir/chat-auto-parser-helpers.cpp.o
#16 982.3 [284/365] Building CXX object common/CMakeFiles/llama-common.dir/chat-auto-parser-generator.cpp.o
#16 984.8 [285/365] Building CXX object common/CMakeFiles/llama-common.dir/chat-tts-norm.cpp.o
#16 985.6 [286/365] Building CXX object common/CMakeFiles/llama-common.dir/chat-diff-analyzer.cpp.o
#16 986.0 [287/365] Building CXX object common/CMakeFiles/llama-common.dir/chat-peg-parser.cpp.o
#16 987.2 [288/365] Building CXX object common/CMakeFiles/llama-common.dir/console.cpp.o
#16 990.6 [289/365] Building CXX object common/CMakeFiles/llama-common.dir/debug.cpp.o
#16 991.5 [290/365] Building CXX object common/CMakeFiles/llama-common.dir/common.cpp.o
#16 991.6 [291/365] Building CXX object common/CMakeFiles/llama-common.dir/chat.cpp.o
#16 992.1 [292/365] Building CXX object common/CMakeFiles/llama-common.dir/file-lock.cpp.o
#16 993.1 [293/365] Building CXX object common/CMakeFiles/llama-common.dir/arg.cpp.o
#16 994.1 [294/365] Building CXX object common/CMakeFiles/llama-common.dir/fit.cpp.o
#16 994.3 [295/365] Building CXX object common/CMakeFiles/llama-common.dir/imatrix-loader.cpp.o
#16 995.0 [296/365] Building CXX object common/CMakeFiles/llama-common.dir/hf-cache.cpp.o
#16 996.4 [297/365] Building CXX object common/CMakeFiles/llama-common.dir/json-schema.cpp.o
#16 996.9 [298/365] Building CXX object common/CMakeFiles/llama-common.dir/llguidance.cpp.o
#16 997.2 [299/365] Building CXX object common/CMakeFiles/llama-common.dir/download.cpp.o
#16 998.0 [300/365] Building CXX object common/CMakeFiles/llama-common.dir/log.cpp.o
#16 998.2 [301/365] Building CXX object common/CMakeFiles/llama-common.dir/ngram-cache.cpp.o
#16 998.4 [302/365] Building CXX object common/CMakeFiles/llama-common.dir/ngram-mod.cpp.o
#16 998.8 [303/365] Building CXX object common/CMakeFiles/llama-common.dir/ngram-map.cpp.o
#16 1000.0 [304/365] Building CXX object common/CMakeFiles/llama-common.dir/json-schema-to-grammar.cpp.o
#16 1000.7 [305/365] Building CXX object common/CMakeFiles/llama-common.dir/json.cpp.o
#16 1001.0 [306/365] Building CXX object common/CMakeFiles/llama-common.dir/reasoning-budget.cpp.o
#16 1003.2 [307/365] Building CXX object common/CMakeFiles/llama-common.dir/sampling.cpp.o
#16 1003.5 [308/365] Building CXX object common/CMakeFiles/llama-common.dir/subproc.cpp.o
#16 1004.2 [309/365] Building CXX object common/CMakeFiles/llama-common.dir/trie.cpp.o
#16 1004.4 [310/365] Building CXX object common/CMakeFiles/llama-common.dir/unicode.cpp.o
#16 1004.4 [311/365] Building CXX object common/CMakeFiles/llama-common.dir/peg-parser.cpp.o
#16 1004.8 [312/365] Building CXX object common/CMakeFiles/llama-common.dir/preset.cpp.o
#16 1005.6 [313/365] Building CXX object common/CMakeFiles/llama-common.dir/jinja/lexer.cpp.o
#16 1007.3 [314/365] Building CXX object common/CMakeFiles/llama-common.dir/jinja/parser.cpp.o
#16 1007.4 [315/365] Building CXX object common/CMakeFiles/llama-common.dir/speculative.cpp.o
#16 1008.3 [316/365] Building CXX object common/CMakeFiles/llama-common.dir/jinja/string.cpp.o
#16 1008.5 [317/365] Building CXX object common/CMakeFiles/llama-common.dir/jinja/runtime.cpp.o
#16 1008.5 [318/365] Building CXX object tools/llama-bench/CMakeFiles/llama-bench.dir/main.cpp.o
#16 1008.6 [319/365] Provisioning UI assets
#16 1008.6 CMake Warning at /src/scripts/ui-assets.cmake:679 (message):
#16 1008.6   UI: no assets available - building without an embedded UI.  In a
#16 1008.6   disconnected environment, download the pre-built UI from a llama.cpp
#16 1008.6   release at https://github.com/ggml-org/llama.cpp/releases and extract to
#16 1008.6   ui/apps/chat/dist.
#16 1008.6 
#16 1008.6 
#16 1008.6 -- UI: embedded 0 assets
#16 1008.7 [320/365] Building CXX object ui/apps/chat/CMakeFiles/llama-ui.dir/ui.cpp.o
#16 1008.7 [321/365] Linking CXX static library ui/apps/chat/libllama-ui.a
#16 1010.0 [322/365] Building CXX object common/CMakeFiles/llama-common.dir/jinja/caps.cpp.o
#16 1012.2 [323/365] Building CXX object common/CMakeFiles/llama-common.dir/jinja/value.cpp.o
#16 1012.4 [324/365] Linking CXX shared library bin/libllama-common.so.1.1.0
#16 1012.4 [325/365] Creating library symlink bin/libllama-common.so.1 bin/libllama-common.so
#16 1012.6 [326/365] Building CXX object tools/server/CMakeFiles/server-context.dir/server-chat.cpp.o
#16 1016.3 [327/365] Building CXX object tools/server/CMakeFiles/server-context.dir/server-task.cpp.o
#16 1016.8 [328/365] Building CXX object tools/server/CMakeFiles/server-context.dir/server-queue.cpp.o
#16 1016.9 [329/365] Building CXX object tools/llama-bench/CMakeFiles/llama-bench-impl.dir/llama-bench.cpp.o
#16 1017.0 [330/365] Linking CXX shared library bin/libllama-bench-impl.so
#16 1017.1 [331/365] Linking CXX executable bin/llama-bench
#16 1019.7 [332/365] Building CXX object tools/server/CMakeFiles/server-context.dir/server-common.cpp.o
#16 1023.0 [333/365] Building CXX object tools/server/CMakeFiles/server-context.dir/server-stream.cpp.o
#16 1023.2 [334/365] Building CXX object tools/server/CMakeFiles/server-context.dir/server-decision.cpp.o
#16 1023.5 [335/365] Building CXX object tools/server/CMakeFiles/server-context.dir/server-realtime.cpp.o
#16 1026.8 [336/365] Building CXX object tools/server/CMakeFiles/server-context.dir/server-mcp.cpp.o
#16 1027.6 [337/365] Building CXX object tools/server/CMakeFiles/server-context.dir/server-schema.cpp.o
#16 1030.2 [338/365] Building CXX object tools/server/CMakeFiles/server-context.dir/server-context.cpp.o
#16 1032.3 [339/365] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-connect.cpp.o
#16 1033.1 [340/365] Building CXX object tools/server/CMakeFiles/server-context.dir/server-slot-sched.cpp.o
#16 1033.9 [341/365] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server.cpp.o
#16 1034.2 [342/365] Building CXX object tools/server/CMakeFiles/server-context.dir/server-tools.cpp.o
#16 1034.2 [343/365] Building CXX object tools/server/CMakeFiles/llama-server.dir/main.cpp.o
#16 1035.7 [344/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_4_cxx.cxx.o
#16 1037.4 [345/365] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-http.cpp.o
#16 1037.5 [346/365] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-models-sched.cpp.o
#16 1040.0 [347/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_1_cxx.cxx.o
#16 1040.2 [348/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_3_cxx.cxx.o
#16 1040.6 [349/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_2_cxx.cxx.o
#16 1042.4 [350/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_0_cxx.cxx.o
#16 1043.5 [351/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-audio.cpp.o
#16 1044.1 [352/365] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-models.cpp.o
#16 1045.2 [353/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-image.cpp.o
#16 1048.3 [354/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd.cpp.o
#16 1050.5 [355/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-helper-gen.cpp.o
#16 1052.8 [356/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-graph.cpp.o
#16 1053.7 [357/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-helper-video-ffmpeg.cpp.o
#16 1053.9 [358/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-subcontext.cpp.o
#16 1054.4 [359/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-helper.cpp.o
#16 1057.2 [360/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-model.cpp.o
#16 1057.3 [361/365] Linking CXX shared library bin/libmtmd.so.1.1.0
#16 1057.3 [362/365] Creating library symlink bin/libmtmd.so.1 bin/libmtmd.so
#16 1057.4 [363/365] Linking CXX static library tools/server/libserver-context.a
#16 1057.5 [364/365] Linking CXX shared library bin/libllama-server-impl.so
#16 1057.5 [365/365] Linking CXX executable bin/llama-server
#16 DONE 1057.6s

#17 [stage-1 4/4] COPY --from=build /src/build/bin/ /app/
#17 DONE 0.5s

#18 exporting to image
#18 exporting layers
#18 exporting layers 2.0s done
#18 ...

#19 [auth] thekidwhodoshit/images/llama-cpp:pull,push token for ghcr.io
#19 DONE 0.0s

#18 exporting to image
#18 exporting manifest sha256:326c417bbef282c5094ce45ce5ea8c09e0629ffae00ffeaac4dfb52da9500001 done
#18 exporting config sha256:68367af17f3c77a00fd74c578bb2448895580d8789bea0986f15117e41e13868 done
#18 exporting attestation manifest sha256:e472afc9ed60ac692087e79235f579ba7eba45dfedfae9d797ff89078d6a9a7b done
#18 exporting manifest list sha256:3a196e8a4b0889728631a4688e0bf197a0d1d801936caa90a07229eb7a5f40be done
#18 pushing layers
#18 pushing layers 2.9s done
#18 pushing manifest for ghcr.io/thekidwhodoshit/images/llama-cpp:t-qwen4-v1.2-a76931e-sparse@sha256:3a196e8a4b0889728631a4688e0bf197a0d1d801936caa90a07229eb7a5f40be
#18 pushing manifest for ghcr.io/thekidwhodoshit/images/llama-cpp:t-qwen4-v1.2-a76931e-sparse@sha256:3a196e8a4b0889728631a4688e0bf197a0d1d801936caa90a07229eb7a5f40be 1.3s done
#18 pushing layers 0.2s done
#18 pushing manifest for ghcr.io/thekidwhodoshit/images/llama-cpp:t-qwen4-v1.2-a76931e-sparse-v2@sha256:3a196e8a4b0889728631a4688e0bf197a0d1d801936caa90a07229eb7a5f40be
#18 pushing manifest for ghcr.io/thekidwhodoshit/images/llama-cpp:t-qwen4-v1.2-a76931e-sparse-v2@sha256:3a196e8a4b0889728631a4688e0bf197a0d1d801936caa90a07229eb7a5f40be 0.6s done
#18 pushing layers 0.2s done
#18 pushing manifest for ghcr.io/thekidwhodoshit/images/llama-cpp:t-qwen4-v1.2-a76931e-sparse-v3@sha256:3a196e8a4b0889728631a4688e0bf197a0d1d801936caa90a07229eb7a5f40be
#18 pushing manifest for ghcr.io/thekidwhodoshit/images/llama-cpp:t-qwen4-v1.2-a76931e-sparse-v3@sha256:3a196e8a4b0889728631a4688e0bf197a0d1d801936caa90a07229eb7a5f40be 0.6s done
#18 DONE 7.9s
```
