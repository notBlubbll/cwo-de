"""Verify the rewritten title: no eagle-rider (a bright sky with no creature cluster
center-low), the Omega logo present, the version text bottom-left."""
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

from PIL import Image

im = Image.open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\rew-title.png").convert("L")
W, H = im.size
print("shot: %dx%d" % (W, H))
cols, rows = 120, 42
small = im.resize((cols, rows))
sp = small.load()
ramp = " .:-=+*#%@"
for y in range(rows):
    print("".join(ramp[min(9, sp[x, y] * 10 // 256)] for x in range(cols)))
