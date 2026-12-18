import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\criteria234-decompile.c").read()

def peek(name, keywords, nmax=40):
    m = re.search(r"(?s)// ===== FUN_%s .*?(?=// ===== FUN_|\Z)" % name, t, re.IGNORECASE)
    if not m:
        print("  %s: not found" % name); return
    lines = m.group(0).split("\n")
    print("== %s (%d lines) ==" % (name, len(lines)))
    print("  sig: %s" % lines[2].strip()[:120])
    cnt = 0
    for i, ln in enumerate(lines):
        if any(k in ln for k in keywords):
            print("   L%d: %s" % (i, ln.strip()[:160]))
            cnt += 1
            if cnt >= nmax:
                break
    print()

# criterion 2: the graphics method
peek("180228e60", ["vk", "Vk", "draw", "render", "pipeline", "shader", "frame", "swapchain", "submit", "queue", "buffer", "image", "pass", "0x180"], 50)
# criterion 4: the last-character writer
peek("180124210", ["WOLLAY", "write", "read", "open", "file", "1000", "save", "load", "cfg"], 40)
# criterion 3: the widget draw
peek("1803084a0", ["vertex", "index", "mesh", "tessell", "draw", "quad", "tri", "buffer", "upload", "batch", "geometry"], 40)
