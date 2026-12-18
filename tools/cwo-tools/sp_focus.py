"""Focused Cube World Omega singleplayer scan (unbuffered, incremental).
Scans the current release dir binaries for singleplayer/offline/save/local-host surface.
Usage: python -u tools/sp_focus.py <release_dir>"""
import re, sys, pathlib

REL = sys.argv[1] if len(sys.argv) > 1 else (
    r'C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta\releases'
    r'\173a864fafb399b8eafc501f39976e48b2ed0ed589052720a43e9282364eeddf')

TARGETS = ['cubeworld.exe', 'cubeworld-avx2.dll']
GROUPS = {
    'SP-CORE':  ['singleplayer', 'single-player', 'single player', 'solo', 'offline'],
    'HOST':     ['localhost', '127.0.0.1', 'listen', 'host', 'dedicated', 'integrated'],
    'SAVE':     ['save', 'slot', 'character', 'profile', 'saves/'],
    'MENU':     ['menu', 'create world', 'new world', 'load game', 'continue'],
    'GATE':     ['unavailable', 'disabled', 'locked', 'not implemented', 'coming soon', 'requires'],
}
NOISE = re.compile(r'^[A-Za-z0-9+/=]{40,}$')

for name in TARGETS:
    p = pathlib.Path(REL) / name
    if not p.exists():
        print('MISSING', p, flush=True)
        continue
    data = p.read_bytes()
    print('\n' + '=' * 78, flush=True)
    print('%s (%d bytes)' % (name, len(data)), flush=True)
    print('=' * 78, flush=True)
    strs = set()
    for b in re.findall(rb'[\x20-\x7e]{4,}', data):
        try:
            strs.add(b.decode('ascii', 'replace'))
        except Exception:
            pass
    for m in re.finditer(rb'(?:[\x20-\x7e]\x00){4,}', data):
        try:
            strs.add(m.group(0).decode('utf-16-le', 'ignore'))
        except Exception:
            pass
    print('extracted %d candidate strings' % len(strs), flush=True)
    for gname, kws in GROUPS.items():
        print('\n--- %s ---' % gname, flush=True)
        seen = set()
        for s in sorted(strs):
            if len(s) > 200 or NOISE.match(s):
                continue
            low = s.lower()
            for kw in kws:
                if kw in low and s not in seen:
                    seen.add(s)
                    print('  [%s] %s' % (kw, s[:180]), flush=True)
                    break
