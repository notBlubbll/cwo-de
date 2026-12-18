import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
ic = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes"
print("=== the Infinite-Cubes trees ===")
for d in os.listdir(ic):
    if os.path.isdir(os.path.join(ic, d)):
        n = sum(len(fs) for _, _, fs in os.walk(os.path.join(ic, d)))
        print("  %-12s %5d files" % (d, n))
print()

# compare the CMakeLists: alpha (dll) vs release/omega (lib)
print("=== CMakeLists library declarations ===")
for tree in ("alpha", "alpha-hax", "release", "omega"):
    p = os.path.join(ic, tree)
    if not os.path.isdir(p): continue
    for root, dirs, files in os.walk(p):
        # skip thirdparty
        if "thirdparty" in root: continue
        for f in files:
            if f.lower() in ("cmakelists.txt",):
                fp = os.path.join(root, f)
                txt = open(fp, encoding="utf-8", errors="replace").read()
                rel = os.path.relpath(fp, p)
                for m in re.finditer(r'(add_library|SHARED|STATIC|MODULE)\s*\(([^\)]{0,90})', txt):
                    line_no = txt[:m.start()].count("\n") + 1
                    print("  [%s] %s:L%d: %s %s" % (tree, rel, line_no, m.group(1), m.group(2)[:70]))
        if root.count(os.sep) - p.count(os.sep) > 2:
            dirs[:] = []
