import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
delta = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\delta"
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"

# 1. the 2019 referenced .cub names (from both trees' sources; identical)
refs = set()
for tree in (delta,):
    for sub in ("src/cube", "include/cube", "src/gfx"):
        d = os.path.join(tree, sub.replace("/", os.sep))
        if not os.path.isdir(d):
            continue
        for fn in os.listdir(d):
            if not fn.endswith((".h", ".cpp")):
                continue
            txt = open(os.path.join(d, fn), encoding="utf-8", errors="replace").read()
            for m in re.finditer(r'"([a-z0-9\-_]+\.cub)"', txt):
                refs.add(m.group(1).lower())

# 2. the sprites we ship (delta/sprites = the official Omega set)
spr = os.path.join(delta, "sprites")
have = sorted(f for f in os.listdir(spr) if f.lower().endswith(".cub"))
omega_only = sorted(f for f in have if f.lower() not in refs)

print("2019 referenced: %d | shipped: %d | Omega-only: %d" % (len(refs), len(have), len(omega_only)))

# 3. build identifiers (PascalCase, unique)
def ident(fname):
    name = fname[:-4]
    parts = re.split(r"[-_ .]+", name)
    return "SpriteOmega" + "".join(p[:1].upper() + p[1:] for p in parts if p)

used = set()
entries = []
base = 3652
for i, f in enumerate(omega_only):
    nm = ident(f)
    while nm in used:
        nm += "X"
    used.add(nm)
    entries.append((base + i, nm, f))

cnt = len(entries)
print("new slots: %d..%d (%d entries)" % (base, base + cnt - 1, cnt))

# 4. write the enum block into SpriteIds.h (before the closing brace)
p = os.path.join(delta, "include", "cube", "SpriteIds.h")
lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
close = None
for i in range(len(lines) - 1, -1, -1):
    if lines[i].strip() == "};":
        close = i
        break
if close is None:
    print("NO enum close found!"); sys.exit(1)
block = ["    // --- Omega (official client) sprites, appended for the port: slots %d..%d ---" % (base, base + cnt - 1)]
for slot, nm, f in entries:
    block.append("    %s = %d,%s// %s" % (nm, slot, " " * max(1, 46 - len(nm) - len(str(slot))), f))
lines2 = lines[:close] + block + lines[close:]
open(p, "w", encoding="utf-8", newline="\n").write("\n".join(lines2))
print("SpriteIds.h: +%d entries appended" % cnt)

# 5. write the load calls into SpriteManager.cpp (after the last m_sprites load) + resize bump
pm = os.path.join(delta, "src", "cube", "SpriteManager.cpp")
sl = open(pm, encoding="utf-8", errors="replace").read().split("\n")
last = None
for i, ln in enumerate(sl):
    if "m_sprites[" in ln and "]->load(" in ln:
        last = i
if last is None:
    print("NO load call found!"); sys.exit(1)
loads = ["", "    // --- Omega (official client) sprites: loaded with the same path style ---"]
for slot, nm, f in entries:
    loads.append('    m_sprites[%s]->load(path + "%s", database, true, false);' % (nm, f))
sl2 = sl[:last + 1] + loads + sl[last + 1:]
txt = "\n".join(sl2)
txt = txt.replace("m_sprites.resize(3652);", "m_sprites.resize(%d);" % (base + cnt), 1)
open(pm, "w", encoding="utf-8", newline="\n").write(txt)
print("SpriteManager.cpp: +%d load calls, resize -> %d" % (cnt, base + cnt))

# 6. the report
with open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\tools\omega_sprites_ported.txt", "w", encoding="utf-8") as f:
    for slot, nm, fn in entries:
        f.write("%d\t%s\t%s\n" % (slot, nm, fn))
print("written: tools/omega_sprites_ported.txt")
