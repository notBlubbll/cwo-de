import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
bd = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release"

# 1. remove the harness's own debug artifacts
junk = ["run-evidence.txt", "build.log", "build2.log"]
for f in junk:
    p = os.path.join(bd, f)
    if os.path.exists(p):
        os.remove(p)
        print("removed: %s" % f)

# 2. any project references to VANILLA (before touching it)?
print()
print("=== references to 'release\\VANILLA' in the project scripts ===")
roots = [r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build", r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes"]
hits = 0
for root in roots:
    for dirpath, dirs, files in os.walk(root):
        if "thirdparty" in dirpath or "CMakeFiles" in dirpath or dirpath.endswith("VANILLA"):
            dirs[:] = []
            continue
        for f in files:
            if not f.lower().endswith((".cmd", ".ps1", ".py", ".txt", ".md", ".cs", ".cpp", ".h", ".json", ".cfg", ".cmake")):
                continue
            p = os.path.join(dirpath, f)
            try:
                txt = open(p, encoding="utf-8", errors="replace").read()
            except OSError:
                continue
            if re.search(r'VANILLA', txt):
                hits += 1
                print("  %s" % os.path.relpath(p, r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD"))
                if hits > 12:
                    break
print("  (%d files reference VANILLA)" % hits)
