import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\render-loop-decompile.c").read()
m = re.search(r"(?s)// ===== FUN_1803908d0 .*?(?=// ===== FUN_|\Z)", t)
lines = m.group(0).split("\n")
print("FUN_1803908D0 lines: %d" % len(lines))
print("sig: %s" % lines[2].strip())
for i in range(3, 40):
    print("  %d: %s" % (i, lines[i].rstrip()))
print("...")
# find the function calls with context
for i, ln in enumerate(lines):
    if "FUN_180" in ln and "(" in ln and "FUN_1803908d0" not in ln:
        print("  CALL L%d: %s" % (i, ln.strip()[:140]))
