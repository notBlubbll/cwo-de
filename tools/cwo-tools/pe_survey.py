"""PE survey: sections, code size, RTTI class-name inventory.

Usage: python -u tools/pe_survey.py <binary.dll> [name_filter]
"""
import re
import sys
from collections import Counter

import pefile

fp = sys.argv[1]
filt = sys.argv[2] if len(sys.argv) > 2 else None

pe = pefile.PE(fp, fast_load=True)
pe.parse_data_directories()

print('file      : %s' % fp)
print('machine   : 0x%04X' % pe.FILE_HEADER.Machine)
print('timestamp : %s' % pe.FILE_HEADER.TimeDateStamp)
print('imagebase : 0x%016X' % pe.OPTIONAL_HEADER.ImageBase)
print('entry     : RVA 0x%X' % pe.OPTIONAL_HEADER.AddressOfEntryPoint)
print('\nsections:')
total_code = 0
for s in pe.sections:
    name = s.Name.rstrip(b'\x00').decode('latin1')
    exec_flag = bool(s.Characteristics & 0x20000000)
    if exec_flag:
        total_code += s.SizeOfRawData
    print('  %-10s VA=0x%08X vsize=%-10d raw=%-10d %s' % (
        name, s.VirtualAddress, s.Misc_VirtualSize, s.SizeOfRawData,
        'CODE' if exec_flag else ''))

data = open(fp, 'rb').read()
print('\nfile size : %.1f MB' % (len(data) / 1048576))
print('code bytes: %.1f MB' % (total_code / 1048576))

# RTTI type descriptors: .?AV<name>@@ / .?AU<name>@@
names = re.findall(rb'\.\?A[VU]([A-Za-z0-9_@?$<>:\-\.]{2,120})@@', data)
print('\nRTTI type descriptors: %d' % len(names))
uniq = Counter(n.decode('latin1', 'replace') for n in names)
if filt:
    hits = [(k, v) for k, v in uniq.items() if filt.lower() in k.lower()]
    print('matching %r: %d' % (filt, len(hits)))
    for k, v in sorted(hits)[:40]:
        print('   %s' % k)
else:
    tops = Counter(k.split('::')[0] for k in uniq)
    print('top namespaces:', tops.most_common(12))
    plasma = [k for k in uniq if k.startswith('plasma')]
    print('plasma classes: %d' % len(plasma))
    for k in sorted(plasma)[:25]:
        print('   %s' % k)