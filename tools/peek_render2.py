import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\render-decompile.c").read()

def peek(name, keywords, nmax=30):
    m = re.search(r"(?s)// ===== FUN_%s .*?(?=// ===== FUN_|\Z)" % name, t, re.IGNORECASE)
    if not m:
        print("  %s: not found" % name)
        return
    lines = m.group(0).split("\n")
    print("== %s (%d lines) ==" % (name, len(lines)))
    print("  sig: %s" % lines[2].strip())
    cnt = 0
    for i, ln in enumerate(lines):
        if any(k in ln for k in keywords):
            print("   L%d: %s" % (i, ln.strip()[:160]))
            cnt += 1
            if cnt >= nmax:
                break
    print()

peek("1800a4f90", ["vulkan", "Vulkan", "vulkan-1", "LoadLibrary", "GetProcAddress", "vkCreateInstance", "SDL_", "CreateInstance", ".spv", "shaders"], 25)
peek("1803a4e20", [".cub", "sprites/", "sizeX", "load", "descramble", "Vulkan", "vk", "fopen", "read("], 25)
peek("180231390", ["vkCreateDevice", "vkCreate", "SDL_", "device", "physical"], 20)
