import sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"
lines = open(rel + r"\src\cube\Game.cpp", encoding="utf-8", errors="replace").read().split("\n")
print("=== 2019 equip path (search: the equipment swap) ===")
n = 0
for i, ln in enumerate(lines):
    if "equip" in ln.lower() and any(k in ln for k in ("equipment.", "m_equipment", "swap", "unequip", "equipped")):
        print("  L%d: %s" % (i+1, ln.strip()[:115]))
        n += 1
        if n >= 12:
            break
print()
print("=== 2019 EntityData equipment struct (Creature.h) ===")
clines = open(rel + r"\include\cube\Creature.h", encoding="utf-8", errors="replace").read().split("\n")
for i, ln in enumerate(clines):
    if "struct Equipment" in ln:
        for j in range(i, min(i+16, len(clines))):
            print("  %d: %s" % (j+1, clines[j].rstrip()[:115]))
        break
