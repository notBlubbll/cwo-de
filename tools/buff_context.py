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
        if fva not in (0x18042ac30, 0x1803c41c0): continue
        rows.append((fva, int(parts[1], 16), parts[2], parts[3]))

for want, label in ((0x18042ac30, "FUN_18042ac30 (23.9KB)"), (0x1803c41c0, "FUN_1803c41c0")):
    print("=== %s — the buff-cmp contexts ===" % label)
    r2 = [r for r in rows if r[0] == want]
    n = 0
    for i, (fva, addr, mn, ops) in enumerate(r2):
        m = re.match(r"^cmp (.*?), (0x[0-9a-f]+|\d+)$", ops) if mn == "cmp" else None
        if not m: continue
        try: v = int(m.group(2), 0)
        except ValueError: continue
        if v not in BUFFS: continue
        for j in range(max(0, i - 2), min(len(r2), i + 2)):
            _, a2, m2, o2 = r2[j]
            tag = "  <<< %s" % BUFFS[v] if j == i else ""
            print("  0x%-8x %-6s %-52s%s" % (a2, m2, o2[:52], tag))
        n += 1
        if n >= 12: break
    print()
