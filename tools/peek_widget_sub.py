import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\criteria234-decompile.c").read()
if "// ===== FUN_180207bf0" in t:
    m = re.search(r"(?s)// ===== FUN_180207bf0 .*?(?=// ===== FUN_|\Z)", t)
    lines = m.group(0).split("\n")
    print("FUN_180207bf0: %d lines" % len(lines))
    print("sig: %s" % lines[2].strip()[:120])
    calls = set()
    for ln in lines:
        for mm in re.finditer(r"FUN_[0-9a-f]{9}", ln):
            calls.add(mm.group(0))
    print("calls: %s" % sorted(calls))
    for i, ln in enumerate(lines):
        if any(k in ln for k in ("vertex", "index", "buffer", "upload", "draw", "sprite", "texture", "quad", "uv", "color", "matrix")):
            print("  L%d: %s" % (i, ln.strip()[:150]))
else:
    print("FUN_180207bf0 NOT in the decompile — needs its own decompile run")
