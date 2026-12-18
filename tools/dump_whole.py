"""Whole-screen low-res dump: find the logo (dark voxels against the sky) anywhere."""
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

from PIL import Image

im = Image.open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\omega-title-v8.png").convert("L")
W, H = im.size
cols, rows = 120, 42
small = im.resize((cols, rows))
sp = small.load()
ramp = " .:-=+*#%@"
for y in range(rows):
    print("".join(ramp[min(9, sp[x, y] * 10 // 256)] for x in range(cols)))
print()
# dark-pixel clusters (the logo letters are dark against bright sky)
from collections import Counter
clusters = Counter()
for y in range(200, 500):
    for x in range(0, W, 4):
        if im.getpixel((x, y)) < 90:
            clusters[(x // 60, y // 60)] += 1
print("dark clusters in the sky band (60px cells, count):", clusters.most_common(10))
