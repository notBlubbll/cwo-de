import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
p = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release\plasma\src\plasma\PLXStreamReader.cpp"
lines = open(p, encoding="utf-8", errors="replace").read().split("\n")

WANT = ["readSmoothMeshShape", "readTextShape", "readTransformation", "readDisplay",
        "readButton", "readButtonProperty", "readWidget", "readWidgetProperty", "readEdit",
        "readGenericShape", "readStaticMeshShape"]

for want in WANT:
    for i, ln in enumerate(lines):
        if re.search(r"::%s\s*\(" % want, ln):
            print("=== %s (L%d) ===" % (want, i + 1))
            depth = 0
            started = False
            for j in range(i, min(i + 130, len(lines))):
                s = lines[j].rstrip()
                print("  %d: %s" % (j + 1, s[:135]))
                depth += s.count("{") - s.count("}")
                if "{" in s:
                    started = True
                if started and depth <= 0:
                    break
            print()
            break
