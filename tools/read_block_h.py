import sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"

# The Block system
lines = open(rel + r"\include\cube\Block.h", encoding="utf-8", errors="replace").read().split("\n")
print("=== 2019 Block.h (the voxel block system — full head) ===")
for i in range(0, min(70, len(lines))):
    print("  %d: %s" % (i+1, lines[i].rstrip()[:118]))
