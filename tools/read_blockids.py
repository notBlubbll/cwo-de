import sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"
lines = open(rel + r"\include\cube\BlockIds.h", encoding="utf-8", errors="replace").read().split("\n")
print("=== 2019 BlockIds.h (the VOXEL block types — the terrain materials) ===")
print("(total %d lines)" % len(lines))
for i, ln in enumerate(lines):
    s = ln.rstrip()
    if s.strip():
        print("  %d: %s" % (i+1, s[:118]))
