"""High-res dump of the logo region (official pose: x=width/2, y=0.25*height)."""
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

from PIL import Image

im = Image.open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\omega-title-v8.png").convert("L")
W, H = im.size
px = im.load()

# the logo center: (W*0.5, ~0.25*H); the logo is ~300px wide
x0, y0, w, h = 640, 150, 400, 260
cols, rows = 100, 42
small = im.crop((x0, y0, x0 + w, y0 + h)).resize((cols, rows))
sp = small.load()
ramp = " .:-=+*#%@"
print("logo region (%d,%d %dx%d):" % (x0, y0, w, h))
for y in range(rows):
    print("".join(ramp[min(9, sp[x, y] * 10 // 256)] for x in range(cols)))
