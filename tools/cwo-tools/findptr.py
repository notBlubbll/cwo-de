"""Find 8-byte pointers (absolute VAs) to a target in a PE, with context dump.

Usage: python -u tools/findptr.py <dll> <va_hex> [--ctx N] [--max N]
"""
import re
import struct
import sys

import pefile

fp = sys.argv[1]
target = int(sys.argv[2], 16)
ctx = 32
if '--ctx' in sys.argv:
    ctx = int(sys.argv[sys.argv.index('--ctx') + 1])
maxn = 6
if '--max' in sys.argv:
    maxn = int(sys.argv[sys.argv.index('--max') + 1])

pe = pefile.PE(fp, fast_load=True)
secs = [(s.Name.rstrip(b'\x00').decode('latin1'), s.VirtualAddress, s.SizeOfRawData,
         s.PointerToRawData) for s in pe.sections]
data = open(fp, 'rb').read()
needle = struct.pack('<Q', target)
if '--u32' in sys.argv:
    needle = struct.pack('<I', target)
    print('(u32/RVA mode)')

print('%s : pointers to VA 0x%X' % (fp.split('\\')[-1], target))
shown = 0
for off in [m.start() for m in re.finditer(re.escape(needle), data)]:
    sec = next((s for s in secs if s[3] and s[3] <= off < s[3] + s[2]), None)
    if not sec:
        continue
    rva = sec[1] + (off - sec[3])
    shown += 1
    print('\n  ---- %s rva 0x%X (file 0x%X) ----' % (sec[0], rva, off))
    lo = max(sec[3], off - ctx)
    hi = min(sec[3] + sec[2], off + ctx * 2)
    for k in range(lo, hi, 8):
        if k + 8 > len(data):
            break
        v = struct.unpack_from('<Q', data, k)[0]
        mark = '  <<<' if k == off else ''
        note = ''
        if 0x180000000 <= v < 0x180000000 + 0x6EB7000:
            note = 'ptr->rva 0x%X' % (v - 0x180000000)
        print('     rva 0x%08X  %016X%s %s' % (sec[1] + (k - sec[3]), v, mark, note))
    if shown >= maxn:
        print('  ... (more omitted)')
        break