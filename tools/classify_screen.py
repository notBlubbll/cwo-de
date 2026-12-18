"""Where are we? A coarse screen classifier for the delta flow: title / selection /
creation / in-world. Looks for the tells: the title logo sway region, the slot panel's
EMPTY SLOT rows, the creation panel's RACE row, the in-game HUD bars."""
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

from PIL import Image

im = Image.open(sys.argv[1]).convert("RGB")
W, H = im.size
px = im.load()

# 1) the HUD bars: the in-game health bar spans the top-left; look for its red/green.
red = green = 0
for y in range(0, H // 6, 3):
    for x in range(0, W // 3, 3):
        p = px[x, y]
        if p[0] > 120 and p[1] < 80 and p[2] < 80:
            red += 1
        if p[1] > 120 and p[0] < 100 and p[2] < 100:
            green += 1

# 2) the title: the dark logo block high-center-left; the selection: the panel left column.
dark = 0
for y in range(H // 5, H // 2, 4):
    for x in range(W // 8, W // 2, 4):
        if sum(px[x, y]) < 180:
            dark += 1

print("red=%d green=%d darkCenterLeft=%d  (hud if red+green>40)" % (red, green, dark))
print("VERDICT:", "IN-GAME (HUD bars visible)" if red + green > 40 else "menu-ish")
