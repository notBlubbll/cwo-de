"""Map every call site of the instance submitters to its enclosing decompiled function,
across the whole corpus - gives the complete list of UI draw functions (the widget set)."""
import os
import re
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

CORPUS = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re"
SUBMITTERS = ("FUN_1800df240(", "FUN_180207bf0(")

results = {}
for root, dirs, files in os.walk(CORPUS):
    for fn in files:
        if not fn.endswith(".c"):
            continue
        path = os.path.join(root, fn)
        cur = None
        for i, ln in enumerate(open(path, encoding="utf-8", errors="replace"), 1):
            m = re.match(r"(?://\s*)?={2,}\s*(FUN_[0-9a-f]+)\s*@\s*([0-9a-f]+)", ln)
            if m:
                cur = (m.group(1), m.group(2))
                continue
            for s in SUBMITTERS:
                if s in ln:
                    key = (fn, cur[0] if cur else "?", cur[1] if cur else "?")
                    results.setdefault(key, []).append(i)

print("=== every function that submits instances (the draw sites) ===")
for (fn, fun, addr), lines in sorted(results.items()):
    print("%-28s %s @ 0x%s  lines %s" % (fn, fun, addr, lines))

# pool refs mapping too
print()
print("=== functions referencing the instance pools (flush candidates) ===")
POOLS = ("180713b28", "1807176e8", "18071c760")
pool_results = {}
for root, dirs, files in os.walk(CORPUS):
    for fn in files:
        if not fn.endswith(".c"):
            continue
        path = os.path.join(root, fn)
        cur = None
        for i, ln in enumerate(open(path, encoding="utf-8", errors="replace"), 1):
            m = re.match(r"(?://\s*)?={2,}\s*(FUN_[0-9a-f]+)\s*@\s*([0-9a-f]+)", ln)
            if m:
                cur = (m.group(1), m.group(2))
                continue
            for p in POOLS:
                if "DAT_" + p in ln:
                    key = (fn, cur[0] if cur else "?", cur[1] if cur else "?", p)
                    pool_results.setdefault(key, 0)
                    pool_results[key] += 1
for (fn, fun, addr, p), n in sorted(pool_results.items()):
    print("%-28s %s @ 0x%s  pool %s  x%d" % (fn, fun, addr, p, n))
