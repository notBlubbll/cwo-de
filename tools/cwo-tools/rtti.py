"""List RTTI class names from a PE, optionally filtered.

Usage: python -u tools/rtti.py <binary> [keyword]
"""
import re
import sys
from collections import Counter

fp = sys.argv[1]
kw = [k.lower() for k in sys.argv[2:]]

data = open(fp, 'rb').read()
raw = re.findall(rb'\.\?A[VU]([^\x00]{2,300}?)@@', data)


def clean(b):
    s = b.decode('latin1', 'replace')
    # strip MSVC lambda noise so the owning function is readable
    s = re.sub(r'\?<lambda_[^@]*', '', s)
    return s.strip('@')


names = sorted({clean(n) for n in raw})
print('%d RTTI type descriptors, %d unique' % (len(raw), len(names)))

shown = 0
for n in names:
    if kw and not any(k in n.lower() for k in kw):
        continue
    print('  %s' % n)
    shown += 1
    if shown >= 80:
        print('  ... (truncated)')
        break

if not kw:
    print('\ntop-level owners:')
    for k, v in Counter(n.split('::')[0] for n in names).most_common(15):
        print('  %-40s %d' % (k, v))