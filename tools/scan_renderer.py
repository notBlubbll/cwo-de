"""What renderer does the official Omega client use? Scan the dll's imports + embedded
shader blobs: D3D11 vs Vulkan (SPIR-V magic 0x07230203) vs DXBC (0x43425844 'DXBC')."""
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll"

data = open(DLL, "rb").read()
print("dll: %d bytes" % len(data))

for needle in (b"vulkan-1.dll", b"Vulkan", b"vulkan", b"vkCreateInstance", b"vkGetInstanceProcAddr",
               b"spirv", b"SPIRV", b"SPIR-V", b"glslang", b"d3d11.dll", b"D3D11", b"d3dcompiler",
               b"DXBC", b"\x03\x02\x23\x07", b"DirectX", b"DXGI", b"d3d12.dll", b"D3D12",
               b"OpenGL", b"opengl32", b"engine_dx", b"shader"):
    n = data.count(needle)
    if n == 0:
        continue
    print("%-24r x%d" % (needle, n))
    if n <= 6:
        i = 0
        while True:
            i = data.find(needle, i)
            if i < 0:
                break
            print("   at 0x%08x: %r" % (i, data[max(0, i - 24):i + 56]))
            i += 1

# SPIR-V module scan: magic 0x07230203 little-endian + a version word + generator
magic = b"\x03\x02\x23\x07"
i = 0
found = []
while True:
    i = data.find(magic, i)
    if i < 0:
        break
    found.append(i)
    i += 1
print("\nSPIR-V magic sites: %d" % len(found))
for off in found[:20]:
    hdr = data[off:off + 32]
    if len(hdr) >= 20:
        import struct
        words = struct.unpack("<5I", hdr[:20])
        print("  0x%08x: magic ok, version 0x%x, gen 0x%x, bounds %d" % (off, words[1], words[2], words[3]))

# DXBC container scan
i = 0
dxbc = []
while True:
    i = data.find(b"DXBC", i)
    if i < 0:
        break
    dxbc.append(i)
    i += 1
print("DXBC sites: %d" % len(dxbc))
for off in dxbc[:20]:
    tag = data[off + 4:off + 24]
    print("  0x%08x: %r" % (off, tag))
