import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")
BASE = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79"
p = BASE + r"\cubeworld-avx2.dll"
d = open(p, "rb").read()
e_lfanew = struct.unpack_from("<I", d, 0x3C)[0]
opt_off = e_lfanew + 24
nsec = struct.unpack_from("<H", d, e_lfanew + 6)[0]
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


idata_rva = struct.unpack_from("<I", d, opt_off + 112 + 8)[0]
o = rva2off(idata_rva)
print("idata rva 0x%X file 0x%X" % (idata_rva, o))
orig, ts, fc, name_rva, thunk_rva, iat_rva = struct.unpack_from("<IIIIII", d, o)
print("descriptor: orig=0x%X name_rva=0x%X thunk=0x%X iat=0x%X" % (orig, name_rva, thunk_rva, iat_rva))
noff = rva2off(name_rva) if name_rva else None
if noff:
    end = d.find(b"\x00", noff)
    print("dll name bytes: %r" % d[noff:end + 2])
t = rva2off(thunk_rva)
names = []
k = t
while k is not None:
    if k + 8 > len(d):
        break
    val = struct.unpack_from("<Q", d, k)[0]
    if val == 0:
        break
    tag = "ord" if (val & (1 << 63)) else "name"
    nm = ""
    if tag == "name":
        ho = rva2off(val & 0x7FFFFFFF)
        if ho:
            nm = d[ho + 2:d.find(b"\x00", ho + 2)].decode(errors="replace")
    names.append((tag, val, nm))
    k += 8
print("thunk entries: %d" % len(names))
for tag, val, nm in names:
    print("   %-4s 0x%016X %s" % (tag, val, nm))

# 2. string scan for vk*/SDL/GLFW API names in the whole image
print()
print("== API-name strings in the image ==")
for probe in (b"vkCreateInstance", b"vkCreateDevice", b"vkCreateSwapchain", b"vkQueueSubmit",
              b"vkCmdBindPipeline", b"vkAcquireNextImage", b"vulkan-1.dll", b"VkPhysicalDevice",
              b"SDL_Init", b"SDL_CreateWindow", b"SDL_PollEvent", b"SDL2.dll",
              b"glfwInit", b"wingdi", b"D3D11CreateDevice", b"d3d11.dll", b"dxgi.dll",
              b"wglMakeCurrent", b"opengl32"):
    i = d.find(probe)
    if i >= 0:
        rva = off2rva(i)
        print("   FOUND %-22s @file 0x%X rva 0x%X" % (probe.decode(), i, rva if rva else 0))
    else:
        print("   absent %s" % probe.decode())
