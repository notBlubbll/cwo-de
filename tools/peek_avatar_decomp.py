import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\avatar-mob-decompile.c", encoding="utf-8", errors="replace").read()

def body(a):
    m = re.search(r"(?s)// ===== FUN_%s .*?(?=// ===== FUN_|\Z)" % a, t)
    return m.group(0).split("\n") if m else []

# 1. the flag-walker witness — what is it?
lines = body("180002c40")
print("== FUN_180002c40 — the flag-walker witness (%d lines) ==" % len(lines))
for ln in lines[:80]:
    s = ln.rstrip()
    if s: print("  " + s[:145])
if len(lines) > 80: print("  ... (%d more)" % (len(lines) - 80))
print()

# 2. an appearance loader — what does it do with the table?
lines = body("1801e6b00")
print("== FUN_1801e6b00 — appearance loader A (%d lines) ==" % len(lines))
for ln in lines[:55]:
    s = ln.rstrip()
    if s: print("  " + s[:145])
if len(lines) > 55: print("  ... (%d more)" % (len(lines) - 55))
