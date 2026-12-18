"""Analyze the delta title screenshot for the Omega UI elements.

1. The "v0.2.1" pixel-font version text: we know the exact glyph bitmap from the
   verified font render (render_omega_font2). Search the whole screenshot for the
   scaled glyph pattern (grey ~ 0.5*colour, floor 2).
2. The 2019 menu text ("Start Game"/"Options") should be GONE: check the centre band
   for large bright text rows.
3. The logo: the voxel sprite renders as a bright cluster in the title area.
"""
import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

from PIL import Image

TGA = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\sprites\cube10x12.tga"
SHOT = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\omega-title-v2.png"

tga = open(TGA, "rb").read()
w = struct.unpack_from("<H", tga, 12)[0]
bpp = tga[16] // 8
pixels = tga[18:18 + w * 192 * bpp]

TEXT = "v0.2.1"


def glyph_mask(ch):
    px = ord(ch) * 10
    x0 = px % w
    y0 = (px // w) * 12
    rows = []
    for gy in range(12):
        row = ""
        for gx in range(10):
            i = ((y0 + gy) * w + x0 + gx) * bpp
            a = pixels[i + 3] if bpp == 4 else 255
            row += "#" if a > 0x7f else " "
        rows.append(row)
    return rows


# build the expected combined bitmap (10px cells, tight advance)
mask_rows = []
pen = 0
widths = []
for ch in TEXT:
    g = glyph_mask(ch)
    right = max((gx for gy in range(12) for gx in range(10) if g[gy][gx] == "#"), default=-1)
    widths.append(right + 1)
    if not mask_rows:
        mask_rows = [[c == "#" for c in r] for r in g]
    else:
        for y in range(12):
            mask_rows[y].extend((c == "#") for c in g[y])
    pen += right + 1
mw = len(mask_rows[0])
mh = 12
print("expected version glyph mask: %dx%d, tight width %d" % (mw, mh, pen))

im = Image.open(SHOT).convert("RGB")
W, H = im.size
print("shot: %dx%d" % (W, H))
px = im.load()

# search for the mask at scales 2..8 (the drawn scale x colour 105-ish)
found = []
for scale in range(2, 9):
    step = scale
    target = mw * scale
    if target >= W:
        continue
    for y in range(0, H - mh * scale, 2):
        for x in range(0, W - target, 4):
            ok = True
            checked = 0
            hits = 0
            for gy in range(mh):
                row = mask_rows[gy]
                for gx in range(mw):
                    if row[gx]:
                        c = px[x + gx * scale, y + gy * scale]
                        lum = (c[0] * 299 + c[1] * 587 + c[2] * 114) // 1000
                        checked += 1
                        if 60 <= lum <= 200:
                            hits += 1
            if checked and hits >= checked * 0.8:
                # verify the gaps are darker (glyph structure, not a flat area)
                found.append((x, y, scale, hits, checked))
                if len(found) > 6:
                    break
        if len(found) > 6:
            break
    if found:
        break

print("version-text candidates (x, y, scale, hits/checked):", found[:6])

# the 2019 menu text: bright large text would make rows with many bright pixels in the
# centre band (x 500-1200, y 300-700)
bright_rows = 0
for y in range(300, 700):
    count = sum(1 for x in range(500, 1200, 2) if sum(px[x, y]) > 500)
    if count > 40:
        bright_rows += 1
print("centre-band rows with >40 bright pixels: %d (2019 menu text would give many)" % bright_rows)

# the logo: a bright cluster in the upper half
from collections import Counter
clusters = Counter()
for y in range(100, 500, 8):
    for x in range(400, 1300, 8):
        c = px[x, y]
        if sum(c) > 350:
            clusters[(x // 100, y // 100)] += 1
top = clusters.most_common(6)
print("bright upper-half clusters (100px cells):", top)
