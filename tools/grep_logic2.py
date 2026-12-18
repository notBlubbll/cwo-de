import sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"

def grep(path, patterns, limit=10, label=""):
    try:
        lines = open(path, encoding="utf-8", errors="replace").read().split("\n")
    except OSError:
        print("  %s: NOT FOUND" % label)
        return
    print("  == %s (%d lines) ==" % (label or path.split("\\")[-1], len(lines)))
    n = 0
    for i, ln in enumerate(lines):
        for p in patterns:
            if p in ln:
                print("  L%d: %s" % (i+1, ln.strip()[:115]))
                n += 1
                break
        if n >= limit:
            break
    print()

grep(rel + r"\src\cube\World.cpp", ["void World::onKill", "dropItem", "loot", "Loot"], 10, "World.cpp death/loot")
grep(rel + r"\src\cube\Serializer.cpp", ["Serializer::", "save|write", "key", "BytesIO"], 12, "Serializer.cpp")
grep(rel + r"\src\cube\Game.cpp", ["craft(", "Crafting", "updateVendor", "vendor"], 10, "Game.cpp craft/vendor")
grep(rel + r"\include\cube\World.h", ["struct ZoneItem", "ownerSeed", "Zone *zone(", "class World"], 8, "World.h zone items")
grep(rel + r"\src\cube\World.cpp", ["ZoneItem", "ownerSeed", "m_zoneItems"], 10, "World.cpp zone items")
