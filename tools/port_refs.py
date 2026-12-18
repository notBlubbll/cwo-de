import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

print("=== 1. the logo sprites in our resource sets ===")
for name, root in (
    ("delta", r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\delta\sprites"),
    ("release", r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release\sprites"),
    ("vanilla2019", r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\reference\vanilla-2019\sprites"),
):
    if not os.path.isdir(root):
        print("  %-12s (no sprites dir)" % name)
        continue
    hits = [f for f in os.listdir(root) if "cube-world" in f.lower() or "cubeworld" in f.lower() or "logo" in f.lower()]
    print("  %-12s %s" % (name, ", ".join(sorted(hits)[:8]) if hits else "(none)"))
print()

print("=== 2. alpha's code-built UI (the porting reference): GameController UI creation ===")
alpha = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\alpha\src\cube\GameController.cpp"
lines = open(alpha, encoding="utf-8", errors="replace").read().split("\n")
shown = 0
for i, ln in enumerate(lines):
    if re.search(r"createNode|SHAPE_TYPE|TextShape|instance\(|->setText|m_fontName|setPosition|Transformation", ln) and shown < 30:
        print("  L%d: %s" % (i + 1, ln.strip()[:128]))
        shown += 1
print()

print("=== 3. release: the start menu node lookups (what gui.plx provided) ===")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release\src\cube\Interface.cpp"
txt = open(rel, encoding="utf-8", errors="replace").read().split("\n")
count = 0
for i, ln in enumerate(txt):
    if re.search(r'm_startMenuNode|m_characterSelection|m_characterCreation|getNode\(|m_startMenu', ln):
        print("  L%d: %s" % (i + 1, ln.strip()[:125]))
        count += 1
        if count > 24:
            break
