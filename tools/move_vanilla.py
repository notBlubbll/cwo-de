import os, shutil, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
src = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release\VANILLA"
dst = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\reference\vanilla-2019"
if not os.path.exists(src):
    print("VANILLA not found at %s" % src)
    sys.exit(1)
os.makedirs(os.path.dirname(dst), exist_ok=True)
if os.path.exists(dst):
    print("destination already exists: %s" % dst)
    sys.exit(1)
shutil.move(src, dst)
print("moved: build\\release\\VANILLA -> reference\\vanilla-2019")
# verify
n = sum(len(fs) for _, _, fs in os.walk(dst))
print("  %d files at the new home" % n)
print("  build\\release root now:")
bd = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release"
for e in sorted(os.listdir(bd)):
    p = os.path.join(bd, e)
    kind = "DIR " if os.path.isdir(p) else "file"
    print("  %s %s" % (kind, e))
