import re, os, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"
print("=== draw() in main.cpp ===")
lines = open(os.path.join(rel, "src", "main.cpp"), encoding="utf-8", errors="replace").read().split("\n")
for i, ln in enumerate(lines):
    if re.match(r"^void draw\(", ln) or "void draw(" in ln and "resize" not in ln:
        for j in range(i, min(i + 40, len(lines))):
            print("  %d: %s" % (j + 1, lines[j].rstrip()[:130]))
        break
print()
print("=== Present calls anywhere ===")
for root, dirs, files in os.walk(os.path.join(rel, "src")):
    for f in files:
        if not f.endswith(".cpp"): continue
        p = os.path.join(root, f)
        for i, ln in enumerate(open(p, encoding="utf-8", errors="replace").read().split("\n")):
            if "Present(" in ln and "swapChain" in ln or "->Present(" in ln:
                print("  %s:L%d: %s" % (os.path.relpath(p, rel), i + 1, ln.strip()[:120]))
