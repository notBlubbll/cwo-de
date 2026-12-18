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


def off2rva(off):
    for name, vaddr, vsize, raddr, rsize in secs:
        if raddr <= off < raddr + rsize:
            return vaddr + (off - raddr)
    return None


def rva2off(rva):
    for name, vaddr, vsize, raddr, rsize in secs:
        if vaddr <= rva < vaddr + max(vsize, rsize):
            return raddr + (rva - vaddr)
    return None


text = [s for s in secs if s[0] == ".text"][0]
tlo, thi = image_base + text[1], image_base + text[1] + text[2]

# scan .rdata + .data raw for vftable runs
hits = []
for name, vaddr, vsize, raddr, rsize in secs:
    if name not in (".rdata", ".data"):
        continue
    pos = raddr
    end = min(raddr + rsize, len(d)) - 8
    run = 0
    while pos < end:
        v = struct.unpack_from("<Q", d, pos)[0]
        if tlo <= v < thi:
            run += 1
        else:
            if run >= 2:
                hits.append((pos - run * 8, run))
            run = 0
        pos += 8
    if run >= 2:
        hits.append((pos - run * 8, run))
print("vftable runs (>=2 entries):", len(hits))

# for each, check the 4 bytes before = COL RVA -> TD name
collect_vfts = []
for vft_off, n in hits:
    col_rva = struct.unpack_from("<I", d, vft_off - 4)[0]
    col_off = rva2off(col_rva)
    if col_off is None:
        continue
    sig = struct.unpack_from("<I", d, col_off)[0]
    if sig != 1:
        continue
    td_rva = struct.unpack_from("<I", d, col_off + 12)[0]
    td_off = rva2off(td_rva)
    if td_off is None:
        continue
    # the TD struct = {vfptr(8), spare(8), name}; the COL points at the STRUCT start
    nm = d[td_off + 16:td_off + 106].split(b"\x00")[0].decode("ascii", errors="replace")
    if "collect@controller_ui" in nm:
        fn0 = struct.unpack_from("<Q", d, vft_off)[0]
        collect_vfts.append((vft_off, nm, fn0))

print("vftables with collect@controller_ui TD:", len(collect_vfts))
for vft_off, nm, fn0 in collect_vfts[:50]:
    short = nm.replace(".?AV?$_Func_impl_no_alloc@", "IMPL:").replace(".?AV", "")
    print("  vft_off=0x%06x fn0=0x%08X  %s" % (vft_off, fn0 & 0xFFFFFFFF, short[:70]))
