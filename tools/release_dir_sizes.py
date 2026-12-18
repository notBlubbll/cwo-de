import os, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
bd = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release"
print("=== the build\release tree (sizes) ===")
total = 0
items = []
for e in os.listdir(bd):
    p = os.path.join(bd, e)
    if os.path.isdir(p):
        sz = sum(os.path.getsize(os.path.join(r, f)) for r, d, fs in os.walk(p) for f in fs)
        kind = "DIR "
    else:
        sz = os.path.getsize(p)
        kind = "file"
    items.append((sz, kind, e))
    total += sz
for sz, kind, e in sorted(items, reverse=True):
    print("  %s %10.2f MB  %s" % (kind, sz / 1e6, e))
print("  TOTAL: %.1f MB" % (total / 1e6))
