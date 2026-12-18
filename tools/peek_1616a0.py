import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\avatar-mob-decompile.c", encoding="utf-8", errors="replace").read()

def body(a):
    m = re.search(r"(?s)// ===== FUN_%s .*?(?=// ===== FUN_|\Z)" % a, t)
    return m.group(0).split("\n") if m else []

# FUN_1801616a0: the 21KB function with abilities+flags+blocks
lines = body("1801616a0")
print("== FUN_1801616a0 (21KB) — %d lines — the semantic probe ==" % len(lines))
# find the regions with 6/21/22 cmps and the InLava/AtWall tests
n = 0
for i, ln in enumerate(lines):
    s = ln.strip()
    if re.search(r"== 6\)|== 0x16|== 22\)|== 0x15|== 0x11|0x99\)|0x98\)|0x9a\)|, 0xa\)|== 4\)|== 2\)", s):
        # print 2 lines of context before
        for j in range(max(0, i-2), min(len(lines), i+2)):
            print("  %4d: %s" % (j, lines[j].rstrip()[:145]))
        print("  ---")
        n += 1
        if n >= 14: break
