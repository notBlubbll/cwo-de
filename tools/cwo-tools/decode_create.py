import json, struct

CAP = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-mitm\cap-1235.jsonl"
MARK = 7042

want_lens = {588, 600, 724, 652, 680, 676, 76}

def walk(b, base=36):
    i, end, out = base, len(b), []
    while i + 4 <= end:
        tag = int.from_bytes(b[i:i + 2], "little")
        cnt = int.from_bytes(b[i + 2:i + 4], "little")
        need = 4 + cnt * 4
        if cnt == 0 or cnt > 200 or i + need > end:
            return out, i
        out.append((tag, cnt, b[i + 4:i + need]))
        i += need
    return out, i

def show(name, d, p):
    print("\n=== %s  %s len=%d ===" % (name, d, len(p)))
    print("  header: type=0x%02X sub=0x%02X tick=%d sess=%d own=%08X peer=%08X msg=%d" % (
        p[0], p[1], int.from_bytes(p[4:8], "little"), int.from_bytes(p[8:12], "little"),
        int.from_bytes(p[16:20], "little"), int.from_bytes(p[20:24], "little"),
        int.from_bytes(p[24:28], "little")))
    recs, end = walk(p)
    print("  records: %d, consumed %d/%d" % (len(recs), end, len(p)))
    for tag, cnt, raw in recs[:14]:
        vals = struct.unpack("<%dI" % cnt, raw)
        # try ASCII
        s = raw.rstrip(b"\x00")
        txt = s.decode("latin1") if s and all(32 <= c < 127 for c in s) else ""
        fl = [round(struct.unpack("<f", struct.pack("<I", v))[0], 3) for v in vals[:3]]
        print("    tag=0x%04X cnt=%-2d vals=%s%s  float=%s" % (
            tag, cnt, vals[:6], ("  ascii=%r" % txt) if txt else "", fl))
    if end < len(p):
        print("  trailing %d bytes: %s" % (len(p) - end, p[end:end + 40].hex()))

seen = set()
with open(CAP, encoding="utf-8", errors="replace") as f:
    for idx, line in enumerate(f):
        if idx < MARK:
            continue
        try:
            e = json.loads(line)
            raw = bytes.fromhex(e["full_hex"]) if e.get("full_hex") else None
        except Exception:
            continue
        if not raw or len(raw) not in want_lens:
            continue
        key = (e.get("dir"), len(raw))
        if key in seen:
            continue
        seen.add(key)
        show(key[0], key[0], raw)
