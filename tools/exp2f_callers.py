import re, sys, collections
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
path = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\text-disasm.txt"

# all callers of exp2f (0x1804d9d80)
callers = collections.defaultdict(list)
with open(path, encoding="utf-8", errors="replace") as f:
    for line in f:
        parts = line.rstrip("\n").split(" ", 3)
        if len(parts) < 4: continue
        mn, ops = parts[2], parts[3]
        if mn == "call" and ops == "0x1804d9d80":
            callers[int(parts[0], 16)].append(int(parts[1], 16))

print("=== ALL exp2f (0x1804d9d80) call sites ===")
for fva, addrs in sorted(callers.items()):
    print("FUN 0x%x: %d calls" % (fva, len(addrs)))
print()

# for each caller, dump the surrounding float ops (the curve constants)
lines = []
with open(path, encoding="utf-8", errors="replace") as f:
    for line in f:
        parts = line.rstrip("\n").split(" ", 3)
        if len(parts) < 4: continue
        lines.append((int(parts[0], 16), int(parts[1], 16), parts[2], parts[3]))
import struct
d = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\cubeworld-avx2.dll", "rb").read()
def fva2off(va):
    BASE = 0x180000000
    rva = va - BASE
    if 0x4da000 <= rva < 0x4da000 + 0x8f72c:
        return 0x4d9200 + (rva - 0x4da000)
    return None

fn_rows = collections.defaultdict(list)
for r in lines:
    fn_rows[r[0]].append(r)

for fva, addrs in sorted(callers.items()):
    rows = fn_rows[fva]
    print("== FUN 0x%x — the exp2f context ==" % fva)
    for a in addrs:
        idx = next((i for i, r in enumerate(rows) if r[1] == a), None)
        if idx is None: continue
        for j in range(max(0, idx-6), min(len(rows), idx+7)):
            addr, mn, ops = rows[j][1], rows[j][2], rows[j][3]
            note = ""
            if "rip" in ops:
                m = re.search(r"\[rip ([+-]) (0x[0-9a-f]+|\d+)\]", ops)
                if m and j+1 < len(rows):
                    disp = int(m.group(2), 0) * (1 if m.group(1) == "+" else -1)
                    tgt = 0x180000000 + rows[j+1][1] + disp
                    o = fva2off(tgt)
                    if o:
                        fv = struct.unpack_from("<f", d, o)[0]
                        note = "   ; %s" % fv
            print("    0x%-8x %-9s %-44s%s" % (addr, mn, ops[:44], note))
        print("  ...")
