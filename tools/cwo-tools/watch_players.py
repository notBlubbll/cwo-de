#!/usr/bin/env python3
"""watch_players.py - live other-player detection from MITM relay logs.
Tails the UDP relay JSONL logs, tracks 0x0174 name records per session
(own/peer), and appends every first-seen name to run-mitm/players.log:
  JOIN session=<own>/<peer> name=<stranger> kind=foreign tick=.. level=..
       pid=.. pos1ba=.. pos1bf=.. pos1c5=.. pktlen=..
Classification (matches WollayEmu IsForeignPlayerEntity):
  - foreign: short (<256B) standalone packet carrying 0x0174 (a player entity)
  - own/snapshot: name inside a big (>=1000B) world-snapshot packet
Position words are logged raw (0x01ba/0x01bf/0x01c5) - wire mapping of the
chunk-Y middle words is still open, so no fake X/Y conversion here.
Usage:
  python tools\\watch_players.py --backfill   (full history, then tail live)
  python tools\\watch_players.py               (tail live from end of logs)
Single-instance via run-mitm/players.pid. Run detached:
  start /min python tools\\watch_players.py --backfill
"""
import json
import os
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))
if not os.path.isdir(os.path.join(ROOT, 'run-mitm')):
    ROOT = os.getcwd()


def R(*parts):
    return os.path.join(ROOT, *parts)


FILES = [
    R('run-mitm', 'udp-relay.log'),
    R('run-mitm', 'udp-relay-off-eu.log'),
    R('run-mitm', 'udp-relay-us.log'),
    R('run-mitm', 'udp-relay-off-us.log'),
]
OUT = R('run-mitm', 'players.log')
PIDF = R('run-mitm', 'players.pid')
STATE = R('run-mitm', 'players-state.json')
INTERVAL = 5
MAX_NEW = 50000


def log(msg):
    line = time.strftime('%Y-%m-%d %H:%M:%S ') + msg
    try:
        with open(OUT, 'a', encoding='utf-8') as f:
            f.write(line + '\n')
    except OSError:
        pass
    print(line, flush=True)


def v0_of(tags, tag):
    r = tags.get(tag)
    if not r:
        return None
    # relay-old shape: [tag, name, v0]; relay-new shape: [tag, name, n, vals, str]
    if len(r) >= 5 and isinstance(r[3], list):
        return (r[3] or [None])[0]
    if len(r) >= 3 and not isinstance(r[2], list):
        return r[2]
    return None


def vals_of(tags, tag):
    r = tags.get(tag)
    if not r:
        return None
    if len(r) >= 5 and isinstance(r[3], list):
        return r[3]
    if len(r) >= 3 and not isinstance(r[2], list):
        return [r[2]]
    return None


def handle(d, sessions):
    el = d.get('entities') or []
    if not el:
        return
    dec = d.get('dec', {}) or {}
    sess = '%s/%s' % (dec.get('own', '?'), dec.get('peer', '?'))
    st = sessions.setdefault(sess, {'own': None, 'names': {}})
    recs = d.get('records') or []
    tags = {}
    for r in recs:
        if isinstance(r, (list, tuple)) and r:
            tags[r[0]] = r
    plen = d.get('len', 0)
    tick = dec.get('tick')
    for e in el:
        snap = e.endswith(' (snap)')
        nm = e[:-7] if snap else e
        if not nm or nm in st['names']:
            continue
        if not snap and plen >= 1000 and st['own'] is None:
            st['own'] = nm  # plain 0174 in a big snapshot = session's own char
        st['names'][nm] = {'t': d.get('t'), 'raw': e}
        short_plain = (not snap) and plen < 256 and '0x0174' in tags
        if short_plain and (st['own'] is None or nm != st['own']):
            kind = 'foreign'
        elif nm == st['own']:
            kind = 'own'
        else:
            kind = 'snapshot'
        log('JOIN session=%s own=%s name=%s raw=%s kind=%s tick=%s level=%s pid=%s '
            'pos1ba=%s pos1bf=%s pos1c5=%s pktlen=%s' % (
                sess, st['own'], nm, e, kind, tick, v0_of(tags, '0x0178'),
                v0_of(tags, '0x0011'), v0_of(tags, '0x01ba'),
                vals_of(tags, '0x01bf'), vals_of(tags, '0x01c5'), plen))


def main():
    backfill = '--backfill' in sys.argv
    try:
        old = int(open(PIDF).read().strip())
        os.kill(old, 0)
        print('already running as %d; exiting' % old)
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
        pos, sessions = st.get('pos', {}), st.get('sessions', {})
    except (OSError, ValueError):
        pos, sessions = {}, {}
    if not backfill:
        for p in FILES:
            if p not in pos:
                try:
                    pos[p] = os.path.getsize(p)
                except OSError:
                    pos[p] = 0
    log('players watch started (backfill=%s)' % backfill)
    try:
        while True:
            try:
                for p in FILES:
                    try:
                        size = os.path.getsize(p)
                    except OSError:
                        continue
                    pp = pos.get(p, 0)
                    if size < pp:
                        pp = 0
                    if size <= pp:
                        continue
                    with open(p, 'rb') as fh:
                        fh.seek(pp)
                        data = fh.read(min(size - pp, 16 * 1024 * 1024))
                    pos[p] = pp + len(data)
                    lines = data.decode('utf-8', errors='replace').split('\n')
                    if data[-1:] != b'\n' and lines:
                        tail = lines.pop()
                        pos[p] -= len(tail.encode('utf-8', errors='replace'))
                    for ln in lines[:MAX_NEW]:
                        if '"entities"' not in ln or not ln.strip().startswith('{'):
                            continue
                        try:
                            handle(json.loads(ln), sessions)
                        except ValueError:
                            continue
                try:
                    with open(STATE, 'w', encoding='utf-8') as f:
                        json.dump({'pos': pos, 'sessions': sessions}, f)
                except OSError:
                    pass
            except Exception as ex:  # never die on a bad poll
                log('poll error: %r' % ex)
            time.sleep(INTERVAL)
    finally:
        try:
            os.remove(PIDF)
        except OSError:
            pass


if __name__ == '__main__':
    main()
