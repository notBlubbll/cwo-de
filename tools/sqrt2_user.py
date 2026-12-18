import re, sys, struct, bisect
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
root = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
path = root + r"\re\cur\text-disasm.txt"

# 1. who loads sqrt(2) @ 0x1804df068?
print("=== loader of sqrt(2) @ 0x1804df068 ===")
with open(path, encoding="utf-8", errors="replace") as f:
    prev = None
    for line in f:
        parts = line.rstrip("\n").split(" ", 3)
        if len(parts) < 4:
            continue
        fva = int(parts[0], 16)
        addr = int(parts[1], 16)
        mn, ops = parts[2], parts[3]
        if "rip" in ops:
            m = re.search(r"\[rip ([+-]) (0x[0-9a-f]+|\d+)\]", ops)
            if m:
                # need next line addr — read ahead
                pass
        # store prev line for next-addr use: simpler — recompute inline below
        prev = (fva, addr, mn, ops)

# simpler approach: two-pass with next-addr map
lines = []
with open(path, encoding="utf-8", errors="replace") as f:
    for line in f:
        parts = line.rstrip("\n").split(" ", 3)
        if len(parts) < 4: continue
        lines.append((int(parts[0], 16), int(parts[1], 16), parts[2], parts[3]))

targets = {0x1804df068: "sqrt(2)", 0x1804f0338: "1.01 headScale",
           0x1804f029c: "0.98 feetScale", 0x1804f0274: "6.0 handsPos",
           0x1804f028c: "-10.5 feetPos"}
hits = []
for i in range(len(lines) - 1):
    fva, addr, mn, ops = lines[i]
    if "rip" not in ops: continue
    m = re.search(r"\[rip ([+-]) (0x[0-9a-f]+|\d+)\]", ops)
    if not m: continue
    disp = int(m.group(2), 0) * (1 if m.group(1) == "+" else -1)
    tgt = lines[i+1][1] + disp + 0x180000000
    if tgt in targets:
        hits.append((fva, addr, targets[tgt], mn + " " + ops[:50]))

for fva, addr, lbl, txt in hits:
    print("  FUN 0x%x @ 0x%x: %s (%s)" % (fva, addr, lbl, txt))
print()

# 2. pdata sizes for the batch candidates
d = open(root + r"\re\cur\cubeworld-avx2.dll", "rb").read()
BASE = 0x180000000
pe = struct.unpack_from("<I", d, 0x3c)[0]
nsec = struct.unpack_from("<H", d, pe + 6)[0]
opt = struct.unpack_from("<H", d, pe + 20)[0]
secs = []
for s in range(nsec):
    off = pe + 24 + opt + s * 40
    name = d[off:off+8].rstrip(b"\x00").decode("ascii", "replace")
    vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", off and d, off + 8)
    secs.append((name, vaddr, vsize, raddr, rsize))
pdata = [s for s in secs if s[0] == ".pdata"][0]
funcs = sorted(struct.unpack_from("<II", d, pdata[3] + i * 12)[:2] for i in range(pdata[4] // 12))
def fstart(va):
    rva = va - BASE
    i = bisect.bisect_right(funcs, (rva, 0xFFFFFFFF)) - 1
    if i >= 0 and funcs[i][0] <= rva < funcs[i][1]:
        return BASE + funcs[i][0], funcs[i][1] - funcs[i][0]
    return None, None

print("=== batch candidates: pdata bounds ===")
cands = {fva: lbl for fva, addr, lbl, txt in hits}
for extra, lbl in ((0x180002c40, "flag-walker witness"), (0x18007e650, "flag-reader chain"),
                   (0x1800881e0, "flag-setter add"), (0x1802fad70, "all-13 flags"),
                   (0x18022bc10, "creature update A"), (0x18036e020, "InLava reader"),
                   (0x1802e51e0, "widget 15.0 loader"), (0x1801616a0, "21KB flag/block fn")):
    cands.setdefault(extra, lbl)
for va, lbl in sorted(cands.items()):
    fs, sz = fstart(va)
    print("  0x%x  %-28s func 0x%x %s B" % (va, lbl, fs or 0, sz or 0))
