"""Is the version panel (the voxel text) in the bottom-left region? Looks for the
structure: rows of drawn voxels (bright-on-dark contrast variation) in the crop."""
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

from PIL import Image

im = Image.open(sys.argv[1]).convert("L")
W, H = im.size
px = im.load()

x0, y0, x1, y1 = 0, 700, 460, H
ramp = " .:-=+*#%@"
cw = max(1, (x1 - x0) // 110)
ch = max(1, (y1 - y0) // 36)
print("bottom-left region %d..%d x %d..%d (cell %dx%d):" % (x0, x1, y0, y1, cw, ch))
for r in range((y1 - y0) // ch):
    line = ""
    for c in range((x1 - x0) // cw):
        vals = [px[x0 + c * cw + dx, y0 + r * ch + dy] for dx in range(0, cw, 2) for dy in range(0, ch, 2)]
        line += ramp[min(9, (sum(vals) // len(vals)) * 10 // 256)]
    print(line)

# the panel's voxels are light-on-sky or dark-on-light; the tell is CONTRAST variance
import statistics
band = []
for r in range(0, (y1 - y0) - 20, 5):
    rowvals = [px[x, y0 + r] for x in range(x0 + 20, x0 + 300)]
    band.append((y0 + r, statistics.pstdev(rowvals)))
peaks = [b for b in band if b[1] > 28]
print("high-variance rows (voxel text):", peaks[:12])
