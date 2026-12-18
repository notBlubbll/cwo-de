import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
path = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\text-disasm.txt"

# dump FUN 0x1801ea250's flag tests and float ops in address order
fva_want = 0x1801ea250
rows = []
with open(path, encoding="utf-8", errors="replace") as f:
    for line in f:
        parts = line.rstrip("\n").split(" ", 3)
        if len(parts) < 4: continue
        fva = int(parts[0], 16)
        if fva != fva_want: continue
        rows.append((int(parts[1], 16), parts[2], parts[3]))

print("FUN 0x%x: %d instructions" % (fva_want, len(rows)))
FLTVA = {}
import struct
d = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\cubeworld-avx2.dll", "rb").read()
for f, nm in ((10.0, "x10"), (1.5, "x1.5"), (15.0, "x15"), (1.1, "x1.1"), (1.25, "x1.25"),
              (100.0, "base100"), (0.0, "0.0"), (2.0, "2.0")):
    pat = struct.pack("<f", f)
    idx = 0
    while True:
        i = d.find(pat, idx)
        if i < 0: break
        idx = i + 1
        if 0x4d9200 <= i < 0x568a00:
            va = 0x180000000 + 0x4da000 + (i - 0x4d9200)
            FLTVA[va] = nm
        if len([1 for k in FLTVA]) > 600: break

out = []
for i in range(len(rows) - 1):
    addr, mn, ops = rows[i]
    show = None
    m = re.match(r"^(.*?), (0x[0-9a-f]+|\d+)$", ops)
    if mn in ("test", "and") and m:
        try: v = int(m.group(2), 0)
        except ValueError: v = None
        if v is not None and v in (512, 0x20000, 0x40000, 0x4000000, 0x100000, 1, 2, 0x200, 0x2000):
            show = ("FLAG? 0x%x" % v, mn + " " + ops)
    if show is None and "rip" in ops:
        m2 = re.search(r"\[rip ([+-]) (0x[0-9a-f]+|\d+)\]", ops)
        if m2:
            disp = int(m2.group(2), 0) * (1 if m2.group(1) == "+" else -1)
            tgt = rows[i+1][0] + disp + 0x180000000
            if tgt in FLTVA:
                show = ("FLT %s" % FLTVA[tgt], mn + " " + ops[:60])
    if show is None and mn in ("mulss", "vmulss") :
        show = ("MUL", mn + " " + ops[:70])
    if show:
        out.append((addr, show[0], show[1]))

for addr, tag, txt in out[:70]:
    print("  0x%-8x %-16s %s" % (addr, tag, txt))
