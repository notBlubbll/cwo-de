import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\release"

print("=== the resource path construction ===")
for fn in ("SpriteManager.cpp", "Game.cpp", "Sound.cpp", "Renderer.cpp"):
    p = os.path.join(rel, "src", "cube", fn)
    if not os.path.exists(p): continue
    lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
    for i, ln in enumerate(lines):
        if re.search(r'(m_dataPath|dataPath|data path|"data|sprites[/\\]|sounds[/\\]|resource1|\.dat|getPath|exePath|current_path)', ln, re.I):
            print("  %s:L%d: %s" % (fn, i + 1, ln.strip()[:135]))
print()
print("=== SpriteManager::load / the path variable ===")
p = os.path.join(rel, "src", "cube", "SpriteManager.cpp")
lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
for i, ln in enumerate(lines):
    if re.search(r"void SpriteManager::(load|initialize|init)|std::string path|const char \*path|path =", ln):
        for j in range(i, min(i + 8, len(lines))):
            print("  %d: %s" % (j + 1, lines[j].rstrip()[:132]))
        print("  ...")
