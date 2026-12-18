"""Cube World Omega: RTTI class-name census + singleplayer context dump.
Usage: python -u tools/rtti_scan.py [release_dir]"""
import re, sys, pathlib
from collections import Counter

REL = sys.argv[1] if len(sys.argv) > 1 else (
    r'C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta\releases'
    r'\173a864fafb399b8eafc501f39976e48b2ed0ed589052720a43e9282364eeddf')
dll = pathlib.Path(REL) / 'cubeworld-avx2.dll'
data = dll.read_bytes()
print('scanning %s (%d bytes)' % (dll.name, len(data)), flush=True)

# MSVC RTTI: .?AV<name>@@ ... also .?AU<struct>@@
rtti = set()
for m in re.finditer(rb'\.\?A[VU]([A-Za-z0-9_@?$<>:,\-\.]{2,120}?)@@', data):
    try:
        rtti.add(m.group(1).decode('ascii', 'replace'))
    except Exception:
        pass
print('\n=== RTTI classes: %d unique ===' % len(rtti), flush=True)

def sel(*kws):
    out = []
    for s in rtti:
        low = s.lower()
        if any(k.lower() in low for k in kws):
            out.append(s)
    return sorted(out)

for title, kws in [
    ('MENU / UI WIDGETS', ['widget', 'menu', 'screen', 'panel', 'button', 'dialog', 'window', 'hud']),
    ('STATE / MODE', ['state', 'mode', 'scene', 'phase', 'flow']),
    ('GAME / WORLD', ['world', 'chunk', 'terrain', 'zone', 'level', 'map']),
    ('CHARACTER / SAVE', ['character', 'save', 'slot', 'profile', 'player', 'avatar']),
    ('NET / SESSION', ['net', 'session', 'client', 'server', 'conn', 'realm', 'ticket', 'auth']),
]:
    hits = sel(*kws)
    print('\n--- %s (%d) ---' % (title, len(hits)), flush=True)
    for s in hits:
        print('  ', s[:150], flush=True)

print('\n=== namespace census (top 30) ===', flush=True)
ns = Counter()
for s in rtti:
    if '@' in s:
        ns[s.split('@')[-1]] += 1
    else:
        ns['<global>'] += 1
for k, v in ns.most_common(30):
    print('  %-30s %d' % (k, v), flush=True)

# singleplayer context
print('\n=== singleplayer/offline context ===', flush=True)
for pat in [b'saves/singleplayer-v1', b'OFFLINE', b'MAIN MENU', b'MULTIPLAYER_MENU']:
    start = 0
    n = 0
    while n < 3:
        i = data.find(pat, start)
        if i < 0:
            break
        seg = data[max(0, i - 160):i + 160]
        txt = ''.join(chr(c) if 32 <= c < 127 else '.' for c in seg)
        print('\n[%s @ %d]\n  %s' % (pat.decode(), i, txt), flush=True)
        start = i + 1
        n += 1
