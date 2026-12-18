import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
path = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\text-disasm.txt"
fva_want = 0x1801ea250
import struct
d = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\cubeworld-avx2.dll", "rb").read()
FLTVA = {}
for f, nm in ((10.0, "10.0"), (1.5, "1.5"), (15.0, "15.0"), (1.1, "1.1"), (1.25, "1.25"),
              (100.0, "100.0"), (2.0, "2.0"), (0.5, "0.5"), (7.0, "7.0"), (1.0, "1.0"), (0.0, "0.0")):
    pat = struct.pack("<f", f)
    idx = 0
    while True:
        i = d.find(pat, idx)
        if i < 0: break
        idx = i + 1
        if 0x4d9200 <= i < 0x568a00:
            FLTVA[0x180000000 + 0x4da000 + (i - 0x4d9200)] = nm

rows = []
with open(path, encoding="utf-8", errors="replace") as f:
    for line in f:
        parts = line.rstrip("\n").split(" ", 3)
        if len(parts) < 4: continue
        if int(parts[0], 16) != fva_want: continue
        rows.append((int(parts[1], 16), parts[2], parts[3]))

for i, (addr, mn, ops) in enumerate(rows):
    note = ""
    if "rip" in ops:
        m2 = re.search(r"\[rip ([+-]) (0x[0-9a-f]+|\d+)\]", ops)
        if m2:
            disp = int(m2.group(2), 0) * (1 if m2.group(1) == "+" else -1)
            tgt = rows[i+1][0] + disp + 0x180000000 if i + 1 < len(rows) else 0
            if tgt in FLTVA:
                note = "   ;= %s" % FLTVA[tgt]
    m = re.match(r"^(.*?), (0x[0-9a-f]+|\d+)$", ops)
    if m and mn in ("test", "and", "cmp"):
        try:
            v = int(m.group(2), 0)
        except ValueError:
            v = None
        if v is not None:
            names = {0x200: "Tinted?", 0x20000: "Enhanced?", 0x40000: "Large?",
                     0x4000000: "PromotedResident?", 0x100000: "SpiritForm?",
                     1: "Quadruped?", 2: "Flying?", 256: "Fish?", 2048: "Summoned?"}
            if v in names:
                note = "   ; %s" % names[v]
    print("  0x%-8x %-9s %-58s%s" % (addr, mn, ops[:58], note))
