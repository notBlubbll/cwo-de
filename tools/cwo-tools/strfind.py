"""Search a binary for text strings (ASCII + UTF-16LE) and show context.

Usage: python -u tools/strfind.py <binary> <pattern> [pattern2 ...]
"""
import re
import sys

fp = sys.argv[1]
# NOTE: do NOT lowercase the patterns. An earlier version did, while searching case-sensitively,
# so "EMPTY SLOT" was searched as "empty slot" and reported missing -- which wrongly led to the
# conclusion that this DLL contains no UI strings. All patterns are case-sensitive by default now.
pats = [p.encode() for p in sys.argv[2:]]
data = open(fp, 'rb').read()
print('%s : %.1f MB' % (fp.split('\\')[-1], len(data) / 1048576))

for pat in pats:
    print('\n=== %r ===' % pat.decode())
    # ASCII
    for m in re.finditer(re.escape(pat), data):
        off = m.start()
        s = data[max(0, off - 40):off + 60]
        txt = ''.join(chr(c) if 32 <= c < 127 else '.' for c in s)
        print('  A off=0x%08X  %s' % (off, txt))
    # UTF-16LE
    wide = b''.join(bytes([c, 0]) for c in pat)
    for m in re.finditer(re.escape(wide), data):
        off = m.start()
        s = data[max(0, off - 40):off + 80]
        try:
            t = s.decode('utf-16-le', 'replace')
        except Exception:
            t = ''
        t = ''.join(c if 32 <= ord(c) < 127 else '.' for c in t)
        print('  W off=0x%08X  %s' % (off, t))