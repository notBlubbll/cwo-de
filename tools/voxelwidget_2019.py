import os, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"

# 1. VoxelWidget: placeUpgrade + the upgrade palette + materialColor
lines = open(rel + r"\src\cube\widgets\VoxelWidget.cpp", encoding="utf-8", errors="replace").read().split("\n")
print("=== VoxelWidget.cpp placeUpgrade (L37+) ===")
for i in range(30, 90):
    print("  %d: %s" % (i+1, lines[i].rstrip()[:135]))
print()
print("=== VoxelWidget.cpp: upgrade palette / materialColor ===")
for i, ln in enumerate(lines):
    if "materialColor" in ln or "placeUpgrade" in ln or ("upgrade" in ln.lower() and "material" in ln.lower()):
        print("  L%d: %s" % (i+1, ln.strip()[:135]))
print()

# 2. Block.h helpers: isTransparent / isSolid / block classification
bl = open(rel + r"\include\cube\Block.h", encoding="utf-8", errors="replace").read().split("\n")
print("=== Block.h: full tail (the classification helpers) ===")
start = None
for i, ln in enumerate(bl):
    if "isTransparent" in ln or "isSolid" in ln or "isPassable" in ln or "inline" in ln:
        start = i if start is None else start
if start is None:
    start = 60
for i in range(start, len(bl)):
    print("  %d: %s" % (i+1, bl[i].rstrip()[:135]))
