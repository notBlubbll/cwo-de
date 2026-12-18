#!/usr/bin/env python3
"""str_at.py - resolve VA addresses to the string (or tail) at that address.

Reads cw-strings.txt (VA + ASCII runs from strings_rva.py). If the address
lands mid-run, prints the tail from that address (objdump leas often point at
suffixes of longer strings).

Usage: python str_at.py <hexaddr> [<hexaddr> ...]
"""
import sys

STRINGS = r'C:\Users\User\AppData\Local\Temp\opencode\cw-strings.txt'

def main():
    want = []
    for a in sys.argv[1:]:
        want.append((a, int(a, 16)))
    runs = []
    for line in open(STRINGS, errors='replace'):
        p = line.rstrip('\n').split(' ', 1)
        if len(p) == 2 and len(p[0]) == 16:
            try:
                va = int(p[0], 16)
            except ValueError:
                continue
            runs.append((va, p[1]))
    runs.sort()
    import bisect
    starts = [r[0] for r in runs]
    for orig, a in want:
        i = bisect.bisect_right(starts, a) - 1
        if i < 0:
            print('%s: <no string>' % orig)
            continue
        va, s = runs[i]
        if va <= a < va + len(s):
            print('%s: %r' % (orig, s[a - va:]))
        else:
            # nearest neighbour fallback
            nxt = runs[i + 1][0] if i + 1 < len(runs) else None
            print('%s: <miss; run at 0x%x is %r (+0x%x), next 0x%x>' % (
                orig, va, s[:40], a - va, nxt or 0))

if __name__ == '__main__':
    main()
