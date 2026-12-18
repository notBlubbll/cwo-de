import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\omega"

# Sprite::load — how does it handle a missing file?
p = os.path.join(rel, "src", "cube", "Sprite.cpp")
if not os.path.exists(p):
    # find where Sprite::load lives
    for root, dirs, files in os.walk(rel):
        for f in files:
            if f.endswith(".cpp"):
                txt = open(os.path.join(root, f), encoding="utf-8", errors="replace").read()
                if "bool Sprite::load" in txt or "void Sprite::load" in txt or "Sprite::load(" in txt and "Sprite.cpp" not in f:
                    print("Sprite::load found in %s" % os.path.join(root, f))
    sys.exit(0)
lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
for i, ln in enumerate(lines):
    if "::load(" in ln:
        for j in range(max(0, i-1), min(i+45, len(lines))):
            print("  %d: %s" % (j+1, lines[j].rstrip()[:135]))
        print("  ...")
        break
# also the file-open call
for i, ln in enumerate(lines):
    if re.search(r'fopen|ifstream|open\(|exists|ReadFile|readFile', ln):
        print("  L%d: %s" % (i+1, ln.strip()[:130]))
