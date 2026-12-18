import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\render-loop-decompile.c").read()
for name in ["18016c320", "18018c320", "18019aad0"]:
    m = re.search(r"(?s)// ===== FUN_%s .*?(?=// ===== FUN_|\Z)" % name, t)
    if m:
        lines = m.group(0).split("\n")
        print("FUN_%s: %d lines, %d chars" % (name, len(lines), len(m.group(0))))
        print("  first: %s" % lines[0])
        print("  sig:   %s" % lines[2].strip()[:120])
        print("  last:  %s" % lines[-3].strip()[:120])
        print()
