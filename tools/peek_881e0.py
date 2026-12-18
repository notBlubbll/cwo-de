import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\avatar-mob-decompile.c", encoding="utf-8", errors="replace").read()

def body(a):
    m = re.search(r"(?s)// ===== FUN_%s .*?(?=// ===== FUN_|\Z)" % a, t)
    return m.group(0).split("\n") if m else []

# 1. FUN_1800881e0 — ability record + flag setter semantics
lines = body("1800881e0")
print("== FUN_1800881e0 — ability/flag setter (%d lines) — first 60 ==" % len(lines))
for ln in lines[:60]:
    s = ln.rstrip()
    if s: print("  " + s[:148])
print()

# 2. FUN_1802fad70 — the all-13 function: what is it really?
lines = body("1802fad70")
print("== FUN_1802fad70 — all-13 function (%d lines) — first 45 + struct refs ==" % len(lines))
for ln in lines[:45]:
    s = ln.rstrip()
    if s: print("  " + s[:148])
print("  ... key field-offset patterns:")
n = 0
for ln in lines:
    if re.search(r"param_1 \+ 0x[0-9a-f]{4,}|\+ 0x190b8|\+ 0x1027", ln.strip()):
        print("    " + ln.strip()[:148])
        n += 1
        if n >= 12: break
