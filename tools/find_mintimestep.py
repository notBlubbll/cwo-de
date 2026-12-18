import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"
print("=== minTimeStep: the Options default + the widget + the load/save ===")
for root, dirs, files in os.walk(rel):
    if "thirdparty" in root: continue
    for f in files:
        if not f.endswith((".cpp", ".h")): continue
        p = os.path.join(root, f)
        txt = open(p, encoding="utf-8", errors="replace").read()
        if "minTimeStep" not in txt: continue
        lines = txt.split("\n")
        for i, ln in enumerate(lines):
            if "minTimeStep" in ln:
                print("  %s:L%d: %s" % (os.path.relpath(p, rel), i + 1, ln.strip()[:125]))
