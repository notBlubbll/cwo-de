import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
p = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release\plasma\src\plasma\PLXStreamReader.cpp"
lines = open(p, encoding="utf-8", errors="replace").read().split("\n")

def dump(name, max_lines=90):
    for i, ln in enumerate(lines):
        if re.search(r"::%s\s*\(" % name, ln):
            print("=== %s (L%d) ===" % (name, i + 1))
            depth = 0
            started = False
            for j in range(i, min(i + max_lines, len(lines))):
                s = lines[j].rstrip()
                print("  %d: %s" % (j + 1, s[:130]))
                depth += s.count("{") - s.count("}")
                if "{" in s:
                    started = True
                if started and depth <= 0:
                    break
            print()
            return

for n in ("readAttributeSequence", "readArrayAttribute<float>", "readAttribute<",
          "readTransformation", "readDisplay", "readButton", "readWidget",
          "readTextShape"):
    dump(n)
