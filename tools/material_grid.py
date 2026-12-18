import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
spr = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\sprites"
all_files = os.listdir(spr)

# the material-prefixed pattern: <material>-<type><variant>-random<N>.cub
pat = re.compile(r"^([a-z]+)-([a-z]+?)(\d*)(-random(\d+))?\.cub$")
grid = {}
for f in all_files:
    m = pat.match(f.lower())
    if not m:
        continue
    material, atype, variant, _, rnd = m.groups()
    grid.setdefault(material, set()).add(atype)

print("== the material x armor-type grid (Omega sprites) ==")
for material in sorted(grid):
    types = sorted(grid[material])
    print("  %-10s: %s" % (material, ", ".join(types[:14])))
print()
print("materials: %d | total material-prefixed sprites: %d" % (
    len(grid), sum(len(v) for m2, v in [(k, [1]*len(os.listdir(spr))) for k in grid])))

# the weapon types per material (sword, axe, bow...)
print()
print("== weapon types per material (2019: weaponSpriteIndex selects by id+material) ==")
weap_types = set()
for f in all_files:
    fl = f.lower()
    for w in ("sword", "axe", "bow", "boomerang", "staff", "wand", "mace", "dagger", "crossbow", "greatsword", "club"):
        if w in fl and fl.split("-")[0] in grid:
            weap_types.add((fl.split("-")[0], w))
by_mat = {}
for m2, w in sorted(weap_types):
    by_mat.setdefault(m2, []).append(w)
for m2 in sorted(by_mat):
    print("  %-10s: %s" % (m2, ", ".join(sorted(set(by_mat[m2]))[:10])))
