import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\render-decompile.c").read()
m = re.search(r"(?s)// ===== FUN_1803a4e20 .*?(?=// ===== FUN_|\Z)", t)
lines = m.group(0).split("\n")
print("FUN_1803A4E20 lines: %d" % len(lines))
# find ALL function calls (FUN_ and other)
calls = set()
for i, ln in enumerate(lines):
    for mm in re.finditer(r"FUN_[0-9a-f]{9}", ln):
        calls.add(mm.group(0))
print("FUN_ calls: %s" % sorted(calls))
# external calls (non-FUN, like memcpy, fopen, etc.)
ext = set()
for i, ln in enumerate(lines):
    if "(" in ln and "FUN_" not in ln:
        # extract function-like tokens before (
        for mm in re.finditer(r"([a-zA-Z_][a-zA-Z0-9_]*)\s*\(", ln):
            name = mm.group(1)
            if name not in ("if", "while", "for", "switch", "return", "sizeof", "memset", "memcpy", "memmove"):
                ext.add(name)
print("other call tokens (sample): %s" % sorted(list(ext))[:30])
# find key structural lines
print("\n== lines with 'sprite', 'mesh', 'vertex', 'load', 'cub', 'size', 'voxel', 'setVoxel' ==")
cnt = 0
for i, ln in enumerate(lines):
    low = ln.lower()
    if any(k in low for k in ("sprite", "mesh", "vertex", "index", "load", "voxel", "setvoxel", "size", ".cub")):
        print("  L%d: %s" % (i, ln.strip()[:140]))
        cnt += 1
        if cnt > 60:
            break
