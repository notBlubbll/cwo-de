import sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"

# 2019 VoxelWidget: which block types does it place?
lines = open(rel + r"\src\cube\widgets\VoxelWidget.cpp", encoding="utf-8", errors="replace").read().split("\n")
print("=== 2019 VoxelWidget.cpp (the block palette — which BlockTypes it places) ===")
print("(total %d lines)" % len(lines))
n = 0
for i, ln in enumerate(lines):
    if any(k in ln for k in ("BlockType", "Block", "type", "place", "solid", "water", "grass")):
        if "BlockType" in ln or "Block[A-Z]" in ln or "place" in ln.lower() or "type" in ln.lower():
            print("  L%d: %s" % (i+1, ln.strip()[:118]))
            n += 1
    if n >= 25:
        break
