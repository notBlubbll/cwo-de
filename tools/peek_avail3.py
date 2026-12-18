import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\render-loop-decompile.c").read()
m = re.search(r"(?s)// ===== FUN_1803908d0 .*?(?=// ===== FUN_|\Z)", t)
lines = m.group(0).split("\n")
print("FUN_1803908D0 lines: %d" % len(lines))
# print lines 40..120 (the early logic)
for i in range(40, 130):
    print("  %d: %s" % (i, lines[i].rstrip()))
print("...")
# print the return-1 site context
for i, ln in enumerate(lines):
    if "return 1;" in ln or "return 0;" in ln:
        s = max(0, i-6); e = min(len(lines)-1, i+2)
        print("  --- return site @ L%d ---" % i)
        for j in range(s, e+1):
            print("    %d: %s" % (j, lines[j].rstrip()))
        break
