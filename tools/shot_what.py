"""Diagnostic: what do the two screenshots actually show? Block brightness maps."""
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

from PIL import Image

for name, path in (("A release(plx)", r"C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\cursor-ab-release.png"),
                   ("B delta(code)", r"C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\cursor-ab-delta.png")):
    im = Image.open(path).convert("RGB")
    w, h = im.size
    small = im.resize((68, 42))
    px = small.load()
    print("== %s  %dx%d ==" % (name, w, h))
    ramp = " .:-=+*#%@"
    for y in range(42):
        row = []
        for x in range(68):
            r, g, b = px[x, y]
            lum = (r * 299 + g * 587 + b * 114) // 1000
            row.append(ramp[min(9, lum * 10 // 256)])
        print("".join(row))
    # dominant colors
    q = im.convert("P", palette=Image.ADAPTIVE, colors=6).convert("RGB")
    counts = {}
    for y in range(0, q.height, 7):
        for x in range(0, q.width, 7):
            counts[q.getpixel((x, y))] = counts.get(q.getpixel((x, y)), 0) + 1
    top = sorted(counts.items(), key=lambda kv: -kv[1])[:6]
    print("dominant:", ", ".join("rgb%d,%d,%d x%d" % (c[0], c[1], c[2], n) for c, n in top))
