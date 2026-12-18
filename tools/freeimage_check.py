import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"

print("=== FreeImage declarations in release ===")
p = os.path.join(rel, "CMakeLists.txt")
txt = open(p, encoding="utf-8", errors="replace").read()
lines = txt.split("\n")
for i, ln in enumerate(lines):
    if re.search(r'FreeImage', ln):
        print("  CMakeLists.txt:L%d: %s" % (i + 1, ln.strip()[:120]))
print()
print("=== FreeImageRuntime.cpp (how the runtime load works) ===")
p2 = os.path.join(rel, "platform", "FreeImageRuntime.cpp")
if os.path.exists(p2):
    txt2 = open(p2, encoding="utf-8", errors="replace").read().split("\n")
    for i, ln in enumerate(txt2[:70]):
        if ln.strip():
            print("  %d: %s" % (i + 1, ln[:125]))
else:
    print("  (missing)")
print()
# the head of the release CMakeLists (lines 100-130, before the exe) — see plasma/game lib structure
print("=== CMakeLists lines 95-128 (the pre-exe section) ===")
for i in range(94, 128):
    print("  %4d: %s" % (i + 1, lines[i].rstrip()[:125]))
