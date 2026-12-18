"""Find schema/descriptor tables in .rdata that contain a given sequence of record ids.

Usage: python -u tools/schema.py <dll> <id_hex> <id_hex2> [--stride N]
Looks for u16 id at offset o and the next id at o+stride.
"""
import struct
import sys

import pefile

fp = sys.argv[1]
ids = [int(a, 16) for a in sys.argv[2:] if not a.startswith('--')]
stride = 4
if '--stride' in sys.argv:
    stride = int(sys.argv[sys.argv.index('--stride') + 1])

pe = pefile.PE(fp, fast_load=True)
secs = [(s.Name.rstrip(b'\x00').decode('latin1'), s.VirtualAddress, s.SizeOfRawData,
         s.PointerToRawData) for s in pe.sections]
data = open(fp, 'rb').read()

for sec in ('.\x72\x64\x61\x74\x61', '.data'):
    pass

for name in ('.rdata', '.data'):
    s = next((x for x in secs if x[0] == name), None)
    if not s:
        continue
    blob = data[s[3]:s[3] + s[2]]
    print('=== %s  raw=%d bytes ===' % (name, len(blob)))
    for i in range(len(ids) - 1):
        a, b = ids[i], ids[i + 1]
        hits = 0
        for o in range(0, len(blob) - stride - 2, 2):
            if struct.unpack_from('<H', blob, o)[0] != a:
                continue
            if struct.unpack_from('<H', blob, o + stride)[0] != b:
                continue
            hits += 1
            if hits > 6:
                break
            print('  %s id 0x%04X at rva 0x%X (stride %d), next 0x%04X' %
                  (name, a, s[1] + o, stride, b))
            lo = max(0, o - 24)
            hi = min(len(blob), o + 80)
            for k in range(lo, hi, 8):
                u16 = ' '.join('%04X' % x for x in struct.unpack_from('<4H', blob, k))
                u32 = ' '.join('%08X' % x for x in struct.unpack_from('<2I', blob, k))
                mark = '  <<<' if k <= o < k + 8 else ''
                print('       +0x%04X  u16[%s]  u32[%s]%s' % (k, u16, u32, mark))
        if hits:
            print('  -> %d candidate(s) for 0x%04X->0x%04X' % (hits, a, b))
    print()