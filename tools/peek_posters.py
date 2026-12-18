import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\action-posters-decompile.c", encoding="utf-8", errors="replace").read()
print("file size: %d chars" % len(t))
funcs = re.findall(r"// ===== (FUN_[0-9a-f]+) @ ([0-9a-f]+) =====", t)
print("functions: %d" % len(funcs))
for f, a in funcs:
    print("  %s @ %s" % (f, a))
print()
# check the pickup pair poster
m = re.search(r"(?s)// ===== FUN_1802651d0 .*?(?=// ===== FUN_|\Z)", t)
if m:
    lines = m.group(0).split("\n")
    print("== FUN_1802651D0 (the PICKUP pair poster, kinds 6+7): %d lines ==" % len(lines))
    print("  sig: %s" % lines[2].strip()[:120])
    for i, ln in enumerate(lines):
        if any(k in ln for k in ("0x101cb", "0x10088", "0x3fe", "1000000", "zone", "item", "pickup", "owner", "seed", "drop", "kind")):
            print("  L%d: %s" % (i, ln.strip()[:150]))
else:
    print("FUN_1802651D0 not found!")
