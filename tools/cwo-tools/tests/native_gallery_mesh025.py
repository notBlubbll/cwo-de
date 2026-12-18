"""Run a stock 0.2.5 CPU map mesher on the gallery test's saved tiles.

Usage: python native_gallery_mesh025.py cubeworld-baseline.dll gallery-native-tiles025.bin
Dependencies: unicorn, pefile. Everything, including the tile's mesh slot and
vertex/index buffers, is private to an offline CPU emulator. Stop before GPU
publication; this tests geometry, not a screenshot or the running game.
"""
import argparse
import hashlib
from pathlib import Path
import struct

import pefile
from unicorn import Uc, UC_ARCH_X86, UC_MODE_64
from unicorn.x86_const import (UC_CPU_X86_HASWELL, UC_X86_REG_CR4, UC_X86_REG_GS_BASE, UC_X86_REG_RSP, UC_X86_REG_RCX, UC_X86_REG_RDX,
                               UC_X86_REG_R8, UC_X86_REG_R9, UC_X86_REG_R14, UC_X86_REG_R15, UC_X86_REG_RIP)


def bake_entry(code, bake, copy_call):
    """Execute the untouched original baker and its stack probe through its
    first terrain-tile output writes, up to the copy of the supplied mask."""
    cpu = Uc(UC_ARCH_X86, UC_MODE_64)
    cpu.ctl_set_cpu_model(UC_CPU_X86_HASWELL)
    cpu.reg_write(UC_X86_REG_CR4, cpu.reg_read(UC_X86_REG_CR4) | 0x40600)
    image = code.OPTIONAL_HEADER.ImageBase
    cpu.mem_map(image,code.OPTIONAL_HEADER.SizeOfImage)
    cpu.mem_write(image,code.get_memory_mapped_image())
    tile, stack, teb, mask = 0x30000000, 0x31000000, 0x32000000, 0x33000000
    cpu.mem_map(tile,0x54000); cpu.mem_map(stack,0x40000); cpu.mem_map(teb,0x1000); cpu.mem_map(mask,0x1000)
    cpu.reg_write(UC_X86_REG_GS_BASE,teb)
    cpu.mem_write(teb+16,struct.pack('<Q',stack))
    for lod in (1,8,64):
        x,y = 0x80000010,0x80000110
        sp=stack+0x3e008
        cpu.reg_write(UC_X86_REG_RSP,sp)
        for reg,val in [(UC_X86_REG_RCX,0),(UC_X86_REG_RDX,tile),(UC_X86_REG_R8,x),(UC_X86_REG_R9,y)]:
            cpu.reg_write(reg,val)
        cpu.mem_write(sp+0x28,struct.pack('<QQ',lod,mask))
        cpu.emu_start(image+bake,image+copy_call,count=5000)
        assert cpu.reg_read(UC_X86_REG_RIP)==image+copy_call
        bounds=struct.unpack('<4I',cpu.mem_read(tile+0x518f0,16))
        assert bounds==tuple(v>>8 for v in (x-18*lod-256,x+16*lod+256,y-18*lod-256,y+16*lod+256))
        assert (cpu.reg_read(UC_X86_REG_RCX),cpu.reg_read(UC_X86_REG_RDX),cpu.reg_read(UC_X86_REG_R8))==(tile+0x52390,mask,0x208)


def verify(library, inputs, matdebug=False):
    if hashlib.sha256(library.read_bytes()).hexdigest() != 'f86e660dbcc40dc04018556e08b23ef24a8ee72eabffd5677e3db500df3fc1d8':
        raise ValueError('CPU test requires the unmodified c5c08b24 baseline renderer')
    # Both renderers have the same tile and mesh format; validate the exact
    # producer/finalizer pairs in the installed PEs. Unicorn does not implement
    # the AVX2 vertex-shading routine's vbroadcastss, so execute baseline.
    for file, jobs, bake, final, mesher in [
            (library,(0x4905e8,0x490afd),0x46fb20,0x47daad,0x47ed40),
            (library.with_name('cubeworld-avx2.dll'),(0x4c1fc8,0x4c24dd),0x4a1ce0,0x4af83c,0x4b0ae0)]:
        code = pefile.PE(str(file), fast_load=True)
        for site, target in [(jobs[0],bake),(jobs[1],bake),(final,mesher)]:
            op, delta = struct.unpack('<Bi',code.get_data(site,5))
            assert op == 0xe8 and site+5+delta == target, (file.name,hex(site))
        bake_entry(code,bake,0x46fc3b if file==library else 0x4a1dfa)
    print('PASS: actual AVX2/baseline original bakers entered and produced tile metadata at LOD 1/8/64',flush=True)
    if inputs is None:
        return
    entry, finish, counters, slots, pool = 0x47ed40, 0x47fd3e, 0x5eb600, 0x70842c, 0x6ec5b0
    pe = pefile.PE(str(library), fast_load=True)
    image = pe.OPTIONAL_HEADER.ImageBase
    cpu = Uc(UC_ARCH_X86, UC_MODE_64)
    cpu.mem_map(image, pe.OPTIONAL_HEADER.SizeOfImage)
    cpu.mem_write(image, pe.get_memory_mapped_image())
    tile, vertices, colors, indices = 0x10000000, 0x11000000, 0x12000000, 0x13000000
    stack, perf = 0x14000000, 0x20000000
    for address, size in [(tile,0x54000),(vertices,0x30000),(colors,0x30000),(indices,0x48000),
                          (stack,0x10000),(perf+0x100f0000,0x1000)]:
        cpu.mem_map(address,size)
    def ptr(address, value):
        cpu.mem_write(address,struct.pack('<Q',value))
    # Preallocated empty mesh slot 0. The native mesher writes the real packed
    # positions, shaded colors and indices; no replacement for its face logic.
    ptr(image+counters,perf)
    cpu.mem_write(image+slots,struct.pack('<I',1))
    for member, target in [(0x1b460,indices),(0x1b4b8,vertices),(0x1b510,colors)]:
        ptr(image+pool+member,target)
    pitch = 37*37
    tile_count = top_count = side_count = 0
    levels = set()
    unshaded = set()
    entrance_floor = set()
    with inputs.open('rb') as src:
        while header := src.read(16):
            cx, cy, lod, base = struct.unpack('<4I',header)
            heights = src.read(4*pitch); rgb = src.read(3*pitch)
            assert len(rgb)==3*pitch
            columns = struct.unpack(f'<{pitch}I',heights)
            cpu.mem_write(tile+0x50384,heights)
            cpu.mem_write(tile+0x14,rgb)
            cpu.mem_write(tile+0x518e8,struct.pack('<II',base,max(columns)))
            sp = stack+0xf008
            cpu.reg_write(UC_X86_REG_RSP,sp)
            for reg,val in [(UC_X86_REG_RCX,0),(UC_X86_REG_RDX,tile),(UC_X86_REG_R8,2),(UC_X86_REG_R9,2)]:
                cpu.reg_write(reg,val)
            cpu.mem_write(sp+0x28,struct.pack('<I',32))
            cpu.emu_start(image+entry,image+finish,count=100_000_000)
            assert cpu.reg_read(UC_X86_REG_RIP)==image+finish, 'native mesher did not reach the GPU publication boundary'
            nv, ni = cpu.reg_read(UC_X86_REG_R15),cpu.reg_read(UC_X86_REG_R14)
            assert 4096 <= nv <= 49152 and ni*4==nv*6
            xyz = cpu.mem_read(vertices,nv*4)
            rgba = cpu.mem_read(colors,nv*4)
            faces = struct.unpack(f'<{ni}I',cpu.mem_read(indices,ni*4))
            assert max(faces) < nv
            tops = {}
            for i in range(0,nv,4):
                quad = list(struct.iter_unpack('<4B',xyz[4*i:4*(i+4)]))
                assert len({v[3] for v in quad}) == 1
                if len({v[2] for v in quad}) != 1:
                    side_count += 1
                    continue
                x,y = min(v[0] for v in quad),min(v[1] for v in quad)
                assert 2 <= x < 34 and 2 <= y < 34
                col = (y+2)*37+x+2
                src_color = rgb[col*3:col*3+3]
                for v in range(i, i+4):
                    color = rgba[v*4:v*4+3]
                    assert rgba[v*4+3] == 255 and any(color)
                    if lod == 1 and color == src_color:
                        unshaded.add(tuple(color))
                tops[x,y] = max(tops.get((x,y),0),quad[0][2])
            assert len(tops)==1024
            for (x,y), z in tops.items():
                col = (y+2)*37+x+2
                assert z==columns[col]+1, (cx,cy,lod,x,y,z,columns[col])
                if lod == 1:
                    wx, wy = cx + x - 18 - 0x80000000, cy + y - 18 - 0x80000000
                    if not matdebug and (4 <= wx <= 6 or 18 <= wx <= 20) and 1 <= wy <= 3:
                        assert base + z == 601 and rgb[3*col:3*col+3] == bytes((56,66,73)), (wx,wy,z)
                        entrance_floor.add((wx,wy))
                    if matdebug:
                        dx,dy=wx+0x80000000-2147482788,wy+0x80000000-2147483509
                        if -2 <= dx <= 2 and -3 <= dy <= 2:
                            assert base+z == 601 and rgb[3*col:3*col+3] == bytes((71,73,72))
                            entrance_floor.add((dx,dy))
            tile_count += 1; top_count += len(tops); levels.add(lod)
    assert levels=={1,2,4,8,16,32,64} and side_count>0
    if matdebug:
        assert len(entrance_floor)==30, 'missing material-room entrance floor'
        assert {(59,61,61),(71,73,72)} <= unshaded, 'missing exterior or room floor'
    else:
        assert len(entrance_floor) == 18, 'missing normal floor geometry beneath entrance actors'
        assert {(56,66,73),(230,198,92),(60,150,60)} <= unshaded, 'missing aisle, digit or grass-green pedestal color'
    print(f'PASS: stock baseline mesher: {tile_count} tiles, {top_count} top cells, {side_count} side quads, LOD {sorted(levels)}; {len(entrance_floor)} flush entrance cells')


if __name__=='__main__':
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('dll',type=Path); parser.add_argument('tiles',type=Path,nargs='?')
    parser.add_argument('--matdebug',action='store_true',help='check the player-relative material-room fixture')
    args=parser.parse_args(); verify(args.dll,args.tiles,args.matdebug)
