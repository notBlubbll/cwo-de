# re\orc2_rbx_scan.py -- find every write to rbx inside 0x1803ec1b0..0x1803ec2c8
# (prologue of FUN_1803ec1b0) to pin [rsp+0x290]'s provenance, plus every
# write to the arg registers rcx/rdx/r8/r9 in the first 0x120 bytes.
# shell + python only (project rule: no rea.* on the DLL). ASCII stdout only.
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
data = open(DLL, "rb").read()
md = Cs(CS_ARCH_X86, CS_MODE_64)
md.skipdata = True
lo = 0x3EC1B0 - 0xC00
start = BASE + 0x3EC1B0
end = BASE + 0x3EC2C8
for i in md.disasm(data[lo:lo + (end - start) + 16], start):
    if i.address > end:
        break
    m = i.mnemonic
    if m in ("mov", "movzx", "lea", "xor", "sub", "add") and i.op_str.split(",")[0].strip() in (
            "rbx", "ebx", "rdx", "edx", "r8", "r8d", "r9", "r9d", "rcx", "ecx"):
        print("0x%x: %-8s %-50s %s" % (i.address, m, i.op_str, i.bytes.hex()))
print("DONE")