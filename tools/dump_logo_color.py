"""Find the logo by color: pixels that deviate from the sky blue in the title band."""
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

from PIL import Image

im = Image.open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\omega-title-v8.png").convert("RGB")
W, H = im.size
px = im.load()

# the sky around the logo area is blue; the logo voxels are gray/gold — count hue deviation
cols, rows = 120, 40
x0, y0, x1, y1 = 0, 60, W, 560
cw = (x1 - x0) // cols
ch = (y1 - y0) // rows
out = []
for r in range(rows):
    line = ""
    for c in range(cols):
        reds = greens = blues = 0
        n = 0
        for y in range(y0 + r * ch, y0 + (r + 1) * ch, 6):
            for x in range(x0 + c * cw, x0 + (c + 1) * cw, 6):
                p = px[x, y]
                # sky: blue-dominant and bright; anything red/green-dominant = content
                if p[2] > p[0] + 12 and p[2] > p[1] + 4:
                    blues += 1
                else:
                    reds += 1
                n += 1
        if n and reds > n * 0.5:
            line += "#"
        elif n and blues > n * 0.7:
            line += " "
        else:
            line += "."
    out.append(line)
print("\n".join(out))
