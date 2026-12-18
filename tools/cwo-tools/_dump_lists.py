import json, sys
sys.path.insert(0, r'C:\Users\User\Desktop\EXPERIMENTS\CWO\CWO\tools')
import packet_decode as PD

lines = open(r'C:\Users\User\Desktop\EXPERIMENTS\CWO\run-mitm\cap-1235.jsonl', encoding='utf-8', errors='replace').readlines()
print('== full record walk of the EMPTY-account catalogs ==')
for i in (4025, 4027):
    l = lines[i]; j = l[l.find('{'):]
    e = json.loads(j); b = bytes.fromhex(e['full_hex'])
    tick = int.from_bytes(b[4:8], 'little')
    print('-- line %d tick=%d len=%d --' % (i, tick, len(b)))
    print(PD.one_line(PD.decode_03(b))[:2000])
    print()

print('== tape roster rows (0x4c22/0x4c26 family), tape_44064 ticks 102..105 ==')
for l in open(r'C:\Users\User\Desktop\EXPERIMENTS\CWO\runtime\tape_44064.hex', errors='ignore'):
    sp = l.strip().split(' ')
    if len(sp) != 3: continue
    tick = int(sp[0])
    if not (102 <= tick <= 105): continue
    b = bytes.fromhex(sp[2])
    if b[0] != 3: continue
    print('-- tape tick %d len=%d --' % (tick, len(b)))
    print(PD.one_line(PD.decode_03(b))[:700])
