TAGS_KNOWN = {
    0x0174: 'name', 0x0178: 'level',
    0x4c22: 'roster-name-1', 0x4c26: 'roster-level-1', 0x4c2a: 'roster-name-2', 0x4c2e: 'roster-level-2',
    0x4c28: 'roster-flag-1', 0x4c30: 'roster-flag-2',
    0x4e62: 'sheet-name-A', 0x4e66: 'sheet-7-A', 0x4e68: 'sheet-7b-A', 0x4e6a: 'sheet-name-B', 0x4e6e: 'sheet-level-B', 0x4e70: 'sheet-flag-B',
    0x0146: 'sheet-head', 0x014a: 'sheet-slot',
    0x09bf: 'appearance-commit-lead',
}

def h_djb2(s, h=5381):
    for c in s.encode(): h = (h * 33 + c) & 0xffff
    return h
def h_djb2xor(s, h=5381):
    for c in s.encode(): h = ((h * 33) ^ c) & 0xffff
    return h
def h_bkdr131(s, h=0):
    for c in s.encode(): h = (h * 131 + c) & 0xffff
    return h
def h_bkdr137(s, h=0):
    for c in s.encode(): h = (h * 137 + c) & 0xffff
def h_fnv1a(s, h=0x811c9dc5):
    for c in s.encode(): h = ((h ^ c) * 0x01000193) & 0xffff
    return h
def h_fnv1(s, h=0x811c9dc5):
    for c in s.encode(): h = ((h * 0x01000193) ^ c) & 0xffff
    return h
def h_sdbm(s, h=0):
    for c in s.encode(): h = (c + (h << 6) + (h << 16) - h) & 0xffff
    return h
def h_java(s, h=0):
    for c in s.encode(): h = (h * 31 + c) & 0xffff
    return h
def h_elf(s, h=0):
    for c in s.encode():
        h = (h << 4) + c
        g = h & 0xf000
        if g: h ^= g >> 8
        h &= 0xffff
    return h
def h_loselose(s, h=0):
    for c in s.encode(): h = (h + c) & 0xffff
    return h
def h_crc16(s):
    import zlib
    return zlib.crc32(s.encode()) & 0xffff

ALGOS = {k: v for k, v in list(globals().items()) if k.startswith('h_')}

CANDIDATES = ['name', 'Name', 'NAME', 'level', 'Level', 'LEVEL', 'lvl',
              'charname', 'char_name', 'character_name', 'charName', 'characterName',
              'slot', 'Slot', 'index', 'idx', 'used', 'flag', 'count', 'cnt',
              'appearance', 'Appearance', 'commit', 'sheet', 'roster', 'character',
              'char', 'player', 'playerName', 'player_name', 'cname', 'title',
              'hp', 'xp', 'class', 'race', 'gender', 'head', 'slot0', 'slot1',
              'name0', 'level0', 'name1', 'level1', 'slot_0', 'slot_1',
              'characters', 'character_list', 'charlist', 'create', 'creation']

hits = {}
for cname in CANDIDATES:
    for aname, fn in ALGOS.items():
        h = fn(cname)
        if h in TAGS_KNOWN:
            hits.setdefault(h, []).append(f'{aname}:{cname}')

for t in sorted(TAGS_KNOWN):
    print(f'0x{t:04x} {TAGS_KNOWN[t]:22s} <- {hits.get(t, [])}')
