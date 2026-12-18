from capstone import Cs, CS_ARCH_X86, CS_MODE_64
p = (r'C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta'
     r'\releases\9f3d1745fe97ec9c8cf4d40de5111130166eb76efe6b04c9f8c4e62fcd4cbdf1'
     r'\cubeworld-avx2.dll')
d = open(p, 'rb').read()
base = 0x180000000
tsec, tlen, tva = 0x400, 0x438200, base + 0x1000
md = Cs(CS_ARCH_X86, CS_MODE_64)
for i in md.disasm(d[tsec:tsec + tlen], tva):
    o = i.op_str
    # type dispatch on 9, or id constants 2/5 in pipe code
    if i.mnemonic == 'cmp' and (', 9' in o or ', 5' in o or ', 2' in o):
        print('%x %s %s' % (i.address, i.mnemonic, o), flush=True)
print('scan done', flush=True)
