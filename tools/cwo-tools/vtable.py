"""Locate an MSVC x64 class vtable via its RTTI name and disassemble its methods.

Layout used (x64): vtable[-8] = &CompleteObjectLocator; COL+0x0C = 4-byte RVA to the
TypeDescriptor; COL+0x14 = 4-byte RVA to itself. Vtable entries are absolute 8-byte pointers.

Usage: python -u tools/vtable.py <dll> <mangled-class-suffix> [--insns N]
       e.g.  ... character_slot_widget@plasma
"""
import re
import struct
import sys

import pefile
from capstone import CS_ARCH_X86, CS_MODE_64, Cs

fp = sys.argv[1]
cls = sys.argv[2]
ninsns = 25
if '--insns' in sys.argv:
    ninsns = int(sys.argv[sys.argv.index('--insns') + 1])

pe = pefile.PE(fp, fast_load=True)
ib = pe.OPTIONAL_HEADER.ImageBase
secs = [(s.Name.rstrip(b'\x00').decode('latin1'), s.VirtualAddress, s.SizeOfRawData,
         s.PointerToRawData, s.Characteristics) for s in pe.sections]
data = open(fp, 'rb').read()

text = next(s for s in secs if s[0] == '.text')
text_lo, text_hi = ib + text[1], ib + text[1] + text[2]


def off_to_rva(off):
    for n, va, sz, pr, ch in secs:
        if pr and pr <= off < pr + sz:
            return va + (off - pr)
    return None


def rva_of(off):
    r = off_to_rva(off)
    return None if r is None else r


# --- 1. type descriptor -----------------------------------------------------
pat = ('.?AV' + cls + '@@').encode()
m = re.search(re.escape(pat), data)
if not m:
    print('type descriptor not found for %s' % cls)
    sys.exit(1)
desc_off = m.start()
desc_rva = rva_of(desc_off)
desc_struct_rva = desc_rva - 0x10          # TypeDescriptor header (vfptr, spare)
print('TypeDescriptor "%s"' % pat.decode())
print('  name off=0x%X  rva=0x%X  struct rva=0x%X' % (desc_off, desc_rva, desc_struct_rva))

# --- 2. CompleteObjectLocator ----------------------------------------------
col_rva = None
needle = struct.pack('<I', desc_struct_rva)
for mm in re.finditer(re.escape(needle), data):
    o = mm.start()
    r = rva_of(o)
    if r is None:
        continue
    cand = r - 0x0C
    off_self = None
    for n, va, sz, pr, ch in secs:
        if pr and va <= cand < va + sz:
            # pSelf is at COL+0x14, stored as an RVA and in x64 it must equal cand
            pself_off = pr + (cand - va) + 0x14
            if pself_off + 4 <= len(data):
                off_self = struct.unpack_from('<I', data, pself_off)[0]
            break
    if off_self == cand:
        col_rva = cand
        break
if col_rva is None:
    print('complete object locator not found')
    sys.exit(1)
print('  CompleteObjectLocator rva=0x%X' % col_rva)

# --- 3. vtable --------------------------------------------------------------
vneedle = struct.pack('<Q', ib + col_rva)
vt_rva = None
for mm in re.finditer(re.escape(vneedle), data):
    r = rva_of(mm.start())
    if r is not None:
        vt_rva = r + 8
        break
if vt_rva is None:
    print('vtable not found')
    sys.exit(1)
print('  vtable rva=0x%X  VA=0x%X\n' % (vt_rva, ib + vt_rva))

# --- 4. list vtable slots ---------------------------------------------------
vt_off = None
for n, va, sz, pr, ch in secs:
    if pr and va <= vt_rva < va + sz:
        vt_off = pr + (vt_rva - va)
        break

if '--list' in sys.argv:
    slot = 0
    while vt_off + 8 <= len(data):
        fn = struct.unpack_from('<Q', data, vt_off)[0]
        if not (text_lo <= fn < text_hi):
            break
        print('  [%2d] 0x%X' % (slot, fn - ib))
        slot += 1
        vt_off += 8
    sys.exit(0)

# --- 4. disassemble methods -------------------------------------------------
vt_off = None
for n, va, sz, pr, ch in secs:
    if pr and va <= vt_rva < va + sz:
        vt_off = pr + (vt_rva - va)
        break

md = Cs(CS_ARCH_X86, CS_MODE_64)
slot = 0
while vt_off + 8 <= len(data):
    fn = struct.unpack_from('<Q', data, vt_off)[0]
    if not (text_lo <= fn < text_hi):
        break
    fn_rva = fn - ib
    fn_off = None
    for n, va, sz, pr, ch in secs:
        if pr and va <= fn_rva < va + sz:
            fn_off = pr + (fn_rva - va)
            break
    if fn_off is None:
        break
    print('--- vtable[%d]  RVA 0x%X ---' % (slot, fn_rva))
    for ins in md.disasm(data[fn_off:fn_off + 256], fn):
        print('   0x%X  %-10s %s' % (ins.address - ib, ins.mnemonic, ins.op_str))
        ninsns -= 1
        if ninsns <= 0:
            break
    ninsns = int(sys.argv[sys.argv.index('--insns') + 1]) if '--insns' in sys.argv else 25
    slot += 1
    vt_off += 8
    if slot >= 12:
        print('   ...(more slots omitted)')
        break