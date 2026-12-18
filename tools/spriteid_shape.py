import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
rel = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\delta"

p = os.path.join(rel, "include", "cube", "SpriteIds.h")
lines = open(p, encoding="utf-8", errors="replace").read().split("\n")
print("=== SpriteIds.h: %d lines ===" % len(lines))
print("--- head (1-25) ---")
for i in range(0, min(25, len(lines))):
    print("  %d: %s" % (i + 1, lines[i].rstrip()[:130]))
print("--- tail (last 25) ---")
for i in range(max(0, len(lines) - 25), len(lines)):
    print("  %d: %s" % (i + 1, lines[i].rstrip()[:130]))
print()
# the enum declaration + the last entries
for i, ln in enumerate(lines):
    if "enum SpriteId" in ln or "SpriteIdCount" in ln or "SpriteIdNone" in ln:
        print("  L%d: %s" % (i + 1, ln.strip()[:130]))
print()
sm = os.path.join(rel, "src", "cube", "SpriteManager.cpp")
sl = open(sm, encoding="utf-8", errors="replace").read().split("\n")
print("=== SpriteManager.cpp: the load-list tail (last m_sprites entries) ===")
hits = [i for i, ln in enumerate(sl) if "m_sprites[" in ln and ".load(" in ln]
print("  load calls: %d; last 6:" % len(hits))
for i in hits[-6:]:
    print("  L%d: %s" % (i + 1, sl[i].strip()[:125]))
print()
print("=== SpriteManager.cpp: m_sprites.resize + createSprite count ===")
for i, ln in enumerate(sl):
    if "resize(" in ln or "SpriteIdCount" in ln or "createSprite" in ln and "load" not in ln:
        print("  L%d: %s" % (i + 1, ln.strip()[:125]))
