"""hp_trace.py — per-tick timeline of stat/char records from a capture log or tape.
Usage: hp_trace.py <capture.log|tape.hex> [tick_lo] [tick_hi]
Prints, for each server->client 03 tick: 0x014a slot, 0x0178 level, and the
0x01ca..0x01ee stat pairs (HP candidates), plus names in 0x0174.
"""
import json
import struct
import sys

SRC = sys.argv[1]
LO = int(sys.argv[2]) if len(sys.argv) > 2 else 0
HI = int(sys.argv[3]) if len(sys.argv) > 3 else 10 ** 9


def walk(d):
    if len(d) < 40 or d[0] != 0x03:
        return None
    msglen = struct.unpack_from('<H', d, 12)[0]
    end = min(len(d), 16 + msglen)
    recs = {}
    i = 36
    while i + 4 <= end:
        tag, cnt = struct.unpack_from('<HH', d, i)
        need = 4 + cnt * 4
        if cnt > 64 or i + need > end:
            break
        recs.setdefault(tag, []).append(d[i + 4:i + need])
        i += need
    return recs


def packets():
    if SRC.endswith('.hex'):
        with open(SRC) as f:
            for line in f:
                p = line.split()
                if len(p) < 3:
                    continue
                yield int(p[0]), bytes.fromhex(p[2])
    else:
        with open(SRC, errors='ignore') as f:
            for line in f:
                try:
                    p = json.loads(line.split(' ', 1)[1])
                except Exception:
                    continue
                if p.get('ev') not in ('recvfrom', 'WSARecvFrom'):
                    continue
                d = p.get('data', '')
                if '...' in d or len(d) < 80:
                    continue
                try:
                    raw = bytes.fromhex(d)
                except Exception:
                    continue
                if raw[0] != 0x03 or len(raw) < 40:
                    continue
                yield struct.unpack_from('<I', raw, 4)[0], raw


STAT_TAGS = (0x01ca, 0x01d0, 0x01d6, 0x01dc, 0x01e2, 0x01e8, 0x01ee, 0x01f4)
last = {}
for tick, raw in packets():
    if not (LO <= tick <= HI):
        continue
    recs = walk(raw)
    if not recs:
        continue
    bits = []
    if 0x014a in recs:
        v = struct.unpack('<3I', recs[0x014a][0][:12])
        bits.append('slot=%s' % (v,))
    if 0x0178 in recs:
        bits.append('lvl=%d' % struct.unpack('<I', recs[0x0178][0][:4])[0])
    if 0x0174 in recs:
        for r in recs[0x0174]:
            t = r.split(b'\x00')[0]
            if t and all(32 <= x < 127 for x in t):
                bits.append('name=' + t.decode())
    stats = []
    for t in STAT_TAGS:
        if t in recs:
            for r in recs[t]:
                n = len(r) // 4
                vals = struct.unpack('<%dI' % n, r[:n * 4])
                stats.append('%04x%s' % (t, list(vals)))
    if stats:
        bits.append(' '.join(stats))
    if bits:
        key = '|'.join(bits)
        if last.get(tick) != key:
            last[tick] = key
            print('tick=%-6d %s' % (tick, key))
