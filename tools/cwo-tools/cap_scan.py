import json, struct

PATH = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-mitm\cap-1235.jsonl"
VAL = 12345678

pats = {
    "int32LE":   struct.pack("<I", VAL),
    "int32BE":   struct.pack(">I", VAL),
    "int64LE":   struct.pack("<Q", VAL),
    "hexLE":     bytes.fromhex("78563412"),      # 0x12345678 little-endian
    "hexBE":     bytes.fromhex("12345678"),
    "ascii":     b"12345678",
    "digitsUp":  bytes([1, 2, 3, 4, 5, 6, 7, 8]),
    "digitsDown": bytes([8, 7, 6, 5, 4, 3, 2, 1]),
    "float":     struct.pack("<f", float(VAL)),
    "double":    struct.pack("<d", float(VAL)),
    "u16LE":     struct.pack("<H", VAL & 0xFFFF),
}

hits = []
n = 0
with open(PATH, "r", encoding="utf-8", errors="replace") as f:
    for line in f:
        line = line.strip()
        if not line:
            continue
        try:
            e = json.loads(line)
        except Exception:
            continue
        hexs = e.get("full_hex")
        if not hexs:
            continue
        n += 1
        raw = bytes.fromhex(hexs)
        for kind, pat in pats.items():
            i = raw.find(pat)
            if i >= 0:
                hits.append((e.get("dir"), len(raw), kind, i, hexs[max(0, i * 2 - 40):i * 2 + 48]))

print("packets with full payload:", n, " hits:", len(hits))
for d, ln, kind, off, ctx in hits[:15]:
    print("  %s len=%d %s @%d  ...%s..." % (d, ln, kind, off, ctx))

# also print the distinct payload sizes so we can spot the creation packet
from collections import Counter
c = Counter()
with open(PATH, "r", encoding="utf-8", errors="replace") as f:
    for line in f:
        try:
            e = json.loads(line)
        except Exception:
            continue
        if e.get("full_hex"):
            c[(e.get("dir"), len(e["full_hex"]) // 2)] += 1
print("\ndistinct payload sizes:")
for (d, ln), k in c.most_common(12):
    print("   %s len=%d x%d" % (d, ln, k))
