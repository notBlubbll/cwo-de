"""FUN profiler: calls + double constants of a decompiled function in a corpus
file. Usage: fn_profile.py <corpus.c> <FUN_name>"""
import re
import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

f, target = sys.argv[1], sys.argv[2]
lines = open(f, encoding="utf-8", errors="replace").read().split("\n")

in_fn = False
calls = {}
consts = {}
for ln in lines:
    if ln.startswith("=== ") and target in ln:
        in_fn = True
        continue
    if ln.startswith("=== ") and in_fn:
        in_fn = False
    if not in_fn:
        continue
    for m in re.finditer(r"(FUN_180\w+)\(", ln):
        calls[m.group(1)] = calls.get(m.group(1), 0) + 1
    for mm in re.finditer(r"0x([0-9a-fA-F]{16})\b", ln):
        v = int(mm.group(1), 16)
        d = struct.unpack("<d", struct.pack("<Q", v))[0]
        if d == d and abs(d) < 1e13:  # not nan/inf, sane range
            consts[d] = consts.get(d, 0) + 1

print("=== calls ===")
for k, c in sorted(calls.items(), key=lambda x: -x[1])[:30]:
    print("%4dx %s" % (c, k))
print("\n=== double constants (top 50) ===")
for k, c in sorted(consts.items(), key=lambda x: -x[1])[:50]:
    print("%4dx %16.9f  (0x%016x)" % (c, k, struct.unpack("<Q", struct.pack("<d", k))[0]))
