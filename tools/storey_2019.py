import os, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"

# 1. Where are Storey floor block types WRITTEN in 2019?
print("=== StoreyFloor / Storey writes across 2019 src ===")
for sub in (r"\src\cube", r"\src\cube\widgets"):
    d = rel + sub
    if not os.path.isdir(d): continue
    for fn in os.listdir(d):
        if not fn.endswith(".cpp"): continue
        p = os.path.join(d, fn)
        lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
        for i, ln in enumerate(lines):
            if "Storey" in ln and ("Floor" in ln or "storey" in ln.lower()) and any(c in ln for c in "=("):
                if "BlockStorey" in ln or "StoreyHeight" in ln or "storey" in ln.lower() and "=" in ln:
                    print("  %s\\%s:L%d: %s" % (sub.split("\\")[-1], fn, i+1, ln.strip()[:125]))
print()

# 2. surfaceBlock continued: sand/path/ground part
lines = open(rel + r"\src\cube\World.cpp", encoding="utf-8", errors="replace").read().split("\n")
print("=== World.cpp surfaceBlock continued (L6478-6560) ===")
for i in range(6477, 6560):
    print("  %d: %s" % (i+1, lines[i].rstrip()[:135]))
print()

# 3. setCube (the sand type-9 write)
print("=== World.cpp setCube region ===")
for i, ln in enumerate(lines):
    if "setCube" in ln and "void" in ln:
        for j in range(i, min(i+40, len(lines))):
            print("  %d: %s" % (j+1, lines[j].rstrip()[:135]))
        break
