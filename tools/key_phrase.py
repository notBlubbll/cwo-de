import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"

for f in ("plasma/src/plasma/ChunkStreamReader.cpp", "plasma/include/plasma/ChunkStreamReader.h",
          "plasma/src/plasma/PLXStreamReader.cpp", "plasma/include/plasma/PLXStreamReader.h"):
    p = os.path.join(rel, f)
    if not os.path.exists(p):
        continue
    lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
    for i, ln in enumerate(lines):
        if "keyFromPhrase" in ln:
            print("=== %s:L%d ===" % (f, i + 1))
            for j in range(i, min(i + 20, len(lines))):
                print("  %d: %s" % (j + 1, lines[j].rstrip()[:130]))
            print()
            break

# the BytesIO readers (readValue/readString) — the exact encoding
for f in ("include/cube/BytesIO.h", "src/cube/BytesIO.cpp", "plasma/include/plasma/BytesIO.h"):
    p = os.path.join(rel, f)
    if not os.path.exists(p):
        continue
    lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
    print("=== %s (read helpers) ===" % f)
    for i, ln in enumerate(lines):
        if re.search(r"readValue|readString|readWString|template", ln):
            print("  L%d: %s" % (i + 1, ln.strip()[:125]))
    print()
