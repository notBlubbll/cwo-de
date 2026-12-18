#!/usr/bin/env python3
"""upload_diff.py - reassemble the client's multi-fragment state uploads and diff consecutive ones.

c2s uploads arrive as N datagrams per tick (cls = phase<<16 | stream, streams 0..N-1, ~1164B payload
each after the 36B header). Concatenating the payloads in stream order gives one record stream
(u16 tag, u16 cnt, cnt*u32). A burst repeats the same upload over several ticks until acked, so we
take the first complete tick of each burst, then diff vs the previous burst's record dict.
Usage: python tools\\upload_diff.py <jsonl> <from_offset> [min_streams=6]
"""
import json, struct, sys, collections

def walk(blob):
    out = collections.OrderedDict(); o = 0
    while o + 4 <= len(blob):
        tag, cnt = struct.unpack_from('<HH', blob, o)
        if cnt == 0 or cnt > 64 or o + 4 + 4 * cnt > len(blob): break
        out[tag] = struct.unpack_from('<%dI' % cnt, blob, o + 4); o += 4 + 4 * cnt
    return out, o

def main():
    path, off = sys.argv[1], int(sys.argv[2]); minst = int(sys.argv[3]) if len(sys.argv) > 3 else 6
    f = open(path, 'rb'); f.seek(off); f.readline()
    ticks = collections.OrderedDict(); t0 = None
    for line in f:
        try: j = json.loads(line)
        except Exception: continue
        if j['dir'] != 'c2s': continue
        b = bytes.fromhex(j['full_hex'])
        if b[0] != 0x03 or len(b) < 1000: continue
        t0 = t0 or j['t']
        tick = struct.unpack_from('<I', b, 4)[0]; cls = struct.unpack_from('<I', b, 8)[0]
        ticks.setdefault((tick, cls >> 16), {})[cls & 0xFFFF] = (j['t'] - t0, b[36:])
    bursts = []; last = None
    for (tick, ph), parts in ticks.items():
        if len(parts) < minst: continue
        t = min(p[0] for p in parts.values())
        if last and t - last < 1.5: last = t; continue      # same burst, later retry
        last = t
        blob = b''.join(parts[s][1] for s in sorted(parts))
        rec, end = walk(blob)
        bursts.append((t, tick, ph, len(parts), len(blob), end, rec))
    print('%d bursts (>=%d streams)' % (len(bursts), minst))
    prev = None
    for i, (t, tick, ph, ns, ln, end, rec) in enumerate(bursts):
        print('#%d t+%.1fs tick=%d phase=%d streams=%d blob=%dB walked=%dB records=%d' % (i, t, tick, ph, ns, ln, end, len(rec)))
        if prev:
            ch = [(tg, prev.get(tg), rec.get(tg)) for tg in sorted(set(rec) | set(prev)) if rec.get(tg) != prev.get(tg)]
            print('     vs previous: %d record(s) changed / added / removed' % len(ch))
            for tg, a, b2 in ch[:14]:
                print('       %04x %s -> %s' % (tg, ' '.join('%x' % v for v in a) if a else '-', ' '.join('%x' % v for v in b2) if b2 else '-'))
        prev = rec

if __name__ == '__main__':
    main()
