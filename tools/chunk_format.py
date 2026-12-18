import os, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"
p = os.path.join(rel, "plasma", "src", "plasma", "ChunkStreamReader.cpp")
lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
print("=== ChunkStreamReader.cpp (the chunk primitives) ===")
for i, ln in enumerate(lines):
    s = ln.strip()
    if any(k in s for k in ("parseChunkHeader", "deobfuscate", "enterChunk", "finishChunk",
                            "skipChunk", "keyFromPhrase")):
        print("  L%d: %s" % (i + 1, s[:130]))
print()
for target in ("parseChunkHeader", "deobfuscate", "keyFromPhrase"):
    for i, ln in enumerate(lines):
        if target in ln and ("std::string ChunkStreamReader::" in ln or "void ChunkStreamReader::" in ln
                             or "unsigned __int64" in ln):
            print("  --- %s ---" % target)
            for j in range(i, min(i + 32, len(lines))):
                print("    %d: %s" % (j + 1, lines[j].rstrip()[:130]))
            print()
            break
