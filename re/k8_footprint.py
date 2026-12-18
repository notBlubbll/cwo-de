# k8_footprint.py -- enumerate the exact cells the kind-8 (PLATEAU) site builder FUN_180241470 stamps.
# True index forms (read from the decompile):
#   row part : uVarR = uVar6 + 0xK & 0xfc0          (uVar6 = anchor row, a multiple of 0x40)
#   row part : uVar8 = (uVar7 & 0x3f) * 0x40          (a second base row)
#   col part : uVarC = uVar35 + n                     (uVar35 = anchor column)
#   index    : uVarI = (ulonglong)(uVarR | uVarC)
import re
p = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\decomp\FUN_180241470.condensed.c"
L = open(p, encoding="utf-8", errors="replace").read().splitlines()

def defline(v, before):
    for j in range(before, -1, -1):
        if re.search(r"\b%s = " % v, L[j]): return j
    return None

def part(v, before, depth=0):
    """-> ('row', rows) | ('col', cols) | None"""
    j = defline(v, before)
    if j is None or depth > 6: return None
    s = L[j].strip()
    m = re.search(r"= (\w+) \+ (0x[0-9a-f]+) & 0xfc0;$", s)              # uVar6 + 0xK & 0xfc0
    if m and m.group(1) == "uVar6": return ("row", int(m.group(2), 16) // 0x40)
    m = re.search(r"= \((\w+) & 0x3f\) \* 0x40;$", s)                     # (uVar7 & 0x3f) * 0x40
    if m: return ("row", 0)                                                # uVar8 : second base row (row 0 of its block)
    m = re.search(r"= (\w+) \+ (\d+);$", s)                                # base + n
    if m:
        b = part(m.group(1), j, depth + 1)
        return (b[0], b[1] + int(m.group(2))) if b else None
    m = re.search(r"= \(\w+ % 0x3a\) \* 0x40;$", s)                       # (x % 0x3a) * 0x40  -> anchor row
    if m: return ("row", 0)
    m = re.search(r"= \w+ % 0x3a;$", s)                                    # x % 0x3a           -> anchor column
    if m: return ("col", 0)
    m = re.search(r"= \w+ % 0x3a \+ (\d+);$", s)                           # x % 0x3a + n        -> anchor column + n
    if m: return ("col", int(m.group(1)))
    return None

def cell(v, before):
    j = defline(v, before)
    if j is None: return None
    # the '|' may sit on the next line for multi-line definitions
    seg = L[j] + " " + (L[j + 1] if j + 1 < len(L) else "")
    m = re.search(r"\((\w+) \| (\w+)\)", seg)
    if not m: return None
    a, b = part(m.group(1), j), part(m.group(2), j)
    if not (a and b): return None
    (ra, rb) = (a, b) if a[0] == "row" else (b, a)
    return (ra[1], rb[1])

stamped = [(i, m.group(1)) for i, l in enumerate(L) for m in [re.search(r"\+ 0x1b \+ (uVar\d+) \* 0x18\) = 8;", l)] if m]
res = [(ln + 1, v, cell(v, ln)) for ln, v in stamped]
ok = [r for r in res if r[2]]
print("textual stores of +0x1b = 8 :", len(stamped), " resolved:", len(ok))
distinct = sorted(set(r for _, _, r in ok))
print("distinct (row, col) cells   :", len(distinct))
for rr in sorted(set(r for r, _ in distinct)):
    print("   row +%d : cols %s" % (rr, sorted(c for r, c in distinct if r == rr)))
if len(ok) < len(stamped): print("unresolved:", [(ln, v) for ln, v, r in res if not r][:14])
