#!/usr/bin/env python3
"""Zone-offset hunt (0.2.1 3f902e96 -> 0.2.5 c5c08b24).

1. Anchor: the zone seed constants (zone1b..zone7) sit in the zone-builder function body.
   For each build, find the enclosing function entry = nearest preceding prologue
   55 41 57 41 56 41 55 41 54 56 57 53 (push rbp..push rbx).
2. Cross-check the anchors agree across the old and new builds (same seed -> same function).
3. Tile generator (FUN_180433560): prologue with the per-build imm32 masked; list every match
   in the new build, rank by E8 caller count against the old build.
"""
import re, struct, sys, collections
sys.path.insert(0, r'C:\Users\User\Desktop\EXPERIMENTS\CWO\tools')
from port02500_sites import load, r2o, o2r  # reuses the loader (no side effects beyond prints)

OLD = r'C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll'
NEW = r'C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll'
PRO = bytes([0x55,0x41,0x57,0x41,0x56,0x41,0x55,0x41,0x54,0x56,0x57,0x53])

ZONE = [('zone1b', rb'\x81\xC6\xC8\xD2\x71\xD7'), ('zone2b', rb'\x81\xC1\x47\xB7\xD4\x3C'),
        ('zone3', rb'\x05\x2A\xC1\xD3\x0E'), ('zone4', rb'\x81\xC2\x9E\x76\xEB\x8C'),
        ('zone5', rb'\x05\x35\xAF\x12\x57'), ('zone6', rb'\x81\xC1\x5A\x20\x74\x10'),
        ('zone7', rb'\x05\xD0\xB6\x46\xD9')]

def text_ranges(S):
    return [(raw, raw + rs, va) for n, va, vs, raw, rs, ch in S if ch & 0x20000000 and rs > 0x100]

def enclosing_entry(d, S, off, span=0x20000):
    """nearest PRO-prologue at or before off within the same .text section"""
    for a, b, va in text_ranges(S):
        if a <= off < b:
            lo = max(a, off - span)
            i = d.rfind(PRO, lo, off + 1)
            return (o2r(S, i) if i >= 0 else None), (o2r(S, off) - o2r(S, i) if i >= 0 else None)
    return None, None

def anchors(tag, path):
    d, S = load(path)
    out = {}
    for name, pat in ZONE:
        hits = [m.start() for a, b, va in text_ranges(S) for m in re.finditer(pat, d[a:b], re.S)]
        hits = [h + 0 for h in hits]
        # re.finditer returned offsets relative to each slice; recompute absolute offsets
        abs_hits = []
        for a, b, va in text_ranges(S):
            for m in re.finditer(pat, d[a:b], re.S): abs_hits.append(a + m.start())
        res = []
        for h in abs_hits:
            entry, dist = enclosing_entry(d, S, h)
            res.append((o2r(S, h), entry, dist))
        out[name] = res
        print('  %-6s %s: %s' % (tag, name, ', '.join('imm@0x%X -> fn 0x%X (+%#x)' % (r, e, dist) if e else 'imm@0x%X no entry' % r for r, e, dist in res) or 'no hits'))
    return d, S, out

if __name__ == '__main__':
    print('== zone seed anchors ==')
    d1, S1, A1 = anchors('0.2.1', OLD)
    d2, S2, A2 = anchors('0.2.5', NEW)
    print()
    print('== agreement (function entries) ==')
    for name, _ in ZONE:
        e1 = {e for r, e, dist in A1[name] if e}
        e2 = {e for r, e, dist in A2[name] if e}
        print('  %-6s 0.2.1 fn %s   0.2.5 fn %s' % (name, sorted(hex(x) for x in e1), sorted(hex(x) for x in e2)))
