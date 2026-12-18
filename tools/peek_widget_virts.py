import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\voxel-terrain-decompile.c", encoding="utf-8", errors="replace").read()

def body(a):
    m = re.search(r"(?s)// ===== FUN_%s .*?(?=// ===== FUN_|\Z)" % a, t)
    return m.group(0).split("\n") if m else []

# the voxel_widget virtuals
for a, lbl in (("1802e9740", "voxel_widget virt2 (5002B)"),
               ("1803084a0", "voxel_widget virt1 (2390B)"),
               ("1802e8700", "voxel_widget virt3 (113B)")):
    lines = body(a)
    print("== FUN_%s — %s (%d lines) ==" % (a, lbl, len(lines)))
    for ln in lines[:60]:
        s = ln.rstrip()
        if s: print("  " + s[:145])
    print("  ... (%d more lines)" % max(0, len(lines) - 60))
    print()
