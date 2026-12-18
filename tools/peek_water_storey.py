import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\voxel-terrain-decompile.c", encoding="utf-8", errors="replace").read()

def body(a):
    m = re.search(r"(?s)// ===== FUN_%s .*?(?=// ===== FUN_|\Z)" % a, t)
    return m.group(0).split("\n") if m else []

# 1. FUN_18038f890 — the water x7 loop (2019: CreatureFlagInWater)
print("== FUN_18038f890 (water x7) — full ==")
for ln in body("18038f890"):
    s = ln.rstrip()
    if s: print("  " + s[:148])
print()

# 2. FUN_18035bb20 — storey: find the 0x1e / 30 / 23 region
print("== FUN_18035bb20 (storey fn) — lines with constants/calls ==")
n = 0
for i, ln in enumerate(body("18035bb20")):
    s = ln.strip()
    if re.search(r"0x1e|== 30|30\)|0x17|== 23|23\)|FUN_1801ba8d0|getBlock|== 0xb|12|11", s) and ("FUN_" in s or re.search(r"[=!]= \d+", s)):
        print("  %4d: %s" % (i, s[:148]))
        n += 1
        if n >= 20: break
