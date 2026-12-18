import os, re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
omega = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\omega"

print("=== the font system: who reads resource1.dat / setFont ===")
for root, dirs, files in os.walk(os.path.join(omega, "src")):
    for f in files:
        if not f.endswith((".cpp", ".h")): continue
        p = os.path.join(root, f)
        txt = open(p, encoding="utf-8", errors="replace").read()
        lines = txt.split("\n")
        for i, ln in enumerate(lines):
            if re.search(r'resource1|\.dat"|setFont|Font::load|loadFont|m_fontName|FreeType|freetype|glyph', ln, re.I):
                print("  %s:L%d: %s" % (os.path.relpath(p, omega), i+1, ln.strip()[:125]))
print()
# the music path too
print("=== the music player (beach.ogg family) ===")
for root, dirs, files in os.walk(os.path.join(omega, "src")):
    for f in files:
        if not f.endswith(".cpp"): continue
        p = os.path.join(root, f)
        txt = open(p, encoding="utf-8", errors="replace").read()
        lines = txt.split("\n")
        for i, ln in enumerate(lines):
            if re.search(r'\.ogg|playMusic|musicPath|Music|m_music', ln):
                print("  %s:L%d: %s" % (os.path.relpath(p, omega), i+1, ln.strip()[:125]))
