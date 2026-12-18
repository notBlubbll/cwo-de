import sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

# 1. Material-variant .cub sprites in the Omega install
import os
spr = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\sprites"
all_files = os.listdir(spr)
print("total .cub sprites: %d" % len(all_files))

# material-variant weapons: sword/greatsword/axe with material prefixes/suffixes
materials_2019 = ["iron", "wood", "steel", "obsidian", "bone", "copper", "gold", "silver",
                  "platinum", "emerald", "sapphire", "ruby", "diamond", "sandstone",
                  "saurian", "plant", "ice", "light", "glass", "silk", "linen", "cotton", "bronze"]
hits = {}
for f in all_files:
    fl = f.lower()
    for m in materials_2019:
        if m in fl:
            hits.setdefault(m, []).append(f)
            break

print("material-variant sprites found:")
for m in sorted(hits):
    sample = hits[m][:4]
    print("  %-10s x%-3d e.g. %s" % (m, len(hits[m]), ", ".join(sample)))
print()

# 2. Material name strings in the Omega binary
d = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\cubeworld-avx2.dll", "rb").read()
text = d.decode("ascii", errors="ignore")
print("material strings in the Omega binary:")
for probe in ("MaterialIron", "MaterialGold", "MaterialWood", "MaterialSilver", "MaterialCopper",
              "MaterialObsidian", "MaterialBone", "MaterialIce", "MaterialSilk", "MaterialGlass",
              "MaterialSteel", "MaterialDiamond", "MaterialEmerald", "MaterialBronze", "MaterialCotton"):
    i = text.find(probe)
    if i >= 0:
        start = text.rfind("\x00", 0, i) + 1
        end = text.find("\x00", i)
        s = text[start:end]
        print("  FOUND %-20s -> %r" % (probe, s[:60]))
    else:
        print("  absent %s" % probe)
