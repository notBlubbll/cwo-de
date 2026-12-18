import os, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
p = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release\cmake\FreeImage.cmake"
txt = open(p, encoding="utf-8", errors="replace").read()
lines = txt.split("\n")
print("=== cmake/FreeImage.cmake (%d lines) ===" % len(lines))
for i, ln in enumerate(lines):
    print("%4d: %s" % (i + 1, ln.rstrip()[:128]))
