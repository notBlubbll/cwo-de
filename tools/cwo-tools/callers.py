import pefile, struct
p = (r'C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta'
     r'\releases\9f3d1745fe97ec9c8cf4d40de5111130166eb76efe6b04c9f8c4e62fcd4cbdf1'
     r'\cubeworld-avx2.dll')
pe = pefile.PE(p)
base = pe.OPTIONAL_HEADER.ImageBase
# .pdata entries: (begin, end, unwind)
pdata = [s for s in pe.sections if s.Name.rstrip(b'\x00') == b'.pdata'][0]
raw = pdata.get_data()
n = len(raw) // 12
target = 0x180198425
owner = None
for i in range(n):
    b, e, u = struct.unpack('<III', raw[i*12:(i+1)*12])
    if base + b <= target < base + e:
        owner = (base + b, base + e)
        break
print('owner fn:', hex(owner[0]), '-', hex(owner[1]) if owner else None)
# find direct callers: E8 xx xx xx xx where target == owner start
d = open(p, 'rb').read()
tsec = [s for s in pe.sections if s.Name.rstrip(b'\x00') == b'.text'][0]
traw = tsec.get_data()
tva = base + tsec.VirtualAddress
want = owner[0]
import re
for m in re.finditer(b'\xe8....', traw, re.S):
    rel = struct.unpack('<i', m.group()[1:])[0]
    if m.start() + tva + 5 + rel == want:
        print('caller insn at', hex(m.start() + tva))
