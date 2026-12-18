import sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"
lines = open(rel + r"\src\cube\Serializer.cpp", encoding="utf-8", errors="replace").read().split("\n")
print("=== loadCreature continuation (L75..L130): the inventory + formulas + discoveries ===")
for i in range(74, 130):
    print("  %d: %s" % (i+1, lines[i].rstrip()[:130]))
