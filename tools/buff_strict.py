import re, sys, collections
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
path = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\text-disasm.txt"
BUFFS = {1: "Bulwark", 2: "Warfrenzy", 3: "Camouflage", 4: "Poisoned", 6: "Manashield",
         7: "Tameness", 8: "TamingAnger", 9: "Instantfire", 10: "Instantshoot", 11: "Dodge",
         12: "Swiftness", 13: "Ninjutsu", 14: "DefenseWeakened", 15: "Shadowclone",
         16: "Flamerush", 17: "Regeneration", 18: "ForcedAggro", 19: "Spiritworld",
         22: "Lifeflask", 23: "Attackflask", 24: "Armorflask", 25: "Resistanceflask",
         26: "Heatresistance", 27: "Coldresistance"}
r_cmpb = re.compile(r"^byte ptr \[([^]]+)\], (0x[0-9a-f]+|\d+)$")
per_fn = collections.defaultdict(list)
with open(path, encoding="utf-8", errors="replace") as f:
    for line in f:
        parts = line.rstrip("\n").split(" ", 3)
        if len(parts) < 4: continue
        if parts[2] != "cmp": continue
        m = r_cmpb.match(parts[3])
        if not m: continue
        try: v = int(m.group(2), 0)
        except ValueError: continue
        if v in BUFFS:
            per_fn[int(parts[0], 16)].append((int(parts[1], 16), m.group(1), BUFFS[v]))

print("=== STRICT: cmp byte ptr [field], buffValue — grouped by function ===")
scored = sorted(per_fn.items(), key=lambda kv: -len(set(x[2] for x in kv[1])))
for fva, hits in scored[:10]:
    vals = sorted(set(x[2] for x in hits))
    if len(vals) < 3: break
    print("FUN 0x%x: %d distinct: %s" % (fva, len(vals), ", ".join(vals[:16])))
    for a, tgt, nm in hits[:10]:
        print("    0x%x: cmp byte ptr [%s], ...  [%s]" % (a, tgt[:36], nm))
    print()
