# build log

- workflow: llama-cpp
- ref: main
- sha: 2de83001bc80581a58872587e38c33ec78a67580
- run: 53303726190, attempt 1
- at: 2027-01-02T13:56:47Z

```
).
#11 3.742 build-essential set to manually installed.
#11 3.742 The following additional packages will be installed:
#11 3.743   cmake-data git-man libarchive13t64 libbrotli1 libcurl3t64-gnutls libcurl4t64
#11 3.743   liberror-perl libexpat1 libgssapi-krb5-2 libicu74 libjsoncpp25 libk5crypto3
#11 3.743   libkeyutils1 libkrb5-3 libkrb5support0 libnghttp2-14 libpsl5t64 librhash0
#11 3.744   librtmp1 libssh-4 libuv1t64 libxml2
#11 3.745 Suggested packages:
#11 3.745   cmake-doc cmake-format elpa-cmake-mode gettext-base git-daemon-run
#11 3.745   | git-daemon-sysvinit git-doc git-email git-gui gitk gitweb git-cvs
#11 3.745   git-mediawiki git-svn lrzip libcurl4-doc libidn-dev libkrb5-dev libldap2-dev
#11 3.745   librtmp-dev libssh2-1-dev libssl-dev pkg-config zlib1g-dev krb5-doc
#11 3.745   krb5-user python3
#11 3.745 Recommended packages:
#11 3.745   less ssh-client krb5-locales publicsuffix
#11 3.812 The following NEW packages will be installed:
#11 3.812   cmake cmake-data git git-man libarchive13t64 libbrotli1 libcurl3t64-gnutls
#11 3.812   libcurl4-openssl-dev libcurl4t64 liberror-perl libexpat1 libgssapi-krb5-2
#11 3.812   libicu74 libjsoncpp25 libk5crypto3 libkeyutils1 libkrb5-3 libkrb5support0
#11 3.813   libnghttp2-14 libpsl5t64 librhash0 librtmp1 libssh-4 libuv1t64 libxml2
#11 3.813   ninja-build
#11 3.814 The following packages will be upgraded:
#11 3.814   ca-certificates
#11 4.137 1 upgraded, 26 newly installed, 0 to remove and 122 not upgraded.
#11 4.137 Need to get 33.3 MB of archives.
#11 4.137 After this operation, 122 MB of additional disk space will be used.
#11 4.137 Get:1 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 ca-certificates all 20261130ubuntu0.24.04.1 [131 kB]
#11 4.670 Get:2 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libexpat1 amd64 2.6.1-2ubuntu0.10 [104 kB]
#11 4.820 Get:3 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libkrb5support0 amd64 1.20.1-6ubuntu2.13 [36.4 kB]
#11 4.821 Get:4 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libk5crypto3 amd64 1.20.1-6ubuntu2.13 [82.0 kB]
#11 4.822 Get:5 http://archive.ubuntu.com/ubuntu noble/main amd64 libkeyutils1 amd64 1.6.3-3build1 [9490 B]
#11 4.977 Get:6 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libkrb5-3 amd64 1.20.1-6ubuntu2.13 [348 kB]
#11 5.213 Get:7 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libgssapi-krb5-2 amd64 1.20.1-6ubuntu2.13 [143 kB]
#11 5.215 Get:8 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libicu74 amd64 74.2-1ubuntu3.3 [10.9 MB]
#11 5.755 Get:9 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libxml2 amd64 2.9.14+dfsg-1.3ubuntu3.10 [764 kB]
#11 5.772 Get:10 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libnghttp2-14 amd64 1.59.0-1ubuntu0.5 [74.7 kB]
#11 5.773 Get:11 http://archive.ubuntu.com/ubuntu noble/main amd64 libpsl5t64 amd64 0.21.2-1.1build1 [57.1 kB]
#11 5.789 Get:12 http://archive.ubuntu.com/ubuntu noble/main amd64 libuv1t64 amd64 1.48.0-1.1build1 [97.3 kB]
#11 5.790 Get:13 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libarchive13t64 amd64 3.7.2-2ubuntu0.10 [384 kB]
#11 5.807 Get:14 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libbrotli1 amd64 1.1.0-2ubuntu0.1 [331 kB]
#11 5.817 Get:15 http://archive.ubuntu.com/ubuntu noble/main amd64 librtmp1 amd64 2.4+20151223.gitfa8646d.1-2build7 [56.3 kB]
#11 5.818 Get:16 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libssh-4 amd64 0.10.6-2ubuntu0.6 [191 kB]
#11 5.820 Get:17 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libcurl4t64 amd64 8.5.0-2ubuntu10.18 [345 kB]
#11 5.862 Get:18 http://archive.ubuntu.com/ubuntu noble/main amd64 libjsoncpp25 amd64 1.9.5-6build1 [82.8 kB]
#11 5.968 Get:19 http://archive.ubuntu.com/ubuntu noble/main amd64 librhash0 amd64 1.4.3-3build1 [129 kB]
#11 5.969 Get:20 http://archive.ubuntu.com/ubuntu noble/main amd64 cmake-data all 3.28.3-1build7 [2155 kB]
#11 5.996 Get:21 http://archive.ubuntu.com/ubuntu noble/main amd64 cmake amd64 3.28.3-1build7 [11.2 MB]
#11 6.423 Get:22 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libcurl3t64-gnutls amd64 8.5.0-2ubuntu10.18 [337 kB]
#11 6.425 Get:23 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 liberror-perl all 0.17029-2ubuntu0.1 [24.1 kB]
#11 6.426 Get:24 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 git-man all 1:2.43.0-1ubuntu7.5 [1101 kB]
#11 6.511 Get:25 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 git amd64 1:2.43.0-1ubuntu7.5 [3687 kB]
#11 6.628 Get:26 http://archive.ubuntu.com/ubuntu noble-updates/main amd64 libcurl4-openssl-dev amd64 8.5.0-2ubuntu10.18 [447 kB]
#11 6.633 Get:27 http://archive.ubuntu.com/ubuntu noble/universe amd64 ninja-build amd64 1.11.1-2 [129 kB]
#11 6.761 debconf: delaying package configuration, since apt-utils is not installed
#11 6.793 Fetched 33.3 MB in 3s (11.9 MB/s)
#11 6.812 (Reading database ... (Reading database ... 5%(Reading database ... 10%(Reading database ... 15%(Reading database ... 20%(Reading database ... 25%(Reading database ... 30%(Reading database ... 35%(Reading database ... 40%(Reading database ... 45%(Reading database ... 50%(Reading database ... 55%(Reading database ... 60%(Reading database ... 65%(Reading database ... 70%(Reading database ... 75%(Reading database ... 80%(Reading database ... 85%(Reading database ... 90%(Reading database ... 95%(Reading database ... 100%(Reading database ... 15165 files and directories currently installed.)
#11 6.838 Preparing to unpack .../00-ca-certificates_20261130ubuntu0.24.04.1_all.deb ...
#11 6.841 Unpacking ca-certificates (20261130ubuntu0.24.04.1) over (20240203) ...
#11 6.932 Selecting previously unselected package libexpat1:amd64.
#11 6.935 Preparing to unpack .../01-libexpat1_2.6.1-2ubuntu0.10_amd64.deb ...
#11 6.938 Unpacking libexpat1:amd64 (2.6.1-2ubuntu0.10) ...
#11 6.954 Selecting previously unselected package libkrb5support0:amd64.
#11 6.956 Preparing to unpack .../02-libkrb5support0_1.20.1-6ubuntu2.13_amd64.deb ...
#11 6.957 Unpacking libkrb5support0:amd64 (1.20.1-6ubuntu2.13) ...
#11 6.971 Selecting previously unselected package libk5crypto3:amd64.
#11 6.974 Preparing to unpack .../03-libk5crypto3_1.20.1-6ubuntu2.13_amd64.deb ...
#11 6.975 Unpacking libk5crypto3:amd64 (1.20.1-6ubuntu2.13) ...
#11 6.989 Selecting previously unselected package libkeyutils1:amd64.
#11 6.992 Preparing to unpack .../04-libkeyutils1_1.6.3-3build1_amd64.deb ...
#11 6.993 Unpacking libkeyutils1:amd64 (1.6.3-3build1) ...
#11 7.008 Selecting previously unselected package libkrb5-3:amd64.
#11 7.011 Preparing to unpack .../05-libkrb5-3_1.20.1-6ubuntu2.13_amd64.deb ...
#11 7.012 Unpacking libkrb5-3:amd64 (1.20.1-6ubuntu2.13) ...
#11 7.034 Selecting previously unselected package libgssapi-krb5-2:amd64.
#11 7.036 Preparing to unpack .../06-libgssapi-krb5-2_1.20.1-6ubuntu2.13_amd64.deb ...
#11 7.037 Unpacking libgssapi-krb5-2:amd64 (1.20.1-6ubuntu2.13) ...
#11 7.056 Selecting previously unselected package libicu74:amd64.
#11 7.059 Preparing to unpack .../07-libicu74_74.2-1ubuntu3.3_amd64.deb ...
#11 7.059 Unpacking libicu74:amd64 (74.2-1ubuntu3.3) ...
#11 7.209 Selecting previously unselected package libxml2:amd64.
#11 7.212 Preparing to unpack .../08-libxml2_2.9.14+dfsg-1.3ubuntu3.10_amd64.deb ...
#11 7.213 Unpacking libxml2:amd64 (2.9.14+dfsg-1.3ubuntu3.10) ...
#11 7.235 Selecting previously unselected package libnghttp2-14:amd64.
#11 7.238 Preparing to unpack .../09-libnghttp2-14_1.59.0-1ubuntu0.5_amd64.deb ...
#11 7.239 Unpacking libnghttp2-14:amd64 (1.59.0-1ubuntu0.5) ...
#11 7.253 Selecting previously unselected package libpsl5t64:amd64.
#11 7.256 Preparing to unpack .../10-libpsl5t64_0.21.2-1.1build1_amd64.deb ...
#11 7.257 Unpacking libpsl5t64:amd64 (0.21.2-1.1build1) ...
#11 7.271 Selecting previously unselected package libuv1t64:amd64.
#11 7.274 Preparing to unpack .../11-libuv1t64_1.48.0-1.1build1_amd64.deb ...
#11 7.275 Unpacking libuv1t64:amd64 (1.48.0-1.1build1) ...
#11 7.290 Selecting previously unselected package libarchive13t64:amd64.
#11 7.293 Preparing to unpack .../12-libarchive13t64_3.7.2-2ubuntu0.10_amd64.deb ...
#11 7.294 Unpacking libarchive13t64:amd64 (3.7.2-2ubuntu0.10) ...
#11 7.313 Selecting previously unselected package libbrotli1:amd64.
#11 7.316 Preparing to unpack .../13-libbrotli1_1.1.0-2ubuntu0.1_amd64.deb ...
#11 7.317 Unpacking libbrotli1:amd64 (1.1.0-2ubuntu0.1) ...
#11 7.335 Selecting previously unselected package librtmp1:amd64.
#11 7.338 Preparing to unpack .../14-librtmp1_2.4+20151223.gitfa8646d.1-2build7_amd64.deb ...
#11 7.339 Unpacking librtmp1:amd64 (2.4+20151223.gitfa8646d.1-2build7) ...
#11 7.353 Selecting previously unselected package libssh-4:amd64.
#11 7.356 Preparing to unpack .../15-libssh-4_0.10.6-2ubuntu0.6_amd64.deb ...
#11 7.357 Unpacking libssh-4:amd64 (0.10.6-2ubuntu0.6) ...
#11 7.372 Selecting previously unselected package libcurl4t64:amd64.
#11 7.375 Preparing to unpack .../16-libcurl4t64_8.5.0-2ubuntu10.18_amd64.deb ...
#11 7.376 Unpacking libcurl4t64:amd64 (8.5.0-2ubuntu10.18) ...
#11 7.393 Selecting previously unselected package libjsoncpp25:amd64.
#11 7.396 Preparing to unpack .../17-libjsoncpp25_1.9.5-6build1_amd64.deb ...
#11 7.397 Unpacking libjsoncpp25:amd64 (1.9.5-6build1) ...
#11 7.413 Selecting previously unselected package librhash0:amd64.
#11 7.415 Preparing to unpack .../18-librhash0_1.4.3-3build1_amd64.deb ...
#11 7.416 Unpacking librhash0:amd64 (1.4.3-3build1) ...
#11 7.432 Selecting previously unselected package cmake-data.
#11 7.435 Preparing to unpack .../19-cmake-data_3.28.3-1build7_all.deb ...
#11 7.441 Unpacking cmake-data (3.28.3-1build7) ...
#11 7.952 Selecting previously unselected package cmake.
#11 7.956 Preparing to unpack .../20-cmake_3.28.3-1build7_amd64.deb ...
#11 7.957 Unpacking cmake (3.28.3-1build7) ...
#11 8.107 Selecting previously unselected package libcurl3t64-gnutls:amd64.
#11 8.110 Preparing to unpack .../21-libcurl3t64-gnutls_8.5.0-2ubuntu10.18_amd64.deb ...
#11 8.111 Unpacking libcurl3t64-gnutls:amd64 (8.5.0-2ubuntu10.18) ...
#11 8.128 Selecting previously unselected package liberror-perl.
#11 8.132 Preparing to unpack .../22-liberror-perl_0.17029-2ubuntu0.1_all.deb ...
#11 8.133 Unpacking liberror-perl (0.17029-2ubuntu0.1) ...
#11 8.147 Selecting previously unselected package git-man.
#11 8.150 Preparing to unpack .../23-git-man_1%3a2.43.0-1ubuntu7.5_all.deb ...
#11 8.151 Unpacking git-man (1:2.43.0-1ubuntu7.5) ...
#11 8.178 Selecting previously unselected package git.
#11 8.181 Preparing to unpack .../24-git_1%3a2.43.0-1ubuntu7.5_amd64.deb ...
#11 8.186 Unpacking git (1:2.43.0-1ubuntu7.5) ...
#11 8.315 Selecting previously unselected package libcurl4-openssl-dev:amd64.
#11 8.319 Preparing to unpack .../25-libcurl4-openssl-dev_8.5.0-2ubuntu10.18_amd64.deb ...
#11 8.320 Unpacking libcurl4-openssl-dev:amd64 (8.5.0-2ubuntu10.18) ...
#11 8.342 Selecting previously unselected package ninja-build.
#11 8.345 Preparing to unpack .../26-ninja-build_1.11.1-2_amd64.deb ...
#11 8.346 Unpacking ninja-build (1.11.1-2) ...
#11 8.376 Setting up libexpat1:amd64 (2.6.1-2ubuntu0.10) ...
#11 8.378 Setting up libkeyutils1:amd64 (1.6.3-3build1) ...
#11 8.380 Setting up libbrotli1:amd64 (1.1.0-2ubuntu0.1) ...
#11 8.382 Setting up libuv1t64:amd64 (1.48.0-1.1build1) ...
#11 8.384 Setting up libpsl5t64:amd64 (0.21.2-1.1build1) ...
#11 8.386 Setting up libnghttp2-14:amd64 (1.59.0-1ubuntu0.5) ...
#11 8.388 Setting up ninja-build (1.11.1-2) ...
#11 8.392 Setting up libkrb5support0:amd64 (1.20.1-6ubuntu2.13) ...
#11 8.394 Setting up liberror-perl (0.17029-2ubuntu0.1) ...
#11 8.396 Setting up ca-certificates (20261130ubuntu0.24.04.1) ...
#11 8.465 debconf: unable to initialize frontend: Dialog
#11 8.465 debconf: (TERM is not set, so the dialog frontend is not usable.)
#11 8.465 debconf: falling back to frontend: Readline
#11 8.473 debconf: unable to initialize frontend: Readline
#11 8.473 debconf: (This frontend requires a controlling tty.)
#11 8.473 debconf: falling back to frontend: Teletype
#11 9.694 Updating certificates in /etc/ssl/certs...
#11 10.39 rehash: warning: skipping ca-certificates.crt,it does not contain exactly one certificate or CRL
#11 10.39 17 added, 51 removed; done.
#11 10.39 Running hooks in /etc/ca-certificates/update.d...
#11 10.40 done.
#11 10.41 Setting up librtmp1:amd64 (2.4+20151223.gitfa8646d.1-2build7) ...
#11 10.41 Setting up libjsoncpp25:amd64 (1.9.5-6build1) ...
#11 10.41 Setting up libk5crypto3:amd64 (1.20.1-6ubuntu2.13) ...
#11 10.41 Setting up libicu74:amd64 (74.2-1ubuntu3.3) ...
#11 10.42 Setting up librhash0:amd64 (1.4.3-3build1) ...
#11 10.42 Setting up git-man (1:2.43.0-1ubuntu7.5) ...
#11 10.42 Setting up cmake-data (3.28.3-1build7) ...
#11 10.43 Setting up libkrb5-3:amd64 (1.20.1-6ubuntu2.13) ...
#11 10.43 Setting up libxml2:amd64 (2.9.14+dfsg-1.3ubuntu3.10) ...
#11 10.43 Setting up libgssapi-krb5-2:amd64 (1.20.1-6ubuntu2.13) ...
#11 10.43 Setting up libssh-4:amd64 (0.10.6-2ubuntu0.6) ...
#11 10.44 Setting up libarchive13t64:amd64 (3.7.2-2ubuntu0.10) ...
#11 10.44 Setting up libcurl4t64:amd64 (8.5.0-2ubuntu10.18) ...
#11 10.44 Setting up libcurl3t64-gnutls:amd64 (8.5.0-2ubuntu10.18) ...
#11 10.44 Setting up libcurl4-openssl-dev:amd64 (8.5.0-2ubuntu10.18) ...
#11 10.45 Setting up git (1:2.43.0-1ubuntu7.5) ...
#11 10.45 Setting up cmake (3.28.3-1build7) ...
#11 10.46 Processing triggers for libc-bin (2.39-0ubuntu8.4) ...
#11 DONE 12.1s

#12 [build 3/7] RUN git init -q /src     && git -C /src remote add origin "https://github.com/ggml-org/llama.cpp"     && git -C /src fetch --depth 1 origin "2bbde6cd123cb9e344cb7fe4f58746c7f28a204d"     && git -C /src checkout -q FETCH_HEAD     && test "$(git -C /src rev-parse HEAD)" = "2bbde6cd123cb9e344cb7fe4f58746c7f28a204d"
#12 4.169 From https://github.com/ggml-org/llama.cpp
#12 4.169  * branch            2bbde6cd123cb9e344cb7fe4f58746c7f28a204d -> FETCH_HEAD
#12 DONE 5.5s

#13 [build 4/7] COPY patches/ /patches/
#13 DONE 0.0s

#14 [build 5/7] RUN if [ -n "" ]; then git -C /src apply --check "/patches/" && git -C /src apply "/patches/"; fi
#14 DONE 0.1s

#15 [build 6/7] RUN ln -s /usr/local/cuda/lib64/stubs/libcuda.so /usr/local/cuda/lib64/stubs/libcuda.so.1     && ln -s /usr/local/cuda/lib64/stubs/libcuda.so.1 /usr/lib/x86_64-linux-gnu/libcuda.so.1
#15 DONE 0.1s

#16 [build 7/7] RUN cmake -S /src -B /src/build -G Ninja       -DCMAKE_BUILD_TYPE=Release       -DGGML_NATIVE=OFF       -DGGML_SSE42=ON -DGGML_AVX=ON -DGGML_F16C=ON       -DGGML_AVX2=ON -DGGML_FMA=ON -DGGML_BMI2=ON       -DGGML_AVX512=OFF       -DGGML_CPU_REPACK=ON       -DGGML_CUDA=ON       -DCMAKE_CUDA_ARCHITECTURES=75       $(if [ -n "" ]; then echo -DGGML_CUDA_FORCE_MMQ=ON; fi)       -DGGML_CUDA_FA_QUANTS="f16-f16;q8_0-q8_0;q4_0-q4_0;q8_0-q4_0"       -DGGML_CUDA_NCCL=OFF       -DLLAMA_BUILD_UI=OFF -DLLAMA_USE_PREBUILT_UI=OFF       -DLLAMA_BUILD_TESTS=OFF -DLLAMA_BUILD_EXAMPLES=OFF     && cmake --build /src/build -j"$(nproc)" --target llama-server llama-bench
#16 0.121 -- The C compiler identification is GNU 13.3.0
#16 0.179 -- The CXX compiler identification is GNU 13.3.0
#16 0.199 -- Detecting C compiler ABI info
#16 0.262 -- Detecting C compiler ABI info - done
#16 0.271 -- Check for working C compiler: /usr/bin/cc - skipped
#16 0.272 -- Detecting C compile features
#16 0.272 -- Detecting C compile features - done
#16 0.284 -- Detecting CXX compiler ABI info
#16 0.357 -- Detecting CXX compiler ABI info - done
#16 0.367 -- Check for working CXX compiler: /usr/bin/c++ - skipped
#16 0.368 -- Detecting CXX compile features
#16 0.368 -- Detecting CXX compile features - done
#16 0.369 -- llama.cpp version: 1.2.0-dev
#16 0.369 CMAKE_BUILD_TYPE=Release
#16 0.373 -- Found Git: /usr/bin/git (found version "2.43.0") 
#16 0.395 -- The ASM compiler identification is GNU
#16 0.397 -- Found assembler: /usr/bin/cc
#16 0.531 -- Performing Test CMAKE_HAVE_LIBC_PTHREAD
#16 0.590 -- Performing Test CMAKE_HAVE_LIBC_PTHREAD - Success
#16 0.591 -- Found Threads: TRUE  
#16 0.597 -- Warning: ccache not found - consider installing it for faster compilation or disable this warning with GGML_CCACHE=OFF
#16 0.615 -- CMAKE_SYSTEM_PROCESSOR: x86_64
#16 0.615 -- GGML_SYSTEM_ARCH: x86
#16 0.813 -- Found OpenMP_C: -fopenmp (found version "4.5") 
#16 0.885 -- Found OpenMP_CXX: -fopenmp (found version "4.5") 
#16 0.886 -- Found OpenMP: TRUE (found version "4.5")  
#16 0.888 -- Including CPU backend
#16 0.888 -- x86 detected
#16 0.888 -- Adding CPU backend variant ggml-cpu: -msse4.2;-mf16c;-mfma;-mbmi2;-mavx;-mavx2 GGML_SSE42;GGML_F16C;GGML_FMA;GGML_BMI2;GGML_AVX;GGML_AVX2
#16 0.907 -- Found CUDAToolkit: /usr/local/cuda/targets/x86_64-linux/include (found version "12.8.93") 
#16 0.940 -- CUDA Toolkit found
#16 1.889 -- The CUDA compiler identification is NVIDIA 12.8.93
#16 1.898 -- Detecting CUDA compiler ABI info
#16 2.821 -- Detecting CUDA compiler ABI info - done
#16 2.854 -- Check for working CUDA compiler: /usr/local/cuda/bin/nvcc - skipped
#16 2.857 -- Detecting CUDA compile features
#16 2.859 -- Detecting CUDA compile features - done
#16 2.859 -- Using CMAKE_CUDA_ARCHITECTURES=75 CMAKE_CUDA_ARCHITECTURES_NATIVE=No CUDA devices found.-real
#16 2.861 -- FlashAttention K-V type combinations: f16-f16;q8_0-q8_0;q4_0-q4_0;q8_0-q4_0
#16 2.897 -- CUDA host compiler is GNU 13.3.0
#16 2.897 -- Including CUDA backend
#16 2.904 -- ggml version: 1.3.0
#16 2.904 -- ggml commit:  2bbde6c
#16 2.918 -- Could NOT find OpenSSL, try to set the path to OpenSSL root folder in the system variable OPENSSL_ROOT_DIR (missing: OPENSSL_CRYPTO_LIBRARY OPENSSL_INCLUDE_DIR) 
#16 2.918 CMake Warning at vendor/cpp-httplib/CMakeLists.txt:158 (message):
#16 2.918   OpenSSL not found, HTTPS support disabled
#16 2.918 
#16 2.918 
#16 2.933 -- UI: shallow clone, prebuilt UI version: latest
#16 2.942 -- Generating embedded license file for target: llama-app
#16 2.948 -- Configuring done (2.9s)
#16 3.056 -- Generating done (0.1s)
#16 3.062 -- Build files have been written to: /src/build
#16 3.513 [1/378] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml.cpp.o
#16 3.753 [2/378] Building C object ggml/src/CMakeFiles/ggml-base.dir/ggml-alloc.c.o
#16 5.432 [3/378] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-opt.cpp.o
#16 5.617 [4/378] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-threading.cpp.o
#16 6.150 [5/378] Building C object ggml/src/CMakeFiles/ggml-base.dir/ggml.c.o
#16 6.548 [6/378] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-backend.cpp.o
#16 7.493 [7/378] Building CXX object ggml/src/CMakeFiles/ggml.dir/ggml-backend-dl.cpp.o
#16 10.18 [8/378] Building CXX object ggml/src/CMakeFiles/ggml.dir/ggml-backend-reg.cpp.o
#16 11.39 [9/378] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/ggml-backend-meta.cpp.o
#16 12.21 [10/378] Building C object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/ggml-cpu.c.o
#16 13.05 [11/378] Building CXX object ggml/src/CMakeFiles/ggml-base.dir/gguf.cpp.o
#16 13.08 [12/378] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/hbm.cpp.o
#16 13.17 [13/378] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/ggml-cpu.cpp.o
#16 14.37 [14/378] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/traits.cpp.o
#16 15.43 [15/378] Building C object ggml/src/CMakeFiles/ggml-base.dir/ggml-quants.c.o
#16 15.46 [16/378] Building C object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/quants.c.o
#16 15.53 [17/378] Linking CXX shared library bin/libggml-base.so.1.3.0
#16 15.55 [18/378] Creating library symlink bin/libggml-base.so.1 bin/libggml-base.so
#16 15.62 [19/378] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/amx/amx.cpp.o
#16 16.75 [20/378] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/amx/mmq.cpp.o
#16 17.25 [21/378] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/tiled/tiled-kernel.cpp.o
#16 19.78 [22/378] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/binary-ops.cpp.o
#16 21.18 [23/378] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/vec.cpp.o
#16 21.66 [24/378] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/unary-ops.cpp.o
#16 22.26 [25/378] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/tiled/tiled.cpp.o
#16 22.68 [26/378] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/repack.cpp.o
#16 24.07 [27/378] Building C object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/arch/x86/quants.c.o
#16 27.02 [28/378] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/arch/x86/repack.cpp.o
#16 28.04 [29/378] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/llamafile/sgemm.cpp.o
#16 28.98 [30/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/acc.cu.o
#16 32.40 [31/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/add-id.cu.o
#16 33.97 [32/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/arange.cu.o
#16 34.66 [33/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/allreduce.cu.o
#16 37.43 [34/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/argmax.cu.o
#16 38.03 [35/378] Building CXX object ggml/src/CMakeFiles/ggml-cpu.dir/ggml-cpu/ops.cpp.o
#16 38.13 [36/378] Linking CXX shared library bin/libggml-cpu.so.1.3.0
#16 38.15 [37/378] Creating library symlink bin/libggml-cpu.so.1 bin/libggml-cpu.so
#16 40.42 [38/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/batch-copy.cu.o
#16 45.00 [39/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/clamp.cu.o
#16 46.05 [40/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/col2im-1d.cu.o
#16 51.10 [41/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv-transpose-1d.cu.o
#16 53.99 [42/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/concat.cu.o
#16 56.50 [43/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv2d-dw.cu.o
#16 59.13 [44/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv2d-transpose.cu.o
#16 64.48 [45/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv2d.cu.o
#16 69.74 [46/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/conv3d.cu.o
#16 74.80 [47/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/convert.cu.o
#16 74.91 [48/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/count-equal.cu.o
#16 75.48 [49/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/binbcast.cu.o
#16 80.65 [50/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/cross-entropy-loss.cu.o
#16 84.31 [51/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/cpy.cu.o
#16 85.85 [52/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/diag.cu.o
#16 88.55 [53/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/cumsum.cu.o
#16 91.39 [54/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fattn-tile.cu.o
#16 91.51 [55/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/dsv4-hc.cu.o
#16 96.57 [56/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fill.cu.o
#16 96.90 [57/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fp8.cu.o
#16 99.02 [58/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/argsort.cu.o
#16 104.8 [59/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fwht.cu.o
#16 104.9 [60/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/gated-delta-net-mma.cu.o
#16 105.8 [61/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fusion.cu.o
#16 117.7 [62/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/ggml-cuda.cu.o
#16 118.8 [63/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/gated_delta_net.cu.o
#16 120.7 [64/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/getrows.cu.o
#16 122.6 [65/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/gla.cu.o
#16 124.6 [66/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/im2col.cu.o
#16 129.9 [67/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/inkling2.cu.o
#16 130.0 [68/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/internal-ops.cu.o
#16 135.1 [69/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mm-small-k.cu.o
#16 142.5 [70/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mean.cu.o
#16 149.1 [71/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mm.cu.o
#16 149.6 [72/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mm-small-m.cu.o
#16 151.3 [73/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/lightning-indexer.cu.o
#16 154.5 [74/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmf.cu.o
#16 156.4 [75/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/fattn.cu.o
#16 161.7 [76/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmq-few.cu.o
#16 162.7 [77/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmq.cu.o
#16 167.7 [78/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/moe-weighted-reduction.cu.o
#16 168.2 [79/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmid.cu.o
#16 173.3 [80/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/opt-step-adamw.cu.o
#16 178.5 [81/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/opt-step-sgd.cu.o
#16 183.9 [82/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/out-prod.cu.o
#16 186.3 [83/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/norm.cu.o
#16 189.2 [84/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pad.cu.o
#16 191.4 [85/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pad_reflect_1d.cu.o
#16 194.4 [86/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pool1d.cu.o
#16 196.7 [87/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/pool2d.cu.o
#16 201.9 [88/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/roll.cu.o
#16 207.3 [89/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/quantize.cu.o
#16 212.6 [90/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/scale.cu.o
#16 224.4 [91/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/set-rows.cu.o
#16 225.7 [92/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/rope.cu.o
#16 229.6 [93/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/set.cu.o
#16 231.0 [94/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/sleep.cu.o
#16 234.9 [95/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/snake.cu.o
#16 236.2 [96/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/softcap.cu.o
#16 245.9 [97/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/softmax.cu.o
#16 245.9 [98/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/solve_tri.cu.o
#16 259.8 [99/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/ssm-conv.cu.o
#16 260.6 [100/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/ssm-scan.cu.o
#16 265.5 [101/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/sumrows.cu.o
#16 271.5 [102/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/sum.cu.o
#16 272.1 [103/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/top-k-mask.cu.o
#16 282.4 [104/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/top-k.cu.o
#16 284.1 [105/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/topk-moe.cu.o
#16 287.7 [106/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/tri.cu.o
#16 289.0 [107/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/tsembd.cu.o
#16 294.4 [108/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/upscale.cu.o
#16 301.2 [109/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/wkv.cu.o
#16 301.9 [110/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/unary.cu.o
#16 315.5 [111/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmvq.cu.o
#16 327.5 [112/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/mmvf.cu.o
#16 353.5 [113/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq1_s.cu.o
#16 354.5 [114/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq2_s.cu.o
#16 368.7 [115/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq2_xs.cu.o
#16 378.5 [116/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq2_xxs.cu.o
#16 406.3 [117/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq3_xxs.cu.o
#16 406.9 [118/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq3_s.cu.o
#16 420.0 [119/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq4_nl.cu.o
#16 449.1 [120/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-iq4_xs.cu.o
#16 469.0 [121/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q1_0.cu.o
#16 497.6 [122/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q2_0.cu.o
#16 503.2 [123/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-mxfp4.cu.o
#16 519.8 [124/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q2_k.cu.o
#16 552.7 [125/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q4_0.cu.o
#16 552.9 [126/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q3_k.cu.o
#16 569.1 [127/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-nvfp4.cu.o
#16 571.5 [128/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q4_1.cu.o
#16 606.6 [129/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q5_0.cu.o
#16 625.0 [130/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q5_1.cu.o
#16 626.3 [131/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q4_k.cu.o
#16 647.4 [132/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q5_k.cu.o
#16 683.5 [133/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-tq1_0.cu.o
#16 686.4 [134/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q6_k.cu.o
#16 693.5 [135/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-q8_0.cu.o
#16 696.8 [136/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_1.cu.o
#16 698.0 [137/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmq-instance-tq2_0.cu.o
#16 703.9 [138/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_10.cu.o
#16 711.6 [139/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_11.cu.o
#16 715.0 [140/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_12.cu.o
#16 716.8 [141/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_13.cu.o
#16 722.3 [142/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_14.cu.o
#16 730.6 [143/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_2.cu.o
#16 730.8 [144/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_15.cu.o
#16 734.2 [145/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_16.cu.o
#16 736.8 [146/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_3.cu.o
#16 745.4 [147/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_4.cu.o
#16 745.6 [148/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_5.cu.o
#16 749.4 [149/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_6.cu.o
#16 752.2 [150/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_7.cu.o
#16 761.6 [151/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_8.cu.o
#16 763.2 [152/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/mmf-instance-ncols_9.cu.o
#16 770.9 [153/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-f16-f16.cu.o
#16 771.2 [154/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq112-dv112.cu.o
#16 781.4 [155/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq320-dv256.cu.o
#16 787.4 [156/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq192-dv128.cu.o
#16 796.5 [157/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq40-dv40.cu.o
#16 832.9 [158/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq576-dv512.cu.o
#16 849.6 [159/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq512-dv512.cu.o
#16 849.9 [160/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq128-dv128.cu.o
#16 863.1 [161/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq256-dv256.cu.o
#16 865.5 [162/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq72-dv72.cu.o
#16 877.4 [163/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq64-dv64.cu.o
#16 879.3 [164/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq80-dv80.cu.o
#16 889.2 [165/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-f16-f16-dkq96-dv96.cu.o
#16 901.1 [166/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_1-ncols2_32.cu.o
#16 904.9 [167/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_1-ncols2_16.cu.o
#16 915.7 [168/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_16-ncols2_4.cu.o
#16 935.2 [169/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_16.cu.o
#16 942.2 [170/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_32.cu.o
#16 987.7 [171/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_1-ncols2_8.cu.o
#16 993.1 [172/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_16-ncols2_2.cu.o
#16 1000.1 [173/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_16-ncols2_1.cu.o
#16 1010.8 [174/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_32-ncols2_2.cu.o
#16 1017.6 [175/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_16.cu.o
#16 1042.9 [176/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_4.cu.o
#16 1068.4 [177/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_2-ncols2_8.cu.o
#16 1102.0 [178/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_2.cu.o
#16 1115.4 [179/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_64-ncols2_1.cu.o
#16 1133.1 [180/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_4.cu.o
#16 1154.1 [181/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_32-ncols2_1.cu.o
#16 1165.6 [182/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_4-ncols2_8.cu.o
#16 1176.5 [183/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_8.cu.o
#16 1205.7 [184/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_2.cu.o
#16 1205.8 [185/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-q8_0-q8_0.cu.o
#16 1214.6 [186/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq192-dv128.cu.o
#16 1232.3 [187/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq256-dv256.cu.o
#16 1238.1 [188/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq320-dv256.cu.o
#16 1250.4 [189/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq512-dv512.cu.o
#16 1259.2 [190/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq576-dv512.cu.o
#16 1259.3 [191/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_4.cu.o
#16 1259.9 [192/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq128-dv128.cu.o
#16 1271.8 [193/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq96-dv96.cu.o
#16 1274.9 [194/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-mma-f16-instance-f16-f16-ncols1_8-ncols2_1.cu.o
#16 1284.3 [195/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq192-dv128.cu.o
#16 1292.4 [196/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q8_0-q8_0-dkq64-dv64.cu.o
#16 1292.5 [197/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-q4_0-q4_0.cu.o
#16 1298.7 [198/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq320-dv256.cu.o
#16 1302.7 [199/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq256-dv256.cu.o
#16 1305.6 [200/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq512-dv512.cu.o
#16 1307.7 [201/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq576-dv512.cu.o
#16 1319.3 [202/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq96-dv96.cu.o
#16 1322.4 [203/378] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_12_cxx.cxx.o
#16 1327.2 [204/378] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_11_cxx.cxx.o
#16 1330.9 [205/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq128-dv128.cu.o
#16 1334.7 [206/378] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_10_cxx.cxx.o
#16 1334.9 [207/378] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_9_cxx.cxx.o
#16 1336.5 [208/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-tile-instance-q4_0-q4_0-dkq64-dv64.cu.o
#16 1339.3 [209/378] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_8_cxx.cxx.o
#16 1341.2 [210/378] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_7_cxx.cxx.o
#16 1341.4 [211/378] Building CUDA object ggml/src/ggml-cuda/CMakeFiles/ggml-cuda.dir/template-instances/fattn-vec-instance-q8_0-q4_0.cu.o
#16 1341.7 [212/378] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_6_cxx.cxx.o
#16 1342.0 [213/378] Linking CUDA shared library bin/libggml-cuda.so.1.3.0
#16 1342.0 [214/378] Creating library symlink bin/libggml-cuda.so.1 bin/libggml-cuda.so
#16 1342.1 [215/378] Linking CXX shared library bin/libggml.so.1.3.0
#16 1342.1 [216/378] Creating library symlink bin/libggml.so.1 bin/libggml.so
#16 1346.9 [217/378] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_5_cxx.cxx.o
#16 1347.4 [218/378] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_4_cxx.cxx.o
#16 1348.2 [219/378] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_3_cxx.cxx.o
#16 1350.8 [220/378] Building CXX object src/CMakeFiles/llama.dir/llama.cpp.o
#16 1351.8 [221/378] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_0_cxx.cxx.o
#16 1352.4 [222/378] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_2_cxx.cxx.o
#16 1352.5 [223/378] Building CXX object src/CMakeFiles/llama.dir/Unity/unity_1_cxx.cxx.o
#16 1353.9 [224/378] Building CXX object src/CMakeFiles/llama.dir/llama-adapter.cpp.o
#16 1355.3 [225/378] Building CXX object src/CMakeFiles/llama.dir/llama-chat.cpp.o
#16 1355.6 [226/378] Building CXX object src/CMakeFiles/llama.dir/llama-cparams.cpp.o
#16 1356.3 [227/378] Building CXX object src/CMakeFiles/llama.dir/llama-arch.cpp.o
#16 1357.5 [228/378] Building CXX object src/CMakeFiles/llama.dir/llama-batch.cpp.o
#16 1358.2 [229/378] Building CXX object src/CMakeFiles/llama.dir/llama-hparams.cpp.o
#16 1359.1 [230/378] Building CXX object src/CMakeFiles/llama.dir/llama-impl.cpp.o
#16 1359.5 [231/378] Building CXX object src/CMakeFiles/llama.dir/llama-io.cpp.o
#16 1364.2 [232/378] Building CXX object src/CMakeFiles/llama.dir/llama-context.cpp.o
#16 1365.2 [233/378] Building CXX object src/CMakeFiles/llama.dir/llama-graph.cpp.o
#16 1366.2 [234/378] Building CXX object src/CMakeFiles/llama.dir/llama-grammar.cpp.o
#16 1367.0 [235/378] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-iswa.cpp.o
#16 1367.9 [236/378] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-dsa.cpp.o
#16 1369.4 [237/378] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-dsa-iswa.cpp.o
#16 1369.8 [238/378] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-msa.cpp.o
#16 1371.0 [239/378] Building CXX object src/CMakeFiles/llama.dir/llama-memory.cpp.o
#16 1372.1 [240/378] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache.cpp.o
#16 1373.8 [241/378] Building CXX object src/CMakeFiles/llama.dir/llama-memory-hybrid.cpp.o
#16 1375.2 [242/378] Building CXX object src/CMakeFiles/llama.dir/llama-memory-hybrid-iswa.cpp.o
#16 1375.8 [243/378] Building CXX object src/CMakeFiles/llama.dir/llama-kv-cache-dsv4.cpp.o
#16 1377.2 [244/378] Building CXX object src/CMakeFiles/llama.dir/llama-mmap.cpp.o
#16 1378.2 [245/378] Building CXX object src/CMakeFiles/llama.dir/llama-memory-hybrid-idx.cpp.o
#16 1378.5 [246/378] Building CXX object src/CMakeFiles/llama.dir/llama-memory-recurrent.cpp.o
#16 1380.5 [247/378] Building CXX object src/CMakeFiles/llama.dir/llama-model-saver.cpp.o
#16 1382.5 [248/378] Building CXX object src/CMakeFiles/llama.dir/llama-moe-cache.cpp.o
#16 1388.2 [249/378] Building CXX object src/CMakeFiles/llama.dir/llama-sampler.cpp.o
#16 1390.1 [250/378] Building CXX object src/CMakeFiles/llama.dir/llama-model-loader.cpp.o
#16 1393.6 [251/378] Building CXX object src/CMakeFiles/llama.dir/llama-vocab-regex.cpp.o
#16 1395.5 [252/378] Building CXX object src/CMakeFiles/llama.dir/llama-model.cpp.o
#16 1398.7 [253/378] Building CXX object src/CMakeFiles/llama.dir/unicode.cpp.o
#16 1399.0 [254/378] Building CXX object vendor/hash/CMakeFiles/vendor-hash.dir/hash.cpp.o
#16 1399.2 [255/378] Building CXX object src/CMakeFiles/llama.dir/llama-quant.cpp.o
#16 1399.5 [256/378] Building CXX object vendor/hash/CMakeFiles/vendor-hash.dir/sha1/sha1.c.o
#16 1399.8 [257/378] Building C object vendor/hash/CMakeFiles/vendor-hash.dir/sha256/sha256.c.o
#16 1399.8 [258/378] Building C object vendor/wuffs/CMakeFiles/vendor-wuffs.dir/wuffs-image.c.o
#16 1400.4 [259/378] Building C object vendor/hash/CMakeFiles/vendor-hash.dir/xxhash/xxhash.c.o
#16 1400.4 [260/378] Linking CXX static library vendor/hash/libvendor-hash.a
#16 1402.7 [261/378] Building CXX object src/CMakeFiles/llama.dir/llama-vocab.cpp.o
#16 1403.1 [262/378] Building CXX object common/CMakeFiles/llama-common-base.dir/build-info.cpp.o
#16 1403.1 [263/378] Linking CXX static library common/libllama-common-base.a
#16 1405.9 [264/378] Building CXX object common/CMakeFiles/llama-common.dir/parsers/parsers.cpp.o
#16 1409.4 [265/378] Building CXX object src/CMakeFiles/llama.dir/unicode-data.cpp.o
#16 1409.7 [266/378] Linking CXX shared library bin/libllama.so.1.2.0
#16 1409.7 [267/378] Creating library symlink bin/libllama.so.1 bin/libllama.so
#16 1410.8 [268/378] Building CXX object common/CMakeFiles/llama-common.dir/parsers/apertus.cpp.o
#16 1415.0 [269/378] Building CXX object common/CMakeFiles/llama-common.dir/parsers/cohere2moe.cpp.o
#16 1416.9 [270/378] Building CXX object common/CMakeFiles/llama-common.dir/parsers/deepseek.cpp.o
#16 1418.6 [271/378] Building C object vendor/wuffs/CMakeFiles/vendor-wuffs.dir/wuffs-v0.4-impl.c.o
#16 1418.6 [272/378] Linking C static library vendor/wuffs/libvendor-wuffs.a
#16 1420.0 [273/378] Building CXX object common/CMakeFiles/llama-common.dir/parsers/functionary-v3-2.cpp.o
#16 1423.7 [274/378] Building CXX object common/CMakeFiles/llama-common.dir/parsers/gemma4.cpp.o
#16 1424.1 [275/378] Building CXX object common/CMakeFiles/llama-common.dir/parsers/gigachat-v3.cpp.o
#16 1425.7 [276/378] Building CXX object common/CMakeFiles/llama-common.dir/parsers/gpt-oss.cpp.o
#16 1429.4 [277/378] Building CXX object common/CMakeFiles/llama-common.dir/parsers/harmony-xml.cpp.o
#16 1429.4 [278/378] Building CXX object common/CMakeFiles/llama-common.dir/parsers/inkling.cpp.o
#16 1430.2 [279/378] Building CXX object vendor/cpp-httplib/CMakeFiles/cpp-httplib.dir/httplib.cpp.o
#16 1430.3 [280/378] Linking CXX static library vendor/cpp-httplib/libcpp-httplib.a
#16 1431.5 [281/378] Building CXX object common/CMakeFiles/llama-common.dir/parsers/k2-horizon.cpp.o
#16 1434.6 [282/378] Building CXX object common/CMakeFiles/llama-common.dir/parsers/kimi-k2.cpp.o
#16 1434.8 [283/378] Building CXX object common/CMakeFiles/llama-common.dir/parsers/kimi-k3.cpp.o
#16 1435.7 [284/378] Building CXX object common/CMakeFiles/llama-common.dir/parsers/ling3.cpp.o
#16 1436.4 [285/378] Building CXX object common/CMakeFiles/llama-common.dir/parsers/lfm2.cpp.o
#16 1439.9 [286/378] Building CXX object common/CMakeFiles/llama-common.dir/parsers/llm-jp-harmony.cpp.o
#16 1440.2 [287/378] Building CXX object common/CMakeFiles/llama-common.dir/parsers/minicpm5.cpp.o
#16 1441.5 [288/378] Building CXX object common/CMakeFiles/llama-common.dir/parsers/minimax-m3.cpp.o
#16 1441.8 [289/378] Building CXX object common/CMakeFiles/llama-common.dir/parsers/ministral3.cpp.o
#16 1445.4 [290/378] Building CXX object common/CMakeFiles/llama-common.dir/parsers/muse.cpp.o
#16 1445.5 [291/378] Building CXX object common/CMakeFiles/llama-common.dir/parsers/olala.cpp.o
#16 1446.1 [292/378] Building CXX object common/CMakeFiles/llama-common.dir/parsers/translate-gemma.cpp.o
#16 1447.2 [293/378] Building CXX object common/CMakeFiles/llama-common.dir/parsers/qwen3-coder.cpp.o
#16 1450.2 [294/378] Building CXX object common/CMakeFiles/llama-common.dir/chat-auto-parser-helpers.cpp.o
#16 1451.1 [295/378] Building CXX object common/CMakeFiles/llama-common.dir/chat-auto-parser-generator.cpp.o
#16 1455.7 [296/378] Building CXX object common/CMakeFiles/llama-common.dir/chat-tts-norm.cpp.o
#16 1457.3 [297/378] Building CXX object common/CMakeFiles/llama-common.dir/chat-diff-analyzer.cpp.o
#16 1457.4 [298/378] Building CXX object common/CMakeFiles/llama-common.dir/chat-peg-parser.cpp.o
#16 1459.6 [299/378] Building CXX object common/CMakeFiles/llama-common.dir/console.cpp.o
#16 1465.5 [300/378] Building CXX object common/CMakeFiles/llama-common.dir/debug.cpp.o
#16 1466.4 [301/378] Building CXX object common/CMakeFiles/llama-common.dir/arg.cpp.o
#16 1468.6 [302/378] Building CXX object common/CMakeFiles/llama-common.dir/chat.cpp.o
#16 1469.1 [303/378] Building CXX object common/CMakeFiles/llama-common.dir/common.cpp.o
#16 1469.6 [304/378] Building CXX object common/CMakeFiles/llama-common.dir/file-lock.cpp.o
#16 1471.6 [305/378] Building CXX object common/CMakeFiles/llama-common.dir/fit.cpp.o
#16 1472.0 [306/378] Building CXX object common/CMakeFiles/llama-common.dir/imatrix-loader.cpp.o
#16 1474.5 [307/378] Building CXX object common/CMakeFiles/llama-common.dir/hf-cache.cpp.o
#16 1475.9 [308/378] Building CXX object common/CMakeFiles/llama-common.dir/json-schema.cpp.o
#16 1476.9 [309/378] Building CXX object common/CMakeFiles/llama-common.dir/llguidance.cpp.o
#16 1477.2 [310/378] Building CXX object common/CMakeFiles/llama-common.dir/download.cpp.o
#16 1478.9 [311/378] Building CXX object common/CMakeFiles/llama-common.dir/log.cpp.o
#16 1479.2 [312/378] Building CXX object common/CMakeFiles/llama-common.dir/ngram-cache.cpp.o
#16 1479.5 [313/378] Building CXX object common/CMakeFiles/llama-common.dir/ngram-mod.cpp.o
#16 1480.4 [314/378] Building CXX object common/CMakeFiles/llama-common.dir/ngram-map.cpp.o
#16 1482.5 [315/378] Building CXX object common/CMakeFiles/llama-common.dir/json-schema-to-grammar.cpp.o
#16 1484.5 [316/378] Building CXX object common/CMakeFiles/llama-common.dir/reasoning-budget.cpp.o
#16 1484.8 [317/378] Building CXX object common/CMakeFiles/llama-common.dir/json.cpp.o
#16 1489.1 [318/378] Building CXX object common/CMakeFiles/llama-common.dir/sampling.cpp.o
#16 1489.8 [319/378] Building CXX object common/CMakeFiles/llama-common.dir/subproc.cpp.o
#16 1490.2 [320/378] Building CXX object common/CMakeFiles/llama-common.dir/peg-parser.cpp.o
#16 1490.6 [321/378] Building CXX object common/CMakeFiles/llama-common.dir/unicode.cpp.o
#16 1491.0 [322/378] Building CXX object common/CMakeFiles/llama-common.dir/trie.cpp.o
#16 1491.2 [323/378] Building CXX object common/CMakeFiles/llama-common.dir/preset.cpp.o
#16 1492.9 [324/378] Building CXX object common/CMakeFiles/llama-common.dir/jinja/lexer.cpp.o
#16 1495.3 [325/378] Building CXX object common/CMakeFiles/llama-common.dir/speculative.cpp.o
#16 1496.3 [326/378] Building CXX object common/CMakeFiles/llama-common.dir/jinja/parser.cpp.o
#16 1497.1 [327/378] Building CXX object common/CMakeFiles/llama-common.dir/jinja/string.cpp.o
#16 1498.2 [328/378] Building CXX object common/CMakeFiles/llama-common.dir/jinja/runtime.cpp.o
#16 1498.2 [329/378] Building CXX object tools/llama-bench/CMakeFiles/llama-bench.dir/main.cpp.o
#16 1498.2 [330/378] Provisioning UI assets
#16 1498.2 CMake Warning at /src/scripts/ui-assets.cmake:686 (message):
#16 1498.2   UI: no assets available - building without an embedded UI.  In a
#16 1498.2   disconnected environment, download the pre-built UI from a llama.cpp
#16 1498.2   release at https://github.com/ggml-org/llama.cpp/releases and extract to
#16 1498.2   ui/apps/chat/dist.
#16 1498.2 
#16 1498.2 
#16 1498.2 -- UI: embedded 0 assets
#16 1498.5 [331/378] Building CXX object ui/apps/chat/CMakeFiles/llama-ui.dir/ui.cpp.o
#16 1498.6 [332/378] Linking CXX static library ui/apps/chat/libllama-ui.a
#16 1501.2 [333/378] Building CXX object common/CMakeFiles/llama-common.dir/jinja/caps.cpp.o
#16 1504.9 [334/378] Building CXX object common/CMakeFiles/llama-common.dir/jinja/value.cpp.o
#16 1505.2 [335/378] Linking CXX shared library bin/libllama-common.so.1.2.0
#16 1505.2 [336/378] Creating library symlink bin/libllama-common.so.1 bin/libllama-common.so
#16 1506.0 [337/378] Building CXX object tools/server/CMakeFiles/server-context.dir/server-chat.cpp.o
#16 1513.0 [338/378] Building CXX object tools/llama-bench/CMakeFiles/llama-bench-impl.dir/llama-bench.cpp.o
#16 1513.1 [339/378] Linking CXX shared library bin/libllama-bench-impl.so
#16 1513.2 [340/378] Building CXX object tools/server/CMakeFiles/server-context.dir/server-queue.cpp.o
#16 1513.3 [341/378] Linking CXX executable bin/llama-bench
#16 1513.3 [342/378] Building CXX object tools/server/CMakeFiles/server-context.dir/server-task.cpp.o
#16 1519.2 [343/378] Building CXX object tools/server/CMakeFiles/server-context.dir/server-common.cpp.o
#16 1524.9 [344/378] Building CXX object tools/server/CMakeFiles/server-context.dir/server-realtime.cpp.o
#16 1525.0 [345/378] Building CXX object tools/server/CMakeFiles/server-context.dir/server-stream.cpp.o
#16 1530.0 [346/378] Building CXX object tools/server/CMakeFiles/server-context.dir/server-decision.cpp.o
#16 1531.6 [347/378] Building CXX object tools/server/CMakeFiles/server-context.dir/server-mcp.cpp.o
#16 1533.8 [348/378] Building CXX object tools/server/CMakeFiles/server-context.dir/server-storage.cpp.o
#16 1538.5 [349/378] Building CXX object tools/server/CMakeFiles/server-context.dir/server-context.cpp.o
#16 1538.7 [350/378] Building CXX object tools/server/CMakeFiles/server-context.dir/server-schema.cpp.o
#16 1542.8 [351/378] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-connect.cpp.o
#16 1544.8 [352/378] Building CXX object tools/server/CMakeFiles/server-context.dir/server-tools.cpp.o
#16 1545.0 [353/378] Building CXX object tools/server/CMakeFiles/server-context.dir/server-slot-sched.cpp.o
#16 1550.2 [354/378] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server.cpp.o
#16 1551.5 [355/378] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-models-sched.cpp.o
#16 1551.5 [356/378] Building CXX object tools/server/CMakeFiles/llama-server.dir/main.cpp.o
#16 1551.8 [357/378] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-http.cpp.o
#16 1555.3 [358/378] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_4_cxx.cxx.o
#16 1559.6 [359/378] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-service.cpp.o
#16 1559.7 [360/378] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_3_cxx.cxx.o
#16 1561.7 [361/378] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_2_cxx.cxx.o
#16 1564.1 [362/378] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_0_cxx.cxx.o
#16 1564.4 [363/378] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/Unity/unity_1_cxx.cxx.o
#16 1566.0 [364/378] Building CXX object tools/server/CMakeFiles/llama-server-impl.dir/server-models.cpp.o
#16 1569.7 [365/378] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-audio.cpp.o
#16 1569.9 [366/378] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-image.cpp.o
#16 1576.6 [367/378] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd.cpp.o
#16 1581.1 [368/378] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-helper.cpp.o
#16 1582.7 [369/378] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-helper-gen.cpp.o
#16 1584.4 [370/378] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-helper-video-ffmpeg.cpp.o
#16 1585.3 [371/378] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-graph.cpp.o
#16 1586.5 [372/378] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-subcontext.cpp.o
#16 1594.2 [373/378] Building CXX object tools/mtmd/CMakeFiles/mtmd.dir/mtmd-model.cpp.o
#16 1594.4 [374/378] Linking CXX shared library bin/libmtmd.so.1.2.0
#16 1594.4 [375/378] Creating library symlink bin/libmtmd.so.1 bin/libmtmd.so
#16 1594.4 [376/378] Linking CXX static library tools/server/libserver-context.a
#16 1594.6 [377/378] Linking CXX shared library bin/libllama-server-impl.so
#16 1594.7 [378/378] Linking CXX executable bin/llama-server
#16 DONE 1594.7s

#17 [stage-1 4/4] COPY --from=build /src/build/bin/ /app/
#17 DONE 0.1s

#18 exporting to image
#18 exporting layers
#18 exporting layers 2.6s done
#18 exporting manifest sha256:431623626297df603d8936bbf0b47139c15ad97978dd5a075f1cdd4433b2f9f8 done
#18 exporting config sha256:3a7ddbbc129d41f6eb4c8c30d6efdd3c1b4b3e1d6b4bcc6d348a7cfdf4a016b3 done
#18 exporting attestation manifest sha256:4ca2072dc8a78baaec135fcf8dd31b379a7c51083b3275ac1734660ef3d0e350 done
#18 exporting manifest list sha256:37d0f7fa0532be7e85523dc07789fb98d2c2894f2ada10f323578acbc6788834 done
#18 pushing layers
#18 ...

#19 [auth] thekidwhodoshit/images/llama-cpp:pull,push token for ghcr.io
#19 DONE 0.0s

#18 exporting to image
#18 pushing layers 2.7s done
#18 pushing manifest for ghcr.io/thekidwhodoshit/images/llama-cpp:master-2bbde6cd@sha256:37d0f7fa0532be7e85523dc07789fb98d2c2894f2ada10f323578acbc6788834
#18 pushing manifest for ghcr.io/thekidwhodoshit/images/llama-cpp:master-2bbde6cd@sha256:37d0f7fa0532be7e85523dc07789fb98d2c2894f2ada10f323578acbc6788834 1.5s done
#18 pushing layers 0.3s done
#18 pushing manifest for ghcr.io/thekidwhodoshit/images/llama-cpp:sha-2de83001bc80581a58872587e38c33ec78a67580@sha256:37d0f7fa0532be7e85523dc07789fb98d2c2894f2ada10f323578acbc6788834
#18 pushing manifest for ghcr.io/thekidwhodoshit/images/llama-cpp:sha-2de83001bc80581a58872587e38c33ec78a67580@sha256:37d0f7fa0532be7e85523dc07789fb98d2c2894f2ada10f323578acbc6788834 0.6s done
#18 DONE 7.7s
```
