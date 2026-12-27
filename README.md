# images

Container images, built here and published to the GitHub Container Registry.

**Much of this repository was written with AI assistance.** Read a workflow or a
Dockerfile before you run it. Nothing here comes with a warranty.

## What this is

A build pipeline. Each image is produced from a pinned upstream base, adds one
thing, and is published by digest. Nothing here is a supported product, and
nothing here is affiliated with the projects it builds.

## Images

| Image | Base | Adds |
|---|---|---|
| `nextcloud` | a distroless PHP base | the Nextcloud release and the PHP extensions it needs |
| `llama-cpp` | `nvidia/cuda:12.8.1-runtime-ubuntu24.04` | `llama-server` and `llama-bench` from llama.cpp PR #33774 (`--kv-offload-sparse`), built for sm_75 with AVX and F16C only |
| `note9` | `ubuntu:24.04` | the Note 9 (SM-N960F, crownlte) Linux 6.12 build: `Image`, DTB, boot shim, diagnostic initramfs with a busybox shell and a packed RECOVERY image |

Each row is one directory holding a `Dockerfile` and the inputs it needs.

`note9` is a build, not a container image: it stops at `scratch` and the workflow attaches the files to a prerelease tagged `note9-build`, which compute-node0 fetches with `curl`.

## Building

A workflow builds on push, and on a schedule, so an upstream base refresh does
not go unnoticed. Every base image and upstream release is pinned by digest. A
build against a tag is not reproducible and is treated as a bug.

## Pulling

```
docker pull ghcr.io/thekidwhodoshit/images/nextcloud
```

Pin by digest in anything that matters, because a tag points at whatever was
pushed last.

## Licence

The build recipes, workflows and documentation in this repository are MIT
licensed. See `LICENSE`.

That does not extend to what the images contain. A built image includes
third-party software under its own licence, and the Nextcloud images include
Nextcloud, which is AGPL-3.0 - its source is at
https://github.com/nextcloud/server. What you do with an image you built here is
your responsibility under those licences.
