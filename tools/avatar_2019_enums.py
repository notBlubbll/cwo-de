import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"

def show(path, lo, hi, label=""):
    lines = open(path, encoding="utf-8", errors="replace").read().split("\n")
    print("== %s (L%d-%d) ==" % (label or os.path.basename(path), lo+1, hi))
    for i in range(lo, min(hi, len(lines))):
        print("  %d: %s" % (i+1, lines[i].rstrip()[:132]))
    print()

cid = rel + r"\include\cube\CreatureIds.h"
# 1. the enum catalog in CreatureIds.h
lines = open(cid, encoding="utf-8", errors="replace").read().split("\n")
print("=== CreatureIds.h: ALL enums + key constants ===")
for i, ln in enumerate(lines):
    if re.match(r"\s*enum [A-Z]", ln) or re.match(r"\s*const (int|float)", ln):
        print("  L%d: %s" % (i+1, ln.strip()[:110]))
print()

# 2. HitType + Buff enums (the hit/damage model)
for i, ln in enumerate(lines):
    if "enum HitType" in ln:
        show(cid, i, i+26, "enum HitType")
        break
for i, ln in enumerate(lines):
    if "enum Buff" in ln:
        show(cid, i, i+30, "enum Buff")
        break
for i, ln in enumerate(lines):
    if "enum CreatureFlag" in ln or "enum Flag" in ln:
        show(cid, i, i+40, "enum CreatureFlag")
        break
