import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"

print("=== removeFarZone + its callers ===")
for fn in os.listdir(os.path.join(rel, "src", "cube")):
    if not fn.endswith(".cpp"): continue
    p = os.path.join(rel, "src", "cube", fn)
    lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
    for i, ln in enumerate(lines):
        if "removeFarZone" in ln or re.search(r'\bnoise\(', ln):
            print("  %s:L%d: %s" % (fn, i + 1, ln.strip()[:135]))
print()
print("=== the noise function (the worldgen primitive) ===")
for root, dirs, files in os.walk(rel):
    if "thirdparty" in root: continue
    for fn in files:
        if not fn.endswith((".cpp", ".h")): continue
        p = os.path.join(root, fn)
        lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
        for i, ln in enumerate(lines):
            if re.match(r'^(double|float)\s+noise\s*\(', ln) or "double noise(" in ln:
                for j in range(i, min(i + 30, len(lines))):
                    print("  %s:%d: %s" % (os.path.relpath(p, rel), j + 1, lines[j].rstrip()[:132]))
                print("  ...")
                break
