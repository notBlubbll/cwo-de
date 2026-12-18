import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\render-loop-decompile.c").read()
m = re.search(r"(?s)// ===== FUN_1803908d0 .*?(?=// ===== FUN_|\Z)", t)
lines = m.group(0).split("\n")
print("FUN_1803908D0 lines: %d" % len(lines))
# find all FUN_ calls
calls = set()
for i, ln in enumerate(lines):
    for mm in re.finditer(r"FUN_[0-9a-f]{9}", ln):
        calls.add(mm.group(0))
print("FUN_ calls: %s" % sorted(calls))
print()
# find key lines: field reads, returns, mutex, slots
print("== lines with 0x21c / 0x56 / slot / mutex / avail / hover / trigger / return ==")
cnt = 0
for i, ln in enumerate(lines):
    low = ln.lower()
    if any(k in low for k in ("0x21c", "0x56", "slot", "mutex", "avail", "hover", "trigger", "return 1", "return 0")):
        print("  L%d: %s" % (i, ln.strip()[:160]))
        cnt += 1
        if cnt > 80:
            break
