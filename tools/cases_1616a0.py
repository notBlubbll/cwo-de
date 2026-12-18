import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\avatar-mob-decompile.c", encoding="utf-8", errors="replace").read()

def body(a):
    m = re.search(r"(?s)// ===== FUN_%s .*?(?=// ===== FUN_|\Z)" % a, t)
    return m.group(0).split("\n") if m else []

# the ability switch cases in FUN_1801616a0
lines = body("1801616a0")
print("=== FUN_1801616a0: ALL switch cases + ability-like compares ===")
for i, ln in enumerate(lines):
    s = ln.strip()
    m = re.match(r"case (0x[0-9a-f]+|\d+):", s)
    if m:
        val = int(m.group(1), 0)
        nxt = lines[i+1].strip() if i+1 < len(lines) else ""
        print("  case %-5s (%d)%s" % (m.group(1), val, "   -> " + nxt[:110] if nxt else ""))
print()
print("=== compares with small ints on sVar/short fields (ability state?) ===")
n = 0
for i, ln in enumerate(lines):
    s = ln.strip()
    if re.search(r"== 0x[0-9a-f]{2}\b|!= 0x[0-9a-f]{2}\b", s) and ("short" in s or "sVar" in s or "char" in s):
        print("  %4d: %s" % (i, s[:140]))
        n += 1
        if n >= 25: break
