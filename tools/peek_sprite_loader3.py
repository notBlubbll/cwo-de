import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\render-decompile.c").read()
m = re.search(r"(?s)// ===== FUN_1803a4e20 .*?(?=// ===== FUN_|\Z)", t)
lines = m.group(0).split("\n")
print("FUN_1803A4E20 lines: %d" % len(lines))
# search for method calls, load, mesh, vertex, index, texture, upload, create, buffer
for i, ln in enumerate(lines):
    low = ln.lower()
    if any(k in low for k in ("->load", ".load(", "->setvoxels", "setvoxels", "mesh", "vertex", "index", "upload", "createbuffer", "create_buffer", "buffer", "texture", "descramble")):
        print("  L%d: %s" % (i, ln.strip()[:160]))
# also list all distinct call-like tokens (word followed by ( )
toks = set()
for i, ln in enumerate(lines):
    for mm in re.finditer(r"([a-zA-Z_][a-zA-Z0-9_]*?)\s*\(", ln):
        toks.add(mm.group(1))
print("\n== distinct call tokens (%d) ==" % len(toks))
print("  " + ", ".join(sorted(toks)[:60]))
