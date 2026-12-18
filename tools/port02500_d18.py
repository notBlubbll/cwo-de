#!/usr/bin/env python3
"""Relocate the D18 noise-state window (LUT 240 lea refs @ X, d18 48 refs @ X+0x820) between builds.
Counts rip-relative lea refs per exact target across .text and finds the (X, X+0x820) pair whose
counts are (240, 48). Validates the method on the 0.2.1 dll first (must return 0x57F738 / 0x57FF58)."""
import struct, collections, sys
ROOT = r'C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases'
DLL = {'0.2.1': ROOT + r'\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll',
       '0.2.5': ROOT + r'\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll'}

def secs_of(d):
    e = struct.unpack_from('<I', d, 0x3C)[0]
    ns = struct.unpack_from('<H', d, e + 6)[0]; op = struct.unpack_from('<H', d, e + 20)[0]
    out = []
    for i in range(ns):
        o = e + 24 + op + i * 40
        nm = d[o:o + 8].rstrip(b'\0').decode('latin1')
        vs, va, rs, raw = struct.unpack_from('<IIII', d, o + 8); ch = struct.unpack_from('<I', d, o + 36)[0]
        out.append((nm, va, vs, raw, rs, ch))
    return out

def lea_counts(tag):
    d = open(DLL[tag], 'rb').read(); S = secs_of(d)
    c = collections.Counter()
    for nm, va, vs, raw, rs, ch in S:
        if not (ch & 0x20000000) or rs < 0x100: continue
        for p in range(raw, raw + rs - 7):
            # lea reg,[rip+disp32]: 48|4C 8D modrm(mod=00 rm=101)
            if d[p] in (0x48, 0x4C) and d[p + 1] == 0x8D and (d[p + 2] & 0xC7) == 0x05:
                disp = struct.unpack_from('<i', d, p + 3)[0]
                c[va + (p - raw) + 7 + disp] += 1
    return c

def find_pair(c, lo_exp=240, hi_exp=48, gap=0x820):
    return [(t, c[t], c.get(t + gap, 0)) for t in c if c[t] == lo_exp and c.get(t + gap, 0) == hi_exp]

if __name__ == '__main__':
    for tag in ('0.2.1', '0.2.5'):
        c = lea_counts(tag)
        pairs = find_pair(c)
        print(tag, 'exact (240,48) pairs:', [hex(t) for t, a, b in pairs] or 'none')
        if not pairs:
            near = sorted(((abs(v - 240) + abs(c.get(t + 0x820, 0) - 48), t) for t, v in c.items() if v >= 200), )[:5]
            print('   nearest candidates (score, lut):', [(s, hex(t), c[t], c.get(t + 0x820, 0)) for s, t in near])
