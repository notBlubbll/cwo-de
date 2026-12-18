import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
ic = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes"
for tree in ("alpha", "release"):
    p = os.path.join(ic, tree, "src", "main.cpp")
    if not os.path.exists(p):
        print("[%s] no main.cpp" % tree); continue
    lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
    print("=== %s main.cpp: the DInput block ===" % tree)
    start = None
    for i, ln in enumerate(lines):
        if "DirectInput8Create" in ln:
            start = i
            break
    if start is None:
        print("  (no DirectInput8Create)")
        continue
    for i in range(max(0, start - 4), min(start + 30, len(lines))):
        print("  %4d: %s" % (i + 1, lines[i].rstrip()[:132]))
    print()
