#!/usr/bin/env python3
"""make_main_bin.py: interleave the V33 program ROMs into rom/main.bin (1 MB), the input of the translator."""
import os
R = os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), 'rom')
out = bytearray(0x100000)
def rd(*names):   # older MAME set names first, then the current ones
    for n in names:
        if os.path.exists(os.path.join(R, n)): return open(os.path.join(R, n), 'rb').read()
    raise SystemExit('missing ' + names[0])
for base, lo, hi in ((0, ('ith-l0-d.bin', 'ith_-l0-d.ic39'), ('ith-h0-d.bin', 'ith_-h0-d.ic28')),
                     (0x80000, ('ith-l1-b.bin', 'ith_-l1-b.ic27'), ('ith-h1-b.bin', 'ith_-h1-b.ic38'))):
    a, b = rd(*lo), rd(*hi)
    out[base:base + 2 * len(a):2] = a
    out[base + 1:base + 2 * len(b):2] = b
open(os.path.join(R, 'main.bin'), 'wb').write(out)
