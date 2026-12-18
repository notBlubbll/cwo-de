import json, re, time, os, sys
sys.stdout.reconfigure(encoding='utf-8', errors='replace')

LOGS = [r'C:\Users\User\Desktop\EXPERIMENTS\CWO\run-mitm\udp-relay.log',
        r'C:\Users\User\Desktop\EXPERIMENTS\CWO\run-mitm\udp-relay-us.log']
OUT = r'C:\Users\User\Desktop\EXPERIMENTS\CWO\run-mitm\chat-capture.log'
DURATION = 60

# start positions: end of each log now
pos = {}
for p in LOGS:
    try:
        pos[p] = os.path.getsize(p)
    except OSError:
        pos[p] = 0

out = open(OUT, 'a', buffering=1)
out.write(f'# chat capture {time.strftime("%Y%m%d-%H%M%S")} for {DURATION}s\n')
print(f'capturing chat for {DURATION}s -> {OUT}', flush=True)

end = time.time() + DURATION
n = 0
while time.time() < end:
    for p in LOGS:
        try:
            size = os.path.getsize(p)
        except OSError:
            continue
        if size < pos.get(p, 0):
            pos[p] = 0  # rotated
        if size <= pos.get(p, 0):
            continue
        with open(p, 'rb') as f:
            f.seek(pos[p])
            chunk = f.read(size - pos[p]).decode('utf-8', errors='replace')
        pos[p] = size
        for line in chunk.splitlines():
            # JSON entries with a chat field
            if '"chat"' in line:
                try:
                    e = json.loads(line)
                    chats = e.get('dec', {}).get('chat') or e.get('chat')
                    if chats:
                        ts = time.strftime('%H:%M:%S', time.localtime(e.get('t', time.time())))
                        direction = e.get('dir', '?')
                        for c in (chats if isinstance(chats, list) else [chats]):
                            msg = f'[{ts}] {direction} {c}'
                            out.write(msg + '\n')
                            print(msg, flush=True)
                            n += 1
                except Exception:
                    pass
            # human one-line format: "s2c 03 tick=... CHAT=xxx|yyy"
            elif 'CHAT=' in line:
                ts = re.match(r'\[(\d\d:\d\d:\d\d)', line)
                msg = (ts.group(1) + ' ' if ts else '') + line[line.find('CHAT='):][:200]
                out.write(msg + '\n')
                print(msg, flush=True)
                n += 1
    time.sleep(0.5)

print(f'done: {n} chat lines -> {OUT}', flush=True)
out.write(f'# done: {n} lines\n')
