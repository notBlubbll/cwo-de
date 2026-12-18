import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
p = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release\src\main.cpp"
lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
print("=== the main loop: message pump + frame timing ===")
for i, ln in enumerate(lines):
    if re.search(r'PeekMessage|GetMessage|while\s*\(|Sleep|timeBeginPeriod|QueryPerformance|frame|Wait|s_clock|clock\(\)', ln) and i > 550:
        print("  %4d: %s" % (i + 1, ln.rstrip()[:132]))
