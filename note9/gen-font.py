#!/usr/bin/env python3
"""Extract the 8x8 glyph table from the kernel's lib/fonts/font_8x8.c.

Usage: gen-font.py <font_8x8.c> <out.h>
"""
import re
import sys

src = open(sys.argv[1]).read()
src = re.sub(r'/\*.*?\*/', '', src, flags=re.S)
vals = re.findall(r'0x[0-9a-fA-F]+', src)
if len(vals) != 256 * 8:
    sys.exit(f'expected 2048 values, found {len(vals)}')
with open(sys.argv[2], 'w') as f:
    f.write('static const unsigned char diag_font[256][8] = {\n')
    for i in range(256):
        f.write('    {' + ', '.join(vals[i * 8:i * 8 + 8]) + '},\n')
    f.write('};\n')
