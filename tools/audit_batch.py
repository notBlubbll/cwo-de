import re, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
t = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\voxel-terrain-decompile.c", encoding="utf-8", errors="replace").read()

names = re.findall(r"// ===== (FUN_[0-9a-f]+) @ ([0-9a-f]+) =====", t)
print("functions in batch:")
for f, a in names:
    print("  %s @ 0x%s" % (f, a))
print()

# who calls getBlock (0x1801ba8d0)?
print("=== callers of getBlock (FUN_1801ba8d0) in this batch ===")
for f, a in names:
    m = re.search(r"(?s)// ===== FUN_%s .*?(?=// ===== FUN_|\Z)" % a, t)
    body = m.group(0)
    n = body.count("FUN_1801ba8d0")
    if n:
        print("  FUN_%s @ 0x%s: %d getBlock calls" % (a, a, n))
print()

# block-type constant usage per function (as char compares or byte writes)
print("=== block-type constants in each function (==/!=  small ints on char/byte) ===")
for f, a in names:
    m = re.search(r"(?s)// ===== FUN_%s .*?(?=// ===== FUN_|\Z)" % a, t)
    body = m.group(0)
    lines2 = body.split("\n")
    hits = {}
    for ln in lines2:
        for mm in re.finditer(r"([=!]=) (?:'\\x([0-9a-f]{2})'|(\d+))", ln):
            op, hx, dec = mm.groups()
            v = int(hx, 16) if hx else int(dec)
            if v in (2, 4, 5, 7, 8, 9, 10, 11, 13, 14, 17, 18, 19, 20, 21, 23, 30):
                hits.setdefault(v, 0)
                hits[v] += 1
    if hits:
        print("  FUN_%s @ 0x%s: %s" % (a, a, dict(sorted(hits.items()))))
