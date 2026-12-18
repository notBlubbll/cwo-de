import os, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
ic = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes"
old = os.path.join(ic, "omega")
new = os.path.join(ic, "delta")
if os.path.isdir(new):
    print("delta already exists! aborting.")
    sys.exit(1)
if not os.path.isdir(old):
    print("omega not found!"); sys.exit(1)
os.rename(old, new)
print("renamed: omega -> delta")
# the CMake project name
cl = os.path.join(new, "CMakeLists.txt")
txt = open(cl, encoding="utf-8", errors="replace").read()
if "InfiniteCubesRelease" in txt:
    txt = txt.replace("project(InfiniteCubesRelease LANGUAGES C CXX)",
                      "project(InfiniteCubesDelta LANGUAGES C CXX)", 1)
    open(cl, "w", encoding="utf-8", newline="\n").write(txt)
    print("CMake project: InfiniteCubesRelease -> InfiniteCubesDelta")
# any leftover "omega" references inside the delta tree (docs/cmake)?
hits = []
for root, dirs, files in os.walk(new):
    if "thirdparty" in root: continue
    for f in files:
        if not f.endswith((".txt", ".md", ".cmake", ".json")): continue
        p = os.path.join(root, f)
        t = open(p, encoding="utf-8", errors="replace").read()
        if "omega" in t.lower() and "Omega" in t and "omega folder" in t.lower():
            hits.append(os.path.relpath(p, new))
print("delta tree ready. files: %d" % sum(len(fs) for _, _, fs in os.walk(new)))
