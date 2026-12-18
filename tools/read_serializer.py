import sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"
lines = open(rel + r"\src\cube\Serializer.cpp", encoding="utf-8", errors="replace").read().split("\n")
print("=== Serializer::loadCreature (L22..L75) — the character save field order ===")
for i in range(21, 75):
    print("  %d: %s" % (i+1, lines[i].rstrip()[:130]))
