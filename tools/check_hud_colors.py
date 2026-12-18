"""The dominant colors of the HUD regions - tells exactly WHAT rendered where."""
import sys
from collections import Counter

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

from PIL import Image

im = Image.open(sys.argv[1]).convert("RGB")
W, H = im.size
px = im.load()


def colors(x0, y0, x1, y1, label, top=10):
    c = Counter()
    for y in range(y0, y1, 2):
        for x in range(x0, x1, 2):
            p = px[x, y]
            c[(p[0] // 24 * 24, p[1] // 24 * 24, p[2] // 24 * 24)] += 1
    total = sum(c.values())
    print("== %s (%d..%d x %d..%d) %d samples ==" % (label, x0, x1, y0, y1, total))
    for col, n in c.most_common(top):
        print("   rgb%-16s %5.1f%%  %s" % (str(col), 100.0 * n / total, "#" * min(40, n * 40 // total)))


colors(20, 10, 260, 130, "HP bar region")
colors(20, 130, 260, 250, "MP bar region")
mm = W - 24 - 89
colors(mm - 95, 10, mm + 95, 200, "minimap relief")
# the player marker hunt: bright red voxels anywhere top-right
reds = Counter()
for y in range(0, 300, 2):
    for x in range(W - 400, W, 2):
        p = px[x, y]
        if p[0] > 180 and p[1] < 90 and p[2] < 90:
            reds[(x // 20 * 20, y // 20 * 20)] += 1
print("== bright red pixels (the player marker) top-right ==")
for (x, y), n in reds.most_common(8):
    print("   around (%d,%d): %d" % (x, y, n))
if not reds:
    print("   none")
