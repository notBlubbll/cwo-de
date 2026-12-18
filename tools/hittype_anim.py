import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"
cid = os.path.join(rel, "include", "cube", "CreatureIds.h")
lines = open(cid, encoding="utf-8", errors="replace").read().split("\n")

print("=== 2019 enum HitType (the hit/damage model) ===")
for i, ln in enumerate(lines):
    if "enum HitType" in ln:
        for j in range(i, min(i + 30, len(lines))):
            s = lines[j].strip()
            if s.startswith("};"): break
            print("  %d: %s" % (j + 1, s[:128]))
        break
print()

print("=== 2019 enum AnimationId (L607, first 40) ===")
for i, ln in enumerate(lines):
    if "enum AnimationId" in ln:
        n = 0
        for j in range(i, min(i + 120, len(lines))):
            s = lines[j].strip()
            if s.startswith("};"): break
            print("  %d: %s" % (j + 1, s[:128]))
            n += 1
            if n >= 40: break
        break
