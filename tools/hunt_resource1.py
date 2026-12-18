import os, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
print("=== hunting resource1.dat across our archives ===")
roots = [
    r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib",
    r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD",
    r"C:\Users\User\Desktop\EXPERIMENTS\CWO",
]
for root in roots:
    for dirpath, dirs, files in os.walk(root):
        # skip the huge dirs we know
        skip = False
        for big in ("sprites", "re\\cwo-cur", "re\\cur", ".git"):
            if big in dirpath.lower():
                skip = True
                break
        if skip:
            dirs[:] = []
            continue
        for f in files:
            fl = f.lower()
            if fl == "resource1.dat" or (fl.endswith(".dat") and "resource" in fl):
                p = os.path.join(dirpath, f)
                sz = os.path.getsize(p)
                print("  FOUND: %s (%.1f MB)" % (p, sz / 1e6))
        if "resource1" in str(files).lower():
            print("  (dir listing has resource-ish: %s in %s)" % (files[:5], dirpath))
print()
# what installs exist in game-lib?
print("=== the game-lib releases (installs) ===")
gl = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases"
if os.path.isdir(gl):
    for d in os.listdir(gl):
        p = os.path.join(gl, d)
        if os.path.isdir(p):
            files = os.listdir(p)
            print("  %s: %d entries: %s" % (d[:16], len(files), ", ".join(files[:10])))
print()
# and the old releases.7z location
print("=== releases.7z ===")
for f in os.listdir(r"C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta\releases"):
    sz = os.path.getsize(os.path.join(r"C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta\releases", f))
    print("  %s: %.1f MB" % (f, sz / 1e6))
