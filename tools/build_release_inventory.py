import os, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
b = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release"
print("=== build\release inventory ===")
for root, dirs, files in os.walk(b):
    relp = os.path.relpath(root, b)
    depth = relp.count(os.sep)
    if relp.startswith("VANILLA") and depth >= 1:
        dirs[:] = []
        continue
    if files:
        sz = sum(os.path.getsize(os.path.join(root, f)) for f in files)
        exes = [f for f in files if f.lower().endswith((".exe", ".dll", ".lib", ".pdb"))]
        print("  %-30s %4d files %9.2f MB%s" % (relp, len(files), sz / 1e6,
              ("  || " + ", ".join(exes[:14])) if exes else ""))
    if depth > 1:
        dirs[:] = []
print()
# the exe candidates + their timestamps
print("=== exe candidates ===")
for root, dirs, files in os.walk(b):
    if "VANILLA" in root:
        dirs[:] = []
        continue
    for f in files:
        if f.lower().endswith(".exe"):
            p = os.path.join(root, f)
            st = os.stat(p)
            print("  %s  %8.2f MB  modified %s" % (os.path.relpath(p, b), st.st_size / 1e6,
                  __import__("time").strftime("%Y-%m-%d %H:%M", __import__("time").localtime(st.st_mtime))))
