import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\voxel-terrain-decompile.c", encoding="utf-8", errors="replace").read()

def func(name):
    m = re.search(r"(?s)// ===== FUN_%s .*?(?=// ===== FUN_|\Z)" % name, t)
    return m.group(0).split("\n") if m else None

# 1. THE terrain-type-selector: how does it assign block types?
lines = func("180441320")
print("== FUN_180441320 terrain-type-selector (%d lines) ==" % len(lines))
print("  sig: " + lines[2].strip()[:120])
n = 0
for i, ln in enumerate(lines):
    if re.search(r"== (0x2|0x4|0x5|0x7|0x8|0x9|0xa|0xe|0x11|0x12|0x13|0x14|0x1e|2;|4;|5;|7;|8;|9;|10;|14;|17;|18;|19;|20;|30;)", ln):
        print("  L%d: %s" % (i, ln.strip()[:150]))
        n += 1
        if n >= 30: break
print()

# 2. update_voxel_widget_input
lines = func("18016bd80")
print("== FUN_18016bd80 update_voxel_widget_input (%d lines) ==" % len(lines))
print("  sig: " + lines[2].strip()[:120])
for i, ln in enumerate(lines):
    s = ln.strip()
    if any(k in s for k in ("== 7", "== 0x11", "voxel", "0x2e", "call", "if (", "while")):
        if len(s) > 3 and ("FUN_" in s or "if (" in s or "while" in s):
            print("  L%d: %s" % (i, s[:150]))
print()
