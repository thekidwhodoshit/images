# build log

- workflow: llama-cpp-tqwen4
- ref: main
- sha: 2ec8bdc3c0582283ae637be0069b428f08eaef40
- run: 53252685806, attempt 1
- at: 2027-01-02T05:42:57Z

```
y.ubuntu.com/ubuntu noble-security/main amd64 Packages [1662 kB]
#10 2.441 Get:10 http://archive.ubuntu.com/ubuntu noble/restricted amd64 Packages [117 kB]
#10 2.563 Get:11 http://archive.ubuntu.com/ubuntu noble/main amd64 Packages [1808 kB]
#10 2.563 Get:12 http://security.ubuntu.com/ubuntu noble-security/restricted amd64 Packages [2524 kB]
#10 2.687 Get:13 http://security.ubuntu.com/ubuntu noble-security/multiverse amd64 Packages [55.7 kB]
#10 2.800 Get:14 http://archive.ubuntu.com/ubuntu noble/universe amd64 Packages [19.3 MB]
#10 4.179 Get:15 http://archive.ubuntu.com/ubuntu noble-updates/restricted amd64 Packages [2655 kB]
#10 4.241 Get:16 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 Packages [1974 kB]
#10 4.301 Get:17 http://archive.ubuntu.com/ubuntu noble-updates/universe amd64 Packages [2242 kB]
#10 4.374 Get:18 http://archive.ubuntu.com/ubuntu noble-updates/multiverse amd64 Packages [61.4 kB]
#10 4.415 Get:19 http://archive.ubuntu.com/ubuntu noble-backports/main amd64 Packages [78.2 kB]
#10 4.415 Get:20 http://archive.ubuntu.com/ubuntu noble-backports/multiverse amd64 Packages [669 B]
#10 4.472 Get:21 http://archive.ubuntu.com/ubuntu noble-backports/universe amd64 Packages [40.8 kB]
#10 4.914 Fetched 37.3 MB in 5s (8086 kB/s)
#10 4.914 Reading package lists...
#10 5.793 W: https://developer.download.nvidia.com/compute/cuda/repos/ubuntu2404/x86_64/InRelease: Key is stored in legacy trusted.gpg keyring (/etc/apt/trusted.gpg), see the DEPRECATION section in apt-key(8) for details.
#10 6.153 Reading package lists...
#10 7.118 Building dependency tree...
#10 7.370 Reading state information...
#10 7.575 build-essential is already the newest version (12.10ubuntu1).
#10 7.575 build-essential set to manually installed.
#10 7.575 The following additional packages will be installed:
#10 7.575   cmake-data git-man libarchive13t64 libbrotli1 libcurl3t64-gnutls libcurl4t64
#10 7.575   liberror-perl libexpat1 libgssapi-krb5-2 libicu74 libjsoncpp25 libk5crypto3
#10 7.575   libkeyutils1 libkrb5-3 libkrb5support0 libnghttp2-14 libpsl5t64 librhash0
#10 7.576   librtmp1 libssh-4 libuv1t64 libxml2
#10 7.577 Suggested packages:
#10 7.577   cmake-doc cmake-format elpa-cmake-mode gettext-base git-daemon-run
#10 7.577   | git-daemon-sysvinit git-doc git-email git-gui gitk gitweb git-cvs
#10 7.577   git-mediawiki git-svn lrzip libcurl4-doc libidn-dev libkrb5-dev libldap2-dev
#10 7.577   librtmp-dev libssh2-1-dev libssl-dev pkg-config zlib1g-dev krb5-doc
#10 7.577   krb5-user python3
#10 7.577 Recommended packages:
#10 7.577   less ssh-client krb5-locales publicsuffix
#10 7.773 The following NEW packages will be installed:
#10 7.773   cmake cmake-data git git-man libarchive13t64 libbrotli1 libcurl3t64-gnutls
#10 7.773   libcurl4-openssl-dev libcurl4t64 liberror-perl libexpat1 libgssapi-krb5-2
#10 7.774   libicu74 libjsoncpp25 libk5crypto3 libkeyutils1 libkrb5-3 libkrb5support0
#10 7.774   libnghttp2-14 libpsl5t64 librhash0 librtmp1 libssh-4 libuv1t64 libxml2
#10 7.775   ninja-build
#10 7.776 The following packages will be upgraded:
#10 7.777   ca-certificates
#10 8.162 1 upgraded, 26 newly installed, 0 to remove and 122 not upgraded.
#10 8.162 Need to get 33.3 MB of archives.
#10 8.162 After this operation, 122 MB of additional disk space will be used.
#10 8.162 Get:1 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 ca-certificates all 20261130ubuntu0.24.04.1 [131 kB]
#10 8.517 Get:2 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libexpat1 amd64 2.6.1-2ubuntu0.10 [104 kB]
#10 8.563 Get:3 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libkrb5support0 amd64 1.20.1-6ubuntu2.13 [36.4 kB]
#10 8.573 Get:4 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libk5crypto3 amd64 1.20.1-6ubuntu2.13 [82.0 kB]
#10 8.630 Get:5 http://archive.ubuntu.com/ubuntu noble/main amd64 libkeyutils1 amd64 1.6.3-3build1 [9490 B]
#10 ...

#9 [stage-1 2/4] RUN apt-get update && apt-get install -y --no-install-recommends libcurl4t64 libgomp1     && rm -rf /var/lib/apt/lists/*
#9 DONE 39.0s

#10 [build 2/7] RUN apt-get update && apt-get install -y --no-install-recommends       ca-certificates git cmake ninja-build build-essential libcurl4-openssl-dev     && rm -rf /var/lib/apt/lists/*
#10 8.631 Get:6 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libkrb5-3 amd64 1.20.1-6ubuntu2.13 [348 kB]
#10 8.704 Get:7 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libgssapi-krb5-2 amd64 1.20.1-6ubuntu2.13 [143 kB]
#10 8.713 Get:8 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libicu74 amd64 74.2-1ubuntu3.3 [10.9 MB]
#10 ...

#11 [stage-1 3/4] WORKDIR /app
#11 DONE 0.3s

#10 [build 2/7] RUN apt-get update && apt-get install -y --no-install-recommends       ca-certificates git cmake ninja-build build-essential libcurl4-openssl-dev     && rm -rf /var/lib/apt/lists/*
#10 9.096 Get:9 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libxml2 amd64 2.9.14+dfsg-1.3ubuntu3.10 [764 kB]
#10 9.100 Get:10 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libnghttp2-14 amd64 1.59.0-1ubuntu0.5 [74.7 kB]
#10 9.102 Get:11 http://archive.ubuntu.com/ubuntu noble/main amd64 libpsl5t64 amd64 0.21.2-1.1build1 [57.1 kB]
#10 9.102 Get:12 http://archive.ubuntu.com/ubuntu noble/main amd64 libuv1t64 amd64 1.48.0-1.1build1 [97.3 kB]
#10 9.102 Get:13 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libarchive13t64 amd64 3.7.2-2ubuntu0.10 [384 kB]
#10 9.104 Get:14 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libbrotli1 amd64 1.1.0-2ubuntu0.1 [331 kB]
#10 9.106 Get:15 http://archive.ubuntu.com/ubuntu noble/main amd64 librtmp1 amd64 2.4+20151223.gitfa8646d.1-2build7 [56.3 kB]
#10 9.107 Get:16 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libssh-4 amd64 0.10.6-2ubuntu0.6 [191 kB]
#10 9.108 Get:17 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libcurl4t64 amd64 8.5.0-2ubuntu10.18 [345 kB]
#10 9.165 Get:18 http://archive.ubuntu.com/ubuntu noble/main amd64 libjsoncpp25 amd64 1.9.5-6build1 [82.8 kB]
#10 9.234 Get:19 http://archive.ubuntu.com/ubuntu noble/main amd64 librhash0 amd64 1.4.3-3build1 [129 kB]
#10 9.235 Get:20 http://archive.ubuntu.com/ubuntu noble/main amd64 cmake-data all 3.28.3-1build7 [2155 kB]
#10 9.251 Get:21 http://archive.ubuntu.com/ubuntu noble/main amd64 cmake amd64 3.28.3-1build7 [11.2 MB]
#10 9.531 Get:22 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libcurl3t64-gnutls amd64 8.5.0-2ubuntu10.18 [337 kB]
#10 9.534 Get:23 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 liberror-perl all 0.17029-2ubuntu0.1 [24.1 kB]
#10 9.534 Get:24 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 git-man all 1:2.43.0-1ubuntu7.5 [1101 kB]
#10 9.582 Get:25 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 git amd64 1:2.43.0-1ubuntu7.5 [3687 kB]
#10 9.658 Get:26 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libcurl4-openssl-dev amd64 8.5.0-2ubuntu10.18 [447 kB]
#10 9.661 Get:27 http://archive.ubuntu.com/ubuntu noble/universe amd64 ninja-build amd64 1.11.1-2 [129 kB]
#10 9.786 debconf: delaying package configuration, since apt-utils is not installed
#10 9.835 Fetched 33.3 MB in 2s (18.3 MB/s)
#10 9.851 (Reading database ... (Reading database ... 5%(Reading database ... 10%(Reading database ... 15%(Reading database ... 20%(Reading database ... 25%(Reading database ... 30%(Reading database ... 35%(Reading database ... 40%(Reading database ... 45%(Reading database ... 50%(Reading database ... 55%(Reading database ... 60%(Reading database ... 65%(Reading database ... 70%(Reading database ... 75%(Reading database ... 80%(Reading database ... 85%(Reading database ... 90%(Reading database ... 95%(Reading database ... 100%(Reading database ... 15165 files and directories currently installed.)
#10 9.863 Preparing to unpack .../00-ca-certificates_20261130ubuntu0.24.04.1_all.deb ...
#10 9.865 Unpacking ca-certificates (20261130ubuntu0.24.04.1) over (20240203) ...
#10 9.994 Selecting previously unselected package libexpat1:amd64.
#10 9.996 Preparing to unpack .../01-libexpat1_2.6.1-2ubuntu0.10_amd64.deb ...
#10 9.998 Unpacking libexpat1:amd64 (2.6.1-2ubuntu0.10) ...
#10 10.01 Selecting previously unselected package libkrb5support0:amd64.
#10 10.01 Preparing to unpack .../02-libkrb5support0_1.20.1-6ubuntu2.13_amd64.deb ...
#10 10.02 Unpacking libkrb5support0:amd64 (1.20.1-6ubuntu2.13) ...
#10 10.04 Selecting previously unselected package libk5crypto3:amd64.
#10 10.04 Preparing to unpack .../03-libk5crypto3_1.20.1-6ubuntu2.13_amd64.deb ...
#10 10.04 Unpacking libk5crypto3:amd64 (1.20.1-6ubuntu2.13) ...
#10 10.06 Selecting previously unselected package libkeyutils1:amd64.
#10 10.06 Preparing to unpack .../04-libkeyutils1_1.6.3-3build1_amd64.deb ...
#10 10.06 Unpacking libkeyutils1:amd64 (1.6.3-3build1) ...
#10 10.07 Selecting previously unselected package libkrb5-3:amd64.
#10 10.07 Preparing to unpack .../05-libkrb5-3_1.20.1-6ubuntu2.13_amd64.deb ...
#10 10.07 Unpacking libkrb5-3:amd64 (1.20.1-6ubuntu2.13) ...
#10 10.09 Selecting previously unselected package libgssapi-krb5-2:amd64.
#10 10.09 Preparing to unpack .../06-libgssapi-krb5-2_1.20.1-6ubuntu2.13_amd64.deb ...
#10 10.09 Unpacking libgssapi-krb5-2:amd64 (1.20.1-6ubuntu2.13) ...
#10 10.12 Selecting previously unselected package libicu74:amd64.
#10 10.12 Preparing to unpack .../07-libicu74_74.2-1ubuntu3.3_amd64.deb ...
#10 10.12 Unpacking libicu74:amd64 (74.2-1ubuntu3.3) ...
#10 10.26 Selecting previously unselected package libxml2:amd64.
#10 10.26 Preparing to unpack .../08-libxml2_2.9.14+dfsg-1.3ubuntu3.10_amd64.deb ...
#10 10.28 Unpacking libxml2:amd64 (2.9.14+dfsg-1.3ubuntu3.10) ...
#10 10.30 Selecting previously unselected package libnghttp2-14:amd64.
#10 10.30 Preparing to unpack .../09-libnghttp2-14_1.59.0-1ubuntu0.5_amd64.deb ...
#10 10.30 Unpacking libnghttp2-14:amd64 (1.59.0-1ubuntu0.5) ...
#10 10.31 Selecting previously unselected package libpsl5t64:amd64.
#10 10.32 Preparing to unpack .../10-libpsl5t64_0.21.2-1.1build1_amd64.deb ...
#10 10.32 Unpacking libpsl5t64:amd64 (0.21.2-1.1build1) ...
#10 10.36 Selecting previously unselected package libuv1t64:amd64.
#10 10.37 Preparing to unpack .../11-libuv1t64_1.48.0-1.1build1_amd64.deb ...
#10 10.37 Unpacking libuv1t64:amd64 (1.48.0-1.1build1) ...
#10 10.38 Selecting previously unselected package libarchive13t64:amd64.
#10 10.38 Preparing to unpack .../12-libarchive13t64_3.7.2-2ubuntu0.10_amd64.deb ...
#10 10.38 Unpacking libarchive13t64:amd64 (3.7.2-2ubuntu0.10) ...
#10 10.40 Selecting previously unselected package libbrotli1:amd64.
#10 10.40 Preparing to unpack .../13-libbrotli1_1.1.0-2ubuntu0.1_amd64.deb ...
#10 10.41 Unpacking libbrotli1:amd64 (1.1.0-2ubuntu0.1) ...
#10 10.42 Selecting previously unselected package librtmp1:amd64.
#10 10.42 Preparing to unpack .../14-librtmp1_2.4+20151223.gitfa8646d.1-2build7_amd64.deb ...
#10 10.43 Unpacking librtmp1:amd64 (2.4+20151223.gitfa8646d.1-2build7) ...
#10 10.44 Selecting previously unselected package libssh-4:amd64.
#10 10.44 Preparing to unpack .../15-libssh-4_0.10.6-2ubuntu0.6_amd64.deb ...
#10 10.44 Unpacking libssh-4:amd64 (0.10.6-2ubuntu0.6) ...
#10 10.46 Selecting previously unselected package libcurl4t64:amd64.
#10 10.46 Preparing to unpack .../16-libcurl4t64_8.5.0-2ubuntu10.18_amd64.deb ...
#10 10.46 Unpacking libcurl4t64:amd64 (8.5.0-2ubuntu10.18) ...
#10 10.48 Selecting previously unselected package libjsoncpp25:amd64.
#10 10.48 Preparing to unpack .../17-libjsoncpp25_1.9.5-6build1_amd64.deb ...
#10 10.48 Unpacking libjsoncpp25:amd64 (1.9.5-6build1) ...
#10 10.50 Selecting previously unselected package librhash0:amd64.
#10 10.50 Preparing to unpack .../18-librhash0_1.4.3-3build1_amd64.deb ...
#10 10.50 Unpacking librhash0:amd64 (1.4.3-3build1) ...
#10 10.52 Selecting previously unselected package cmake-data.
#10 10.52 Preparing to unpack .../19-cmake-data_3.28.3-1build7_all.deb ...
#10 10.52 Unpacking cmake-data (3.28.3-1build7) ...
#10 10.93 Selecting previously unselected package cmake.
#10 10.94 Preparing to unpack .../20-cmake_3.28.3-1build7_amd64.deb ...
#10 10.94 Unpacking cmake (3.28.3-1build7) ...
#10 11.09 Selecting previously unselected package libcurl3t64-gnutls:amd64.
#10 11.10 Preparing to unpack .../21-libcurl3t64-gnutls_8.5.0-2ubuntu10.18_amd64.deb ...
#10 11.10 Unpacking libcurl3t64-gnutls:amd64 (8.5.0-2ubuntu10.18) ...
#10 11.11 Selecting previously unselected package liberror-perl.
#10 11.11 Preparing to unpack .../22-liberror-perl_0.17029-2ubuntu0.1_all.deb ...
#10 11.11 Unpacking liberror-perl (0.17029-2ubuntu0.1) ...
#10 11.13 Selecting previously unselected package git-man.
#10 11.13 Preparing to unpack .../23-git-man_1%3a2.43.0-1ubuntu7.5_all.deb ...
#10 11.13 Unpacking git-man (1:2.43.0-1ubuntu7.5) ...
#10 11.15 Selecting previously unselected package git.
#10 11.15 Preparing to unpack .../24-git_1%3a2.43.0-1ubuntu7.5_amd64.deb ...
#10 11.16 Unpacking git (1:2.43.0-1ubuntu7.5) ...
#10 11.27 Selecting previously unselected package libcurl4-openssl-dev:amd64.
#10 11.27 Preparing to unpack .../25-libcurl4-openssl-dev_8.5.0-2ubuntu10.18_amd64.deb ...
#10 11.27 Unpacking libcurl4-openssl-dev:amd64 (8.5.0-2ubuntu10.18) ...
#10 11.29 Selecting previously unselected package ninja-build.
#10 11.29 Preparing to unpack .../26-ninja-build_1.11.1-2_amd64.deb ...
#10 11.29 Unpacking ninja-build (1.11.1-2) ...
#10 11.32 Setting up libexpat1:amd64 (2.6.1-2ubuntu0.10) ...
#10 11.37 Setting up libkeyutils1:amd64 (1.6.3-3build1) ...
#10 11.37 Setting up libbrotli1:amd64 (1.1.0-2ubuntu0.1) ...
#10 11.37 Setting up libuv1t64:amd64 (1.48.0-1.1build1) ...
#10 11.37 Setting up libpsl5t64:amd64 (0.21.2-1.1build1) ...
#10 11.38 Setting up libnghttp2-14:amd64 (1.59.0-1ubuntu0.5) ...
#10 11.38 Setting up ninja-build (1.11.1-2) ...
#10 11.38 Setting up libkrb5support0:amd64 (1.20.1-6ubuntu2.13) ...
#10 11.38 Setting up liberror-perl (0.17029-2ubuntu0.1) ...
#10 11.38 Setting up ca-certificates (20261130ubuntu0.24.04.1) ...
#10 11.44 debconf: unable to initialize frontend: Dialog
#10 11.44 debconf: (TERM is not set, so the dialog frontend is not usable.)
#10 11.44 debconf: falling back to frontend: Readline
#10 11.45 debconf: unable to initialize frontend: Readline
#10 11.45 debconf: (This frontend requires a controlling tty.)
#10 11.45 debconf: falling back to frontend: Teletype
#10 12.52 Updating certificates in /etc/ssl/certs...
#10 13.09 rehash: warning: skipping ca-certificates.crt,it does not contain exactly one certificate or CRL
#10 13.10 17 added, 51 removed; done.
#10 13.10 Running hooks in /etc/ca-certificates/update.d...
#10 13.10 done.
#10 13.11 Setting up librtmp1:amd64 (2.4+20151223.gitfa8646d.1-2build7) ...
#10 13.11 Setting up libjsoncpp25:amd64 (1.9.5-6build1) ...
#10 13.11 Setting up libk5crypto3:amd64 (1.20.1-6ubuntu2.13) ...
#10 13.11 Setting up libicu74:amd64 (74.2-1ubuntu3.3) ...
#10 13.11 Setting up librhash0:amd64 (1.4.3-3build1) ...
#10 13.11 Setting up git-man (1:2.43.0-1ubuntu7.5) ...
#10 13.12 Setting up cmake-data (3.28.3-1build7) ...
#10 13.12 Setting up libkrb5-3:amd64 (1.20.1-6ubuntu2.13) ...
#10 13.12 Setting up libxml2:amd64 (2.9.14+dfsg-1.3ubuntu3.10) ...
#10 13.13 Setting up libgssapi-krb5-2:amd64 (1.20.1-6ubuntu2.13) ...
#10 13.13 Setting up libssh-4:amd64 (0.10.6-2ubuntu0.6) ...
#10 13.13 Setting up libarchive13t64:amd64 (3.7.2-2ubuntu0.10) ...
#10 13.13 Setting up libcurl4t64:amd64 (8.5.0-2ubuntu10.18) ...
#10 13.13 Setting up libcurl3t64-gnutls:amd64 (8.5.0-2ubuntu10.18) ...
#10 13.14 Setting up libcurl4-openssl-dev:amd64 (8.5.0-2ubuntu10.18) ...
#10 13.14 Setting up git (1:2.43.0-1ubuntu7.5) ...
#10 13.14 Setting up cmake (3.28.3-1build7) ...
#10 13.15 Processing triggers for libc-bin (2.39-0ubuntu8.4) ...
#10 DONE 13.8s

#12 [build 3/7] RUN git init -q /src     && git -C /src remote add origin "https://github.com/TernaryNet/llama.cpp"     && git -C /src fetch --depth 1 origin "refs/tags/t-qwen4-v1.2-a76931e"     && git -C /src checkout -q FETCH_HEAD     && test "$(git -C /src rev-parse HEAD)" = "a76931ef4137bdf78d5442fc40f9fc8d98dcde3c"
#12 3.082 From https://github.com/TernaryNet/llama.cpp
#12 3.082  * tag               t-qwen4-v1.2-a76931e -> FETCH_HEAD
#12 DONE 5.0s

#13 [build 4/7] COPY patches/ /patches/
#13 DONE 0.5s

#14 [build 5/7] RUN if [ -n "" ]; then git -C /src apply --check "/patches/" && git -C /src apply "/patches/"; fi
#14 DONE 0.1s

#15 [build 6/7] RUN ln -s /usr/local/cuda/lib64/stubs/libcuda.so /usr/local/cuda/lib64/stubs/libcuda.so.1     && ln -s /usr/local/cuda/lib64/stubs/libcuda.so.1 /usr/lib/x86_64-linux-gnu/libcuda.so.1
#15 DONE 0.1s

#16 [build 7/7] RUN cmake -S /src -B /src/build -G Ninja       -DCMAKE_BUILD_TYPE=Release       -DGGML_NATIVE=OFF       -DGGML_SSE42=ON -DGGML_AVX=ON -DGGML_F16C=ON       -DGGML_AVX2=ON -DGGML_FMA=ON -DGGML_BMI2=ON       -DGGML_AVX512=OFF       -DGGML_CPU_REPACK=ON       -DGGML_CUDA=ON       -DCMAKE_CUDA_ARCHITECTURES=75       $(if [ -n "" ]; then echo -DGGML_CUDA_FORCE_MMQ=ON; fi)       -DGGML_CUDA_FA_QUANTS="f16-f16;q8_0-q8_0;q4_0-q4_0;q8_0-q4_0"       -DGGML_CUDA_NCCL=OFF       -DLLAMA_BUILD_UI=OFF -DLLAMA_USE_PREBUILT_UI=OFF       -DLLAMA_BUILD_TESTS=OFF -DLLAMA_BUILD_EXAMPLES=OFF     && cmake --build /src/build -j"$(nproc)" --target llama-server llama-bench
#16 0.136 -- The C compiler identification is GNU 13.3.0
#16 0.190 -- The CXX compiler identification is GNU 13.3.0
#16 0.210 -- Detecting C compiler ABI info
#16 0.266 -- Detecting C compiler ABI info - done
#16 0.273 -- Check for working C compiler: /usr/bin/cc - skipped
#16 0.274 -- Detecting C compile features
#16 0.274 -- Detecting C compile features - done
#16 0.287 -- Detecting CXX compiler ABI info
#16 0.352 -- Detecting CXX compiler ABI info - done
#16 0.360 -- Check for working CXX compiler: /usr/bin/c++ - skipped
#16 0.360 -- Detecting CXX compile features
#16 0.361 -- Detecting CXX compile features - done
#16 0.362 -- llama.cpp version: 1.1.0-dev
#16 0.362 CMAKE_BUILD_TYPE=Release
#16 0.366 -- Found Git: /usr/bin/git (found version "2.43.0") 
#16 0.384 -- The ASM compiler identification is GNU
#16 0.386 -- Found assembler: /usr/bin/cc
#16 0.407 -- Performing Test CMAKE_HAVE_LIBC_PTHREAD
#16 0.460 -- Performing Test CMAKE_HAVE_LIBC_PTHREAD - Success
#16 0.461 -- Found Threads: TRUE  
#16 0.466 -- Warning: ccache not found - consider installing it for faster compilation or disable this warning with GGML_CCACHE=OFF
#16 0.483 -- CMAKE_SYSTEM_PROCESSOR: x86_64
#16 0.483 -- GGML_SYSTEM_ARCH: x86
#16 0.662 -- Found OpenMP_C: -fopenmp (found version "4.5") 
#16 0.730 -- Found OpenMP_CXX: -fopenmp (found version "4.5") 
#16 0.731 -- Found OpenMP: TRUE (found version "4.5")  
#16 0.732 -- Including CPU backend
#16 0.732 -- x86 detected
#16 0.732 -- Adding CPU backend variant ggml-cpu: -msse4.2;-mf16c;-mfma;-mbmi2;-mavx;-mavx2 GGML_SSE42;GGML_F16C;GGML_FMA;GGML_BMI2;GGML_AVX;GGML_AVX2
#16 0.749 -- Found CUDAToolkit: /usr/local/cuda/targets/x86_64-linux/include (found version "12.8.93") 
#16 0.775 -- CUDA Toolkit found
#16 1.575 -- The CUDA compiler identification is NVIDIA 12.8.93
#16 1.585 -- Detecting CUDA compiler ABI info
#16 2.331 -- Detecting CUDA compiler ABI info - done
#16 2.357 -- Check for working CUDA compiler: /usr/local/cuda/bin/nvcc - skipped
#16 2.360 -- Detecting CUDA compile features
#16 2.361 -- Detecting CUDA compile features - done
#16 2.362 -- Using CMAKE_CUDA_ARCHITECTURES=75 CMAKE_CUDA_ARCHITECTURES_NATIVE=No CUDA devices found.-real
#16 2.363 -- FlashAttention K-V type combinations: f16-f16;q8_0-q8_0;q4_0-q4_0;q8_0-q4_0
#16 2.397 -- CUDA host compiler is GNU 13.3.0
#16 2.398 -- Including CUDA backend
#16 2.403 -- ggml version: 1.1.1
#16 2.403 -- ggml commit:  a76931e
#16 2.416 -- Could NOT find OpenSSL, try to set the path to OpenSSL root folder in the system variable OPENSSL_ROOT_DIR (missing: OPENSSL_CRYPTO_LIBRARY OPENSSL_INCLUDE_DIR) 
#16 2.416 CMake Warning at vendor/cpp-httplib/CMakeLists.txt:154 (message):
#16 2.416   OpenSSL not found, HTTPS support disabled
#16 2.416 
#16 2.416 
#16 2.430 -- UI: shallow clone, prebuilt UI version: latest
#16 2.438 -- Generating embedded license file for target: llama-app
#16 2.443 -- Configuring done (2.4s)
#16 2.531 -- Generating done (0.1s)
#16 2.536 -- Build files have been written to: /src/build
#16 2.881 [1/365] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml.cpp.o
#16 3.036 [2/365] Building C object ggml/src/CMakeFiles/ggml-base.dir/ggml-alloc.c.o
#16 4.327 [3/365] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-opt.cpp.o
#16 4.500 [4/365] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-threading.cpp.o
#16 4.976 [5/365] Building C object ggml/src/CMakeFiles/ggml-base.dir/ggml.c.o
#16 5.200 [6/365] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-backend.cpp.o
#16 5.756 [7/365] Building CXX object ggml/src/CMakeFiles/ggml.dir/ggml-backend-dl.cpp.o
#16 7.402 [8/365] Building CXX object ggml/src/CMakeFiles/ggml.dir/ggml-backend-reg.cpp.o
#16 7.908 [9/365] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-backend-meta.cpp.o
#16 8.889 [10/365] Building C object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/ggml-cpu.c.o
#16 9.207 [11/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/ggml-cpu.cpp.o
#16 9.788 [12/365] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/gguf.cpp.o
#16 9.805 [13/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/hbm.cpp.o
#16 11.95 [14/365] Building C object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/quants.c.o
#16 12.82 [15/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/traits.cpp.o
#16 13.81 [16/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/amx/amx.cpp.o
#16 14.77 [17/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/amx/mmq.cpp.o
#16 15.51 [18/365] Building C object ggml/src/CMakeFiles/ggml-base.dir/ggml-quants.c.o
#16 15.63 [19/365] Linking CXX shared library bin/libggml-base.so.1.1.1
#16 15.65 [20/365] Creating library symlink bin/libggml-base.so.1 bin/libggml-base.so
#16 16.91 [21/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/tiled/tiled-kernel.cpp.o
#16 17.58 [22/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/repack.cpp.o
#16 19.08 [23/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/mul-mat-float.cpp.o
#16 19.81 [24/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/tiled/tiled.cpp.o
#16 19.88 [25/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/binary-ops.cpp.o
#16 20.89 [26/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/vec.cpp.o
#16 22.29 [27/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/conv-step.cpp.o
#16 22.41 [28/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/unary-ops.cpp.o
#16 24.16 [29/365] Building C object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/arch/x86/quants.c.o
#16 26.24 [30/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/repack-fork.cpp.o
#16 27.40 [31/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/llamafile/sgemm.cpp.o
#16 27.47 [32/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/arch/x86/repack.cpp.o
#16 30.16 [33/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/acc.cu.o
#16 31.16 [34/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/add-id.cu.o
#16 32.32 [35/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/allreduce.cu.o
#16 34.10 [36/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/arange.cu.o
#16 35.16 [37/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/argmax.cu.o
#16 35.35 [38/365] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/ops.cpp.o
#16 35.46 [39/365] Linking CXX shared library bin/libggml-cpu.so.1.1.1
#16 35.48 [40/365] Creating library symlink bin/libggml-cpu.so.1 bin/libggml-cpu.so
#16 38.37 [41/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/batch-copy.cu.o
#16 39.24 [42/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/clamp.cu.o
#16 42.51 [43/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/col2im-1d.cu.o
#16 46.44 [44/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/concat.cu.o
#16 46.96 [45/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv-transpose-1d.cu.o
#16 50.54 [46/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv2d-dw.cu.o
#16 50.73 [47/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv2d-transpose.cu.o
#16 56.65 [48/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv2d.cu.o
#16 58.34 [49/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv3d.cu.o
#16 62.11 [50/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/count-equal.cu.o
#16 66.93 [51/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/convert.cu.o
#16 69.73 [52/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/cpy.cu.o
#16 70.71 [53/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/cross-entropy-loss.cu.o
#16 74.70 [54/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/diag.cu.o
#16 77.67 [55/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/binbcast.cu.o
#16 79.15 [56/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/cumsum.cu.o
#16 81.67 [57/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fattn-tile.cu.o
#16 82.91 [58/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/dsv4-hc.cu.o
#16 85.50 [59/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fill.cu.o
#16 85.53 [60/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/argsort.cu.o
#16 87.13 [61/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fp8.cu.o
#16 91.12 [62/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/gated-delta-net-mma.cu.o
#16 94.43 [63/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fusion.cu.o
#16 96.37 [64/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fwht.cu.o
#16 97.60 [65/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/gated_delta_net.cu.o
#16 101.9 [66/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/gla.cu.o
#16 106.1 [67/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/im2col.cu.o
#16 108.0 [68/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/getrows.cu.o
#16 108.5 [69/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/ggml-cuda.cu.o
#16 110.5 [70/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/inkling2.cu.o
#16 111.7 [71/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/internal-ops.cu.o
#16 115.9 [72/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmf.cu.o
#16 118.8 [73/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mean.cu.o
#16 123.5 [74/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmid.cu.o
#16 125.2 [75/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/lightning-indexer.cu.o
#16 125.7 [76/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmq-few.cu.o
#16 145.9 [77/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fattn.cu.o
#16 149.7 [78/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/moe-weighted-reduction.cu.o
#16 152.8 [79/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmq.cu.o
#16 156.4 [80/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/opt-step-adamw.cu.o
#16 160.0 [81/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/opt-step-sgd.cu.o
#16 162.6 [82/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/norm.cu.o
#16 163.6 [83/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/out-prod.cu.o
#16 166.3 [84/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pad.cu.o
#16 167.3 [85/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pad_reflect_1d.cu.o
#16 170.0 [86/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pool1d.cu.o
#16 171.0 [87/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pool2d.cu.o
#16 176.4 [88/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/qwen4-hc.cu.o
#16 178.0 [89/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/quantize.cu.o
#16 180.2 [90/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/roll.cu.o
#16 183.9 [91/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/scale.cu.o
#16 188.7 [92/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/rope.cu.o
#16 191.9 [93/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/set-rows.cu.o
#16 192.3 [94/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/set.cu.o
#16 196.0 [95/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/sleep.cu.o
#16 196.2 [96/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/side-stream.cu.o
#16 199.6 [97/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/snake.cu.o
#16 199.8 [98/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/softcap.cu.o
#16 204.5 [99/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmvf.cu.o
#16 206.8 [100/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/solve_tri.cu.o
#16 207.9 [101/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/softmax.cu.o
#16 213.8 [102/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/ssm-conv.cu.o
#16 217.3 [103/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/sum.cu.o
#16 217.5 [104/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/sumrows.cu.o
#16 218.2 [105/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/ssm-scan.cu.o
#16 221.1 [106/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/top-k-mask.cu.o
#16 224.9 [107/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/tri.cu.o
#16 226.3 [108/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/top-k.cu.o
#16 228.1 [109/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/topk-moe.cu.o
#16 228.3 [110/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/tsembd.cu.o
#16 232.1 [111/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/upscale.cu.o
#16 233.4 [112/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/wkv.cu.o
#16 238.2 [113/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/unary.cu.o
#16 252.0 [114/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmvq.cu.o
#16 284.9 [115/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq1_s.cu.o
#16 293.3 [116/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq2_s.cu.o
#16 297.2 [117/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq2_xs.cu.o
#16 303.1 [118/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq2_xxs.cu.o
#16 338.0 [119/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq3_s.cu.o
#16 345.7 [120/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq3_xxs.cu.o
#16 348.1 [121/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq4_nl.cu.o
#16 372.0 [122/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq4_xs.cu.o
#16 402.6 [123/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-p5_0.cu.o
#16 422.9 [124/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-p5_1.cu.o
#16 434.5 [125/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-mxfp4.cu.o
#16 452.6 [126/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q1_0.cu.o
#16 472.5 [127/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q2_0.cu.o
#16 498.1 [128/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-nvfp4.cu.o
#16 508.7 [129/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q2_k.cu.o
#16 510.2 [130/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q3_k.cu.o
#16 521.5 [131/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q4_0.cu.o
#16 550.1 [132/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q4_1.cu.o
#16 564.0 [133/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q5_0.cu.o
#16 578.4 [134/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q5_1.cu.o
#16 582.5 [135/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q4_k.cu.o
#16 627.2 [136/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q5_k.cu.o
#16 633.7 [137/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-t3_1.cu.o
#16 646.0 [138/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q6_k.cu.o
#16 647.5 [139/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q8_0.cu.o
#16 678.2 [140/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-t3_2.cu.o
#16 687.4 [141/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-t3_3.cu.o
#16 701.4 [142/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-u27_2.cu.o
#16 704.4 [143/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-u27_1.cu.o
#16 712.3 [144/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_1.cu.o
#16 717.4 [145/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_10.cu.o
#16 725.4 [146/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_11.cu.o
#16 730.5 [147/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_12.cu.o
#16 738.4 [148/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_13.cu.o
#16 742.5 [149/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-u81_1.cu.o
#16 742.7 [150/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-u9_1.cu.o
#16 743.7 [151/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_14.cu.o
#16 752.2 [152/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_15.cu.o
#16 753.9 [153/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_2.cu.o
#16 755.1 [154/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_3.cu.o
#16 756.3 [155/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_16.cu.o
#16 764.0 [156/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_4.cu.o
#16 765.9 [157/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_5.cu.o
#16 767.4 [158/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_6.cu.o
#16 768.7 [159/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_7.cu.o
#16 776.6 [160/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_8.cu.o
#16 779.0 [161/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_9.cu.o
#16 783.8 [162/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-f16-f16.cu.o
#16 797.3 [163/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq192-dv128.cu.o
#16 799.3 [164/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq112-dv112.cu.o
#16 805.0 [165/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq320-dv256.cu.o
#16 822.9 [166/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq40-dv40.cu.o
#16 844.5 [167/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq128-dv128.cu.o
#16 851.5 [168/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq576-dv512.cu.o
#16 853.6 [169/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq512-dv512.cu.o
#16 856.4 [170/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq256-dv256.cu.o
#16 876.6 [171/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq72-dv72.cu.o
#16 878.4 [172/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq64-dv64.cu.o
#16 881.8 [173/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq80-dv80.cu.o
#16 886.8 [174/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq96-dv96.cu.o
#16 902.9 [175/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_1-ncols2_32.cu.o
#16 944.1 [176/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_1-ncols2_16.cu.o
#16 954.7 [177/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_16-ncols2_4.cu.o
#16 975.7 [178/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_16.cu.o
#16 980.8 [179/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_32.cu.o
#16 990.8 [180/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_16-ncols2_1.cu.o
#16 1003.6 [181/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_16-ncols2_2.cu.o
#16 1068.3 [182/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_1-ncols2_8.cu.o
#16 1078.8 [183/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_32-ncols2_2.cu.o
#16 1084.2 [184/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_16.cu.o
#16 1105.3 [185/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_8.cu.o
#16 1117.1 [186/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_32-ncols2_1.cu.o
#16 1149.9 [187/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_4.cu.o
#16 1159.3 [188/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_64-ncols2_1.cu.o
#16 1211.0 [189/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_8.cu.o
#16 1225.9 [190/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_2.cu.o
#16 1246.2 [191/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_4.cu.o
#16 1256.7 [192/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_8.cu.o
#16 1278.0 [193/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-q8_0-q8_0.cu.o
#16 1301.8 [194/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-q4_0-q4_0.cu.o
#16 1307.5 [195/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_1.cu.o
#16 1311.8 [196/365] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_11_cxx.cxx.o
#16 1317.2 [197/365] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_10_cxx.cxx.o
#16 1321.0 [198/365] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_9_cxx.cxx.o
#16 1323.5 [199/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_2.cu.o
#16 1324.0 [200/365] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_8_cxx.cxx.o
#16 1327.3 [201/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-q8_0-q4_0.cu.o
#16 1327.6 [202/365] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_6_cxx.cxx.o
#16 1327.9 [203/365] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_7_cxx.cxx.o
#16 1332.2 [204/365] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_5_cxx.cxx.o
#16 1332.8 [205/365] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_4.cu.o
#16 1332.8 [206/365] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_4_cxx.cxx.o
#16 1333.4 [207/365] Linking CUDA shared library bin/libggml-cuda.so.1.1.1
#16 1333.4 [208/365] Creating library symlink bin/libggml-cuda.so.1 bin/libggml-cuda.so
#16 1333.4 [209/365] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_3_cxx.cxx.o
#16 1333.5 [210/365] Linking CXX shared library bin/libggml.so.1.1.1
#16 1333.5 [211/365] Creating library symlink bin/libggml.so.1 bin/libggml.so
#16 1335.5 [212/365] Building CXX object src/CMakeFiles/llama.dir/llama.cpp.o
#16 1336.8 [213/365] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_0_cxx.cxx.o
#16 1337.2 [214/365] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_2_cxx.cxx.o
#16 1337.8 [215/365] Building CXX object src/CMakeFiles/llama.dir/llama-adapter.cpp.o
#16 1339.9 [216/365] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_1_cxx.cxx.o
#16 1340.1 [217/365] Building CXX object src/CMakeFiles/llama.dir/llama-arch.cpp.o
#16 1340.2 [218/365] Building CXX object src/CMakeFiles/llama.dir/llama-cparams.cpp.o
#16 1340.2 [219/365] Building CXX object src/CMakeFiles/llama.dir/llama-chat.cpp.o
#16 1341.0 [220/365] Building CXX object src/CMakeFiles/llama.dir/llama-batch.cpp.o
#16 1341.6 [221/365] Building CXX object src/CMakeFiles/llama.dir/llama-hparams.cpp.o
#16 1342.3 [222/365] Building CXX object src/CMakeFiles/llama.dir/llama-impl.cpp.o
#16 1342.8 [223/365] Building CXX object src/CMakeFiles/llama.dir/llama-io.cpp.o
#16 1346.6 [224/365] Building CXX object src/CMakeFiles/llama.dir/llama-context.cpp.o
#16 1346.7 [225/365] Building CXX object src/CMakeFiles/llama.dir/llama-graph.cpp.o
#16 1347.9 [226/365] Building CXX object src/CMakeFiles/llama.dir/llama-grammar.cpp.o
#16 1348.6 [227/365] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-dsa.cpp.o
#16 1348.8 [228/365] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-iswa.cpp.o
#16 1350.4 [229/365] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-dsa-iswa.cpp.o
#16 1350.8 [230/365] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-msa.cpp.o
#16 1351.7 [231/365] Building CXX object src/CMakeFiles/llama.dir/llama-memory.cpp.o
#16 1352.2 [232/365] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache.cpp.o
#16 1353.9 [233/365] Building CXX object src/CMakeFiles/llama.dir/llama-memory-hybrid.cpp.o
#16 1354.5 [234/365] Building CXX object src/CMakeFiles/llama.dir/llama-moe-cache.cpp.o
#16 1354.6 [235/365] Building CXX object src/CMakeFiles/llama.dir/llama-memory-hybrid-iswa.cpp.o
#16 1355.0 [236/365] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-dsv4.cpp.o
#16 1355.8 [237/365] Building CXX object src/CMakeFiles/llama.dir/llama-mmap.cpp.o
#16 1357.1 [238/365] Building CXX object src/CMakeFiles/llama.dir/llama-memory-recurrent.cpp.o
#16 1357.2 [239/365] Building CXX object src/CMakeFiles/llama.dir/llama-memory-hybrid-idx.cpp.o
#16 1357.8 [240/365] Building CXX object src/CMakeFiles/llama.dir/llama-model-saver.cpp.o
#16 1362.2 [241/365] Building CXX object src/CMakeFiles/llama.dir/llama-sampler.cpp.o
#16 1365.3 [242/365] Building CXX object src/CMakeFiles/llama.dir/llama-model-loader.cpp.o
#16 1369.3 [243/365] Building CXX object src/CMakeFiles/llama.dir/llama-vocab.cpp.o
#16 1371.1 [244/365] Building CXX object src/CMakeFiles/llama.dir/llama-model.cpp.o
#16 1371.3 [245/365] Building CXX object src/CMakeFiles/llama.dir/llama-quant.cpp.o
#16 1371.4 [246/365] Building CXX object vendor/hash/CMakeFiles/vendor-hash.dir/hash.cpp.o
#16 1371.6 [247/365] Building CXX object vendor/hash/CMakeFiles/vendor-hash.dir/sha1/sha1.c.o
#16 1371.8 [248/365] Building C object vendor/hash/CMakeFiles/vendor-hash.dir/sha256/sha256.c.o
#16 1372.4 [249/365] Building C object vendor/hash/CMakeFiles/vendor-hash.dir/xxhash/xxhash.c.o
#16 1372.4 [250/365] Linking CXX static library vendor/hash/libvendor-hash.a
#16 1372.6 [251/365] Building CXX object common/CMakeFiles/llama-common-base.dir/build-info.cpp.o
#16 1372.6 [252/365] Linking CXX static library common/libllama-common-base.a
#16 1374.9 [253/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/parsers.cpp.o
#16 1377.3 [254/365] Building CXX object src/CMakeFiles/llama.dir/unicode-data.cpp.o
#16 1378.8 [255/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/apertus.cpp.o
#16 1379.2 [256/365] Building CXX object src/CMakeFiles/llama.dir/unicode.cpp.o
#16 1379.5 [257/365] Linking CXX shared library bin/libllama.so.1.1.0
#16 1379.5 [258/365] Creating library symlink bin/libllama.so.1 bin/libllama.so
#16 1381.5 [259/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/cohere2moe.cpp.o
#16 1383.3 [260/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/functionary-v3-2.cpp.o
#16 1383.5 [261/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/deepseek.cpp.o
#16 1387.1 [262/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/gemma4.cpp.o
#16 1387.5 [263/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/gigachat-v3.cpp.o
#16 1388.1 [264/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/gpt-oss.cpp.o
#16 1392.0 [265/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/inkling.cpp.o
#16 1392.0 [266/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/harmony-xml.cpp.o
#16 1392.6 [267/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/k2-horizon.cpp.o
#16 1395.7 [268/365] Building CXX object vendor/cpp-httplib/CMakeFiles/cpp-httplib.dir/httplib.cpp.o
#16 1395.8 [269/365] Linking CXX static library vendor/cpp-httplib/libcpp-httplib.a
#16 1396.3 [270/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/kimi-k2.cpp.o
#16 1396.3 [271/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/kimi-k3.cpp.o
#16 1396.9 [272/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/ling3.cpp.o
#16 1399.5 [273/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/lfm2.cpp.o
#16 1400.3 [274/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/llm-jp-harmony.cpp.o
#16 1400.4 [275/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/minicpm5.cpp.o
#16 1401.3 [276/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/minimax-m3.cpp.o
#16 1403.6 [277/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/ministral3.cpp.o
#16 1404.5 [278/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/muse-glimmer.cpp.o
#16 1404.6 [279/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/muse-spark.cpp.o
#16 1405.5 [280/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/olala.cpp.o
#16 1407.8 [281/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/translate-gemma.cpp.o
#16 1408.1 [282/365] Building CXX object common/CMakeFiles/llama-common.dir/parsers/qwen3-coder.cpp.o
#16 1409.8 [283/365] Building CXX object common/CMakeFiles/llama-common.dir/chat-auto-parser-generator.cpp.o
#16 1410.9 [284/365] Building CXX object common/CMakeFiles/llama-common.dir/chat-auto-parser-helpers.cpp.o
#16 1414.4 [285/365] Building CXX object common/CMakeFiles/llama-common.dir/chat-tts-norm.cpp.o
#16 1415.6 [286/365] Building CXX object common/CMakeFiles/llama-common.dir/chat-peg-parser.cpp.o
#16 1415.9 [287/365] Building CXX object common/CMakeFiles/llama-common.dir/chat-diff-analyzer.cpp.o
#16 1417.6 [288/365] Building CXX object common/CMakeFiles/llama-common.dir/console.cpp.o
#16 1422.1 [289/365] Building CXX object common/CMakeFiles/llama-common.dir/debug.cpp.o
#16 1423.8 [290/365] Building CXX object common/CMakeFiles/llama-common.dir/chat.cpp.o
#16 1423.8 [291/365] Building CXX object common/CMakeFiles/llama-common.dir/common.cpp.o
#16 1424.5 [292/365] Building CXX object common/CMakeFiles/llama-common.dir/file-lock.cpp.o
#16 1425.9 [293/365] Building CXX object common/CMakeFiles/llama-common.dir/arg.cpp.o
#16 1427.8 [294/365] Building CXX object common/CMakeFiles/llama-common.dir/imatrix-loader.cpp.o
#16 1427.9 [295/365] Building CXX object common/CMakeFiles/llama-common.dir/fit.cpp.o
#16 1428.7 [296/365] Building CXX object common/CMakeFiles/llama-common.dir/hf-cache.cpp.o
#16 1430.9 [297/365] Building CXX object common/CMakeFiles/llama-common.dir/json-schema.cpp.o
#16 1431.5 [298/365] Building CXX object common/CMakeFiles/llama-common.dir/download.cpp.o
#16 1431.8 [299/365] Building CXX object common/CMakeFiles/llama-common.dir/llguidance.cpp.o
#16 1433.0 [300/365] Building CXX object common/CMakeFiles/llama-common.dir/log.cpp.o
#16 1433.3 [301/365] Building CXX object common/CMakeFiles/llama-common.dir/ngram-cache.cpp.o
#16 1433.5 [302/365] Building CXX object common/CMakeFiles/llama-common.dir/ngram-mod.cpp.o
#16 1434.2 [303/365] Building CXX object common/CMakeFiles/llama-common.dir/ngram-map.cpp.o
#16 1435.9 [304/365] Building CXX object common/CMakeFiles/llama-common.dir/json-schema-to-grammar.cpp.o
#16 1436.7 [305/365] Building CXX object common/CMakeFiles/llama-common.dir/json.cpp.o
#16 1437.4 [306/365] Building CXX object common/CMakeFiles/llama-common.dir/reasoning-budget.cpp.o
#16 1440.2 [307/365] Building CXX object common/CMakeFiles/llama-common.dir/sampling.cpp.o
#16 1440.8 [308/365] Building CXX object common/CMakeFiles/llama-common.dir/subproc.cpp.o
#16 1441.8 [309/365] Building CXX object common/CMakeFiles/llama-common.dir/trie.cpp.o
#16 1442.1 [310/365] Building CXX object common/CMakeFiles/llama-common.dir/peg-parser.cpp.o
#16 1442.2 [311/365] Building CXX object common/CMakeFiles/llama-common.dir/unicode.cpp.o
#16 1442.7 [312/365] Building CXX object common/CMakeFiles/llama-common.dir/preset.cpp.o
#16 1443.9 [313/365] Building CXX object common/CMakeFiles/llama-common.dir/jinja/lexer.cpp.o
#16 1446.4 [314/365] Building CXX object common/CMakeFiles/llama-common.dir/jinja/parser.cpp.o
#16 1446.5 [315/365] Building CXX object common/CMakeFiles/llama-common.dir/speculative.cpp.o
#16 1447.8 [316/365] Building CXX object common/CMakeFiles/llama-common.dir/jinja/string.cpp.o
#16 1448.0 [317/365] Building CXX object common/CMakeFiles/llama-common.dir/jinja/runtime.cpp.o
#16 1448.1 [318/365] Building CXX object tools/llama-bench/CMakeFiles/llama-bench.dir/main.cpp.o
#16 1448.1 [319/365] Provisioning UI assets
#16 1448.1 CMake Warning at /src/scripts/ui-assets.cmake:679 (message):
#16 1448.1   UI: no assets available - building without an embedded UI.  In a
#16 1448.1   disconnected environment, download the pre-built UI from a llama.cpp
#16 1448.1   release at https://github.com/ggml-org/llama.cpp/releases and extract to
#16 1448.1   ui/apps/chat/dist.
#16 1448.1 
#16 1448.1 
#16 1448.1 -- UI: embedded 0 assets
#16 1448.4 [320/365] Building CXX object ui/apps/chat/CMakeFiles/llama-ui.dir/ui.cpp.o
#16 1448.4 [321/365] Linking CXX static library ui/apps/chat/libllama-ui.a
#16 1450.3 [322/365] Building CXX object common/CMakeFiles/llama-common.dir/jinja/caps.cpp.o
#16 1453.0 [323/365] Building CXX object common/CMakeFiles/llama-common.dir/jinja/value.cpp.o
#16 1453.3 [324/365] Linking CXX shared library bin/libllama-common.so.1.1.0
#16 1453.3 [325/365] Creating library symlink bin/libllama-common.so.1 bin/libllama-common.so
#16 1455.3 [326/365] Building CXX object tools/server/CMakeFiles/server-context.dir/server-chat.cpp.o
#16 1459.8 [327/365] Building CXX object tools/server/CMakeFiles/server-context.dir/server-queue.cpp.o
#16 1460.3 [328/365] Building CXX object tools/server/CMakeFiles/server-context.dir/server-task.cpp.o
#16 1460.8 [329/365] Building CXX object tools/llama-bench/CMakeFiles/llama-bench-impl.dir/llama-bench.cpp.o
#16 1461.0 [330/365] Linking CXX shared library bin/libllama-bench-impl.so
#16 1461.2 [331/365] Linking CXX executable bin/llama-bench
#16 1466.1 [332/365] Building CXX object tools/server/CMakeFiles/server-context.dir/server-common.cpp.o
#16 1469.8 [333/365] Building CXX object tools/server/CMakeFiles/server-context.dir/server-decision.cpp.o
#16 1470.7 [334/365] Building CXX object tools/server/CMakeFiles/server-context.dir/server-realtime.cpp.o
#16 1471.0 [335/365] Building CXX object tools/server/CMakeFiles/server-context.dir/server-stream.cpp.o
#16 1476.2 [336/365] Building CXX object tools/server/CMakeFiles/server-context.dir/server-mcp.cpp.o
#16 1477.0 [337/365] Building CXX object tools/server/CMakeFiles/server-context.dir/server-schema.cpp.o
#16 1480.2 [338/365] Building CXX object tools/server/CMakeFiles/server-context.dir/server-context.cpp.o
#16 1480.3 [339/365] Building CXX object tools/server/CMakeFiles/server-context.dir/server-slot-sched.cpp.o
#16 1483.3 [340/365] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-connect.cpp.o
#16 1485.9 [341/365] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server.cpp.o
#16 1486.1 [342/365] Building CXX object tools/server/CMakeFiles/server-context.dir/server-tools.cpp.o
#16 1486.1 [343/365] Building CXX object tools/server/CMakeFiles/llama-server.dir/main.cpp.o
#16 1487.8 [344/365] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-http.cpp.o
#16 1488.4 [345/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_4_cxx.cxx.o
#16 1491.1 [346/365] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-models-sched.cpp.o
#16 1493.1 [347/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_2_cxx.cxx.o
#16 1494.4 [348/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_3_cxx.cxx.o
#16 1494.7 [349/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_1_cxx.cxx.o
#16 1496.8 [350/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_0_cxx.cxx.o
#16 1498.9 [351/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-audio.cpp.o
#16 1499.2 [352/365] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-models.cpp.o
#16 1500.9 [353/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-image.cpp.o
#16 1506.2 [354/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd.cpp.o
#16 1508.2 [355/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-helper-gen.cpp.o
#16 1511.6 [356/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-graph.cpp.o
#16 1512.9 [357/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-helper-video-ffmpeg.cpp.o
#16 1514.6 [358/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-helper.cpp.o
#16 1515.2 [359/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-subcontext.cpp.o
#16 1520.3 [360/365] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-model.cpp.o
#16 1520.5 [361/365] Linking CXX shared library bin/libmtmd.so.1.1.0
#16 1520.5 [362/365] Creating library symlink bin/libmtmd.so.1 bin/libmtmd.so
#16 1520.5 [363/365] Linking CXX static library tools/server/libserver-context.a
#16 1520.7 [364/365] Linking CXX shared library bin/libllama-server-impl.so
#16 1520.8 [365/365] Linking CXX executable bin/llama-server
#16 DONE 1520.8s

#17 [stage-1 4/4] COPY --from=build /src/build/bin/ /app/
#17 DONE 0.6s

#18 exporting to image
#18 exporting layers
#18 exporting layers 2.6s done
#18 ...

#19 [auth] thekidwhodoshit/images/llama-cpp:pull,push token for ghcr.io
#19 DONE 0.0s

#18 exporting to image
#18 exporting manifest sha256:8aa0b81fbc4b032bc0b9386bc0309bd67ee8245d90a28afbbba94357b52c8eb2 done
#18 exporting config sha256:0c4be668734a758883449157452a8dce010ddb36b7183c56e6bed80279190a1d 0.0s done
#18 exporting attestation manifest sha256:553e17248f5e46e04903fd6ee0b99956c66689e550d8694034794d15511c816d done
#18 exporting manifest list sha256:bb90f73d85453a199b3ffd3727a7b8c5b255ee48546af1d1c549f465199c73fb done
#18 pushing layers
#18 pushing layers 2.9s done
#18 pushing manifest for ghcr.io/thekidwhodoshit/images/llama-cpp:t-qwen4-v1.2-a76931e@sha256:bb90f73d85453a199b3ffd3727a7b8c5b255ee48546af1d1c549f465199c73fb
#18 pushing manifest for ghcr.io/thekidwhodoshit/images/llama-cpp:t-qwen4-v1.2-a76931e@sha256:bb90f73d85453a199b3ffd3727a7b8c5b255ee48546af1d1c549f465199c73fb 1.3s done
#18 DONE 6.9s
```
