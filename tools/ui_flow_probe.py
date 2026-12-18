import os, re, struct, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

d = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\cubeworld-avx2.dll", "rb").read()
BASE = 0x180000000

def dump_str(off, back=40, fwd=80):
    lo = max(0, off - back)
    chunk = d[lo:off + fwd]
    s = chunk.decode("ascii", errors="replace")
    parts = [p for p in s.split("\x00") if p.strip()]
    return " | ".join(p[:70] for p in parts[:6])

print("=== UI label contexts in the official binary ===")
for probe in (b"Options", b"Quit", b"Character", b"Create", b"Select", b"Multiplayer",
              b"Singleplayer", b"World", b"Name", b"Language", b"Back", b"Done"):
    i = d.find(probe)
    if i >= 0:
        print("  %-14r -> %s" % (probe, dump_str(i)))
print()

print("=== .plx usage in the RELEASE tree (what must be replaced in delta) ===")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"
hits = 0
for root, dirs, files in os.walk(rel):
    if "thirdparty" in root:
        continue
    for f in files:
        if not f.endswith((".cpp", ".h")):
            continue
        p = os.path.join(root, f)
        try:
            lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
        except OSError:
            continue
        for i, ln in enumerate(lines):
            if re.search(r"\.plx|plx|getNode\(|PLXStream", ln) and "plx" in ln.lower():
                print("  %s:L%d: %s" % (os.path.relpath(p, rel), i + 1, ln.strip()[:120]))
                hits += 1
print("  total plx references: %d" % hits)
print()

print("=== how release loads the UI tree (engine->getNode / loadFile) ===")
for fn in ("Game.cpp", "Interface.cpp", "main.cpp"):
    p = os.path.join(rel, "src", "cube", fn)
    if not os.path.exists(p):
        p = os.path.join(rel, "src", fn)
    if not os.path.exists(p):
        continue
    lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
    for i, ln in enumerate(lines):
        if re.search(r"getNode\(|loadFile|readFile|gui\.", ln):
            print("  %s:L%d: %s" % (fn, i + 1, ln.strip()[:125]))
            if i > 700:
                break
