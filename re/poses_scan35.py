import pefile
from collections import Counter
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE=0x180000000
pe=pefile.PE(DLL, fast_load=True)
sec={s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
T=sec[".text"]
TEXT=pe.get_data(T.VirtualAddress, T.SizeOfRawData)
TEXT_VA=BASE+T.VirtualAddress
lo,hi=0x180174520,0x18018374f
md=Cs(CS_ARCH_X86, CS_MODE_64)
blob=TEXT[lo-TEXT_VA:hi-TEXT_VA]
words=Counter()
examples={}
for ins in md.disasm(blob, lo):
    if "word ptr" in ins.op_str:
        # extract the displacement if any
        key=ins.op_str
        # collapse register names to REG
        words[ins.mnemonic]+=1
        if "+ 0x" in ins.op_str:
            d=ins.op_str.split("+ 0x")[-1].split("]")[0]
            try: dv=int(d,16)
            except: continue
            if dv<=0x200:
                examples.setdefault(dv, (ins.address, ins.mnemonic, ins.op_str))
print("word-ptr mnemonics", words)
print("distinct small disps", len(examples))
for dv in sorted(examples):
    a,m,s=examples[dv]
    print("  +%#x  e.g. %#x %s %s" % (dv, a, m, s))
