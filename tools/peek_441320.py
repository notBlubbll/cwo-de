import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\voxel-terrain-decompile.c", encoding="utf-8", errors="replace").read()

def func(name):
    m = re.search(r"(?s)// ===== FUN_%s .*?(?=// ===== FUN_|\Z)" % name, t)
    return m.group(0).split("\n") if m else None

# raw slices of the terrain-type-selector
lines = func("180441320")
print("== FUN_180441320 (1455 lines) — first 70 lines ==")
for i in range(4, min(74, len(lines))):
    print("  %4d: %s" % (i, lines[i].rstrip()[:145]))
print()
print("... lines with small-int comparisons or byte assignments:")
n = 0
for i, ln in enumerate(lines):
    s = ln.strip()
    if re.search(r"(\w+ == \d+|\w+ != \d+|= \d+;|\(byte\)|\(char\)|switch)", s):
        if re.search(r"[=!]= [0-9]+", s) or "= " in s and re.search(r"= \d+;", s):
            print("  %4d: %s" % (i, s[:145]))
            n += 1
            if n >= 40: break
