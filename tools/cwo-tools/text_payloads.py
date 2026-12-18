"""Find text-bearing server->client payloads: which opcodes carry strings (character/realm names).
Usage: python -u tools/text_payloads.py <capture.log> [capture2 ...]"""
import json, struct, sys, re
from collections import Counter

TEXT = re.compile(rb'[\x20-\x7e]{3,}')

def scan(fp):
    print('\n==== %s' % fp.split('\\')[-1], flush=True)
    opcode_text = Counter()
    samples = []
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
        tick = struct.unpack('<I', raw[4:8])[0]
        paylen = struct.unpack('<I', raw[32:36])[0]
        pay = raw[-paylen:] if 0 < paylen <= len(raw) - 36 else raw[36:]
        if not pay:
            continue
        hits = [m.group(0) for m in TEXT.finditer(pay) if len(m.group(0)) >= 3 and not re.match(rb'^[0-9a-fA-F]{8,}$', m.group(0))]
        if hits:
            opcode_text[pay[0]] += 1
            if len(samples) < 40:
                samples.append((line[:12], tick, len(raw), pay[0], hits[:5]))
    print('opcodes with text payloads:', dict(sorted(opcode_text.items())), flush=True)
    for s in samples:
        print('  ts=%s tick=%-5d len=%-5d op=0x%02x %s' % (s[0], s[1], s[2], s[3], s[4]), flush=True)

for a in sys.argv[1:]:
    scan(a)
