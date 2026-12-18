#!/usr/bin/env python3
"""wire_timeline.py - decode a dtls-plain.jsonl (libssl tap) session into a per-tick timeline.

Usage:
  python tools\\wire_timeline.py <jsonl> [--from-offset N] [--limit-lines N] [--dir c2s|s2c]
                                 [--min-len N] [--diff] [--tags] [--ssl ID]

Packet model (CWO wire, 'F0'=handshake, 'EF'=control, '03'=game):
  03 | flags[3] | tick u32 @4 | cls u32 @8 (phase<<16 | stream) | len u16 @12 | marker u16 @14
  | cli id @16 | srv id @20 | tick echo @24 | seq @28 | s1len u16 @32 | pair u16 @34
  records from @36: (u16 tag, u16 cnt, cnt x u32 LE)
Large c2s uploads arrive as several datagrams per tick that share the tick and differ in the
stream (low 16 of cls); --diff reassembles them per (tick, phase) and prints only the record
values that CHANGED vs. the previous reassembly of the same phase - the way to see what a
click (create / rename / delete / property edit) actually changes on the wire.
"""
import argparse, json, struct, sys, collections

def walk(b, start=36):
    out = []; o = start
    while o + 4 <= len(b):
        tag, cnt = struct.unpack_from('<HH', b, o)
        if cnt == 0 or cnt > 64 or o + 4 + 4 * cnt > len(b):
            break
        out.append((tag, struct.unpack_from('<%dI' % cnt, b, o + 4)))
        o += 4 + 4 * cnt
    return out, o

def asc(vals):
    s = b''.join(struct.pack('<I', v) for v in vals).rstrip(b'\0')
    return s.decode('latin1') if s and all(32 <= c < 127 for c in s) else None

def fmt(vals):
    return ' '.join('%08x' % v for v in vals)

def open_from(path, off):
    f = open(path, 'rb')
    if off:
        f.seek(off)
        f.readline()      # drop the partial line we landed in
    return f

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('jsonl'); ap.add_argument('--from-offset', type=int, default=0)
    ap.add_argument('--limit-lines', type=int, default=0)
    ap.add_argument('--dir', choices=['c2s', 's2c']); ap.add_argument('--min-len', type=int, default=0)
    ap.add_argument('--diff', action='store_true'); ap.add_argument('--tags', action='store_true')
    ap.add_argument('--ssl'); a = ap.parse_args()

    prev = {}                       # (dir, phase) -> {tag: vals} of the last reassembly
    frag = collections.OrderedDict()  # (dir, tick, phase) -> {stream: bytes}
    n = 0
    f = open_from(a.jsonl, a.from_offset)
    for line in f:
        n += 1
        if a.limit_lines and n > a.limit_lines: break
        try: j = json.loads(line)
        except Exception: continue
        if a.ssl and j.get('ssl') != a.ssl: continue
        d = j.get('dir'); hx = j.get('full_hex')
        if not hx or (a.dir and d != a.dir): continue
        b = bytes.fromhex(hx)
        t = j.get('t', 0)
        if len(b) < a.min_len: continue
        if b[0] != 0x03 or len(b) < 36:
            print('%.3f %s %4dB  %s' % (t, d, len(b), b[:2].hex() + ('  [%s]' % {0x01:'hello',0x02:'challenge',0x03:'auth',0x04:'accept'}.get(b[1], '?') if b[0] == 0xF0 else '')))
            continue
        tick = struct.unpack_from('<I', b, 4)[0]; cls = struct.unpack_from('<I', b, 8)[0]
        phase, stream = cls >> 16, cls & 0xFFFF
        recs, end = walk(b)
        if a.diff:
            key = (d, tick, phase); frag.setdefault(key, {})[stream] = b
            # flush older ticks (a new tick of the same dir+phase has started)
            for k in [k for k in frag if k[0] == d and k[2] == phase and k[1] < tick]:
                parts = frag.pop(k)
                blob = b''.join(parts[s][36:] for s in sorted(parts))
                rr, _ = walk(b'\0' * 36 + blob)
                cur = {}
                for tg, vv in rr: cur[tg] = vv
                p = prev.get((d, phase), {})
                ch = [(tg, p.get(tg), cur.get(tg)) for tg in sorted(set(cur) | set(p)) if cur.get(tg) != p.get(tg)]
                if ch and p:
                    print('== %s tick %d phase %d: %d record(s) changed (%d streams, %dB reassembled)' % (k[0], k[1], phase, len(ch), len(parts), len(blob)))
                    for tg, old, new in ch[:60]:
                        s = asc(new) if new and len(new) >= 2 else None
                        print('   %04x  %s -> %s%s' % (tg, fmt(old) if old else '-', fmt(new) if new else '-', ('   ascii=%r' % s) if s else ''))
                prev[(d, phase)] = cur
        else:
            tags = ' '.join('%04x[%d]' % (tg, len(v)) for tg, v in recs[:14]) + (' ...' if len(recs) > 14 else '') if a.tags else ''
            print('%.3f %s %5dB tick=%-6d phase=%d stream=%d recs=%d end=%d/%d %s' % (t, d, len(b), tick, phase, stream, len(recs), end, len(b), tags))
    print('-- %d lines read' % n, file=sys.stderr)

if __name__ == '__main__':
    main()
