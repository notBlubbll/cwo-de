"""Transparent UDP relay: listen where the game expects its server, forward to the REAL
production server, and record BOTH directions in the same JSONL shape as the Frida
captures (so extract_tape.py / records.py / dump_tick.py consume it unchanged).

Usage: python -u tools/forward_relay.py [target_host:port] [out.log]
Default target comes from realm-forward.json (written by the WollayEmu forge).
"""
import json
import os
import selectors
import socket
import sys
import time

LISTEN = (os.environ.get('RELAY_LISTEN_HOST', '127.0.0.2'),
          int(os.environ.get('RELAY_LISTEN_PORT', '1235')))
MAP = r'C:\Users\User\AppData\Local\Temp\opencode\realm-forward.json'


def target_from_map():
    try:
        with open(MAP) as f:
            m = json.load(f)
        return m['realHost'], int(m.get('realPort', 1235))
    except Exception:
        return '34.175.248.218', 1235


if len(sys.argv) > 1:
    h, p = sys.argv[1].split(':')
    TARGET = (h, int(p))
else:
    TARGET = target_from_map()
OUT = sys.argv[2] if len(sys.argv) > 2 else r'C:\Users\User\AppData\Local\Temp\opencode\mitm\capture-forward.log'

sel = selectors.DefaultSelector()
log = open(OUT, 'a', buffering=1)
counts = {'c2s': 0, 's2c': 0, 'c2s_b': 0, 's2c_b': 0}


def stamp():
    t = time.time()
    return time.strftime('%H:%M:%S', time.localtime(t)) + '.%03d' % int((t % 1) * 1000)


def emit(ev, data, extra=''):
    log.write('%s {"ev": "%s", "data": "%s"%s}\n' % (stamp(), ev, data.hex(), extra))


down = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
down.setsockopt(socket.SOL_SOCKET, socket.SO_REUSEADDR, 1)
try:
    down.bind(LISTEN)
except OSError as e:
    print('cannot bind %s:%d -> %s' % (LISTEN[0], LISTEN[1], e))
    sys.exit(1)
sel.register(down, selectors.EVENT_READ, ('down', None))

print('RELAY %s:%d  ->  %s:%d   (recording to %s)' % (LISTEN[0], LISTEN[1], TARGET[0], TARGET[1], OUT))
print('waiting for the game to connect...')

up_by_client = {}

while True:
    for key, _ in sel.select():
        kind, peer = key.data
        sock = key.fileobj
        if kind == 'down':
            data, caddr = sock.recvfrom(65536)
            up = up_by_client.get(caddr)
            if up is None:
                up = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
                # keep the source port stable: connect() picks one ephemeral port and uses it
                # for the whole session, matching how the real client behaves on the wire.
                up.connect(TARGET)
                up.setblocking(False)
                sel.register(up, selectors.EVENT_READ, ('up', caddr))
                up_by_client[caddr] = up
                print('[%s] new session %s -> upstream %s (-> %s:%d)'
                      % (stamp(), caddr, up.getsockname(), TARGET[0], TARGET[1]))
            emit('sendto', data, ', "from": "%s:%d"' % caddr)
            counts['c2s'] += 1
            counts['c2s_b'] += len(data)
            try:
                up.send(data)
            except Exception as e:
                print('upstream send error:', e)
        else:
            try:
                data = sock.recv(65536)
            except Exception:
                continue
            emit('recvfrom', data)
            counts['s2c'] += 1
            counts['s2c_b'] += len(data)
            try:
                down.sendto(data, peer)
            except Exception as e:
                print('client send error:', e)
