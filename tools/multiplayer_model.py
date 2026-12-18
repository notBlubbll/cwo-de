import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"

print("=== Host.h / Client.h (the release multiplayer model) ===")
for fn in ("Host.h", "Client.h"):
    p = os.path.join(rel, "include", "cube", fn)
    if not os.path.exists(p):
        print("  %s MISSING" % fn)
        continue
    lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
    print("  --- %s (%d lines) ---" % (fn, len(lines)))
    for i, ln in enumerate(lines):
        s = ln.strip()
        if s and not s.startswith("//"):
            print("    " + s[:120])
        elif s.startswith("//"):
            print("    " + s[:120])
    print()

print("=== main.cpp: the server/address argument handling ===")
p = os.path.join(rel, "src", "main.cpp")
lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
for i, ln in enumerate(lines):
    if re.search(r'"server"|address|connect|host\.|m_host|m_client', ln) and i > 500 and i < 640:
        print("  L%d: %s" % (i + 1, ln.strip()[:130]))
