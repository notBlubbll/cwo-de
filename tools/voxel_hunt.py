import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
root = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"

# 1. RTTI: voxel/terrain/zone/block class names in Omega
print("=== Omega RTTI: voxel/terrain/zone/block/spirit names ===")
for fn in ("rtti-names.txt", "rtti-classes.txt"):
    p = os.path.join(root, "re", "cur", fn)
    if not os.path.exists(p):
        print("  %s: missing" % fn); continue
    for ln in open(p, encoding="utf-8", errors="replace"):
        l = ln.lower()
        if any(k in l for k in ("voxel", "terrain", "block", "spirit", "storey", "story")):
            print("  %s: %s" % (fn.split("-")[1][:5], ln.strip()[:130]))
print()

# 2. Existing decompile outputs: the storey 23-30 pattern + lava/water/poison consts
print("=== existing decompiles: block-type constant patterns ===")
files = [f for f in os.listdir(os.path.join(root, "re", "cur")) if f.endswith(".c")]
for f in files:
    p = os.path.join(root, "re", "cur", f)
    t = open(p, encoding="utf-8", errors="replace").read()
    hits = []
    # storey range: (x - 23) < 8  /  0x17..0x1e range checks
    for m in re.finditer(r"\(([^()\n]{1,40}?) - 0x17\)|\(([^()\n]{1,40}?) - 23\)", t):
        hits.append("STOREY23: " + m.group(0)[:90])
    for m in re.finditer(r"0x1e\)|0x1e |, 30\)|< 31\)|<= 30\)", t):
        seg = t[max(0, m.start()-80):m.end()+20].replace("\n", " ")
        if "0x17" in seg or "23" in seg:
            hits.append("RANGE23-30: ..." + seg[-110:])
    # byte compares against lava(17)/poison(19)/water(2)
    if re.search(r"== 0x11\b", t) and re.search(r"== 2\b", t):
        hits.append("LAVA17+WATER2 present")
    for h in hits[:8]:
        print("  %s: %s" % (f, h[:140]))
print()

# 3. 2019 World.cpp: WHERE block types are assigned (terrain gen signature)
print("=== 2019 World.cpp: block-type assignments (the terrain-gen signature) ===")
wl = open(rel + r"\src\cube\World.cpp", encoding="utf-8", errors="replace").read().split("\n")
n = 0
for i, ln in enumerate(wl):
    s = ln.strip()
    if re.search(r"= Block[A-Z]|BlockType\s*\d+|\.type = |type = Block|== Block[A-Z]|BlockWater|BlockLava|BlockGrass|BlockSand|BlockRock|BlockSnow|BlockTree|BlockLeaves|BlockCave|BlockPoison|Storey", s):
        print("  L%d: %s" % (i+1, s[:135]))
        n += 1
        if n >= 30:
            break
