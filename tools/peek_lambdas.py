import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\voxel-terrain-decompile.c", encoding="utf-8", errors="replace").read()

def body(a):
    m = re.search(r"(?s)// ===== FUN_%s .*?(?=// ===== FUN_|\Z)" % a, t)
    return m.group(0).split("\n") if m else []

for a, lbl in (("1801a9fd0", "voxL17 _Do_call (update_voxel_widget_input lambda body)"),
               ("1801a9eb0", "voxL15 _Do_call"),
               ("1801a9f40", "voxL16 _Do_call"),
               ("18012f670", "terrL0 _Do_call (update_terrain_diagnostics lambda body, 496B)"),
               ("18012f580", "terrL1 _Do_call"),
               ("1802e8f90", "vw-record poster A (585B)"),
               ("180307cf0", "voxel_widget virt0 (744B)")):
    lines = body(a)
    print("== FUN_%s — %s (%d lines) ==" % (a, lbl, len(lines)))
    for ln in lines[:75]:
        s = ln.rstrip()
        if s: print("  " + s[:145])
    if len(lines) > 75:
        print("  ... (%d more)" % (len(lines) - 75))
    print()
