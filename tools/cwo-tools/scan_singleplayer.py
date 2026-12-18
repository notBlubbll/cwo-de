"""Deep singleplayer surface scan across game DLLs + launcher exe (ASCII + UTF-16).
Usage: python tools/scan_singleplayer.py [binary ...]"""
import re, sys, pathlib

REL = r'C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta\releases'
NEW = REL + r'\173a864fafb399b8eafc501f39976e48b2ed0ed589052720a43e9282364eeddf'
OLD = REL + r'\afbad838ef40e4b51493254cbbb0f2b80832089d7fea4a7a6edc282d60b03971'
DEFAULT = [
    NEW + r'\cubeworld-avx2.dll',
    NEW + r'\cubeworld-baseline.dll',
    NEW + r'\cubeworld.exe',
    r'C:\Users\User\AppData\Local\Wollay Launcher\wollay-launcher.exe',
]
KEYWORDS = [
    'singleplayer', 'single-player', 'single player', 'solo', 'offline',
    'localhost', '127.0.0.1', '0.0.0.0', 'listen', 'host', 'server',
    'create world', 'new world', 'create character', 'new character',
    'select character', 'character slot', 'slot empty', 'empty slot',
    'main menu', 'mainmenu', 'menu', 'local server', 'localserver',
    'integrated', 'self-host', 'selfhost', 'worldgen', 'world gen',
    'seed', 'save', 'saves', 'load game', 'continue', 'play',
    'allumeria', 'my games', 'appdata', 'omega', 'profile',
    'unavailable', 'disabled', 'locked', 'not available', 'coming soon',
    'demo', 'not implemented', 'unimplemented', 'todo',
    'multiplayer', 'network', 'conn', 'peer',
]
NOISE = re.compile(r'^[A-Za-z0-9+/=]{40,}$')

def scan(path):
    p = pathlib.Path(path)
    if not p.exists():
        print('MISSING', path); return
    data = p.read_bytes()
    print('=' * 78)
    print('%s  (%d bytes)' % (p.name, len(data)))
    print('=' * 78)
    ascii_strs = set()
    for b in re.findall(rb'[\x20-\x7e]{4,}', data):
        try:
            ascii_strs.add(b.decode('ascii', 'replace'))
        except Exception:
            pass
    utf16_strs = set()
    for m in re.finditer(rb'(?:[\x20-\x7e]\x00){4,}', data):
        try:
            utf16_strs.add(m.group(0).decode('utf-16-le', 'ignore'))
        except Exception:
            pass
    hits = {}
    for kw in KEYWORDS:
        found = []
        for s in ascii_strs:
            if kw in s.lower() and len(s) <= 220 and not NOISE.match(s):
                found.append('A:' + s)
        for s in utf16_strs:
            if kw in s.lower() and len(s) <= 220 and not NOISE.match(s):
                found.append('W:' + s)
        if found:
            hits[kw] = sorted(set(found))
    for kw in KEYWORDS:
        for h in hits.get(kw, []):
            print('%-16s %s' % (kw, h[:200]))

if __name__ == '__main__':
    for a in (sys.argv[1:] or DEFAULT):
        scan(a)
