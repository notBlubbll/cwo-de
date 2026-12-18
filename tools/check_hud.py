"""Color analysis of the HUD regions: the bars at the top-left and the minimap relief at
the top-right. The relief is COLORED (greens/browns/water-blue) against the pale sky."""
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

from PIL import Image

im = Image.open(sys.argv[1]).convert("RGB")
W, H = im.size
px = im.load()


def scan(x0, y0, x1, y1, label):
    """Count saturated (non-sky) pixels: the sky is near-neutral pale; terrain relief and
    the bars are saturated."""
    sat = 0
    n = 0
    rows = []
    for y in range(y0, y1):
        rowSat = 0
        for x in range(x0, x1, 2):
            p = px[x, y]
            n += 1
            if max(p) - min(p) > 28:
                sat += 1
                rowSat += 1
        rows.append(rowSat)
    print("%s: saturated %d/%d (%.1f%%)" % (label, sat, n, 100.0 * sat / n))
    # the per-row profile to locate vertical extents
    peaks = [(y0 + i, r) for i, r in enumerate(rows) if r > (x1 - x0) // 8 * 0.3]
    print("  rows with structure:", [y for y, r in peaks[:14]])


# the bars: the HP bar around (24..24+198, 24..24+99)
scan(20, 10, 260, 130, "HP bar region")
scan(20, 130, 260, 250, "MP bar region")
# the minimap: the center at (W-24-89, 24+75), size 178
mm = W - 24 - 89
scan(mm - 95, 10, mm + 95, 200, "minimap relief region")
# a wide sweep of the top-right quadrant
scan(W - 500, 0, W, 400, "top-right quadrant")
