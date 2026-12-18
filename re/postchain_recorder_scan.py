# Find code reading post-chain pipeline handles / Presentation UBO from the gfx object.
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
BASE = 0x180000000
pe = pefile.PE(DLL)
sec = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
t = sec[".text"]
CODE = pe.get_data(t.VirtualAddress, t.SizeOfRawData)
TEXT_VA = BASE + t.VirtualAddress

WANT = {
    0x1B190: "TAA_pipeline",
    0x1B1A0: "bloomA_pipeline",
    0x1B1B8: "bloomB_pipeline",
    0x1B1D0: "stars_pipeline",
    0x1A700: "Presentation_ubo",
    0x11480: "TAA_layout",
    0x114A0: "bloom_layout",
    0x114C0: "stars_layout",
    0x114E0: "copy_layout",
}

md = Cs(CS_ARCH_X86, CS_MODE_64)
md.detail = True
md.skipdata = True
hits = []
for ins in md.disasm(CODE, TEXT_VA):
    if not ins.mnemonic.startswith(("mov", "lea", "cmp", "test")):
        continue
    for op in ins.operands:
        if op.type == 3 and op.mem.base and op.mem.disp in WANT and op.mem.index == 0:
            hits.append((ins.address, WANT[op.mem.disp], f"{ins.mnemonic} {ins.op_str}"))

import bisect, struct
pd = sec[".pdata"]
PD = pe.get_data(pd.VirtualAddress, pd.Misc_VirtualSize)
STARTS = []
for i in range(0, len(PD) - 11, 12):
    b, e, u = struct.unpack_from("<III", PD, i)
    if b: STARTS.append((BASE + b, BASE + e))
STARTS.sort(); KEYS = [s[0] for s in STARTS]
def owner(va):
    i = bisect.bisect_right(KEYS, va) - 1
    if i >= 0 and STARTS[i][0] <= va < STARTS[i][1]: return STARTS[i]
    return None

seen = {}
for site, label, txt in sorted(hits):
    o = owner(site)
    fname = f"FUN_{o[0]:x}" if o else f"no_pdata@{site:x}"
    seen.setdefault(fname, []).append((site, label, txt))

for fname in sorted(seen):
    print(f"\n### {fname}")
    for site, label, txt in seen[fname]:
        print(f"  0x{site:x} [{label}] {txt}")