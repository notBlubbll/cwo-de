"""Dump the selection screen regions (the voxel slot panel at the left)."""
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

from PIL import Image

im = Image.open(sys.argv[1]).convert("L")
W, H = im.size
print("shot: %dx%d" % (W, H))
ramp = " .:-=+*#%@"


def dump(x0, y0, w, h, label, cols=90, rows=36):
    print("== %s ==" % label)
    small = im.crop((x0, y0, x0 + w, y0 + h)).resize((cols, rows))
    sp = small.load()
    for y in range(rows):
        print("".join(ramp[min(9, sp[x, y] * 10 // 256)] for x in range(cols)))


dump(10, 40, 560, 1000, "left column (the slot panel at x=40,y=30, ~495x990px)")
