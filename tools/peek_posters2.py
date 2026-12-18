import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\action-posters-decompile.c", encoding="utf-8", errors="replace").read()

for name, label in (("1802e1950", "DROP+WHISTLE poster (kinds 8+10)"),
                    ("18021c5c0", "EQUIP path (kind via FUN_180151720)"),
                    ("18025f9c0", "WATERBUBBLES poster (kind 12)"),
                    ("1802928d0", "kind 26 poster"),
                    ("180146fb0", "the hotbar selector (used by action_use_item)")):
    m = re.search(r"(?s)// ===== FUN_%s .*?(?=// ===== FUN_|\Z)" % name, t)
    if not m:
        print("== %s: NOT FOUND ==" % label); continue
    lines = m.group(0).split("\n")
    print("== FUN_%s — %s (%d lines) ==" % (name, label, len(lines)))
    print("  sig: %s" % lines[2].strip()[:120])
    cnt = 0
    for i, ln in enumerate(lines):
        if any(k in ln for k in ("0x101cb", "0x10088", "= 8;", "= 10;", "= 0xc;", "= 12;", "0xa;", "item", "slot", "equip", "hotbar", "0x101d51c8", "0x10023ec8")):
            print("  L%d: %s" % (i, ln.strip()[:155]))
            cnt += 1
            if cnt >= 25:
                break
    print()
