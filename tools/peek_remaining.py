import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\avatar-mob-decompile.c", encoding="utf-8", errors="replace").read()

def body(a):
    m = re.search(r"(?s)// ===== FUN_%s .*?(?=// ===== FUN_|\Z)" % a, t)
    return m.group(0).split("\n") if m else []

for a, lbl in (("18022bc10", "creature update A (5635B)"),
               ("18036e020", "InLava reader (4529B)"),
               ("1802c46c0", "appearance loader B"),
               ("1802c7c60", "appearance loader C"),
               ("1802e51e0", "widget 15.0 loader (1563B)"),
               ("180001c70", "callee A"),
               ("1800790a0", "callee B")):
    lines = body(a)
    if not lines:
        print("== FUN_%s (%s): NOT IN FILE ==" % (a, lbl)); continue
    print("== FUN_%s — %s (%d lines) ==" % (a, lbl, len(lines)))
    n = 0
    for ln in lines:
        s = ln.strip()
        if s and (s.startswith("//") or "FUN_" in s or re.search(r"[=!]= \d|\+ 0x|switch|case|while|if \(", s)):
            if re.search(r"FUN_180[0-9a-f]+\(param|switch \(|0x98\)|0x99\)|0x9a\)|0xa8\)|== \d+\)", s) or s.startswith("// ====="):
                print("  " + s[:148])
                n += 1
                if n >= 14: break
    print()
