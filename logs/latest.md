# build log

- workflow: llama-cpp-iq2glu
- ref: main
- sha: 2de83001bc80581a58872587e38c33ec78a67580
- run: 53303726180, attempt 1
- at: 2027-01-02T13:57:47Z

```
er.download.nvidia.com/compute/cuda/repos/ubuntu2404/x86_64/InRelease: Key is stored in legacy trusted.gpg keyring (/etc/apt/trusted.gpg), see the DEPRECATION section in apt-key(8) for details.
#11 3.400 Reading package lists...
#11 4.320 Building dependency tree...
#11 4.568 Reading state information...
#11 4.724 build-essential is already the newest version (12.10ubuntu1).
#11 4.724 build-essential set to manually installed.
#11 4.724 The following additional packages will be installed:
#11 4.724   cmake-data git-man libarchive13t64 libbrotli1 libcurl3t64-gnutls libcurl4t64
#11 4.724   liberror-perl libexpat1 libgssapi-krb5-2 libicu74 libjsoncpp25 libk5crypto3
#11 4.724   libkeyutils1 libkrb5-3 libkrb5support0 libnghttp2-14 libpsl5t64 librhash0
#11 4.725   librtmp1 libssh-4 libuv1t64 libxml2
#11 4.726 Suggested packages:
#11 4.726   cmake-doc cmake-format elpa-cmake-mode gettext-base git-daemon-run
#11 4.726   | git-daemon-sysvinit git-doc git-email git-gui gitk gitweb git-cvs
#11 4.726   git-mediawiki git-svn lrzip libcurl4-doc libidn-dev libkrb5-dev libldap2-dev
#11 4.726   librtmp-dev libssh2-1-dev libssl-dev pkg-config zlib1g-dev krb5-doc
#11 4.726   krb5-user python3
#11 4.726 Recommended packages:
#11 4.726   less ssh-client krb5-locales publicsuffix
#11 4.795 The following NEW packages will be installed:
#11 4.795   cmake cmake-data git git-man libarchive13t64 libbrotli1 libcurl3t64-gnutls
#11 4.795   libcurl4-openssl-dev libcurl4t64 liberror-perl libexpat1 libgssapi-krb5-2
#11 4.795   libicu74 libjsoncpp25 libk5crypto3 libkeyutils1 libkrb5-3 libkrb5support0
#11 4.796   libnghttp2-14 libpsl5t64 librhash0 librtmp1 libssh-4 libuv1t64 libxml2
#11 4.796   ninja-build
#11 4.796 The following packages will be upgraded:
#11 4.797   ca-certificates
#11 5.066 1 upgraded, 26 newly installed, 0 to remove and 122 not upgraded.
#11 5.066 Need to get 33.3 MB of archives.
#11 5.066 After this operation, 122 MB of additional disk space will be used.
#11 5.066 Get:1 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 ca-certificates all 20261130ubuntu0.24.04.1 [131 kB]
#11 5.497 Get:2 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libexpat1 amd64 2.6.1-2ubuntu0.10 [104 kB]
#11 5.612 Get:3 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libkrb5support0 amd64 1.20.1-6ubuntu2.13 [36.4 kB]
#11 5.613 Get:4 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libk5crypto3 amd64 1.20.1-6ubuntu2.13 [82.0 kB]
#11 5.613 Get:5 http://archive.ubuntu.com/ubuntu noble/main amd64 libkeyutils1 amd64 1.6.3-3build1 [9490 B]
#11 5.614 Get:6 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libkrb5-3 amd64 1.20.1-6ubuntu2.13 [348 kB]
#11 5.763 Get:7 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libgssapi-krb5-2 amd64 1.20.1-6ubuntu2.13 [143 kB]
#11 5.765 Get:8 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libicu74 amd64 74.2-1ubuntu3.3 [10.9 MB]
#11 6.137 Get:9 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libxml2 amd64 2.9.14+dfsg-1.3ubuntu3.10 [764 kB]
#11 6.158 Get:10 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libnghttp2-14 amd64 1.59.0-1ubuntu0.5 [74.7 kB]
#11 6.159 Get:11 http://archive.ubuntu.com/ubuntu noble/main amd64 libpsl5t64 amd64 0.21.2-1.1build1 [57.1 kB]
#11 6.160 Get:12 http://archive.ubuntu.com/ubuntu noble/main amd64 libuv1t64 amd64 1.48.0-1.1build1 [97.3 kB]
#11 6.167 Get:13 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libarchive13t64 amd64 3.7.2-2ubuntu0.10 [384 kB]
#11 6.177 Get:14 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libbrotli1 amd64 1.1.0-2ubuntu0.1 [331 kB]
#11 6.186 Get:15 http://archive.ubuntu.com/ubuntu noble/main amd64 librtmp1 amd64 2.4+20151223.gitfa8646d.1-2build7 [56.3 kB]
#11 6.187 Get:16 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libssh-4 amd64 0.10.6-2ubuntu0.6 [191 kB]
#11 6.189 Get:17 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libcurl4t64 amd64 8.5.0-2ubuntu10.18 [345 kB]
#11 6.214 Get:18 http://archive.ubuntu.com/ubuntu noble/main amd64 libjsoncpp25 amd64 1.9.5-6build1 [82.8 kB]
#11 6.290 Get:19 http://archive.ubuntu.com/ubuntu noble/main amd64 librhash0 amd64 1.4.3-3build1 [129 kB]
#11 6.292 Get:20 http://archive.ubuntu.com/ubuntu noble/main amd64 cmake-data all 3.28.3-1build7 [2155 kB]
#11 6.311 Get:21 http://archive.ubuntu.com/ubuntu noble/main amd64 cmake amd64 3.28.3-1build7 [11.2 MB]
#11 6.618 Get:22 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libcurl3t64-gnutls amd64 8.5.0-2ubuntu10.18 [337 kB]
#11 6.620 Get:23 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 liberror-perl all 0.17029-2ubuntu0.1 [24.1 kB]
#11 6.621 Get:24 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 git-man all 1:2.43.0-1ubuntu7.5 [1101 kB]
#11 6.686 Get:25 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 git amd64 1:2.43.0-1ubuntu7.5 [3687 kB]
#11 6.771 Get:26 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libcurl4-openssl-dev amd64 8.5.0-2ubuntu10.18 [447 kB]
#11 6.774 Get:27 http://archive.ubuntu.com/ubuntu noble/universe amd64 ninja-build amd64 1.11.1-2 [129 kB]
#11 6.902 debconf: delaying package configuration, since apt-utils is not installed
#11 6.935 Fetched 33.3 MB in 2s (17.1 MB/s)
#11 6.953 (Reading database ... (Reading database ... 5%(Reading database ... 10%(Reading database ... 15%(Reading database ... 20%(Reading database ... 25%(Reading database ... 30%(Reading database ... 35%(Reading database ... 40%(Reading database ... 45%(Reading database ... 50%(Reading database ... 55%(Reading database ... 60%(Reading database ... 65%(Reading database ... 70%(Reading database ... 75%(Reading database ... 80%(Reading database ... 85%(Reading database ... 90%(Reading database ... 95%(Reading database ... 100%(Reading database ... 15165 files and directories currently installed.)
#11 6.984 Preparing to unpack .../00-ca-certificates_20261130ubuntu0.24.04.1_all.deb ...
#11 6.987 Unpacking ca-certificates (20261130ubuntu0.24.04.1) over (20240203) ...
#11 7.094 Selecting previously unselected package libexpat1:amd64.
#11 7.098 Preparing to unpack .../01-libexpat1_2.6.1-2ubuntu0.10_amd64.deb ...
#11 7.100 Unpacking libexpat1:amd64 (2.6.1-2ubuntu0.10) ...
#11 7.116 Selecting previously unselected package libkrb5support0:amd64.
#11 7.119 Preparing to unpack .../02-libkrb5support0_1.20.1-6ubuntu2.13_amd64.deb ...
#11 7.120 Unpacking libkrb5support0:amd64 (1.20.1-6ubuntu2.13) ...
#11 7.135 Selecting previously unselected package libk5crypto3:amd64.
#11 7.138 Preparing to unpack .../03-libk5crypto3_1.20.1-6ubuntu2.13_amd64.deb ...
#11 7.138 Unpacking libk5crypto3:amd64 (1.20.1-6ubuntu2.13) ...
#11 7.155 Selecting previously unselected package libkeyutils1:amd64.
#11 7.158 Preparing to unpack .../04-libkeyutils1_1.6.3-3build1_amd64.deb ...
#11 7.158 Unpacking libkeyutils1:amd64 (1.6.3-3build1) ...
#11 7.172 Selecting previously unselected package libkrb5-3:amd64.
#11 7.175 Preparing to unpack .../05-libkrb5-3_1.20.1-6ubuntu2.13_amd64.deb ...
#11 7.176 Unpacking libkrb5-3:amd64 (1.20.1-6ubuntu2.13) ...
#11 7.195 Selecting previously unselected package libgssapi-krb5-2:amd64.
#11 7.199 Preparing to unpack .../06-libgssapi-krb5-2_1.20.1-6ubuntu2.13_amd64.deb ...
#11 7.200 Unpacking libgssapi-krb5-2:amd64 (1.20.1-6ubuntu2.13) ...
#11 7.215 Selecting previously unselected package libicu74:amd64.
#11 7.218 Preparing to unpack .../07-libicu74_74.2-1ubuntu3.3_amd64.deb ...
#11 7.219 Unpacking libicu74:amd64 (74.2-1ubuntu3.3) ...
#11 7.355 Selecting previously unselected package libxml2:amd64.
#11 7.358 Preparing to unpack .../08-libxml2_2.9.14+dfsg-1.3ubuntu3.10_amd64.deb ...
#11 7.359 Unpacking libxml2:amd64 (2.9.14+dfsg-1.3ubuntu3.10) ...
#11 7.382 Selecting previously unselected package libnghttp2-14:amd64.
#11 7.385 Preparing to unpack .../09-libnghttp2-14_1.59.0-1ubuntu0.5_amd64.deb ...
#11 7.386 Unpacking libnghttp2-14:amd64 (1.59.0-1ubuntu0.5) ...
#11 7.400 Selecting previously unselected package libpsl5t64:amd64.
#11 7.403 Preparing to unpack .../10-libpsl5t64_0.21.2-1.1build1_amd64.deb ...
#11 7.404 Unpacking libpsl5t64:amd64 (0.21.2-1.1build1) ...
#11 7.418 Selecting previously unselected package libuv1t64:amd64.
#11 7.420 Preparing to unpack .../11-libuv1t64_1.48.0-1.1build1_amd64.deb ...
#11 7.421 Unpacking libuv1t64:amd64 (1.48.0-1.1build1) ...
#11 7.436 Selecting previously unselected package libarchive13t64:amd64.
#11 7.439 Preparing to unpack .../12-libarchive13t64_3.7.2-2ubuntu0.10_amd64.deb ...
#11 7.440 Unpacking libarchive13t64:amd64 (3.7.2-2ubuntu0.10) ...
#11 7.457 Selecting previously unselected package libbrotli1:amd64.
#11 7.460 Preparing to unpack .../13-libbrotli1_1.1.0-2ubuntu0.1_amd64.deb ...
#11 7.461 Unpacking libbrotli1:amd64 (1.1.0-2ubuntu0.1) ...
#11 7.480 Selecting previously unselected package librtmp1:amd64.
#11 7.482 Preparing to unpack .../14-librtmp1_2.4+20151223.gitfa8646d.1-2build7_amd64.deb ...
#11 7.486 Unpacking librtmp1:amd64 (2.4+20151223.gitfa8646d.1-2build7) ...
#11 7.500 Selecting previously unselected package libssh-4:amd64.
#11 7.502 Preparing to unpack .../15-libssh-4_0.10.6-2ubuntu0.6_amd64.deb ...
#11 7.503 Unpacking libssh-4:amd64 (0.10.6-2ubuntu0.6) ...
#11 7.518 Selecting previously unselected package libcurl4t64:amd64.
#11 7.521 Preparing to unpack .../16-libcurl4t64_8.5.0-2ubuntu10.18_amd64.deb ...
#11 7.522 Unpacking libcurl4t64:amd64 (8.5.0-2ubuntu10.18) ...
#11 7.538 Selecting previously unselected package libjsoncpp25:amd64.
#11 7.541 Preparing to unpack .../17-libjsoncpp25_1.9.5-6build1_amd64.deb ...
#11 7.542 Unpacking libjsoncpp25:amd64 (1.9.5-6build1) ...
#11 7.556 Selecting previously unselected package librhash0:amd64.
#11 7.559 Preparing to unpack .../18-librhash0_1.4.3-3build1_amd64.deb ...
#11 7.560 Unpacking librhash0:amd64 (1.4.3-3build1) ...
#11 7.575 Selecting previously unselected package cmake-data.
#11 7.578 Preparing to unpack .../19-cmake-data_3.28.3-1build7_all.deb ...
#11 7.584 Unpacking cmake-data (3.28.3-1build7) ...
#11 8.077 Selecting previously unselected package cmake.
#11 8.081 Preparing to unpack .../20-cmake_3.28.3-1build7_amd64.deb ...
#11 8.082 Unpacking cmake (3.28.3-1build7) ...
#11 8.232 Selecting previously unselected package libcurl3t64-gnutls:amd64.
#11 8.235 Preparing to unpack .../21-libcurl3t64-gnutls_8.5.0-2ubuntu10.18_amd64.deb ...
#11 8.236 Unpacking libcurl3t64-gnutls:amd64 (8.5.0-2ubuntu10.18) ...
#11 8.252 Selecting previously unselected package liberror-perl.
#11 8.255 Preparing to unpack .../22-liberror-perl_0.17029-2ubuntu0.1_all.deb ...
#11 8.258 Unpacking liberror-perl (0.17029-2ubuntu0.1) ...
#11 8.271 Selecting previously unselected package git-man.
#11 8.274 Preparing to unpack .../23-git-man_1%3a2.43.0-1ubuntu7.5_all.deb ...
#11 8.275 Unpacking git-man (1:2.43.0-1ubuntu7.5) ...
#11 8.298 Selecting previously unselected package git.
#11 8.301 Preparing to unpack .../24-git_1%3a2.43.0-1ubuntu7.5_amd64.deb ...
#11 8.306 Unpacking git (1:2.43.0-1ubuntu7.5) ...
#11 8.440 Selecting previously unselected package libcurl4-openssl-dev:amd64.
#11 8.443 Preparing to unpack .../25-libcurl4-openssl-dev_8.5.0-2ubuntu10.18_amd64.deb ...
#11 8.444 Unpacking libcurl4-openssl-dev:amd64 (8.5.0-2ubuntu10.18) ...
#11 8.466 Selecting previously unselected package ninja-build.
#11 8.469 Preparing to unpack .../26-ninja-build_1.11.1-2_amd64.deb ...
#11 8.470 Unpacking ninja-build (1.11.1-2) ...
#11 8.500 Setting up libexpat1:amd64 (2.6.1-2ubuntu0.10) ...
#11 8.502 Setting up libkeyutils1:amd64 (1.6.3-3build1) ...
#11 8.504 Setting up libbrotli1:amd64 (1.1.0-2ubuntu0.1) ...
#11 8.506 Setting up libuv1t64:amd64 (1.48.0-1.1build1) ...
#11 8.508 Setting up libpsl5t64:amd64 (0.21.2-1.1build1) ...
#11 8.511 Setting up libnghttp2-14:amd64 (1.59.0-1ubuntu0.5) ...
#11 8.513 Setting up ninja-build (1.11.1-2) ...
#11 8.515 Setting up libkrb5support0:amd64 (1.20.1-6ubuntu2.13) ...
#11 8.517 Setting up liberror-perl (0.17029-2ubuntu0.1) ...
#11 8.519 Setting up ca-certificates (20261130ubuntu0.24.04.1) ...
#11 8.588 debconf: unable to initialize frontend: Dialog
#11 8.588 debconf: (TERM is not set, so the dialog frontend is not usable.)
#11 8.588 debconf: falling back to frontend: Readline
#11 8.597 debconf: unable to initialize frontend: Readline
#11 8.597 debconf: (This frontend requires a controlling tty.)
#11 8.597 debconf: falling back to frontend: Teletype
#11 9.833 Updating certificates in /etc/ssl/certs...
#11 10.53 rehash: warning: skipping ca-certificates.crt,it does not contain exactly one certificate or CRL
#11 10.54 17 added, 51 removed; done.
#11 10.54 Running hooks in /etc/ca-certificates/update.d...
#11 10.54 done.
#11 10.55 Setting up librtmp1:amd64 (2.4+20151223.gitfa8646d.1-2build7) ...
#11 10.55 Setting up libjsoncpp25:amd64 (1.9.5-6build1) ...
#11 10.55 Setting up libk5crypto3:amd64 (1.20.1-6ubuntu2.13) ...
#11 10.56 Setting up libicu74:amd64 (74.2-1ubuntu3.3) ...
#11 10.56 Setting up librhash0:amd64 (1.4.3-3build1) ...
#11 10.56 Setting up git-man (1:2.43.0-1ubuntu7.5) ...
#11 10.56 Setting up cmake-data (3.28.3-1build7) ...
#11 10.57 Setting up libkrb5-3:amd64 (1.20.1-6ubuntu2.13) ...
#11 10.57 Setting up libxml2:amd64 (2.9.14+dfsg-1.3ubuntu3.10) ...
#11 10.57 Setting up libgssapi-krb5-2:amd64 (1.20.1-6ubuntu2.13) ...
#11 10.58 Setting up libssh-4:amd64 (0.10.6-2ubuntu0.6) ...
#11 10.58 Setting up libarchive13t64:amd64 (3.7.2-2ubuntu0.10) ...
#11 10.58 Setting up libcurl4t64:amd64 (8.5.0-2ubuntu10.18) ...
#11 10.59 Setting up libcurl3t64-gnutls:amd64 (8.5.0-2ubuntu10.18) ...
#11 10.59 Setting up libcurl4-openssl-dev:amd64 (8.5.0-2ubuntu10.18) ...
#11 10.59 Setting up git (1:2.43.0-1ubuntu7.5) ...
#11 10.60 Setting up cmake (3.28.3-1build7) ...
#11 10.60 Processing triggers for libc-bin (2.39-0ubuntu8.4) ...
#11 DONE 12.0s

#12 [build 3/7] RUN git init -q /src     && git -C /src remote add origin "https://github.com/ggml-org/llama.cpp"     && git -C /src fetch --depth 1 origin "refs/pull/33774/head"     && git -C /src checkout -q FETCH_HEAD     && test "$(git -C /src rev-parse HEAD)" = "786dc78b83bb66d69dc927458763d3e20db746c8"
#12 2.868 From https://github.com/ggml-org/llama.cpp
#12 2.868  * branch            refs/pull/33774/head -> FETCH_HEAD
#12 DONE 4.1s

#13 [build 4/7] COPY patches/ /patches/
#13 DONE 0.1s

#14 [build 5/7] RUN if [ -n "0092-iq2-fused-glu-786dc78.patch" ]; then git -C /src apply --check "/patches/0092-iq2-fused-glu-786dc78.patch" && git -C /src apply "/patches/0092-iq2-fused-glu-786dc78.patch"; fi
#14 DONE 0.1s

#15 [build 6/7] RUN ln -s /usr/local/cuda/lib64/stubs/libcuda.so /usr/local/cuda/lib64/stubs/libcuda.so.1     && ln -s /usr/local/cuda/lib64/stubs/libcuda.so.1 /usr/lib/x86_64-linux-gnu/libcuda.so.1
#15 DONE 0.1s

#16 [build 7/7] RUN cmake -S /src -B /src/build -G Ninja       -DCMAKE_BUILD_TYPE=Release       -DGGML_NATIVE=OFF       -DGGML_SSE42=ON -DGGML_AVX=ON -DGGML_F16C=ON       -DGGML_AVX2=ON -DGGML_FMA=ON -DGGML_BMI2=ON       -DGGML_AVX512=OFF       -DGGML_CPU_REPACK=ON       -DGGML_CUDA=ON       -DCMAKE_CUDA_ARCHITECTURES=75       $(if [ -n "" ]; then echo -DGGML_CUDA_FORCE_MMQ=ON; fi)       -DGGML_CUDA_FA_QUANTS="f16-f16;q8_0-q8_0;q4_0-q4_0;q8_0-q4_0"       -DGGML_CUDA_NCCL=OFF       -DLLAMA_BUILD_UI=OFF -DLLAMA_USE_PREBUILT_UI=OFF       -DLLAMA_BUILD_TESTS=OFF -DLLAMA_BUILD_EXAMPLES=OFF     && cmake --build /src/build -j"$(nproc)" --target llama-server llama-bench
#16 0.120 -- The C compiler identification is GNU 13.3.0
#16 0.175 -- The CXX compiler identification is GNU 13.3.0
#16 0.193 -- Detecting C compiler ABI info
#16 0.252 -- Detecting C compiler ABI info - done
#16 0.262 -- Check for working C compiler: /usr/bin/cc - skipped
#16 0.263 -- Detecting C compile features
#16 0.263 -- Detecting C compile features - done
#16 0.274 -- Detecting CXX compiler ABI info
#16 0.343 -- Detecting CXX compiler ABI info - done
#16 0.354 -- Check for working CXX compiler: /usr/bin/c++ - skipped
#16 0.355 -- Detecting CXX compile features
#16 0.355 -- Detecting CXX compile features - done
#16 0.357 -- llama.cpp version: 1.2.0-dev
#16 0.357 CMAKE_BUILD_TYPE=Release
#16 0.360 -- Found Git: /usr/bin/git (found version "2.43.0") 
#16 0.380 -- The ASM compiler identification is GNU
#16 0.383 -- Found assembler: /usr/bin/cc
#16 0.404 -- Performing Test CMAKE_HAVE_LIBC_PTHREAD
#16 0.461 -- Performing Test CMAKE_HAVE_LIBC_PTHREAD - Success
#16 0.462 -- Found Threads: TRUE  
#16 0.467 -- Warning: ccache not found - consider installing it for faster compilation or disable this warning with GGML_CCACHE=OFF
#16 0.485 -- CMAKE_SYSTEM_PROCESSOR: x86_64
#16 0.486 -- GGML_SYSTEM_ARCH: x86
#16 0.682 -- Found OpenMP_C: -fopenmp (found version "4.5") 
#16 0.752 -- Found OpenMP_CXX: -fopenmp (found version "4.5") 
#16 0.753 -- Found OpenMP: TRUE (found version "4.5")  
#16 0.755 -- Including CPU backend
#16 0.755 -- x86 detected
#16 0.755 -- Adding CPU backend variant ggml-cpu: -msse4.2;-mf16c;-mfma;-mbmi2;-mavx;-mavx2 GGML_SSE42;GGML_F16C;GGML_FMA;GGML_BMI2;GGML_AVX;GGML_AVX2
#16 0.773 -- Found CUDAToolkit: /usr/local/cuda/targets/x86_64-linux/include (found version "12.8.93") 
#16 0.807 -- CUDA Toolkit found
#16 1.769 -- The CUDA compiler identification is NVIDIA 12.8.93
#16 1.778 -- Detecting CUDA compiler ABI info
#16 2.702 -- Detecting CUDA compiler ABI info - done
#16 2.735 -- Check for working CUDA compiler: /usr/local/cuda/bin/nvcc - skipped
#16 2.739 -- Detecting CUDA compile features
#16 2.740 -- Detecting CUDA compile features - done
#16 2.741 -- Using CMAKE_CUDA_ARCHITECTURES=75 CMAKE_CUDA_ARCHITECTURES_NATIVE=No CUDA devices found.-real
#16 2.743 -- FlashAttention K-V type combinations: f16-f16;q8_0-q8_0;q4_0-q4_0;q8_0-q4_0
#16 2.776 -- CUDA host compiler is GNU 13.3.0
#16 2.778 -- Including CUDA backend
#16 2.783 -- ggml version: 1.3.0
#16 2.783 -- ggml commit:  786dc78-dirty
#16 2.798 -- Could NOT find OpenSSL, try to set the path to OpenSSL root folder in the system variable OPENSSL_ROOT_DIR (missing: OPENSSL_CRYPTO_LIBRARY OPENSSL_INCLUDE_DIR) 
#16 2.798 CMake Warning at vendor/cpp-httplib/CMakeLists.txt:154 (message):
#16 2.798   OpenSSL not found, HTTPS support disabled
#16 2.798 
#16 2.798 
#16 2.811 -- UI: shallow clone, prebuilt UI version: latest
#16 2.821 -- Generating embedded license file for target: llama-app
#16 2.827 -- Configuring done (2.8s)
#16 2.935 -- Generating done (0.1s)
#16 2.940 -- Build files have been written to: /src/build
#16 3.366 [1/373] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml.cpp.o
#16 3.618 [2/373] Building C object ggml/src/CMakeFiles/ggml-base.dir/ggml-alloc.c.o
#16 5.459 [3/373] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-opt.cpp.o
#16 5.686 [4/373] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-threading.cpp.o
#16 6.189 [5/373] Building C object ggml/src/CMakeFiles/ggml-base.dir/ggml.c.o
#16 7.001 [6/373] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-backend.cpp.o
#16 7.701 [7/373] Building CXX object ggml/src/CMakeFiles/ggml.dir/ggml-backend-dl.cpp.o
#16 10.32 [8/373] Building CXX object ggml/src/CMakeFiles/ggml.dir/ggml-backend-reg.cpp.o
#16 10.70 [9/373] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-backend-meta.cpp.o
#16 12.34 [10/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/ggml-cpu.cpp.o
#16 12.77 [11/373] Building C object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/ggml-cpu.c.o
#16 12.79 [12/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/hbm.cpp.o
#16 12.89 [13/373] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/gguf.cpp.o
#16 14.09 [14/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/traits.cpp.o
#16 15.26 [15/373] Building C object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/quants.c.o
#16 15.37 [16/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/amx/amx.cpp.o
#16 16.47 [17/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/amx/mmq.cpp.o
#16 16.64 [18/373] Building C object ggml/src/CMakeFiles/ggml-base.dir/ggml-quants.c.o
#16 16.75 [19/373] Linking CXX shared library bin/libggml-base.so.1.3.0
#16 16.77 [20/373] Creating library symlink bin/libggml-base.so.1 bin/libggml-base.so
#16 18.17 [21/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/tiled/tiled-kernel.cpp.o
#16 19.78 [22/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/binary-ops.cpp.o
#16 21.18 [23/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/vec.cpp.o
#16 22.08 [24/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/tiled/tiled.cpp.o
#16 22.50 [25/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/unary-ops.cpp.o
#16 22.82 [26/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/repack.cpp.o
#16 24.32 [27/373] Building C object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/arch/x86/quants.c.o
#16 27.26 [28/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/arch/x86/repack.cpp.o
#16 28.58 [29/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/llamafile/sgemm.cpp.o
#16 29.37 [30/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/acc.cu.o
#16 32.41 [31/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/add-id.cu.o
#16 34.80 [32/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/arange.cu.o
#16 36.16 [33/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/allreduce.cu.o
#16 38.22 [34/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/argmax.cu.o
#16 39.61 [35/373] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/ops.cpp.o
#16 39.72 [36/373] Linking CXX shared library bin/libggml-cpu.so.1.3.0
#16 39.73 [37/373] Creating library symlink bin/libggml-cpu.so.1 bin/libggml-cpu.so
#16 41.73 [38/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/batch-copy.cu.o
#16 45.07 [39/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/clamp.cu.o
#16 47.01 [40/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/col2im-1d.cu.o
#16 52.09 [41/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv-transpose-1d.cu.o
#16 54.20 [42/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/concat.cu.o
#16 57.49 [43/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv2d-dw.cu.o
#16 59.59 [44/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv2d-transpose.cu.o
#16 65.70 [45/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv2d.cu.o
#16 70.80 [46/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv3d.cu.o
#16 75.03 [47/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/binbcast.cu.o
#16 75.98 [48/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/count-equal.cu.o
#16 76.41 [49/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/convert.cu.o
#16 81.79 [50/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/cross-entropy-loss.cu.o
#16 85.53 [51/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/cpy.cu.o
#16 87.08 [52/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/diag.cu.o
#16 89.28 [53/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/cumsum.cu.o
#16 92.25 [54/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/dsv4-hc.cu.o
#16 92.75 [55/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fattn-tile.cu.o
#16 97.47 [56/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fill.cu.o
#16 98.20 [57/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fp8.cu.o
#16 99.00 [58/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/argsort.cu.o
#16 104.5 [59/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/gated-delta-net-mma.cu.o
#16 105.8 [60/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fusion.cu.o
#16 105.8 [61/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fwht.cu.o
#16 118.0 [62/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/gated_delta_net.cu.o
#16 118.8 [63/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/ggml-cuda.cu.o
#16 119.8 [64/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/getrows.cu.o
#16 123.3 [65/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/gla.cu.o
#16 124.6 [66/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/im2col.cu.o
#16 127.8 [67/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/inkling2.cu.o
#16 132.4 [68/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/internal-ops.cu.o
#16 138.9 [69/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mm.cu.o
#16 140.8 [70/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mean.cu.o
#16 144.4 [71/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmf.cu.o
#16 151.6 [72/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/lightning-indexer.cu.o
#16 151.8 [73/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fattn.cu.o
#16 151.8 /src/ggml/src/ggml-cuda/fattn.cu: In function 'void ggml_cuda_flash_attn_ext_mapped_prefill(ggml_backend_cuda_context&, ggml_tensor*)':
#16 151.8 /src/ggml/src/ggml-cuda/fattn.cu:1719:35: warning: cast from type 'const int32_t*' {aka 'const int*'} to type 'void*' casts away qualifiers [-Wcast-qual]
#16 151.8  1719 |                     sub_kv_rows.data     = dense_dma ? (void *)src_rows : (void *)remapped_rows.ptr;
#16 151.8       |                                   ^~~~~~~~~~~~~~~~
#16 153.5 [74/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmq-few.cu.o
#16 159.0 [75/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmid.cu.o
#16 159.6 [76/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmq.cu.o
#16 164.1 [77/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/moe-weighted-reduction.cu.o
#16 169.4 [78/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/opt-step-adamw.cu.o
#16 174.8 [79/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/opt-step-sgd.cu.o
#16 179.0 [80/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/norm.cu.o
#16 180.3 [81/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/out-prod.cu.o
#16 184.4 [82/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pad.cu.o
#16 185.8 [83/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pad_reflect_1d.cu.o
#16 189.9 [84/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pool1d.cu.o
#16 191.2 [85/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pool2d.cu.o
#16 196.5 [86/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/roll.cu.o
#16 201.1 [87/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/quantize.cu.o
#16 206.3 [88/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/scale.cu.o
#16 218.2 [89/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/set-rows.cu.o
#16 220.1 [90/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/rope.cu.o
#16 223.2 [91/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/set.cu.o
#16 225.4 [92/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/sleep.cu.o
#16 228.4 [93/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/snake.cu.o
#16 230.4 [94/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/softcap.cu.o
#16 239.3 [95/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/softmax.cu.o
#16 239.9 [96/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/solve_tri.cu.o
#16 253.3 [97/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/ssm-conv.cu.o
#16 255.0 [98/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/ssm-scan.cu.o
#16 260.2 [99/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/sumrows.cu.o
#16 265.6 [100/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/sum.cu.o
#16 266.7 [101/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/top-k-mask.cu.o
#16 277.2 [102/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/top-k.cu.o
#16 278.7 [103/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/topk-moe.cu.o
#16 279.6 [104/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmvq.cu.o
#16 282.9 [105/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/tri.cu.o
#16 283.7 [106/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/tsembd.cu.o
#16 288.2 [107/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/upscale.cu.o
#16 290.6 [108/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/wkv.cu.o
#16 293.7 [109/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/unary.cu.o
#16 322.5 [110/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmvf.cu.o
#16 342.2 [111/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq1_s.cu.o
#16 372.9 [112/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq2_s.cu.o
#16 373.7 [113/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq2_xs.cu.o
#16 393.0 [114/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq2_xxs.cu.o
#16 417.0 [115/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq3_s.cu.o
#16 425.9 [116/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq4_nl.cu.o
#16 444.5 [117/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq3_xxs.cu.o
#16 464.4 [118/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq4_xs.cu.o
#16 493.9 [119/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q1_0.cu.o
#16 512.6 [120/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-mxfp4.cu.o
#16 513.2 [121/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q2_0.cu.o
#16 563.0 [122/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q4_0.cu.o
#16 564.2 [123/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q2_k.cu.o
#16 570.2 [124/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q3_k.cu.o
#16 587.1 [125/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-nvfp4.cu.o
#16 614.2 [126/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q4_1.cu.o
#16 623.7 [127/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q5_0.cu.o
#16 636.5 [128/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q4_k.cu.o
#16 642.5 [129/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q5_1.cu.o
#16 654.7 [130/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_1.cu.o
#16 670.4 [131/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_10.cu.o
#16 685.5 [132/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_11.cu.o
#16 689.6 [133/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q5_k.cu.o
#16 700.2 [134/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_12.cu.o
#16 702.4 [135/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q6_k.cu.o
#16 704.9 [136/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_13.cu.o
#16 705.4 [137/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q8_0.cu.o
#16 716.5 [138/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_14.cu.o
#16 718.2 [139/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_2.cu.o
#16 718.6 [140/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_15.cu.o
#16 721.1 [141/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_16.cu.o
#16 730.2 [142/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_3.cu.o
#16 732.3 [143/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_4.cu.o
#16 732.7 [144/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_5.cu.o
#16 735.0 [145/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_6.cu.o
#16 744.4 [146/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_7.cu.o
#16 746.8 [147/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_8.cu.o
#16 748.3 [148/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_9.cu.o
#16 756.5 [149/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-f16-f16.cu.o
#16 772.3 [150/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq192-dv128.cu.o
#16 782.4 [151/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq320-dv256.cu.o
#16 784.6 [152/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq112-dv112.cu.o
#16 813.7 [153/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq40-dv40.cu.o
#16 835.2 [154/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq128-dv128.cu.o
#16 847.3 [155/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq512-dv512.cu.o
#16 848.4 [156/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq256-dv256.cu.o
#16 850.7 [157/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq576-dv512.cu.o
#16 880.5 [158/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq64-dv64.cu.o
#16 881.2 [159/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq72-dv72.cu.o
#16 885.4 [160/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq80-dv80.cu.o
#16 889.3 [161/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq96-dv96.cu.o
#16 904.1 [162/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_1-ncols2_32.cu.o
#16 924.6 [163/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_1-ncols2_16.cu.o
#16 938.3 [164/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_16-ncols2_4.cu.o
#16 957.5 [165/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_16.cu.o
#16 965.5 [166/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_32.cu.o
#16 995.4 [167/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_16-ncols2_1.cu.o
#16 999.6 [168/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_16-ncols2_2.cu.o
#16 1035.5 [169/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_1-ncols2_8.cu.o
#16 1049.0 [170/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_32-ncols2_2.cu.o
#16 1056.0 [171/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_16.cu.o
#16 1094.3 [172/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_8.cu.o
#16 1098.9 [173/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_4.cu.o
#16 1123.4 [174/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_32-ncols2_1.cu.o
#16 1136.1 [175/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_64-ncols2_1.cu.o
#16 1175.0 [176/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_2.cu.o
#16 1198.1 [177/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_8.cu.o
#16 1204.1 [178/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_4.cu.o
#16 1218.8 [179/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_8.cu.o
#16 1247.1 [180/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-q8_0-q8_0.cu.o
#16 1268.9 [181/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_2.cu.o
#16 1278.3 [182/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq192-dv128.cu.o
#16 1292.1 [183/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_1.cu.o
#16 1296.7 [184/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq256-dv256.cu.o
#16 1298.1 [185/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq320-dv256.cu.o
#16 1302.5 [186/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_4.cu.o
#16 1304.2 [187/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq128-dv128.cu.o
#16 1307.2 [188/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq576-dv512.cu.o
#16 1310.0 [189/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq512-dv512.cu.o
#16 1322.7 [190/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq96-dv96.cu.o
#16 1332.3 [191/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq192-dv128.cu.o
#16 1336.5 [192/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq64-dv64.cu.o
#16 1340.5 [193/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-q4_0-q4_0.cu.o
#16 1342.7 [194/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq320-dv256.cu.o
#16 1350.6 [195/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq256-dv256.cu.o
#16 1351.8 [196/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq576-dv512.cu.o
#16 1353.9 [197/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq512-dv512.cu.o
#16 1369.5 [198/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq128-dv128.cu.o
#16 1369.5 [199/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq96-dv96.cu.o
#16 1371.5 [200/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_12_cxx.cxx.o
#16 1374.4 [201/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_11_cxx.cxx.o
#16 1377.8 [202/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_10_cxx.cxx.o
#16 1379.0 [203/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_9_cxx.cxx.o
#16 1381.3 [204/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_8_cxx.cxx.o
#16 1385.1 [205/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_7_cxx.cxx.o
#16 1385.9 [206/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq64-dv64.cu.o
#16 1386.5 [207/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_6_cxx.cxx.o
#16 1387.5 [208/373] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-q8_0-q4_0.cu.o
#16 1388.1 [209/373] Linking CUDA shared library bin/libggml-cuda.so.1.3.0
#16 1388.1 [210/373] Creating library symlink bin/libggml-cuda.so.1 bin/libggml-cuda.so
#16 1388.2 [211/373] Linking CXX shared library bin/libggml.so.1.3.0
#16 1388.2 [212/373] Creating library symlink bin/libggml.so.1 bin/libggml.so
#16 1391.9 [213/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_4_cxx.cxx.o
#16 1392.7 [214/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_5_cxx.cxx.o
#16 1392.9 [215/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_3_cxx.cxx.o
#16 1395.5 [216/373] Building CXX object src/CMakeFiles/llama.dir/llama.cpp.o
#16 1397.1 [217/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_0_cxx.cxx.o
#16 1397.3 [218/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_1_cxx.cxx.o
#16 1398.5 [219/373] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_2_cxx.cxx.o
#16 1398.5 [220/373] Building CXX object src/CMakeFiles/llama.dir/llama-adapter.cpp.o
#16 1401.5 [221/373] Building CXX object src/CMakeFiles/llama.dir/llama-chat.cpp.o
#16 1401.6 [222/373] Building CXX object src/CMakeFiles/llama.dir/llama-arch.cpp.o
#16 1401.7 [223/373] Building CXX object src/CMakeFiles/llama.dir/llama-cparams.cpp.o
#16 1402.2 [224/373] Building CXX object src/CMakeFiles/llama.dir/llama-batch.cpp.o
#16 1402.8 [225/373] Building CXX object src/CMakeFiles/llama.dir/llama-hparams.cpp.o
#16 1403.8 [226/373] Building CXX object src/CMakeFiles/llama.dir/llama-impl.cpp.o
#16 1404.2 [227/373] Building CXX object src/CMakeFiles/llama.dir/llama-io.cpp.o
#16 1407.6 [228/373] Building CXX object src/CMakeFiles/llama.dir/llama-context.cpp.o
#16 1409.9 [229/373] Building CXX object src/CMakeFiles/llama.dir/llama-graph.cpp.o
#16 1410.3 [230/373] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-iswa.cpp.o
#16 1411.6 [231/373] Building CXX object src/CMakeFiles/llama.dir/llama-grammar.cpp.o
#16 1412.5 [232/373] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-dsa.cpp.o
#16 1413.3 [233/373] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-dsa-iswa.cpp.o
#16 1414.4 [234/373] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-msa.cpp.o
#16 1414.9 [235/373] Building CXX object src/CMakeFiles/llama.dir/llama-memory.cpp.o
#16 1416.4 [236/373] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache.cpp.o
#16 1417.7 [237/373] Building CXX object src/CMakeFiles/llama.dir/llama-memory-hybrid.cpp.o
#16 1419.5 [238/373] Building CXX object src/CMakeFiles/llama.dir/llama-memory-hybrid-iswa.cpp.o
#16 1420.4 [239/373] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-dsv4.cpp.o
#16 1421.8 [240/373] Building CXX object src/CMakeFiles/llama.dir/llama-mmap.cpp.o
#16 1421.9 [241/373] Building CXX object src/CMakeFiles/llama.dir/llama-memory-hybrid-idx.cpp.o
#16 1422.7 [242/373] Building CXX object src/CMakeFiles/llama.dir/llama-memory-recurrent.cpp.o
#16 1424.2 [243/373] Building CXX object src/CMakeFiles/llama.dir/llama-model-saver.cpp.o
#16 1425.4 [244/373] Building CXX object src/CMakeFiles/llama.dir/llama-moe-cache.cpp.o
#16 1431.1 [245/373] Building CXX object src/CMakeFiles/llama.dir/llama-sampler.cpp.o
#16 1434.6 [246/373] Building CXX object src/CMakeFiles/llama.dir/llama-model-loader.cpp.o
#16 1440.3 [247/373] Building CXX object src/CMakeFiles/llama.dir/llama-vocab.cpp.o
#16 1440.4 [248/373] Building CXX object src/CMakeFiles/llama.dir/llama-model.cpp.o
#16 1440.7 [249/373] Building CXX object vendor/hash/CMakeFiles/vendor-hash.dir/hash.cpp.o
#16 1441.7 [250/373] Building CXX object src/CMakeFiles/llama.dir/llama-quant.cpp.o
#16 1442.0 [251/373] Building CXX object vendor/hash/CMakeFiles/vendor-hash.dir/sha1/sha1.c.o
#16 1442.1 [252/373] Building C object vendor/hash/CMakeFiles/vendor-hash.dir/xxhash/xxhash.c.o
#16 1442.2 [253/373] Building C object vendor/wuffs/CMakeFiles/vendor-wuffs.dir/wuffs-image.c.o
#16 1442.2 [254/373] Building C object vendor/hash/CMakeFiles/vendor-hash.dir/sha256/sha256.c.o
#16 1442.2 [255/373] Linking CXX static library vendor/hash/libvendor-hash.a
#16 1450.9 [256/373] Building CXX object src/CMakeFiles/llama.dir/unicode-data.cpp.o
#16 1451.2 [257/373] Building CXX object common/CMakeFiles/llama-common-base.dir/build-info.cpp.o
#16 1451.3 [258/373] Linking CXX static library common/libllama-common-base.a
#16 1452.7 [259/373] Building CXX object src/CMakeFiles/llama.dir/unicode.cpp.o
#16 1453.0 [260/373] Linking CXX shared library bin/libllama.so.1.2.0
#16 1453.0 [261/373] Creating library symlink bin/libllama.so.1 bin/libllama.so
#16 1454.4 [262/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/parsers.cpp.o
#16 1458.4 [263/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/apertus.cpp.o
#16 1459.7 [264/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/cohere2moe.cpp.o
#16 1461.5 [265/373] Building C object vendor/wuffs/CMakeFiles/vendor-wuffs.dir/wuffs-v0.4-impl.c.o
#16 1461.5 [266/373] Linking C static library vendor/wuffs/libvendor-wuffs.a
#16 1464.4 [267/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/functionary-v3-2.cpp.o
#16 1464.5 [268/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/deepseek.cpp.o
#16 1468.0 [269/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/gemma4.cpp.o
#16 1469.1 [270/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/gigachat-v3.cpp.o
#16 1469.8 [271/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/gpt-oss.cpp.o
#16 1472.2 [272/373] Building CXX object vendor/cpp-httplib/CMakeFiles/cpp-httplib.dir/httplib.cpp.o
#16 1472.2 [273/373] Linking CXX static library vendor/cpp-httplib/libcpp-httplib.a
#16 1473.6 [274/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/harmony-xml.cpp.o
#16 1474.8 [275/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/inkling.cpp.o
#16 1475.7 [276/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/k2-horizon.cpp.o
#16 1477.5 [277/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/kimi-k2.cpp.o
#16 1479.0 [278/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/kimi-k3.cpp.o
#16 1480.3 [279/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/ling3.cpp.o
#16 1480.4 [280/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/lfm2.cpp.o
#16 1482.8 [281/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/llm-jp-harmony.cpp.o
#16 1484.5 [282/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/minicpm5.cpp.o
#16 1485.7 [283/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/ministral3.cpp.o
#16 1486.0 [284/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/minimax-m3.cpp.o
#16 1488.2 [285/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/muse-glimmer.cpp.o
#16 1489.9 [286/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/muse-spark.cpp.o
#16 1490.8 [287/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/olala.cpp.o
#16 1491.6 [288/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/qwen3-coder.cpp.o
#16 1492.4 [289/373] Building CXX object common/CMakeFiles/llama-common.dir/parsers/translate-gemma.cpp.o
#16 1495.6 [290/373] Building CXX object common/CMakeFiles/llama-common.dir/chat-auto-parser-helpers.cpp.o
#16 1496.5 [291/373] Building CXX object common/CMakeFiles/llama-common.dir/chat-auto-parser-generator.cpp.o
#16 1501.2 [292/373] Building CXX object common/CMakeFiles/llama-common.dir/chat-tts-norm.cpp.o
#16 1502.5 [293/373] Building CXX object common/CMakeFiles/llama-common.dir/chat-diff-analyzer.cpp.o
#16 1502.7 [294/373] Building CXX object common/CMakeFiles/llama-common.dir/chat-peg-parser.cpp.o
#16 1505.1 [295/373] Building CXX object common/CMakeFiles/llama-common.dir/console.cpp.o
#16 1511.0 [296/373] Building CXX object common/CMakeFiles/llama-common.dir/debug.cpp.o
#16 1513.1 [297/373] Building CXX object common/CMakeFiles/llama-common.dir/common.cpp.o
#16 1514.1 [298/373] Building CXX object common/CMakeFiles/llama-common.dir/chat.cpp.o
#16 1515.1 [299/373] Building CXX object common/CMakeFiles/llama-common.dir/file-lock.cpp.o
#16 1516.2 [300/373] Building CXX object common/CMakeFiles/llama-common.dir/arg.cpp.o
#16 1518.2 [301/373] Building CXX object common/CMakeFiles/llama-common.dir/fit.cpp.o
#16 1518.5 [302/373] Building CXX object common/CMakeFiles/llama-common.dir/imatrix-loader.cpp.o
#16 1520.5 [303/373] Building CXX object common/CMakeFiles/llama-common.dir/hf-cache.cpp.o
#16 1522.3 [304/373] Building CXX object common/CMakeFiles/llama-common.dir/json-schema.cpp.o
#16 1522.7 [305/373] Building CXX object common/CMakeFiles/llama-common.dir/download.cpp.o
#16 1523.3 [306/373] Building CXX object common/CMakeFiles/llama-common.dir/llguidance.cpp.o
#16 1524.6 [307/373] Building CXX object common/CMakeFiles/llama-common.dir/log.cpp.o
#16 1525.3 [308/373] Building CXX object common/CMakeFiles/llama-common.dir/ngram-cache.cpp.o
#16 1525.6 [309/373] Building CXX object common/CMakeFiles/llama-common.dir/ngram-mod.cpp.o
#16 1526.2 [310/373] Building CXX object common/CMakeFiles/llama-common.dir/ngram-map.cpp.o
#16 1528.5 [311/373] Building CXX object common/CMakeFiles/llama-common.dir/json-schema-to-grammar.cpp.o
#16 1530.5 [312/373] Building CXX object common/CMakeFiles/llama-common.dir/reasoning-budget.cpp.o
#16 1530.7 [313/373] Building CXX object common/CMakeFiles/llama-common.dir/json.cpp.o
#16 1535.0 [314/373] Building CXX object common/CMakeFiles/llama-common.dir/sampling.cpp.o
#16 1535.6 [315/373] Building CXX object common/CMakeFiles/llama-common.dir/subproc.cpp.o
#16 1536.5 [316/373] Building CXX object common/CMakeFiles/llama-common.dir/peg-parser.cpp.o
#16 1536.5 [317/373] Building CXX object common/CMakeFiles/llama-common.dir/preset.cpp.o
#16 1536.9 [318/373] Building CXX object common/CMakeFiles/llama-common.dir/trie.cpp.o
#16 1536.9 [319/373] Building CXX object common/CMakeFiles/llama-common.dir/unicode.cpp.o
#16 1538.8 [320/373] Building CXX object common/CMakeFiles/llama-common.dir/jinja/lexer.cpp.o
#16 1541.2 [321/373] Building CXX object common/CMakeFiles/llama-common.dir/speculative.cpp.o
#16 1542.4 [322/373] Building CXX object common/CMakeFiles/llama-common.dir/jinja/parser.cpp.o
#16 1543.0 [323/373] Building CXX object common/CMakeFiles/llama-common.dir/jinja/string.cpp.o
#16 1543.7 [324/373] Building CXX object common/CMakeFiles/llama-common.dir/jinja/runtime.cpp.o
#16 1543.7 [325/373] Building CXX object tools/llama-bench/CMakeFiles/llama-bench.dir/main.cpp.o
#16 1543.7 [326/373] Provisioning UI assets
#16 1543.7 CMake Warning at /src/scripts/ui-assets.cmake:686 (message):
#16 1543.7   UI: no assets available - building without an embedded UI.  In a
#16 1543.7   disconnected environment, download the pre-built UI from a llama.cpp
#16 1543.7   release at https://github.com/ggml-org/llama.cpp/releases and extract to
#16 1543.7   ui/apps/chat/dist.
#16 1543.7 
#16 1543.7 
#16 1543.7 -- UI: embedded 0 assets
#16 1544.0 [327/373] Building CXX object ui/apps/chat/CMakeFiles/llama-ui.dir/ui.cpp.o
#16 1544.1 [328/373] Linking CXX static library ui/apps/chat/libllama-ui.a
#16 1547.1 [329/373] Building CXX object common/CMakeFiles/llama-common.dir/jinja/caps.cpp.o
#16 1550.5 [330/373] Building CXX object common/CMakeFiles/llama-common.dir/jinja/value.cpp.o
#16 1550.8 [331/373] Linking CXX shared library bin/libllama-common.so.1.2.0
#16 1550.8 [332/373] Creating library symlink bin/libllama-common.so.1 bin/libllama-common.so
#16 1551.5 [333/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-chat.cpp.o
#16 1558.6 [334/373] Building CXX object tools/llama-bench/CMakeFiles/llama-bench-impl.dir/llama-bench.cpp.o
#16 1558.7 [335/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-queue.cpp.o
#16 1558.7 [336/373] Linking CXX shared library bin/libllama-bench-impl.so
#16 1558.9 [337/373] Linking CXX executable bin/llama-bench
#16 1559.2 [338/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-task.cpp.o
#16 1564.3 [339/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-common.cpp.o
#16 1570.5 [340/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-stream.cpp.o
#16 1571.3 [341/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-realtime.cpp.o
#16 1576.2 [342/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-decision.cpp.o
#16 1577.8 [343/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-mcp.cpp.o
#16 1583.2 [344/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-context.cpp.o
#16 1583.6 [345/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-schema.cpp.o
#16 1587.3 [346/373] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-connect.cpp.o
#16 1588.4 [347/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-slot-sched.cpp.o
#16 1590.3 [348/373] Building CXX object tools/server/CMakeFiles/server-context.dir/server-tools.cpp.o
#16 1594.4 [349/373] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server.cpp.o
#16 1596.5 [350/373] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-http.cpp.o
#16 1596.5 [351/373] Building CXX object tools/server/CMakeFiles/llama-server.dir/main.cpp.o
#16 1596.9 [352/373] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-models-sched.cpp.o
#16 1600.3 [353/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_4_cxx.cxx.o
#16 1602.7 [354/373] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-service.cpp.o
#16 1604.9 [355/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_3_cxx.cxx.o
#16 1606.8 [356/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_2_cxx.cxx.o
#16 1607.4 [357/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_1_cxx.cxx.o
#16 1608.6 [358/373] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-models.cpp.o
#16 1609.5 [359/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_0_cxx.cxx.o
#16 1613.0 [360/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-audio.cpp.o
#16 1613.9 [361/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-image.cpp.o
#16 1621.6 [362/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd.cpp.o
#16 1624.5 [363/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-helper.cpp.o
#16 1626.6 [364/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-helper-gen.cpp.o
#16 1628.3 [365/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-helper-video-ffmpeg.cpp.o
#16 1628.9 [366/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-graph.cpp.o
#16 1630.7 [367/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-subcontext.cpp.o
#16 1638.2 [368/373] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-model.cpp.o
#16 1638.3 [369/373] Linking CXX shared library bin/libmtmd.so.1.2.0
#16 1638.3 [370/373] Creating library symlink bin/libmtmd.so.1 bin/libmtmd.so
#16 1638.4 [371/373] Linking CXX static library tools/server/libserver-context.a
#16 1638.6 [372/373] Linking CXX shared library bin/libllama-server-impl.so
#16 1638.6 [373/373] Linking CXX executable bin/llama-server
#16 DONE 1638.7s

#17 [stage-1 4/4] COPY --from=build /src/build/bin/ /app/
#17 DONE 0.1s

#18 exporting to image
#18 exporting layers
#18 exporting layers 2.6s done
#18 ...

#19 [auth] thekidwhodoshit/images/llama-cpp:pull,push token for ghcr.io
#19 DONE 0.0s

#18 exporting to image
#18 exporting manifest sha256:555179d16bb79412975ffe654a08301768e3e984a2349f3df6d2264214c2540f done
#18 exporting config sha256:c343ab265dddc2c01b40dbec918397a81509f2ec7bc03690bedf596e467e7664 done
#18 exporting attestation manifest sha256:63b88c1a27471541bf7ec3f1a14f86b0694b8536048c8c1fbf724cdc196087b9 done
#18 exporting manifest list sha256:6bb2d13b2302f4572d827c1d3f0b1903e415f728d94f62f8befb7d8f29583cd2 done
#18 pushing layers
#18 pushing layers 2.4s done
#18 pushing manifest for ghcr.io/thekidwhodoshit/images/llama-cpp:pr33774-786dc78-iq2glu@sha256:6bb2d13b2302f4572d827c1d3f0b1903e415f728d94f62f8befb7d8f29583cd2
#18 pushing manifest for ghcr.io/thekidwhodoshit/images/llama-cpp:pr33774-786dc78-iq2glu@sha256:6bb2d13b2302f4572d827c1d3f0b1903e415f728d94f62f8befb7d8f29583cd2 1.3s done
#18 DONE 6.3s
```
