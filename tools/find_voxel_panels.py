"""Find the voxel panels: dark-structured clusters (the voxel text/panels stand out
against the world render as chunky 3D blocks)."""
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

from PIL import Image

im = Image.open(sys.argv[1]).convert("L")
W, H = im.size
print("shot: %dx%d" % (W, H))

# cluster the dark pixels (structure, not sky) in 40px cells
from collections import Counter
clusters = Counter()
px = im.load()
for y in range(0, H, 3):
    for x in range(0, W, 3):
        if px[x, y] < 70:
            clusters[(x // 80, y // 80)] += 1
top = clusters.most_common(14)
print("dark clusters (80px cells):", [(c, n) for c, n in top])

# dump the two most interesting regions
ramp = " .:-=+*#%@"


def dump(x0, y0, w, h, label, cols=96, rows=30):
    print("== %s ==" % label)
    small = im.crop((x0, y0, x0 + w, y0 + h)).resize((cols, rows))
    sp = small.load()
    for y in range(rows):
        print("".join(ramp[min(9, sp[x, y] * 10 // 256)] for x in range(cols)))


# the version text region (bottom-left) and the slot panel region (left, after selection)
dump(0, H - 200, 500, 200, "bottom-left (version)")
