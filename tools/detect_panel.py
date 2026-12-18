"""Detect the voxel panel: neutral-gray pixels (R~G~B) stand out against the sky."""
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

from PIL import Image

im = Image.open(sys.argv[1]).convert("RGB")
W, H = im.size
px = im.load()

cols, rows = 120, 42
x0, y0, x1, y1 = 0, 30, W, H
cw = (x1 - x0) // cols
ch = (y1 - y0) // rows
print("neutral-gray map (the panel's voxels are R~=G~=B):")
for r in range(rows):
    line = ""
    for c in range(cols):
        neutral = 0
        n = 0
        for y in range(y0 + r * ch, y0 + (r + 1) * ch, 4):
            for x in range(x0 + c * cw, x0 + (c + 1) * cw, 4):
                p = px[x, y]
                n += 1
                if max(p) - min(p) <= 14 and 40 <= (p[0] + p[1] + p[2]) // 3 <= 170:
                    neutral += 1
        if n and neutral > n * 0.25:
            line += "#"
        elif n and neutral > n * 0.08:
            line += "."
        else:
            line += " "
    print(line)
