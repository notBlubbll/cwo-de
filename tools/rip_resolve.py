import re, sys, collections
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
path = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\text-disasm.txt"

# targets of interest (VA -> label)
TARGETS = {
    0x1804e1784: "1000.0f (XP mod-form!)",
    0x1804e4098: "0.05f A", 0x1804e4608: "0.05f B", 0x1804e4a24: "0.05f C",
    0x1804e4634: "15.0f (maxHP Large x15)", 0x1804eb128: "10.0f A", 0x1804eb12c: "10.0f B",
    0x1804f029c: "0.98f feetScale (Appearance!)",
    0x1804f028c: "-10.5f feetPos (Appearance!)",
    0x1804f02e0: "-5.0f chestPos (Appearance!)",
    0x1804f0274: "6.0f handsPos (Appearance!)",
    0x1804f02b8: "0.98f B (Appearance!)",
    0x1804f02c8: "1.0f in Appearance table",
}

r_rip = re.compile(r"^(?:dword ptr|qword ptr|word ptr|byte ptr)? ?\[rip ([+-]) (0x[0-9a-f]+|\d+)\]$")

# read all lines once, keep per-function ordered instructions
lines_by_fn = collections.defaultdict(list)
with open(path, encoding="utf-8", errors="replace") as f:
    for line in f:
        parts = line.rstrip("\n").split(" ", 3)
        if len(parts) < 4:
            continue
        fva = int(parts[0], 16)
        addr = int(parts[1], 16)
        mn, ops = parts[2], parts[3]
        lines_by_fn[fva].append((addr, mn, ops))

print("=== functions loading the interesting constants (rip-relative resolution) ===")
for fva, instrs in lines_by_fn.items():
    hits = []
    for i, (addr, mn, ops) in enumerate(instrs):
        if "rip" not in ops:
            continue
        m = re.search(r"\[rip ([+-]) (0x[0-9a-f]+|\d+)\]", ops)
        if not m:
            continue
        disp = int(m.group(2), 0) * (1 if m.group(1) == "+" else -1)
        if i + 1 >= len(instrs):
            continue
        next_addr = instrs[i+1][0]
        target = next_addr + disp + 0x180000000  # addr was RVA
        if target in TARGETS:
            hits.append((addr, TARGETS[target], mn + " " + ops[:40]))
    if hits:
        print("FUN 0x%x: %d constant loads" % (fva, len(hits)))
        for a, lbl, txt in hits[:8]:
            print("    0x%x: %-42s (%s)" % (a, lbl, txt))
