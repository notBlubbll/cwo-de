import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\action-decompile.c").read()
m = re.search(r"(?s)// ===== FUN_1801800b0 .*?(?=// ===== FUN_|\Z)", t)
lines = m.group(0).split("\n")
print("FUN_1801800B0 (action dispatcher): %d lines" % len(lines))
# find the kind-field reads and the dispatch
print("== kind reads (0x101cb658) + dispatch context ==")
cnt = 0
for i, ln in enumerate(lines):
    if "0x101cb658" in ln:
        s = max(0, i-4); e = min(len(lines)-1, i+14)
        print("--- kind read @ L%d ---" % i)
        for j in range(s, e+1):
            print("  %d: %s" % (j, lines[j].rstrip()[:150]))
        cnt += 1
        if cnt >= 4:
            break
