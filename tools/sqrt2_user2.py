import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
root = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
path = root + r"\re\cur\text-disasm.txt"

lines = []
with open(path, encoding="utf-8", errors="replace") as f:
    for line in f:
        parts = line.rstrip("\n").split(" ", 3)
        if len(parts) < 4: continue
        lines.append((int(parts[0], 16), int(parts[1], 16), parts[2], parts[3]))

targets = {0x1804E1B68: "sqrt(2) (XP-curve base?)"}
hits = []
for i in range(len(lines) - 1):
    fva, addr, mn, ops = lines[i]
    if "rip" not in ops: continue
    m = re.search(r"\[rip ([+-]) (0x[0-9a-f]+|\d+)\]", ops)
    if not m: continue
    disp = int(m.group(2), 0) * (1 if m.group(1) == "+" else -1)
    tgt = lines[i+1][1] + disp + 0x180000000
    if tgt in targets:
        hits.append((fva, addr, targets[tgt], mn + " " + ops[:60]))

print("=== loaders of sqrt(2) @ 0x1804E1B68 ===")
for fva, addr, lbl, txt in hits:
    print("  FUN 0x%x @ rva-0x%x: %s  (%s)" % (fva, addr, lbl, txt))
if not hits:
    print("  (none — constant unused or loaded by table)")
