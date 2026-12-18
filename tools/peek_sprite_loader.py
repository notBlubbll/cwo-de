import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\render-decompile.c").read()
m = re.search(r"(?s)// ===== FUN_1803a4e20 .*?(?=// ===== FUN_|\Z)", t)
lines = m.group(0).split("\n")
print("FUN_1803A4E20 (sprite loader) lines: %d" % len(lines))
print("sig: %s" % lines[2].strip())
# find calls
calls = []
for i, ln in enumerate(lines):
    if "FUN_180" in ln and "(" in ln:
        calls.append((i, ln.strip()))
print("\n== all FUN_ calls in the sprite loader ==")
seen = set()
for i, ln in calls:
    # extract function name
    import re as _re
    for m2 in _re.finditer(r"FUN_[0-9a-f]{9}", ln):
        if m2.group(0) not in seen:
            seen.add(m2.group(0))
            print("  %s" % m2.group(0))
print("\n== key lines (cub, mesh, vertex, index, load, texture) ==")
for i, ln in enumerate(lines):
    if any(k in ln.lower() for k in (".cub", "mesh", "vertex", "index", "load", "texture", "voxel", "size")):
        print("  L%d: %s" % (i, ln.strip()[:150]))
        if i > 120:
            break
