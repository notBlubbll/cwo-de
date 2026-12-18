"""Lockstep analysis: dedupe double-logged frozen captures, verify server ack == client tick.
Usage: python tools/lockstep.py <capture.log>"""
import json, sys
import struct

seen = set()
c_ticks = []  # (ts_ms, tick)
s_ticks = []  # (ts_ms, tick, ack)
def ts_ms(ts):
    h, m, s = ts.split(':')
    return (int(h) * 3600 + int(m) * 60) * 1000 + int(float(s) * 1000)

for line in open(sys.argv[1], errors='ignore'):
    js = line.split(' ', 1)[1] if ' ' in line else ''
    try:
        p = json.loads(js)
    except Exception:
        continue
    if p.get('ev') not in ('sendto', 'recvfrom'):
        continue
    d = p.get('data', '')
    if not d or '...' in d or not d.startswith('03') or len(d) < 72:
        continue
    key = (p['ev'], d)
    if key in seen:
        continue
    seen.add(key)
    raw = bytes.fromhex(d)
    if len(raw) < 36:
        continue
    tick = struct.unpack('<I', raw[4:8])[0]
    ack = struct.unpack('<I', raw[24:28])[0]
    ms = ts_ms(line[:12])
    if p['ev'] == 'sendto':
        c_ticks.append((ms, tick))
    else:
        s_ticks.append((ms, tick, ack))
print('deduped client pkts:', len(c_ticks), 'server pkts:', len(s_ticks))
print('client tick range:', c_ticks[0][1], '..', c_ticks[-1][1],
      'span %.1fs' % ((c_ticks[-1][0] - c_ticks[0][0]) / 1000))
print('server tick range:', s_ticks[0][1], '..', s_ticks[-1][1])
# rate
dt = (c_ticks[-1][0] - c_ticks[0][0]) / 1000
print('client rate: %.1f pkt/s' % (len(c_ticks) / dt))
# ack check: for each server tick N, is ack == N? sample first 30 + mismatches
mismatch = 0
for i, (ms, t, a) in enumerate(s_ticks[:30]):
    flag = '' if a == t else '  <-- MISMATCH'
    if a != t:
        mismatch += 1
    if i < 12:
        print('  s-tick=%5d ack=%5d%s' % (t, a, flag))
for ms, t, a in s_ticks[30:]:
    if a != t:
        mismatch += 1
print('total ack!=tick:', mismatch, '/', len(s_ticks))
# client tick continuity: gaps / repeats
gaps = 0
prev = None
for ms, t in c_ticks:
    if prev is not None and t != prev and t != prev + 1:
        gaps += 1
    prev = t
print('client tick jumps (non +1):', gaps)
