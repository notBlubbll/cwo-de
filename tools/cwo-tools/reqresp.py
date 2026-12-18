"""Find client request -> server response pairs (character-list hunt).
Dumps per-tick (deduped) c->s payload heads + flags s->c payloads >400B in first 120s."""
import json, sys, struct

seen = set()
evs = []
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
    tick = struct.unpack('<I', raw[4:8])[0]
    paylen = struct.unpack('<I', raw[32:36])[0]
    pay = raw[-paylen:] if 0 < paylen <= len(raw) - 36 else raw[36:]
    evs.append((line[:12], p['ev'], tick, len(raw), pay[:12].hex()))

print('deduped 03:', len(evs))
# client messages: print when head changes (new message types)
last = None
for ts, ev, tick, ln, head in evs:
    if ev != 'sendto':
        continue
    if tick > 3600:
        break
    if head != last:
        print(ts, 'C tick=%-5d len=%-4d %s' % (tick, ln, head))
        last = head
print('--- server payloads >400B in first 3600 ticks ---')
for ts, ev, tick, ln, head in evs:
    if ev == 'recvfrom' and tick <= 3600 and ln > 400:
        print(ts, 'S tick=%-5d len=%-4d %s' % (tick, ln, head))
