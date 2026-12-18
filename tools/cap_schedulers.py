import os, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
ic = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes"
old = "policy.SetConcurrencyLimits(1, performance != 0 ? 8 : 4);"
new = "policy.SetConcurrencyLimits(1, performance != 0 ? 4 : 2);"
old2 = "newPolicy.SetConcurrencyLimits(1, performance != 0 ? 8 : 4);"
new2 = "newPolicy.SetConcurrencyLimits(1, performance != 0 ? 4 : 2);"
for tree in ("release", "delta"):
    p = os.path.join(ic, tree, "src", "cube", "Game.cpp")
    txt = open(p, encoding="utf-8", errors="replace").read()
    n1 = txt.count(old); n2 = txt.count(old2)
    txt = txt.replace(old, new).replace(old2, new2)
    open(p, "w", encoding="utf-8", newline="\n").write(txt)
    print("[%s] Game.cpp scheduler caps: %d + %d sites -> high=4, low=2 workers" % (tree, n1, n2))
