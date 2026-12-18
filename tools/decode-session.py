#!/usr/bin/env python3
"""Decode ALL c2s packets for one client endpoint + time window from
ladder-capture.log, printing the segmented record layout per packet.
Usage: python decode-session.py <ip:port> <HH:MM:SS-from> <HH:MM:SS-to> [hex-dump-pkt-len]
Consecutive identical SHAPES (same tag/cnt/value tuple list) are collapsed
into "xN" counters so the 1.5s retransmit spam stays readable."""
import re, sys

LOG = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-emu\ladder-capture.log"
ep, t0, t1 = sys.argv[1], sys.argv[2], sys.argv[3]
focus_len = int(sys.argv[4]) if len(sys.argv) > 4 else 0

pat = re.compile(r"^(\d\d:\d\d:\d\d)\.\d+ " + re.escape(ep) +
                 r" tick=0x([0-9a-f]+) cls=\S+ len=(\d+) ([0-9A-F]+)$")

def records(d, off, end):
    out, i = [], off
    while i + 4 <= end:
        tag = int.from_bytes(d[i:i+2], "little")
        cnt = int.from_bytes(d[i+2:i+4], "little")
        if cnt == 0 or cnt > 64 or i + 4 + 4*cnt > end:
            break
        vals = [int.from_bytes(d[i+4+4*k:i+8+4*k], "little") for k in range(cnt)]
        out.append((tag, cnt, vals))
        i += 4 + 4*cnt
    return out, i

def show(at, shape, count):
    ln, cmd, shape = shape
    recs_s = []
    for (t, c, v) in shape:
        vs = ", ".join(f"{x:08x}" for x in v[:10]) + ("..." if len(v) > 10 else "")
        recs_s.append(f"{t:04x}[{c}]{{{vs}}}")
    suffix = f" x{count}" if count > 1 else ""
    print(f"{at} len={ln} cmd={cmd:x}: {' '.join(recs_s) if recs_s else '(no records)'}{suffix}")

prev_shape, prev_count, prev_at = None, 0, None
n = 0
with open(LOG, "r", errors="replace") as f:
    for line in f:
        m = pat.match(line.strip())
        if not m:
            continue
        ts, tick, ln, hx = m.group(1), int(m.group(2), 16), int(m.group(3)), m.group(4)
        if not (t0 <= ts <= t1):
            continue
        d = bytes.fromhex(hx)
        if len(d) != ln:
            print(f"WARN len mismatch: {len(d)} vs {ln}")
        cmd = int.from_bytes(d[0:4], "little")
        # segmented layout: records start at 36; seg2 len at 34
        recs_len = int.from_bytes(d[32:34], "little") if len(d) >= 34 else 0
        seg2_len = int.from_bytes(d[34:36], "little") if len(d) >= 36 else 0
        recs, consumed = records(d, 36, len(d)) if len(d) > 36 else ([], 0)
        shape = tuple((t, c, tuple(v)) for (t, c, v) in recs)
        key = (ln, cmd, shape)
        if key == prev_shape:
            prev_count += 1
            prev_at = ts
            continue
        if prev_shape is not None:
            show(prev_at, prev_shape, prev_count)
        prev_shape, prev_count, prev_at = key, 1, ts
        n += 1

if prev_shape is not None:
    show(prev_at, prev_shape, prev_count)
print(f"--- {n} distinct packet shapes for {ep} in [{t0}..{t1}] ---")
