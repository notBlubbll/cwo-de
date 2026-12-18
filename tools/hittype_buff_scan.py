import os, re, sys, collections
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"

# 1. find HitType in the 2019 tree
print("=== 2019 HitType enum location ===")
for sub in (r"\include\cube", r"\include\cube\widgets", r"\src\cube"):
    d = os.path.join(rel, sub)
    if not os.path.isdir(d): continue
    for fn in os.listdir(d):
        if not fn.endswith((".h", ".cpp")): continue
        p = os.path.join(d, fn)
        txt = open(p, encoding="utf-8", errors="replace").read()
        if "enum HitType" in txt:
            lines = txt.split("\n")
            for i, ln in enumerate(lines):
                if "enum HitType" in ln:
                    print("  %s\\%s:L%d" % (sub.split("\\")[-1], fn, i + 1))
                    for j in range(i, min(i + 24, len(lines))):
                        s = lines[j].strip()
                        if s.startswith("};"): break
                        print("    %d: %s" % (j + 1, s[:125]))
                    break
print()

# 2. BuffType co-occurrence in the Omega disasm
path = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\text-disasm.txt"
BUFFS = {1: "Bulwark", 2: "Warfrenzy", 3: "Camouflage", 4: "Poisoned", 6: "Manashield",
         7: "Tameness", 8: "TamingAnger", 9: "Instantfire", 10: "Instantshoot", 11: "Dodge",
         12: "Swiftness", 13: "Ninjutsu", 14: "DefenseWeakened", 15: "Shadowclone",
         16: "Flamerush", 17: "Regeneration", 18: "ForcedAggroTarget", 19: "Spiritworld",
         22: "Lifeflask", 23: "Attackflask", 24: "Armorflask", 25: "Resistanceflask",
         26: "Heatresistance", 27: "Coldresistance"}
r_imm = re.compile(r"^(byte ptr \[[^]]+\]|[a-z0-9]+b|[a-z0-9]+d|[a-z0-9]), (0x[0-9a-f]+|\d+)$")
per_fn = collections.defaultdict(list)
with open(path, encoding="utf-8", errors="replace") as f:
    for line in f:
        parts = line.rstrip("\n").split(" ", 3)
        if len(parts) < 4: continue
        mn, ops = parts[2], parts[3]
        if mn not in ("cmp", "case", "mov"): continue
        if mn == "cmp":
            m = r_imm.match(ops)
            if m:
                try: v = int(m.group(2), 0)
                except ValueError: v = None
                if v is not None and v in BUFFS:
                    per_fn[int(parts[0], 16)].append((int(parts[1], 16), BUFFS[v]))

print("=== functions with many distinct 2019 BuffType values ===")
scored = sorted(per_fn.items(), key=lambda kv: -len(set(x[1] for x in kv[1])))
for fva, hits in scored[:8]:
    vals = sorted(set(x[1] for x in hits))
    if len(vals) < 4: break
    print("FUN 0x%x: %d distinct buffs: %s" % (fva, len(vals), ", ".join(vals[:16])))
