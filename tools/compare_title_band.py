"""Compare the title band across shots: the old pre-OmegaUI title vs the current one."""
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

from PIL import Image

ramp = " .:-=+*#%@"


def band(path, label, y0=60, y1=560):
    im = Image.open(path).convert("L")
    W, H = im.size
    cols, rows = 120, 36
    small = im.crop((0, y0, W, y1)).resize((cols, rows))
    sp = small.load()
    print("== %s ==" % label)
    for y in range(rows):
        print("".join(ramp[min(9, sp[x, y] * 10 // 256)] for x in range(cols)))
    print()


band(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\cursor-ab-delta.png", "OLD pre-OmegaUI (2019 logo visible)")
band(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\omega-title-v8.png", "CURRENT v8 (Omega logo swapped)")
