import sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"

def show(path, around, span=26, label=""):
    lines = open(path, encoding="utf-8", errors="replace").read().split("\n")
    print("== %s (around L%d) ==" % (label or path, around))
    for i in range(max(0, around - span), min(len(lines), around + 6)):
        print("  %d: %s" % (i+1, lines[i].rstrip()[:135]))
    print()

w = rel + r"\src\cube\World.cpp"
# the terrain-type decision: World::blockProperties region (L1585 BlockGrass, L1612 BlockRock)
show(w, 1585, 40, "World.cpp: terrain type selection (grass/rock)")
# lava/muck/poison colors (L6474-6496)
show(w, 6474, 30, "World.cpp: lava/poison/path colors")
# the light source (L1489)
show(w, 1489, 12, "World.cpp: BlockLightSource consumer")
# the storey system (L3904)
show(w, 3904, 14, "World.cpp: isOccupiedStorey")
# physics water (L3206, L9166)
show(w, 3206, 10, "World.cpp: water physics A")
show(w, 9166, 14, "World.cpp: water physics B")
# BlockType_16 (L8259)
show(w, 8259, 10, "World.cpp: BlockType_16 consumer")
# towerStoreyCount (L6562)
show(w, 6562, 10, "World.cpp: towerStoreyCount")
