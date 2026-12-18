"""Diff two captures' server->client stream by tick: opcodes + record tags.
Usage: python -u tools/diff_session.py <real.log> <emu.log> [max_tick]"""
import json, struct, sys
from collections import OrderedDict

def collect(fp, maxt):
    d = OrderedDict()
    seen = set()
    for line in open(fp, errors='ignore'):
        js = line.split(' ', 1)[1] if ' ' in line else ''
        try:
            p = json.loads(js)
        except Exception:
            continue
        if p.get('ev') != 'recvfrom':
            continue
        h = p.get('data', '')
        if not h or '...' in h or not h.startswith('03') or len(h) < 72:
            continue
        if h in seen:
            continue
        seen.add(h)
        raw = bytes.fromhex(h)
        tick = struct.unpack('<I', raw[4:8])[0]
        if tick > maxt:
            continue
        paylen = struct.unpack('<I', raw[32:36])[0]
        pay = raw[-paylen:] if 0 < paylen <= len(raw) - 36 else raw[36:]
        tags = []
        i = 0
        while i + 4 <= len(pay):
            try:
                tag, cnt = struct.unpack_from('<HH', pay, i)
            except Exception:
                break
            need = 4 + cnt * 4
            if need > len(pay) - i or cnt > 64:
                break
            tags.append(tag)
            i += need
        d.setdefault(tick, []).append((len(raw), pay[0] if pay else -1, tags))
    return d

real = collect(sys.argv[1], int(sys.argv[3]) if len(sys.argv) > 3 else 40)
emu = collect(sys.argv[2], int(sys.argv[3]) if len(sys.argv) > 3 else 40)
print('real ticks: %d  emu ticks: %d' % (len(real), len(emu)))
allt = sorted(set(real) | set(emu))
for t in allt:
    r = real.get(t, [])
    e = emu.get(t, [])
    def bref(v):
        return '[' + ','.join('op%02x/%d{%s}' % (x[1], x[0], ','.join('0x%04x' % g for g in x[2][:6])) for x in v[:3]) + ']'
    same = [x[0] for x in r] == [x[0] for x in e]
    print('tick=%-4d %s' % (t, 'SAME-LENS' if same else 'DIFF'))
    if not same:
        print('   real %s' % bref(r))
        print('   emu  %s' % bref(e))
