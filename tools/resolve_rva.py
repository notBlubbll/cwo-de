"""Resolve an RVA against cubeworld.map (proper MSVC map format)."""
import re
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

MAP = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\delta\cubeworld.map"
RVA = 0xAB30
SECTION_BASE = 0x1000

offset = RVA - SECTION_BASE
best = None
for ln in open(MAP, encoding="utf-8", errors="replace"):
    m = re.match(r"\s+0001:([0-9a-f]{8})\s+(\S+)\s+([0-9a-f]+)\s+f\s+(\S+)", ln)
    if m:
        off = int(m.group(1), 16)
        if off <= offset and (best is None or off > best[0]):
            best = (off, m.group(2), m.group(4), ln.strip())
if best:
    print("offset 0x%x: %s (module %s, at 0x%x, delta +0x%x)" % (offset, best[1][:120], best[2], best[0],
                                                                 offset - best[0]))
else:
    print("no symbol found for offset 0x%x" % offset)
