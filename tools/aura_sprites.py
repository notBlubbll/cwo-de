import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"
spr = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\sprites"

# 1. THE AURA SPRITES — the buff icon lookups ("aura:bulwark" -> sprite lookup)
buffs = ["bulwark", "warfrenzy", "camouflage", "poisoned", "manashield", "tameness",
         "instantfire", "instantshoot", "dodge", "swiftness", "ninjutsu", "defenseweakened",
         "shadowclone", "flamerush", "regeneration", "spiritworld", "lifeflask", "attackflask",
         "armorflask", "resistanceflask", "heatresistance", "coldresistance"]
files = os.listdir(spr)
print("=== Omega sprites: the aura icons ===")
hits = 0
for f in files:
    fl = f.lower()
    if fl.startswith("aura") or fl.startswith("icon-aura"):
        print("  " + f)
        hits += 1
        if hits >= 40: break
print("  (%d aura sprites found)" % hits)
print()
# the buff names directly
print("=== buff-name sprites (any name containing a buff word) ===")
for b in buffs:
    matches = [f for f in files if b in f.lower()]
    if matches:
        print("  %-18s -> %s" % (b, ", ".join(matches[:3])))
print()

# 2. the remaining 2019 mob enums
cid = rel + r"\include\cube\CreatureIds.h"
lines = open(cid, encoding="utf-8", errors="replace").read().split("\n")
for enum, span in (("enum Behaviour", 20), ("enum ClassType", 46), ("enum Specialization", 14),
                   ("enum RulerType", 30), ("enum FactionType", 26), ("enum AppearanceFlag", 38)):
    for i, ln in enumerate(lines):
        if enum in ln:
            print("== %s (L%d, first %d) ==" % (enum, i+1, span))
            for j in range(i, min(i+span, len(lines))):
                s = lines[j].strip()
                if s.startswith("};"): break
                print("  %d: %s" % (j+1, s[:125]))
            print()
            break
