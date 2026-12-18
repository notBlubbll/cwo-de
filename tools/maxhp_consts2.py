import struct, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
d = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\cubeworld-avx2.dll", "rb").read()

def va2off(va):
    BASE = 0x180000000
    rva = va - BASE
    # .rdata
    if 0x4da000 <= rva < 0x4da000 + 0x8f72c:
        return 0x4d9200 + (rva - 0x4da000)
    return None

print("=== floats around 0x1804EE830 (the C3 multiplier) ===")
off = va2off(0x1804EE810)
for i in range(16):
    va = 0x1804EE810 + i * 4
    o = va2off(va)
    f = struct.unpack_from("<f", d, o)[0]
    print("  0x%x: %-12.5f" % (va, f))
print()
# re-verify all the maxHP constants with the disasm-next-addr method:
# 0x1ea286 vmulss xmm0, xmm0, [rip+0x30dfa2]; next insn @ 0x1ea28e
tgt = 0x180000000 + 0x1ea28e + 0x30dfa2
print("C3 target: 0x%x -> %f" % (tgt, struct.unpack_from("<f", d, va2off(tgt))[0]))
tgt = 0x180000000 + 0x1ea47e + 0x2f6e12
print("x1.0 target check: 0x%x -> %f" % (tgt, struct.unpack_from("<f", d, va2off(tgt))[0]))
# the rogue branch: 0x1ea450 vdivss xmm0, [rip+0x2f6ee8]; next 0x1ea458
tgt = 0x180000000 + 0x1ea458 + 0x2f6ee8
print("rogue /20 target: 0x%x -> %f" % (tgt, struct.unpack_from("<f", d, va2off(tgt))[0]))
# 0x1ea458 vmulss xmm0, xmm0, [rip+0x2fa0d8]; next 0x1ea460
tgt = 0x180000000 + 0x1ea460 + 0x2fa0d8
print("rogue *30 target: 0x%x -> %f" % (tgt, struct.unpack_from("<f", d, va2off(tgt))[0]))
# 0x1ea46e vmulss xmm0, xmm0, [rip+0x2fa16e]; next 0x1ea476
tgt = 0x180000000 + 0x1ea476 + 0x2fa16e
print("rogue *0.01 target: 0x%x -> %f" % (tgt, struct.unpack_from("<f", d, va2off(tgt))[0]))
# 0x1ea3b6 SpiritForm mult [rip+0x2fa1e2]; next 0x1ea3be
tgt = 0x180000000 + 0x1ea3be + 0x2fa1e2
print("SpiritForm target: 0x%x -> %f" % (tgt, struct.unpack_from("<f", d, va2off(tgt))[0]))
# the 1.25: 0x1ea2af [rip+0x2fa2d5]; next 0x1ea2b7
tgt = 0x180000000 + 0x1ea2b7 + 0x2fa2d5
print("Guardian 1.25 target: 0x%x -> %f" % (tgt, struct.unpack_from("<f", d, va2off(tgt))[0]))
# the two pre-pow constants: 0x1ea271 [rip+0x2f7147] next 0x1ea279; 0x1ea279 [rip+0x2f780f] next 0x1ea281
tgt = 0x180000000 + 0x1ea279 + 0x2f7147
print("C1 target: 0x%x -> %f" % (tgt, struct.unpack_from("<f", d, va2off(tgt))[0]))
tgt = 0x180000000 + 0x1ea281 + 0x2f780f
print("C2 target: 0x%x -> %f" % (tgt, struct.unpack_from("<f", d, va2off(tgt))[0]))
