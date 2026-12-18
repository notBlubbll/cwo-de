"""Dump screen regions as ASCII to locate the version-text quad."""
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

from PIL import Image

im = Image.open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\omega-title-v3.png").convert("RGB")
W, H = im.size
px = im.load()


def dump(x0, y0, w, h, label, cols=96, rows=32):
    print("== %s (%d,%d %dx%d) ==" % (label, x0, y0, w, h))
    small = im.crop((x0, y0, x0 + w, y0 + h)).resize((cols, rows))
    sp = small.load()
    ramp = " .:-=+*#%@"
    for y in range(rows):
        line = ""
        for x in range(cols):
            r, g, b = sp[x, y]
            lum = (r * 299 + g * 587 + b * 114) // 1000
            line += ramp[min(9, lum * 10 // 256)]
        print(line)


# skip the title bar (~32px)
dump(0, 32, 560, 200, "top-left")
dump(0, H - 220, 560, 200, "bottom-left")
dump(W - 560, 32, 560, 200, "top-right")
dump(W // 2 - 280, 150, 560, 360, "centre-top (logo area)")
