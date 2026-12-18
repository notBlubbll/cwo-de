#!/usr/bin/env python3
"""disasm_extract.py - extract an address range from cubeworld-full-disasm.txt.

The full disasm is UTF-16LE (PowerShell redirect artifact). This tool reads it
correctly and writes an ASCII slice for a [lo,hi) address range.

Usage: python disasm_extract.py <lo_hex> <hi_hex> <out.txt> [<lo2> <hi2> ...]
Multiple ranges are concatenated into the same out file, in order.
"""
import sys

DISASM = r'C:\Users\User\AppData\Local\Temp\opencode\cubeworld-full-disasm.txt'

def main():
    args = sys.argv[1:]
    assert len(args) >= 3 and (len(args) - 1) % 2 == 0, 'need <lo> <hi> [lo hi ...] <out>'
    out_path = args[-1]
    ranges = []
    rest = args[:-1]
    for i in range(0, len(rest), 2):
        ranges.append((int(rest[i], 16), int(rest[i + 1], 16)))
    n = 0
    with open(DISASM, 'r', encoding='utf-16-le', errors='replace') as src, \
         open(out_path, 'w', encoding='ascii', errors='replace') as out:
        for line in src:
            # instruction lines: '   180124360:\t...'
            if len(line) < 16:
                continue
            a = line[3:12]
            if line[12] != ':' or len(a) != 9:
                continue
            try:
                va = int(a, 16)
            except ValueError:
                continue
            for lo, hi in ranges:
                if lo <= va < hi:
                    out.write(line)
                    n += 1
                    break
    print('wrote %d lines to %s' % (n, out_path))

if __name__ == '__main__':
    main()
