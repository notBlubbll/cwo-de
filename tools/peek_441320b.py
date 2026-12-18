import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\voxel-terrain-decompile.c", encoding="utf-8", errors="replace").read()

def func(name):
    m = re.search(r"(?s)// ===== FUN_%s .*?(?=// ===== FUN_|\Z)" % name, t)
    return m.group(0).split("\n") if m else None

lines = func("180441320")
print("== FUN_180441320: the region after the height cascade (L930-1080) ==")
for i in range(929, min(1080, len(lines))):
    print("  %4d: %s" % (i, lines[i].rstrip()[:148]))
