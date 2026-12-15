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

Each row is one directory holding a `Dockerfile` and the inputs it needs.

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
