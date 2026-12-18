import sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"

def grep(path, patterns, limit=14, label=""):
    try:
        lines = open(path, encoding="utf-8", errors="replace").read().split("\n")
    except OSError:
        print("  %s: NOT FOUND" % label); return
    print("  == %s ==" % (label or path.split("\\")[-1]))
    n = 0
    for i, ln in enumerate(lines):
        for p in patterns:
            if p in ln:
                print("  L%d: %s" % (i+1, ln.strip()[:118]))
                n += 1
                break
        if n >= limit:
            break
    print()

# how materials affect stats + sprites
grep(rel + r"\src\cube\Common.cpp", ["material", "Material", "damage", "armor"], 16, "Common.cpp material stats")
grep(rel + r"\src\cube\SpriteManager.cpp", ["material", "Material", "weaponSprite", "armorSprite"], 14, "SpriteManager.cpp material->sprite")
grep(rel + r"\src\cube\Game.cpp", ["getMaterialKey", "MaterialIron", "materialColor"], 10, "Game.cpp material keys")
grep(rel + r"\src\cube\Speech.cpp", ["MaterialIron", "Material", "createItemName"], 12, "Speech.cpp item names")
