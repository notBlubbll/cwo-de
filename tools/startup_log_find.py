import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
p = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release\src\main.cpp"
lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
print("=== s_startupLog: declaration + all uses ===")
for i, ln in enumerate(lines):
    if "s_startupLog" in ln or re.search(r'ofstream|fopen|\.log|\.txt"', ln):
        print("  L%d: %s" % (i + 1, ln.strip()[:135]))
print()
print("=== the boot sequence: main() start (first 60 lines of main) ===")
in_main = False
for i, ln in enumerate(lines):
    if re.match(r'^\s*(int|void)\s+main\s*\(', ln) or "WinMain" in ln:
        in_main = True
        print("  L%d: %s" % (i + 1, ln.strip()[:135]))
        continue
    if in_main:
        print("  L%d: %s" % (i + 1, ln.rstrip()[:135]))
        if i > 640 or ln.strip() == "}" and in_main:
            break
    if in_main and i > 560:
        break
