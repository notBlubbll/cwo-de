import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\render-loop-decompile.c").read()
m = re.search(r"(?s)// ===== FUN_1803908d0 .*?(?=// ===== FUN_|\Z)", t)
lines = m.group(0).split("\n")
print("FUN_1803908D0: %d lines" % len(lines))
# print lines 125-420
for i in range(125, 420):
    print("  %d: %s" % (i, lines[i].rstrip()))
