import json, struct
from collections import Counter

CAP = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-mitm\cap-1235.jsonl"
MARK = 7042
VAL = 12345678

pats = {
    "int32LE": struct.pack("<I", VAL), "int32BE": struct.pack(">I", VAL),
    "int64LE": struct.pack("<Q", VAL), "hexLE": bytes.fromhex("78563412"),
    "hexBE": bytes.fromhex("12345678"), "ascii": b"12345678",
    "digitsUp": bytes([1, 2, 3, 4, 5, 6, 7, 8]), "digitsDown": bytes([8, 7, 6, 5, 4, 3, 2, 1]),
    "float": struct.pack("<f", float(VAL)), "double": struct.pack("<d", float(VAL)),
}

# baseline (before marker) shape set
base = set()
new = []
allrows = []
with open(CAP, encoding="utf-8", errors="replace") as f:
    for idx, line in enumerate(f):
        line = line.strip()
        if not line:
            continue
        try:
            e = json.loads(line)
            raw = bytes.fromhex(e["full_hex"]) if e.get("full_hex") else None
        except Exception:
            continue
        if raw is None:
            continue
        shape = (e.get("dir"), raw[0], len(raw))
        if idx < MARK:
            base.add(shape)
        else:
            new.append((e.get("t"), e.get("dir"), raw))
            allrows.append(raw)

print("post-marker packets:", len(new))

c = Counter((d, p[0], len(p)) for t, d, p in new)
print("\n# shapes seen after the marker")
for (d, b, ln), n in c.most_common(14):
    mark = "  NEW vs baseline" if (d, b, ln) not in base else ""
    print("   %s type=0x%02X len=%-5d x%-4d%s" % (d, b, ln, n, mark))

print("\n# NEW shapes (first occurrence, full head)")
shown = set()
for t, d, p in new:
    k = (d, p[0], len(p))
    if k in base or k in shown:
        continue
    shown.add(k)
    print("   %s len=%-5d t=%.1f" % (d, len(p), t))
    print("      %s" % p[:64].hex())

print("\n# value search for %d" % VAL)
hit = 0
for t, d, p in new:
    for kind, pat in pats.items():
        i = p.find(pat)
        if i >= 0:
            hit += 1
            print("   %s len=%d %s @%d ctx=%s" % (d, len(p), kind, i, p[max(0, i - 12):i + 20].hex()))
print("   hits:", hit)
