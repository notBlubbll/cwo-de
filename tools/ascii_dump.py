"""Coarse ASCII dump of a screenshot: the whole screen at ~140x46 to locate UI elements."""
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

from PIL import Image

im = Image.open(sys.argv[1]).convert("L")
cols = 140
rows = 46
small = im.resize((cols, rows))
sp = small.load()
ramp = " .:-=+*#%@"
for y in range(rows):
    print("".join(ramp[min(9, sp[x, y] * 10 // 256)] for x in range(cols)))
