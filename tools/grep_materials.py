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

# The material system: ItemMaterial enum + the material properties
grep(rel + r"\include\cube\Item.h", ["enum ItemMaterial", "ItemMaterial", "Material"], 20, "Item.h materials")
grep(rel + r"\include\cube\ItemIds.h", ["enum MaterialId|Material[A-Z]", "Iron", "Copper", "Silver", "Gold", "Wood", "Stone"], 16, "ItemIds.h material ids")
