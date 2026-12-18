import os, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"
# find the ItemMaterial enum anywhere
for sub in (r"\include\cube", r"\src\cube"):
    d = rel + sub
    for fn in os.listdir(d):
        if not fn.endswith((".h", ".cpp")):
            continue
        path = os.path.join(d, fn)
        try:
            lines = open(path, encoding="utf-8", errors="replace").read().split("\n")
        except OSError:
            continue
        for i, ln in enumerate(lines):
            if "enum ItemMaterial" in ln or "ItemMaterialNone" in ln and "enum" in ln:
                print("FOUND in %s:L%d" % (path.replace(rel, ""), i+1))
                for j in range(i, min(i+30, len(lines))):
                    print("  %d: %s" % (j+1, lines[j].rstrip()[:118]))
                    if lines[j].strip().startswith("};"):
                        break
                sys.exit(0)
print("ItemMaterial enum not found by exact name — searching for material names...")
for sub in (r"\include\cube",):
    d = rel + sub
    for fn in os.listdir(d):
        if not fn.endswith(".h"):
            continue
        path = os.path.join(d, fn)
        try:
            lines = open(path, encoding="utf-8", errors="replace").read().split("\n")
        except OSError:
            continue
        for i, ln in enumerate(lines):
            if ("MaterialIron" in ln or "MaterialWood" in ln) and "=" in ln:
                print("  %s:L%d: %s" % (fn, i+1, ln.strip()[:110]))
