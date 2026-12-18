import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"
print("=== loadSprites callers + sound path ===")
for fn in os.listdir(os.path.join(rel, "src", "cube")):
    if not fn.endswith(".cpp"): continue
    p = os.path.join(rel, "src", "cube", fn)
    lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
    for i, ln in enumerate(lines):
        if re.search(r'loadSprites\(|loadSounds|Sounds\\\\|"Sounds|sounds/', ln):
            print("  %s:L%d: %s" % (fn, i+1, ln.strip()[:130]))
print()
# Game.cpp L2924 context (the sound loading)
p = os.path.join(rel, "src", "cube", "Game.cpp")
lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
print("=== Game.cpp the sound loading (L2900-2960) ===")
for i in range(2899, 2960):
    print("  %d: %s" % (i+1, lines[i].rstrip()[:135]))
