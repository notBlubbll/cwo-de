import struct, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
p = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\cubeworld-avx2.dll"
d = open(p, "rb").read()
e_lfanew = struct.unpack_from("<I", d, 0x3C)[0]
nsec = struct.unpack_from("<H", d, e_lfanew + 6)[0]
opt_off = e_lfanew + 24
image_base = struct.unpack_from("<Q", d, opt_off + 24)[0]
sec_off = opt_off + struct.unpack_from("<H", d, e_lfanew + 20)[0]
secs = []
for i in range(nsec):
    o = sec_off + 40 * i
    name = d[o:o + 8].rstrip(b"\x00").decode()
    vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", d, o + 8)
    secs.append((name, vaddr, vsize, raddr, rsize))
text = [s for s in secs if s[0] == ".text"][0]
tlo_rva, thi_rva = text[1], text[1] + text[2]
rd = [s for s in secs if s[0] == ".rdata"][0]
r0, rs = rd[3], rd[4]

va_style = 0
rva_style = 0
for pos in range(r0, r0 + rs - 8, 8):
    v = struct.unpack_from("<Q", d, pos)[0]
    if tlo_rva <= v - image_base < thi_rva:
        va_style += 1
    if tlo_rva <= v < thi_rva:
        rva_style += 1
print("u64s in .rdata pointing into .text:")
print("  as VA (base 0x180000000):", va_style)
print("  as plain RVA:            ", rva_style)
# and the vfptr we know: 0x180518C78 appeared INSIDE the TDs (as 8-byte VA)
print("known TD vfptr 0x180518C78 present as VA in file:", d.find(struct.pack("<Q", 0x180518C78)))
