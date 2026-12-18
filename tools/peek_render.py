import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\render-decompile.c").read()
m = re.search(r"(?s)// ===== FUN_18021f340 .*?(?=// ===== FUN_|\Z)", t)
lines = m.group(0).split("\n")
print("FUN_18021f340 lines: %d" % len(lines))
print("signature: %s" % lines[2].strip())
for ln in lines[3:25]:
    print(ln.rstrip())
print("...")
print("== early key lines (vk/spirv/vftable/SDL) ==")
for i, ln in enumerate(lines):
    if any(k in ln for k in ("vulkan", "Vk", "spir", ".spv", "shaders/", "SDL_", "graphics@", "vftable", "0x1804fb758")):
        print("  L%d: %s" % (i, ln.strip()[:150]))
        if i > 200:
            break
