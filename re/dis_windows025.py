# re\dis_windows025.py -- extra disassembly windows for the eyes-wiring task. ASCII stdout.
import hashlib
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
data = open(DLL, "rb").read()
assert hashlib.sha256(data).hexdigest().startswith("574fe21b")
md = Cs(CS_ARCH_X86, CS_MODE_64)
md.skipdata = True

def win(va, n, label):
    print("### " + label)
    fo = va - 0x180000000 - 0xC00
    for ins in md.disasm(data[fo:fo + n], va):
        print("    0x%x: %-8s %-52s [%s]" % (ins.address, ins.mnemonic, ins.op_str, ins.bytes.hex()))
    print()

# 1) undead prologue: confirm rdx = entry param_2 survives to the hash at 0x1803cdd23
win(0x1803CDCC0, 0x60, "undead prologue 0x1803cdcb0")
# 2) undead: region between prologue hash and the [rsp+0x9c] write (r15 reload?)
win(0x1803CDE40, 0x60, "undead 0x1803cde40 (brow-gate slot write per head.h)")
# 3) elf/human: bl + r13 setup before the eye calls
win(0x1803CA800, 0xA0, "elf/human 0x1803ca800 pre-eye-call")
# 4) elf/human: colour A build at rsp+0x120 (head.h: 0x1803c8728..0x1803c876c)
win(0x1803C8700, 0x90, "elf/human 0x1803c8700 colour-A build")
# 5) dwarf: branch that selects edi/esi before 0x180403362
win(0x180403280, 0xD0, "dwarf 0x180403280 pre-call branch")
# 6) dwarf: colour buffers rsp+0x1a0 / rsp+0x280 and r13b / [rsp+0xd0] setup
win(0x180403200, 0x80, "dwarf 0x180403200")