import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\render-loop-decompile.c").read()

def peek(name, keywords, nmax=50):
    m = re.search(r"(?s)// ===== FUN_%s .*?(?=// ===== FUN_|\Z)" % name, t, re.IGNORECASE)
    if not m:
        print("  %s: not found" % name); return
    lines = m.group(0).split("\n")
    print("== %s (%d lines) ==" % (name, len(lines)))
    print("  sig: %s" % lines[2].strip())
    cnt = 0
    for i, ln in enumerate(lines):
        if any(k in ln for k in keywords):
            print("   L%d: %s" % (i, ln.strip()[:170]))
            cnt += 1
            if cnt >= nmax:
                break
    print()

peek("18016c320", ["graphics", "draw", "render", "plasma", "world", "sprite", "camera", "frame", "update", "vk", "FUN_180"], 60)
peek("18018c320", ["graphics", "draw", "render", "plasma", "world", "frame", "update", "run", "FUN_180"], 40)
peek("18019aad0", ["0x443ab8", "0x101cb", "graphics", "draw", "render", "0x10088", "plasma", "FUN_180"], 30)
