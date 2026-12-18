"""Decode opcode 0x11 (name-carrying) payload layout + collect all names."""
import json, struct, sys, re
from collections import Counter, OrderedDict

names = Counter()
samples = []
seen = set()
for fp in sys.argv[1:]:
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
        paylen = struct.unpack('<I', raw[32:36])[0]
        pay = raw[-paylen:] if 0 < paylen <= len(raw) - 36 else raw[36:]
        if not pay or pay[0] != 0x11:
            continue
        for m in re.finditer(rb'[A-Z][A-Z0-9_\- ]{2,20}', pay):
            names[m.group(0).decode()] += 1
        if len(samples) < 12:
            samples.append((line[:12], tick, len(pay), pay.hex()))

print('distinct names in op 0x11:', len(names))
for n, c in names.most_common(60):
    print('  %-22s x%d' % (n, c))

print('\n--- sample payloads (hex, first 12) ---')
for ts, tick, ln, hx in samples:
    print('\ntick=%d len=%d\n  %s' % (tick, ln, hx))
