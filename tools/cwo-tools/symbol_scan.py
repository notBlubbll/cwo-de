"""Cube World Omega: mangled-symbol census (function-level) for singleplayer/world/save paths.
Usage: python -u tools/symbol_scan.py [release_dir]"""
import re, sys, pathlib
from collections import Counter

REL = sys.argv[1] if len(sys.argv) > 1 else (
    r'C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta\releases'
    r'\173a864fafb399b8eafc501f39976e48b2ed0ed589052720a43e9282364eeddf')
data = (pathlib.Path(REL) / 'cubeworld-avx2.dll').read_bytes()
print('scanning cubeworld-avx2.dll (%d bytes)' % len(data), flush=True)

# MSVC mangled names: ?name@class@ns@@...  (capture the readable head)
mangled = set()
for m in re.finditer(rb'\?[_A-Za-z][A-Za-z0-9_@?$<>:,\-\.]{5,200}@@', data):
    try:
        mangled.add(m.group(0).decode('ascii', 'replace'))
    except Exception:
        pass
print('mangled symbols: %d unique' % len(mangled), flush=True)

def demangle_head(sym):
    # crude: ?func@class@ns@@ -> ns::class::func
    body = sym[1:]
    at = body.find('@@')
    if at < 0:
        return sym
    body = body[:at]
    parts = body.split('@')
    return '::'.join(reversed(parts))

funcs = Counter()
for s in mangled:
    h = demangle_head(s)
    funcs[h] += 1

GROUPS = {
    'SP / OFFLINE / SINGLE': ['single', 'offline', 'solo'],
    'WORLD / TERRAIN': ['world', 'terrain', 'chunk', 'zone', 'biome'],
    'SAVE / LOAD': ['save', 'load', 'serial', 'deserial', 'persist'],
    'MENU / UI': ['menu', 'widget', 'screen', 'hud', 'ui_'],
    'GAME / RUN': ['game', 'run_client', 'run', 'tick', 'update', 'frame'],
    'NET / REALM / TICKET': ['net', 'realm', 'ticket', 'auth', 'session', 'socket', 'conn'],
    'CHAR': ['character', 'player', 'avatar', 'slot', 'creation'],
    'WORLDGEN': ['gen', 'seed', 'noise', 'proc'],
}
names = sorted(funcs)
for title, kws in GROUPS.items():
    hits = [n for n in names if any(k in n.lower() for k in kws)]
    print('\n--- %s (%d) ---' % (title, len(hits)), flush=True)
    for h in hits[:70]:
        print('  ', h[:150], flush=True)

print('\n=== top-level namespaces ===', flush=True)
rns = Counter()
for n in names:
    parts = n.split('::')
    rns[parts[1] if len(parts) > 1 else '<global>'] += 1
for k, v in rns.most_common(25):
    print('  %-28s %d' % (k, v), flush=True)
