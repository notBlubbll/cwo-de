import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"
cid = os.path.join(rel, "include", "cube", "CreatureIds.h")
lines = open(cid, encoding="utf-8", errors="replace").read().split("\n")
i0 = next(i for i, ln in enumerate(lines) if "enum Ability" in ln)
abilities = {}
for i in range(i0 + 1, min(i0 + 240, len(lines))):
    ln = lines[i].strip()
    if ln.startswith("};"):
        break
    m = re.match(r"(Ability[A-Za-z0-9_]*)\s*=\s*(\d+)", ln)
    if m:
        abilities[m.group(1)] = int(m.group(2))
for k, v in sorted(abilities.items(), key=lambda kv: kv[1]):
    print("  %3d = %s" % (v, k))
