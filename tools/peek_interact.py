import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\action-decompile.c").read()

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

peek("180182420", ["FUN_1801cd090", "0x101cb", "0x10088", "interact", "hovered", "trigger", "slot", "target"], 50)
peek("180151720", ["FUN_180", "0x101cb", "post", "action", "queue"], 30)
