import os, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

print("=== hunt for ucrt/stdlib.h ===")
roots = [
    r"C:\Program Files\Microsoft Visual Studio\18\Insiders",
    r"C:\Program Files (x86)\Windows Kits",
    r"C:\Program Files\Windows Kits",
]
hits = []
for root in roots:
    if not os.path.isdir(root):
        print("  (missing root: %s)" % root)
        continue
    for dirpath, dirs, files in os.walk(root):
        if "stdlib.h" in files and ("ucrt" in dirpath.lower() or "include" in dirpath.lower()):
            hits.append(os.path.join(dirpath, "stdlib.h"))
            print("  FOUND: %s" % os.path.join(dirpath, "stdlib.h"))
        # prune deep dives
        if dirpath.count(os.sep) - root.count(os.sep) > 5:
            dirs[:] = []
        # don't walk huge subtrees like the MSVC compiler redist
        for skip in ("atlmfc", "lib", "bin", "redist", "Source"):
            for d in list(dirs):
                if d.lower() == skip and "include" not in dirpath.lower():
                    dirs.remove(d)
print()
print("=== what IS in VC\Auxiliary\VS\include (the Insiders' own include path) ===")
p = r"C:\Program Files\Microsoft Visual Studio\18\Insiders\VC\Auxiliary\VS\include"
if os.path.isdir(p):
    fs = os.listdir(p)
    print("  %d entries: %s" % (len(fs), ", ".join(fs[:14])))
    if "stdlib.h" in fs:
        print("  STDLIB HERE!")
else:
    print("  (missing)")
print()
print("=== the VC\Tools\MSVC include dir: subdirs + top files ===")
p = r"C:\Program Files\Microsoft Visual Studio\18\Insiders\VC\Tools\MSVC\14.52.37025\include"
fs = sorted(os.listdir(p))
files = [f for f in fs if os.path.isfile(os.path.join(p, f))]
dirs = [f for f in fs if os.path.isdir(os.path.join(p, f))]
print("  files (%d): %s" % (len(files), ", ".join(files[:20])))
print("  dirs (%d): %s" % (len(dirs), ", ".join(dirs[:14])))
