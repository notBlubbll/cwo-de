#!/usr/bin/env python3
"""watch_packets.py - standing packet census + novelty alert loop.
Tails the UDP relay logs (shared reads, pos-tracked), maintains cumulative
tag/subtype/kind censuses, and appends NEVER-SEEN-BEFORE phenomena
(new tags/subtypes/kinds, EF events, f005 rejections, bulk anomalies)
to CWO/.opencode-findings/packet-watch.log every 30s.
Single-instance via run-mitm/packet-watch.pid. Run detached:
  start /min python tools\\watch_packets.py
"""
import json
import os
import struct
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))
if not os.path.isdir(os.path.join(ROOT, 'run-mitm')):
    ROOT = os.getcwd()


def R(*parts):
    return os.path.join(ROOT, *parts)


FILES = [
    R('run-mitm', 'udp-relay-off-eu.log'),
    R('run-mitm', 'udp-relay.log'),
    R('run-mitm', 'udp-relay-us.log'),
    R('run-mitm', 'udp-relay-off-us.log'),
]
STATE = R('run-mitm', 'packet-watch-state.json')
PIDF = R('run-mitm', 'packet-watch.pid')
OUT = os.path.join(ROOT, 'CWO', '.opencode-findings', 'packet-watch.log')
INTERVAL = 30
MAX_NEW = 20000


def note(msg):
    try:
        with open(OUT, 'a', encoding='utf-8') as f:
            f.write(time.strftime('%Y-%m-%d %H:%M:%S ') + msg + '\n')
    except OSError:
        pass


def main():
    try:
        old = int(open(PIDF).read().strip())
        os.kill(old, 0)
        print(f'already running as {old}; exiting')
        return
    except (OSError, ValueError):
        pass
    try:
        with open(PIDF, 'w') as f:
            f.write(str(os.getpid()))
    except OSError:
        pass
    try:
        st = json.load(open(STATE, encoding='utf-8'))
    except (OSError, ValueError):
        st = {}
    pos = st.get('pos', {})
    seen_tag = set(st.get('tags', []))
    seen_sub = set(st.get('subs', []))
    seen_kind = set(st.get('kinds', []))
    # first pass: seek to end (no stale backlog)
    for p in FILES:
        if p not in pos:
            try:
                pos[p] = os.path.getsize(p)
            except OSError:
                pos[p] = 0
    note('watch started')
    while True:
        try:
            for p in FILES:
                try:
                    size = os.path.getsize(p)
                except OSError:
                    continue
                pp = pos.get(p, 0)
                if size < pp:
                    pp = 0  # rotated/truncated
                if size <= pp:
                    continue
                with open(p, 'rb') as fh:
                    fh.seek(pp)
                    data = fh.read(min(size - pp, 8 * 1024 * 1024))
                pos[p] = pp + len(data)
                lines = data.decode('utf-8', errors='replace').split('\n')
                # ragged tail stays for next round (don't advance past it)
                if data[-1:] != b'\n' and lines:
                    tail = lines.pop()
                    pos[p] -= len(tail.encode('utf-8', errors='replace'))
                for ln in lines[:MAX_NEW]:
                    if not ln.strip().startswith('{'):
                        continue
                    try:
                        d = json.loads(ln)
                    except ValueError:
                        continue
                    h = d.get('head', '')
                    try:
                        b = bytes.fromhex(h[:80])
                    except ValueError:
                        continue
                    if not b:
                        continue
                    if b[0] == 0xEF and len(b) >= 4:
                        note(f"EF {d.get('dir')} len={d.get('len')} sub={b[1:4].hex()} full={'Y' if d.get('full_hex') else 'n'}")
                        continue
                    if b[0] == 0xF0 and len(b) >= 2:
                        if b[1] == 0x05:
                            note(f'f005 REJECT {d.get("dir")} len={d.get("len")} head={h[:64]}')
                        continue
                    if b[0] != 0x03 or len(b) < 8:
                        continue
                    sub = b[1:4].hex()
                    if sub not in seen_sub:
                        seen_sub.add(sub)
                        note(f'NEW SUB {sub} dir={d.get("dir")} len={d.get("len")}')
                    if len(b) >= 40:
                        kind = struct.unpack('<H', b[14:16])[0]
                        if kind not in seen_kind:
                            seen_kind.add(kind)
                            note(f'NEW KIND {kind} dir={d.get("dir")} len={d.get("len")}')
                    for r in d.get('records') or []:
                        if isinstance(r, list) and r and r[0] not in seen_tag:
                            seen_tag.add(r[0])
                            note(f'NEW TAG {r[0]} dir={d.get("dir")} len={d.get("len")} v0={r[2] if len(r) > 2 else None}')
            st = {'pos': pos, 'tags': sorted(seen_tag), 'subs': sorted(seen_sub),
                  'kinds': sorted(seen_kind)}
            try:
                with open(STATE, 'w', encoding='utf-8') as f:
                    json.dump(st, f)
            except OSError:
                pass
        except Exception as e:  # never die on a bad poll
            note(f'poll error: {e!r}')
        time.sleep(INTERVAL)


if __name__ == '__main__':
    main()
