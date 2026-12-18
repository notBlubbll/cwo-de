from capstone import Cs, CS_ARCH_X86, CS_MODE_64
from capstone.x86 import X86_OP_MEM
p = (r'C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta'
     r'\releases\9f3d1745fe97ec9c8cf4d40de5111130166eb76efe6b04c9f8c4e62fcd4cbdf1'
     r'\cubeworld-avx2.dll')
d = open(p, 'rb').read()
base = 0x180000000
tsec, tlen, tva = 0x400, 0x438200, base + 0x1000
targets = {0x180485482: 'UNAVAIL', 0x18048705D: 'BUSY'}
md = Cs(CS_ARCH_X86, CS_MODE_64)
md.detail = True
for i in md.disasm(d[tsec:tsec + tlen], tva):
    for op in i.operands:
        if op.type == X86_OP_MEM and op.mem.disp != 0:
            eff = i.address + i.size + op.mem.disp
            if eff in targets:
                print('%x %s %s -> %s' % (i.address, i.mnemonic, i.op_str, targets[eff]), flush=True)
print('scan done', flush=True)
