"""Find the character-list message: payloads carrying MULTIPLE name-like tokens,
scanned across the whole session with tick + opcode + offsets.
Usage: python -u tools/charlist.py <capture.log> [max_ticks]"""
import json, struct, sys, re
from collections import Counter

NAME = re.compile(rb'[A-Z][A-Za-z0-9_\-]{3,15}')
fp = sys.argv[1]
maxt = int(sys.argv[2]) if len(sys.argv) > 2 else 10 ** 9

seen = set()
multi = []
op_names = Counter()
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
    tick = struct.unpack('<I', raw[4:8])[0]
    if tick > maxt:
        continue
    paylen = struct.unpack('<I', raw[32:36])[0]
    pay = raw[-paylen:] if 0 < paylen <= len(raw) - 36 else raw[36:]
    if not pay:
        continue
    toks = []
    for m in NAME.finditer(pay):
        t = m.group(0)
        # require mostly-letters (avoid hex noise)
        letters = sum(1 for c in t if 65 <= c <= 90 or 97 <= c <= 122)
        if letters >= len(t) - 1 and len(t) >= 4:
            toks.append((m.start(), t.decode()))
    if len(toks) >= 2:
        multi.append((line[:12], tick, len(raw), pay[0], toks))
    if len(toks) >= 1:
        op_names[pay[0]] += 1

print('opcodes seen carrying >=1 name token:', dict(sorted(op_names.items())))
print('\npayloads with >=2 name tokens: %d' % len(multi))
for ts, tick, ln, op, toks in multi[:40]:
    print('  ts=%s tick=%-6d len=%-5d op=0x%02x %s' % (ts, tick, ln, op, toks[:8]))
