import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\ui-decompile.c", encoding="utf-8", errors="replace").read()

def body(a):
    m = re.search(r"(?s)// ===== FUN_%s .*?(?=// ===== FUN_|\Z)" % a, t)
    return m.group(0).split("\n") if m else []

for a, lbl in (("1801d4e30", "start_screen ctor A"),
               ("1802d2ee0", "start_screen ctor B")):
    lines = body(a)
    print("=== FUN_%s — %s (%d lines) ===" % (a, lbl, len(lines)))
    for ln in lines[:95]:
        s = ln.rstrip()
        if s:
            print("  " + s[:145])
    if len(lines) > 95:
        print("  ... (%d more)" % (len(lines) - 95))
    print()

print("=== start_screen ctor B: the rest (calls + string/nodes) ===")
lines = body("1802d2ee0")
for ln in lines[95:]:
    s = ln.rstrip()
    if s:
        print("  " + s[:145])
print()
for a, lbl in (("180259cd0", "character_creation_widget ctor"),
               ("18025c940", "character_slot_widget ctor")):
    lines = body(a)
    print("=== FUN_%s — %s (%d lines) ===" % (a, lbl, len(lines)))
    for ln in lines[:110]:
        s = ln.rstrip()
        if s:
            print("  " + s[:145])
    if len(lines) > 110:
        print("  ... (%d more)" % (len(lines) - 110))
    print()
