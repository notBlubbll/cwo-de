import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
path = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\text-disasm.txt"
BUFFS = {1: "Bulwark", 2: "Warfrenzy", 3: "Camouflage", 4: "Poisoned", 6: "Manashield",
         7: "Tameness", 8: "TamingAnger", 9: "Instantfire", 10: "Instantshoot", 11: "Dodge",
         12: "Swiftness", 13: "Ninjutsu", 14: "DefenseWeakened", 15: "Shadowclone",
         16: "Flamerush", 17: "Regeneration", 18: "ForcedAggro", 19: "Spiritworld",
         22: "Lifeflask", 23: "Attackflask", 24: "Armorflask", 25: "Resistanceflask",
         26: "Heatresistance", 27: "Coldresistance"}
rows = []
with open(path, encoding="utf-8", errors="replace") as f:
    for line in f:
        parts = line.rstrip("\n").split(" ", 3)
        if len(parts) < 4: continue
        fva = int(parts[0], 16)
        if fva != 0x18042ac30: continue
        rows.append((int(parts[1], 16), parts[2], parts[3]))

print("FUN_18042ac30: %d instructions" % len(rows))
hits = []
for i, (addr, mn, ops) in enumerate(rows):
    m = re.match(r"^(.*?), (0x[0-9a-f]+|\d+)$", ops)
    if not m: continue
    try: v = int(m.group(2), 0)
    except ValueError: continue
    if v not in BUFFS: continue
    hits.append((i, addr, mn, m.group(1), BUFFS[v]))
print("buff-value instruction hits: %d" % len(hits))
for i, addr, mn, tgt, name in hits[:30]:
    # context: previous 1 instruction
    prev = rows[i-1] if i > 0 else (0, "", "")
    print("  0x%-8x %-5s %-40s <- %-12s | prev: %-6s %s" % (addr, mn, (tgt + ", " + str(hits and "")) [:0] or "", name, prev[1], prev[2][:40]))
