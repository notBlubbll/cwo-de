import sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"
import os
# find the EquipmentSlot enum
for fn in os.listdir(rel + r"\include\cube"):
    path = rel + r"\include\cube" + "\\" + fn
    try:
        lines = open(path, encoding="utf-8", errors="replace").read().split("\n")
    except OSError:
        continue
    for i, ln in enumerate(lines):
        if "enum EquipmentSlot" in ln or ("EquipmentSlot" in ln and "=" in ln and fn != "Creature.h"):
            print("  %s:L%d: %s" % (fn, i+1, ln.strip()[:110]))
