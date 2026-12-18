import os, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
van = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release\VANILLA"
print("=== the 2019 VANILLA install ===")
total = 0
for root, dirs, files in os.walk(van):
    relp = os.path.relpath(root, van)
    if files:
        sz = sum(os.path.getsize(os.path.join(root, f)) for f in files)
        total += sz
        exts = {}
        for f in files:
            e = os.path.splitext(f)[1].lower() or "(none)"
            exts[e] = exts.get(e, 0) + 1
        print("  %-26s %5d files %9.2f MB  %s" % (relp, len(files), sz / 1e6,
              " ".join("%s x%d" % (k, v) for k, v in sorted(exts.items())[:8])))
print("  TOTAL: %.2f MB" % (total / 1e6))
print()
# resource1/2 sizes
for f in ("resource1.dat", "resource2.dat", "data1.db"):
    p = os.path.join(van, f)
    if os.path.exists(p):
        print("  %s: %d bytes" % (f, os.path.getsize(p)))
