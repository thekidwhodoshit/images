#!/usr/bin/env python3
"""Pack the uniLoader boot shim into a RECOVERY image for the Note 9 (crownlte).

The layout follows crownlte-rom-ram/pack-rom-ram.py, which takes its parent
from the author's stock recovery dump. That image is not published, so this
uses the crownlte TWRP image as the parent (Samsung boot header, page 2048)
and writes the SEANDROIDENFORCE trailer itself - the TWRP image does not
carry one.

Usage: pack_recovery.py <parent-twrp.img> <uniLoader> <out-recovery.img>
"""
import hashlib
import struct
import sys
from pathlib import Path

# The crownlte RECOVERY partition, 68149248 bytes (adb shell blockdev size
# 68,149,248 read on 2026-12-27). The author's hardware-tested packs are the
# same length, so pad to it.
RECOVERY_PARTITION_BYTES = 68149248


def sha(b):
    return hashlib.sha256(b).hexdigest()


def need(cond, msg):
    if not cond:
        sys.exit('FAIL: ' + msg)


def align(n, page):
    return (n + page - 1) // page * page


def main():
    parent_path, loader_path, out_path = (Path(a) for a in sys.argv[1:4])
    parent = parent_path.read_bytes()
    loader = loader_path.read_bytes()

    need(parent[:8] == b'ANDROID!', 'parent header')
    page = struct.unpack_from('<I', parent, 36)[0]
    need(page == 2048, 'page size')

    pos, parts = page, {}
    for name, field in [('kernel', 8), ('ramdisk', 16), ('second', 24), ('dt', 40)]:
        ln = struct.unpack_from('<I', parent, field)[0]
        parts[name] = parent[pos:pos + ln]
        pos += align(ln, page)
    need(pos == len(parent), 'parent length matches its sections')

    parts['kernel'] = loader
    # The shim boots its own embedded blob, so the parent's ramdisk and dt are
    # dead weight: drop them and leave that room to the initramfs inside
    # uniLoader.
    parts['ramdisk'] = b''
    parts['dt'] = b''

    hdr = bytearray(parent[:page])
    struct.pack_into('<I', hdr, 8, len(loader))
    struct.pack_into('<I', hdr, 16, 0)
    struct.pack_into('<I', hdr, 40, 0)
    digest = hashlib.sha1()
    for name in ['kernel', 'ramdisk', 'second', 'dt']:
        if name != 'dt' or parts['dt']:
            digest.update(parts[name])
            digest.update(struct.pack('<I', len(parts[name])))
    hdr[576:608] = digest.digest() + bytes(12)

    body = bytearray(hdr)
    for name in ['kernel', 'ramdisk', 'second', 'dt']:
        body += parts[name]
        body += bytes(align(len(parts[name]), page) - len(parts[name]))
    body += b'SEANDROIDENFORCE'
    need(len(body) <= RECOVERY_PARTITION_BYTES, 'image too large for RECOVERY')
    body += bytes(RECOVERY_PARTITION_BYTES - len(body))
    out = bytes(body)

    pos2 = page
    for name, field in [('kernel', 8), ('ramdisk', 16), ('second', 24), ('dt', 40)]:
        ln = struct.unpack_from('<I', out, field)[0]
        need(out[pos2:pos2 + ln] == parts[name], 'reparse ' + name)
        pos2 += align(ln, page)
    need(out[pos2:pos2 + 16] == b'SEANDROIDENFORCE', 'trailer')
    need(not any(out[pos2 + 16:]), 'padding is zero')

    out_path.write_bytes(out)
    print(f'{out_path} {len(out)} {sha(out)}')


if __name__ == '__main__':
    main()
