import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
ic = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes"
for tree in ("alpha", "release"):
    p = os.path.join(ic, tree, "src", "main.cpp")
    lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
    print("=== %s: the device reads (GetDeviceState/Acquire usage) ===" % tree)
    for i, ln in enumerate(lines):
        if re.search(r'GetDeviceState|->Acquire|keyboard|mouse', ln, re.I) and not re.search(r'//|dinput|DirectInput|c_dfD', ln, re.I):
            print("  %4d: %s" % (i + 1, ln.rstrip()[:132]))
    print()
