import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
ic = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"
print("=== ALL thread/async primitives in the 2019 tree (excluding thirdparty) ===")
for root, dirs, files in os.walk(ic):
    if "thirdparty" in root or "CMakeFiles" in root: continue
    for f in files:
        if not f.endswith((".cpp", ".h")): continue
        p = os.path.join(root, f)
        txt = open(p, encoding="utf-8", errors="replace").read()
        lines = txt.split("\n")
        for i, ln in enumerate(lines):
            if re.search(r'std::thread|std::async|std::future|CreateThread|_beginthread|thread\s*\(|detach\(\)|join\(\)', ln):
                print("  %s:L%d: %s" % (os.path.relpath(p, ic), i + 1, ln.strip()[:120]))
