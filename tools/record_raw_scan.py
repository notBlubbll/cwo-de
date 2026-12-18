import bisect, struct, sys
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
    name = d[o:o+8].rstrip(b"\x00").decode()
    vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", d, o+8)
    secs.append((name, vaddr, vsize, raddr, rsize))
def off2rva(off):
    for n, vaddr, vsize, raddr, rsize in secs:
        if raddr <= off < raddr + rsize:
            return vaddr + (off - raddr)
    return None
pdata = [s for s in secs if s[0]==".pdata"][0]
funcs = []
for o in range(pdata[3], pdata[3]+pdata[4]-11, 12):
    b, e, u = struct.unpack_from("<III", d, o)
    if b == 0: break
    funcs.append((b, e))
funcs.sort()
starts = [f[0] for f in funcs]

# FINAL approach 6: find ALL raw occurrences of the disp32 bytes for the action region fields
# and dump raw bytes to identify VEX/SSE encodings
pat = struct.pack("<I", 0x101CB658)
text = [s for s in secs if s[0]==".text"][0]
t0, trs = text[3], text[4]
ss = t0
raw = []
while True:
    i = d.find(pat, ss, t0+trs)
    if i < 0: break
    ss = i + 1
    rva = off2rva(i)
    if rva is None: continue
    # dump the preceding 8 bytes
    pre = d[i-8:i].hex()
    ii = bisect.bisect_right(starts, rva) - 1
    fn = funcs[ii] if ii >= 0 else None
    fname = "FUN 0x%08X" % (image_base+fn[0]) if fn and fn[0] <= rva < fn[1] else "?"
    raw.append((i, rva, pre, fname))

print("ALL %d occurrences of disp32 0x101CB658 in .text:" % len(raw))
for off, rva, pre, fname in raw:
    # classify the preceding bytes
    note = ""
    if pre[-4:] == "c684" or pre[-6:-2] == "41c68" or pre[-8:-4] == "41c684" or pre[-4:] == "4184" or pre.endswith("c6"):
        note = "mov-imm8 writer"
    elif pre[-2:] == "88" or "884" in pre[-6:]:
        note = "mov-r8 writer?"
    elif "c5" in pre[-8:-2] or "c4" in pre[-8:-2]:
        note = "VEX?! " + pre
    elif "66" in pre[-4:-2] or "f3" in pre[-4:-2] or "f2" in pre[-4:-2]:
        note = "SSE?! " + pre
    else:
        note = "unknown: " + pre
    print("  @0x%08X %s  [%s]  %s" % (image_base+rva, fname, pre, note))
