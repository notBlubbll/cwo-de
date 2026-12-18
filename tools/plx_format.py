import os, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"

p = os.path.join(rel, "plasma", "src", "plasma", "PLXStreamReader.cpp")
lines = open(p, encoding="utf-8", errors="replace").read().split("\n")

print("=== PLXStreamReader::read() — the chunk walk ===")
for i, ln in enumerate(lines):
    if ln.strip().startswith("void PLXStreamReader::read()"):
        for j in range(i, min(i + 70, len(lines))):
            print("  %d: %s" % (j + 1, lines[j].rstrip()[:135]))
        break
print()
print("=== readNode() — the node chunk ===")
for i, ln in enumerate(lines):
    if ln.strip().startswith("Node *PLXStreamReader::readNode"):
        for j in range(i, min(i + 60, len(lines))):
            print("  %d: %s" % (j + 1, lines[j].rstrip()[:135]))
        break
print()
print("=== readTexture() — the embedded textures ===")
for i, ln in enumerate(lines):
    if ln.strip().startswith("Texture *PLXStreamReader::readTexture"):
        for j in range(i, min(i + 45, len(lines))):
            print("  %d: %s" % (j + 1, lines[j].rstrip()[:135]))
        break
