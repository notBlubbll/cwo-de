"""Compare the title shot and the post-click shot: did the click advance at all?"""
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

from PIL import Image

a = Image.open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\fix-title.png").convert("L")
b = Image.open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\.opencode-findings\fix-selection.png").convert("L")
print("sizes:", a.size, b.size)
W, H = a.size
sa = a.resize((120, 40)).load()
sb = b.resize((120, 40)).load()
ramp = " .:-=+*#%@"
print("== title ==")
for y in range(0, 40, 1):
    print("".join(ramp[min(9, sa[x, y] * 10 // 256)] for x in range(120)))
print("== after the click ==")
for y in range(40):
    print("".join(ramp[min(9, sb[x, y] * 10 // 256)] for x in range(120)))
same = sum(1 for y in range(40) for x in range(120) if abs(sa[x, y] - sb[x, y]) < 8)
print("similar cells: %d/4800" % same)
