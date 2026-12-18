import os, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

omega_rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79"
rel2019 = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"

print("=== THE OMEGA INSTALL (resources) ===")
total = 0
for root, dirs, files in os.walk(omega_rel):
    relp = os.path.relpath(root, omega_rel)
    n = len(files)
    sz = sum(os.path.getsize(os.path.join(root, f)) for f in files)
    total += sz
    if n:
        exts = {}
        for f in files:
            e = os.path.splitext(f)[1].lower() or "(none)"
            exts[e] = exts.get(e, 0) + 1
        print("  %-24s %5d files %8.1f MB  %s" % (relp, n, sz / 1e6,
              " ".join("%s x%d" % (k, v) for k, v in sorted(exts.items())[:6])))
print("  TOTAL: %.1f MB" % (total / 1e6))
print()

print("=== THE 2019 TREE (top 2 levels) ===")
for root, dirs, files in os.walk(rel2019):
    relp = os.path.relpath(root, rel2019)
    depth = relp.count(os.sep)
    if depth > 1:
        dirs[:] = []
        continue
    n = len(files)
    sz = sum(os.path.getsize(os.path.join(root, f)) for f in files)
    print("  %-32s %4d files %8.1f MB" % (relp, n, sz / 1e6))
    if depth == 0:
        print("    subdirs: %s" % ", ".join(sorted(dirs)))
print()

# what resources does 2019 reference?
print("=== 2019: resource references in src/include ===")
import re
refs = {}
for sub in ("include\\cube", "src\\cube"):
    d = os.path.join(rel2019, sub)
    if not os.path.isdir(d): continue
    for fn in os.listdir(d):
        if not fn.endswith((".h", ".cpp")): continue
        try:
            txt = open(os.path.join(d, fn), encoding="utf-8", errors="replace").read()
        except OSError:
            continue
        for m in re.finditer(r'L?"([^"]+\.(?:cub|dat|wav|ogg|mp3|png|jpg|spv|ttf|txt|bin))"', txt):
            refs.setdefault(m.group(1).lower(), set()).add(fn)
for k in sorted(refs):
    print("  %-36s <- %s" % (k, ", ".join(sorted(refs[k])[:3])))
print()

# sprite loading pattern: how does 2019 name/lookup sprites?
print("=== 2019: sprite path construction ===")
for fn in ("SpriteManager.cpp", "Game.cpp"):
    p = os.path.join(rel2019, "src", "cube", fn)
    if not os.path.exists(p): continue
    lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
    for i, ln in enumerate(lines):
        if re.search(r'(?:sprite|data|resource)[s]?[/\\]|\.cub|getPath|loadSprite|"sprites"', ln, re.I):
            print("  %s:L%d: %s" % (fn, i + 1, ln.strip()[:130]))
