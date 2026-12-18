import re
# endpoints from launcher binary
data = open(r'C:\Users\User\AppData\Local\Wollay Launcher\wollay-launcher.exe','rb').read()
strs = set(re.findall(rb'[\x20-\x7e]{6,}', data))
apis = set()
for s in strs:
    if b'/api/' in s:
        # carve path-like token
        for m in re.findall(rb'/api/[A-Za-z0-9_\-/{}?&=%.]+', s):
            apis.add(m.decode(errors='ignore')[:120])
print('=== binary /api/ endpoints ===')
for a in sorted(apis):
    print(a)
print()
print('=== other URL-ish launcher strings ===')
seen = set()
for s in strs:
    sl = s.lower()
    if (b'https://' in sl or b'wss://' in sl) and b'wollay' in sl:
        t = s.decode(errors='ignore')[:160]
        if t not in seen:
            seen.add(t)
            print(t)
