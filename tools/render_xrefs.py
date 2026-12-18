import bisect
import struct
import sys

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
    for n, vaddr, vsize, raddr, rsize in secs:
        if raddr <= off < raddr + rsize:
            return vaddr + (off - raddr)
    return None


def rva2off(rva):
    for n, vaddr, vsize, raddr, rsize in secs:
        if vaddr <= rva < vaddr + max(vsize, rsize):
            return raddr + (rva - vaddr)
    return None


pdata = [s for s in secs if s[0] == ".pdata"][0]
funcs = []
for o in range(pdata[3], pdata[3] + pdata[4] - 11, 12):
    b, e, u = struct.unpack_from("<III", d, o)
    if b == 0:
        break
    funcs.append((b, e))
funcs.sort()
starts = [f[0] for f in funcs]


def func_of(rva):
    i = bisect.bisect_right(starts, rva) - 1
    if i >= 0 and funcs[i][0] <= rva < funcs[i][1]:
        return funcs[i]
    return None


# 1) shader-name strings
print("== shader / shaders-dir strings in the image ==")
for probe in (b"shaders/", b".spv", b"solid.frag", b"draw.comp", b"water.frag", b"sky.frag",
              b"journal.frag", b"gui-lighting", b"fullscreen.vert", b"reset.comp",
              b"sprites/", b".cub"):
    ss = 0
    hits = []
    while True:
        i = d.find(probe, ss)
        if i < 0:
            break
        ss = i + 1
        rva = off2rva(i)
        if rva:
            hits.append(rva)
    print("  %-16s x%d  %s" % (probe.decode(), len(hits), " ".join("0x%X" % (image_base + r) for r in hits[:6])))

# 2) find code referencing the vulkan-1.dll string (rva 0x533DBD -> VA 0x180533DBD)
print()
print("== lea refs to 'vulkan-1.dll' string (VA 0x180533DBD) and vk-name strings ==")
text = [s for s in secs if s[0] == ".text"][0]
t0, trs = text[3], text[4]
targets = set()
for probe_rva in (0x533DBD, 0x51D800, 0x51D910, 0x51BFC1):
    targets.add(probe_rva)
sites = []
for pos in range(t0, t0 + trs - 6):
    if d[pos] in (0x48, 0x4C) and d[pos + 1] == 0x8D:
        modrm = d[pos + 2]
        if (modrm & 0xC7) == 0x05:
            disp = struct.unpack_from("<i", d, pos + 3)[0]
            tgt = off2rva(pos + 7) + disp
            if tgt in targets:
                f = func_of(off2rva(pos))
                sites.append((off2rva(pos), tgt, f))
for site, tgt, f in sites:
    fs = "FUN 0x%X (%d B)" % (image_base + f[0], f[1] - f[0]) if f else "no-pdata"
    print("   lea@0x%08X -> 0x%08X  in %s" % (image_base + site, image_base + tgt, fs))

# 3) the vk loader table: find {char*, void**} pairs in .rdata pointing at vk-name strings
print()
print("== vk loader table entries (rdata qword -> vk name string) ==")
rdata = [s for s in secs if s[0] == ".rdata"][0]
name_rvas = {}
for probe in (b"vkCreateInstance\x00", b"vkCreateDevice\x00", b"vkCreateSwapchainKHR\x00",
              b"vkQueueSubmit\x00", b"vkCmdBindPipeline\x00", b"vkAcquireNextImageKHR\x00",
              b"vkGetInstanceProcAddr\x00", b"vkGetDeviceProcAddr\x00"):
    i = d.find(probe)
    if i >= 0:
        r = off2rva(i)
        if r:
            name_rvas[r] = probe[:-1].decode()
print("  vk name strings found: %d" % len(name_rvas))
for rva, nm in sorted(name_rvas.items()):
    print("     0x%08X %s" % (image_base + rva, nm))
