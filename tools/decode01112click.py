#!/usr/bin/env python3
"""Decode the 22:57 char-select session packets from ladder-capture.log.
Parses the segmented layout: [0:4] cmd, [4:8] tick, [8:12] cls, [12:16] area1 len,
[16:20] client id, [20:24] server id, [24:28] tick copy, [28:32] seq,
[32:34] records len, [34:36] seg2 len, [36:] records (seg1), then seg2.
Prints records (tag u16, cnt u16, cnt*values u32) for each distinct packet shape.
"""
import re, sys

LOG = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-emu\ladder-capture.log"
ENDPOINT = "127.0.0.1:52815"

packets = {}
pat = re.compile(r"^22:57:(\d\d)\.\d+ " + re.escape(ENDPOINT) +
                 r" tick=0x([0-9a-f]+) cls=\S+ len=(\d+) ([0-9A-F]+)$")
with open(LOG, "r", errors="replace") as f:
    for line in f:
        m = pat.match(line.strip())
        if not m:
            continue
        ts_s, tick, ln, hx = m.group(1), int(m.group(2), 16), int(m.group(3)), m.group(4)
        d = bytes.fromhex(hx)
        if len(d) != ln:
            print(f"WARN len mismatch tick={tick}: {len(d)} vs {ln}")
        packets.setdefault((ln, ts_s), []).append((tick, d))

def records(d, off, end):
    out, i = [], off
    while i + 4 <= end:
        tag = int.from_bytes(d[i:i+2], "little")
        cnt = int.from_bytes(d[i+2:i+4], "little")
        if cnt == 0 or cnt > 64 or i + 4 + 4 * cnt > end:
            break
        vals = [int.from_bytes(d[i+4+4*k:i+8+4*k], "little") for k in range(cnt)]
        out.append((tag, cnt, vals, i))
        i += 4 + 4 * cnt
    return out, i

def show(label, d):
    ln = len(d)
    rec_len = int.from_bytes(d[32:34], "little")
    seg2_len = int.from_bytes(d[34:36], "little")
    seq = int.from_bytes(d[28:32], "little")
    print(f"\n=== {label}: len={ln} tick=0x{int.from_bytes(d[4:8],'little'):x} "
          f"seq=0x{seq:x} recLen={rec_len} seg2Len={seg2_len} "
          f"(36+{rec_len}+{seg2_len}={36+rec_len+seg2_len})")
    recs, stop = records(d, 36, 36 + rec_len)
    for tag, cnt, vals, off in recs:
        print(f"  [{off:3}] tag 0x{tag:04x} cnt {cnt} vals " +
              " ".join(f"{v:x}" for v in vals))
    if stop < 36 + rec_len:
        print(f"  [walk stopped @ {stop}] residue: {d[stop:36+rec_len].hex()}")
    if seg2_len:
        s2 = 36 + rec_len
        print(f"  --- seg2 @ {s2}: {d[s2:s2+seg2_len].hex()}")
        recs2, stop2 = records(d, s2, s2 + seg2_len)
        for tag, cnt, vals, off in recs2:
            print(f"  [{off:3}] tag 0x{tag:04x} cnt {cnt} vals " +
                  " ".join(f"{v:x}" for v in vals))
        if stop2 < s2 + seg2_len:
            print(f"  [seg2 walk stopped @ {stop2}] residue: {d[stop2:s2+seg2_len].hex()}")

# one packet per (len, second) shape
for (ln, s), lst in sorted(packets.items()):
    show(f"len{ln} @{s}s x{len(lst)}", lst[0][1])
