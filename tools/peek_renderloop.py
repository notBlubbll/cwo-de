import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\render-loop-decompile.c").read()

def peek(name, keywords, nmax=40):
    m = re.search(r"(?s)// ===== FUN_%s .*?(?=// ===== FUN_|\Z)" % name, t, re.IGNORECASE)
    if not m:
        print("  %s: not found" % name); return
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

peek("18016c320", ["graphics", "draw", "render", "vk", "plasma", "frame", "update", "sprite", "world"], 40)
peek("1803908d0", ["interaction", "hovered", "trigger", "slot", "available", "0x21c", "0x56", "return"], 40)
peek("18019aad0", ["0x443ab8", "0x101cb", "graphics", "draw", "render", "0x10088", "plasma"], 30)
