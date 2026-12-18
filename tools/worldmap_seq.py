import os, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
ic = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes"
old = "Concurrency::parallel_for_each("
new = "std::for_each("
for tree in ("release", "delta"):
    p = os.path.join(ic, tree, "src", "cube", "WorldMap.cpp")
    txt = open(p, encoding="utf-8", errors="replace").read()
    n = txt.count(old)
    txt = txt.replace(old, new)
    open(p, "w", encoding="utf-8", newline="\n").write(txt)
    print("[%s] WorldMap.cpp: %d parallel_for_each -> std::for_each" % (tree, n))
