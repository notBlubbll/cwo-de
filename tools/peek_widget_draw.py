import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\criteria234-decompile.c").read()

# widget draw: look at the structure
m = re.search(r"(?s)// ===== FUN_1803084a0 .*?(?=// ===== FUN_|\Z)", t)
lines = m.group(0).split("\n")
print("FUN_1803084A0 (widget draw): %d lines" % len(lines))
print("sig: %s" % lines[2].strip()[:120])
# list all FUN_ calls and key operations
calls = set()
for i, ln in enumerate(lines):
    for mm in re.finditer(r"FUN_[0-9a-f]{9}", ln):
        calls.add(mm.group(0))
print("FUN_ calls: %s" % sorted(calls))
print()
print("== first 60 lines of the body ==")
for i in range(3, 63):
    print("  %d: %s" % (i, lines[i].rstrip()[:150]))
print()
print("== last-character writer: the full format ==")
m2 = re.search(r"(?s)// ===== FUN_180124210 .*?(?=// ===== FUN_|\Z)", t)
lines2 = m2.group(0).split("\n")
print("FUN_180124210 (last-character writer): %d lines" % len(lines2))
for i, ln in enumerate(lines2):
    if any(k in ln for k in ("WOLLAY", "write", "1000", "fprintf", "filebuf", "open", "close", "operator<<")):
        print("  L%d: %s" % (i, ln.strip()[:160]))
