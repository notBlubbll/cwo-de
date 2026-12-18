"""Resolve a batch of RVAs against cubeworld.map (batch mode for the crash stack)."""
import re
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

MAP = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\delta\cubeworld.map"
SECTION_BASE = 0x1000

# the stack scan results (parse_dump.py)
RVAS = [0xAB30, 0x25356, 0x77E5, 0x7884, 0x34DFC1, 0x41B7C0, 0x3BF770, 0x34A650, 0x3BF878,
        0x3B4760, 0x3BF620]

syms = []
for ln in open(MAP, encoding="utf-8", errors="replace"):
    m = re.match(r"\s+0001:([0-9a-f]{8})\s+(\S+)\s+([0-9a-f]+)\s+f\s+(\S+)", ln)
    if m:
        syms.append((int(m.group(1), 16), m.group(2), m.group(4)))
syms.sort()

import bisect
offs = [s[0] for s in syms]

for rva in RVAS:
    off = rva - SECTION_BASE
    i = bisect.bisect_right(offs, off) - 1
    if i >= 0:
        addr, sym, module = syms[i]
        # demangle lightly
        name = sym
        name = name.replace("??$", "").replace("@@", " ").replace("@?", " ")
        print("rva 0x%-8x -> 0x%x +0x%-6x %s   [%s]" % (rva, addr + SECTION_BASE, off - addr,
                                                        sym[:110], module))
    else:
        print("rva 0x%x -> no symbol" % rva)
