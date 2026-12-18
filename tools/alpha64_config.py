import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
b = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\alpha64"

print("=== build\\alpha64 layout ===")
for root, dirs, files in os.walk(b):
    relp = os.path.relpath(root, b)
    if relp.count(os.sep) > 1:
        dirs[:] = []
        continue
    dlls = [f for f in files if f.lower().endswith((".dll", ".lib", ".exe"))]
    if files:
        print("  %-24s %4d files  %s" % (relp, len(files), ", ".join(dlls[:16]) if dlls else ""))
print()
for sub in ("", "Client"):
    p = os.path.join(b, sub, "CMakeCache.txt")
    if os.path.exists(p):
        print("=== CMakeCache %s ===" % (sub or "(root)"))
        txt = open(p, encoding="utf-8", errors="replace").read()
        for ln in txt.split("\n"):
            if re.search(r'SHARED|STATIC|EXPORT_ALL|BUILD_SHARED|CMAKE_BUILD_TYPE|GENERATOR:', ln):
                print("  " + ln.strip()[:110])
        print()
