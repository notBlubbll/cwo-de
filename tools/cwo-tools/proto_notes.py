"""Produce protocol notes from a full-payload capture (markdown to stdout)."""
import json, struct, sys
from collections import Counter, defaultdict

CAP = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-mitm\cap-1235.jsonl"
rows = []
for line in open(CAP, encoding="utf-8", errors="replace"):
    try:
        e = json.loads(line)
    except Exception:
        continue
    h = e.get("full_hex")
    if not h:
        continue
    try:
        rows.append((e.get("t"), e.get("dir"), bytes.fromhex(h)))
    except ValueError:
        pass
rows.sort()

print("capture packets:", len(rows))

def walk(b, base=36):
    i, end, out = base, len(b), []
    while i + 4 <= end:
        tag = int.from_bytes(b[i:i + 2], "little")
        cnt = int.from_bytes(b[i + 2:i + 4], "little")
        need = 4 + cnt * 4
        if cnt == 0 or cnt > 64 or i + need > end:
            return out, i
        out.append((tag, cnt, b[i + 4:i + need]))
        i += need
    return out, i

# header field stats on 03 packets
st = [p for t, d, p in rows if p[0] == 0x03 and len(p) >= 40]
print("\n## 0x03 header")
print("| offset | width | observation |")
print("|---|---|---|")
for off, w, name in [(0, 1, "type"), (1, 1, "sub"), (4, 4, "tick"), (8, 4, "session"),
                     (16, 4, "own-id"), (20, 4, "peer-id"), (24, 4, "msg-type")]:
    vals = [int.from_bytes(p[off:off + w], "little") for p in st]
    uniq = len(set(vals))
    mono = all(a <= b for a, b in zip(vals, vals[1:])) if w == 4 else None
    print("| +%d | %d | %s |" % (off, w,
          ("constant 0x%X" % vals[0]) if uniq == 1 else
          ("%d distinct, monotonically non-decreasing" % uniq) if mono else
          "%d distinct (min %d, max %d)" % (uniq, min(vals), max(vals))))

# record coverage + tags
cov = Counter()
tags = Counter()
tag_cnt = defaultdict(Counter)
tag_sample = {}
for t, d, p in rows:
    if p[0] != 0x03 or len(p) < 40:
        continue
    recs, end = walk(p)
    cov[(d, end == len(p))] += 1
    for tag, cnt, raw in recs:
        tags[(d, tag)] += 1
        tag_cnt[tag][cnt] += 1
        tag_sample.setdefault(tag, struct.unpack("<%dI" % cnt, raw)[:4])

print("\n## record model from +36: (u16 tag, u16 cnt, cnt x u32 LE)")
print("fully parsed: c2s %d / s2c %d" % (cov[('c2s', True)], cov[('s2c', True)]))
print("with trailing bytes: c2s %d / s2c %d" % (cov[('c2s', False)], cov[('s2c', False)]))

print("\n## tags (top 25 by frequency)")
print("| dir | tag | count | cnt | first values |")
print("|---|---|---|---|---|")
for (d, tag), n in sorted(tags.items(), key=lambda kv: -kv[1])[:25]:
    print("| %s | 0x%04X | %d | %s | %s |" % (
        d, tag, n, dict(tag_cnt[tag].most_common(2)), tag_sample.get(tag, ())))

# one-shot s2c frames (message types) - the interesting ones for a server
print("\n## one-shot s2c frames (<=2 occurrences), header context")
c = Counter((d, len(p)) for t, d, p in rows)
shown = 0
for t, d, p in rows:
    if d != "s2c" or p[0] != 0x03:
        continue
    if c[("s2c", len(p))] > 2:
        continue
    print("- len=%d sub=0x%02X msg=0x%X head=%s" % (
        len(p), p[1], int.from_bytes(p[24:28], "little") if len(p) >= 28 else -1,
        p[:48].hex()))
    shown += 1
    if shown >= 10:
        break
