import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\render-decompile.c").read()
m = re.search(r"(?s)// ===== FUN_18021f340 .*?(?=// ===== FUN_|\Z)", t)
lines = m.group(0).split("\n")
print("graphics ctor lines: %d" % len(lines))
print("== keyword lines ==")
for i, ln in enumerate(lines):
    if any(k in ln for k in ('"shaders', '"solid', '"water', '"sky', '"draw.comp', '"reset.comp', '"journal', "vulkan", "Vk", "SPIR", "spv", "CreatePipeline", "createPipeline", "LoadShader", "loadShader")):
        print("  L%d: %s" % (i, ln.strip()[:170]))
print()
print("== vftable assignments / vk:: class refs ==")
for i, ln in enumerate(lines):
    if "vftable" in ln or "vk::" in ln:
        print("  L%d: %s" % (i, ln.strip()[:160]))
