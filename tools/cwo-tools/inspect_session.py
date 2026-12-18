"""Inspect what the emu actually served during a live session at the char-list ticks.
Usage: python -u tools/inspect_session.py <capture.log> [tick_lo] [tick_hi]"""
import json, struct, sys
from collections import Counter

fp = sys.argv[1]
lo = int(sys.argv[2]) if len(sys.argv) > 2 else 1
hi = int(sys.argv[3]) if len(sys.argv) > 3 else 40

RECORDED = bytes.fromhex('168ef2d4')

def records(pay):
    out = []
    i = 0
    while i + 4 <= len(pay):
        tag, cnt = struct.unpack_from('<HH', pay, i)
        need = 4 + cnt * 4
        if need > len(pay) - i or cnt > 64:
            break
        out.append((i, tag, cnt, pay[i + 4:i + need]))
        i += need
    return out

seen = set()
for line in open(fp, errors='ignore'):
    js = line.split(' ', 1)[1] if ' ' in line else ''
    try:
        p = json.loads(js)
    except Exception:
        continue
    if p.get('ev') != 'recvfrom':
        continue
    d = p.get('data', '')
    if not d or '...' in d or not d.startswith('03') or len(d) < 72:
        continue
    if d in seen:
        continue
    seen.add(d)
    raw = bytes.fromhex(d)
    tick = struct.unpack_from('<I', raw, 4)[0]
    if not (lo <= tick <= hi):
        continue
    paylen = struct.unpack_from('<I', raw, 32)[0]
    pay = raw[-paylen:] if 0 < paylen <= len(raw) - 36 else raw[36:]
    names = []
    for off, tag, cnt, data in records(pay):
        if tag == 0x0174 and cnt == 2:
            names.append(data.rstrip(b'\x00').decode('ascii', 'replace'))
    print('tick=%-4d pkt=%-5d op=0x%02x rec_leftover=%d names=%s' % (
        tick, len(raw), pay[0] if pay else -1, raw.count(RECORDED), names))
    if names:
        # dump the character-record neighbourhood
        for off, tag, cnt, data in records(pay):
            if 0x0160 <= tag <= 0x0180:
                print('      @%-4d tag=0x%04x n=%d %s' % (off, tag, cnt, data.hex()))
