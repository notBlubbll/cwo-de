import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"

def show(path, lo, hi, label="", maxw=132):
    lines = open(path, encoding="utf-8", errors="replace").read().split("\n")
    print("== %s (L%d-%d of %d) ==" % (label or os.path.basename(path), lo+1, min(hi, len(lines)), len(lines)))
    for i in range(lo, min(hi, len(lines))):
        print("  %d: %s" % (i+1, lines[i].rstrip()[:maxw]))
    print()

ch = rel + r"\include\cube\Creature.h"
lines = open(ch, encoding="utf-8", errors="replace").read().split("\n")
print("=== Creature.h: the struct catalog ===")
for i, ln in enumerate(lines):
    if re.match(r"\s*(struct|class) [A-Z]", ln):
        print("  L%d: %s" % (i+1, ln.strip()[:100]))
print()

# EntityData struct
for i, ln in enumerate(lines):
    if "struct EntityData" in ln:
        show(ch, i, i+90, "struct EntityData")
        break
