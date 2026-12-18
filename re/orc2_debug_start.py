from capstone import Cs, CS_ARCH_X86, CS_MODE_64
DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
data = open(DLL, "rb").read()
md = Cs(CS_ARCH_X86, CS_MODE_64)
md.skipdata = True
md.detail = True
lo = 0x3EC1B0 - 0xC00
blob = data[lo:lo + 0x14300]
allins = list(md.disasm(blob, 0x1803ec1b0))
# text-based census first
hits = [i for i in allins if "rsp + 0x58" in i.op_str or "rsp + 58h" in i.op_str]
print("text hits:", len(hits))
for i in hits[:40]:
    print("0x%x: %s %s" % (i.address, i.mnemonic, i.op_str))