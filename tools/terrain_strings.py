import sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
p = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\cubeworld-avx2.dll"
d = open(p, "rb").read()
text = d.decode("ascii", errors="ignore")
for probe in ("biome", "Biome", "forest", "desert", "snow", "jungle", "lava", "ocean", "dungeon",
              "Dungeon", "cave", "Cave", "landmark", "Landmark", "zone", "Zone", "terrain",
              "Terrain", "column", "height", "Height", "structure", "Structure", "plant",
              "Plant", "water level", "waterLevel", "sea_level", "seed"):
    i = text.find(probe)
    if i >= 0:
        # find the containing string (null-terminated)
        start = text.rfind("\x00", 0, i) + 1
        end = text.find("\x00", i)
        s = text[start:end]
        if len(s) < 90:
            print("  %-14s FOUND: %r (offset 0x%X)" % (probe, s[:80], i))
        else:
            print("  %-14s FOUND @0x%X (in a long string)" % (probe, i))
    else:
        print("  %-14s absent" % probe)
