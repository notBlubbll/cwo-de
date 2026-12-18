"""Index the unchanged stock 0.2.5 binaries and their normal decorated terrain.

Default: verify the checked-in JSON. --write rebuilds it. --x/--y (world voxels),
--radius (1024-voxel cells) and --output select another stock survey. The optional
--chunks manifest supplies ALREADY generated CUSTOM cells instead of stock terrain:
{"build":"<AVX2 SHA256>","seed":2027,"cells":[{"cx":...,"cy":...,"file":"..."}]}.
Each cell is the 0x180c0 slot (8-byte prefix then native generator output).
The native calls take place in this offline tool, never in a game process.
"""
import argparse
import ctypes
import hashlib
import json
import os
from pathlib import Path
import struct
import subprocess
import sys
import tempfile
import xml.etree.ElementTree as ET

import pefile

ROOT = Path(__file__).resolve().parents[2]
RELEASE = ROOT / 'game-lib/archive/c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2'
DATA = ROOT / 'CWO/WollayEmu.Game/Data'
AVX = '574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17'
BASELINE = 'f86e660dbcc40dc04018556e08b23ef24a8ee72eabffd5677e3db500df3fc1d8'
SSL = 'fa522f55d7c731a35e5fb5820471c7ea50b39ed967f4a4c29618f312a8bd83ab'
# SHA, kind descriptors, sprite selector, sprite pointer base, fixture names, generator, name formatter
LAYOUT = {'avx2': (AVX,0x51d4b0,0x531a8c,0x5134f8,0x519ac0,0x22f120,0x2e69e0),
          'baseline': (BASELINE,0x4eac70,0x4ff52c,0x4e0dc8,0x4e7328,0x20a7c0,0x2b8330)}


def library_path(backend):
    path = RELEASE / f'cubeworld-{backend}.dll'
    if hashlib.sha256(path.read_bytes()).hexdigest() != LAYOUT[backend][0]:
        raise ValueError(f'unrecognized stock binary: {path}')
    return path


def tables(backend):
    pe = pefile.PE(str(library_path(backend)), fast_load=True)
    data = pe.get_memory_mapped_image()
    _, descriptors, artwork, sprites, fixtures, _, _ = LAYOUT[backend]

    def pointer(addr):
        value, = struct.unpack_from('<Q', data, addr)
        return value - pe.OPTIONAL_HEADER.ImageBase if value else 0

    def text(addr):
        ptr = pointer(addr)
        return data[ptr:data.index(0, ptr)].decode('ascii') if ptr else None

    kinds = []
    for kind in range(37):
        named = 30 if kind == 31 else kind
        desc = pointer(descriptors + (named-1)*8) if kind else 0
        count = data[desc+0x50] if desc else 0
        assert 0 <= count <= 5 and bool(desc) == (kind not in (0, 3))
        sprite = struct.unpack_from('<H', data, artwork + (kind-1)*2)[0] if kind else 0
        grammar = text(descriptors + 36*16 + (kind-1)*8) if kind else None
        placement = ('absent' if kind == 0 else 'generated unnamed terrain; no named map footprint or actor anchor' if kind == 3 else
                     'named; no separate map footprint' if kind == 30 else
                     'matching furnishing marker or surveyed interior only' if kind == 1 else
                     'cemetery tile; native actor resolves Z' if kind == 32 else
                     'map footprint; actor stand/membership unsupported')
        kinds.append(dict(selector=kind, english=[text(desc+8*i) for i in range(count)],
                          german=[text(desc+40+8*i) for i in range(count)], grammar=grammar,
                          sprite=sprite, artwork=text(sprites+sprite*8) if sprite else None, placement=placement))
    # The first contiguous HUD-icon run begins at inn 127; current build includes mission and old-man.
    icons = []
    i = 127
    while (name := text(sprites+i*8)) is not None:
        icons.append(dict(sprite=i, artwork=name)); i += 1
    objects = [dict(id=i, english=text(fixtures+16*i), german=text(fixtures+16*i+8)) for i in range(113)]
    assert objects[-1]['english'] == 'CUSTOMIZATION WORKBENCH' and pointer(fixtures+16*113) == 0
    return dict(kinds=kinds, hudArtwork=icons, fixtureTypes=objects)


def mix(value):
    value &= 0xffffffff
    value = ((value ^ (value >> 13)) * 0x4bf19f61) & 0xffffffff
    return value ^ (value >> 16)


def projection(tx, ty, cell_class, tile):
    """Map writer 4A3A75..4A3F2B; result is XY and half-open bounds, never actor Z."""
    kind, sub = tile[21:23]
    if kind in (0, 3, 30) or kind > 36:
        return None
    region = (tx >> 6)*0x165667b1 + (ty >> 6)*0x27d4eb2f
    named = 30 if kind == 31 else kind
    seed = mix(mix(region + 0xf48f115c)*0x165667b1 + (named*0x85ebca6b + sub)*0x27d4eb2f)
    if kind in (1, 2, 5):
        def lower(t, salt):
            lane = 32 if 15 <= cell_class <= 19 else (mix(region+salt) % 60) + 2
            return (t & ~63) + max(1, min(42, lane-10)) - 1
        l, t = lower(tx, 0x52e81374), lower(ty, 0xf935f0a2)
        size = 22 if kind == 1 else 17
        r, b = l+size, t+size
    elif kind == 36:
        if tile[15] != 30:
            return None
        l, t = tx-(tile[17]&15), ty-(tile[17]>>4)
        r, b = l+6+(tile[4]&3), t+6+((tile[4]>>2)&3)
    else:
        if 25 <= kind <= 29 and not tile[23] & 0x40:
            return None
        if ((tx ^ sub) | (ty ^ (sub >> 3))) & 7:
            return None
        if kind in (15, 16, 20, 22, 24, 35):
            n = 1 if kind == 16 else 4 if kind == 35 else 2
            l, t, r, b = tx, ty, tx+n, ty+n
        else:
            radius = (1 if kind in (4, 6, 9, 13, 17, 21, 31) else 3 if kind in (7, 8, 14, 19, 32, 33, 34)
                      else 4 if kind == 18 else 2)
            l, t, r, b = tx-radius, ty-radius, tx+1+radius, ty+1+radius
    if min(l, t) < 0 or max(r, b) > 0xfffffff:
        return None
    return seed, [(l+r)*8, (t+b)*8], [l*16, t*16, r*16, b*16]


class Terrain:
    def __init__(self, backend, *, library=None):
        # Offline CUSTOM callers can supply their verified seed-data image.
        if library is None:
            path = library_path(backend)
            with os.add_dll_directory(str(path.parent)):
                library = ctypes.WinDLL(str(path))
        self.dll = library
        u32, p = ctypes.c_uint32, ctypes.c_void_p
        _, _, _, _, _, gen, name = LAYOUT[backend]
        self.generate = ctypes.WINFUNCTYPE(None,u32,u32,p,ctypes.c_uint8)(self.dll._handle + gen)
        self.format_name = ctypes.WINFUNCTYPE(p,p,ctypes.c_uint8,u32,u32)(self.dll._handle + name)

    def cell(self, cx, cy):
        buf = ctypes.create_string_buffer(0x180c0)
        self.generate(cx, cy, ctypes.byref(buf, 8), 0)
        return buf.raw

    def name(self, kind, key):
        buf = ctypes.create_string_buffer(72)
        self.format_name(buf, kind, key, 0)
        length, = struct.unpack_from('<Q',buf,64)
        if not 0 < length < 64:
            raise ValueError(f'bad name length for {kind}: {length}')
        return buf.raw[:length].decode('ascii').title()


def site_row(seed, tx, ty, cell_class, tile, name, projected):
    key, center, bounds = projected
    return dict(seed=seed,tileX=tx,tileY=ty,cellClass=cell_class,record=tile.hex(),selector=tile[21],
                name=name,nameSeed=key,center=center,bounds=bounds)


def scan(terrain, seed, cells):
    result = {}
    raw_counts = [0]*256
    for cx,cy,buf in cells:
        if len(buf) != 0x180c0 or not (0 <= cx < 1<<22 and 0 <= cy < 1<<22):
            raise ValueError('invalid native chunk or coordinates')
        cell_class = buf[12]
        # Native scan order is X outer/Y inner; layout itself is row-major.
        for x in range(64):
            for y in range(64):
                off = 14 + 24*(y*64+x)
                tile = buf[off:off+24]
                kind = tile[21]; raw_counts[kind] += 1
                if not kind:
                    continue
                tx, ty = cx*64+x, cy*64+y
                projected = projection(tx,ty,cell_class,tile)
                if projected:
                    key = (kind,projected[0],*projected[2])
                    if key not in result:
                        result[key] = site_row(seed,tx,ty,cell_class,tile,terrain.name(kind,projected[0]),projected)
    return list(result.values()), {str(k):v for k,v in enumerate(raw_counts) if v}


def json_text(data):
    # One complete row per line keeps native evidence directly diffable and citable.
    parts = []
    for key, value in data.items():
        if isinstance(value,list):
            text = '[\n' + ',\n'.join(json.dumps(row,ensure_ascii=True,separators=(',',':')) for row in value) + '\n]'
        else:
            text = json.dumps(value)
        parts.append(json.dumps(key)+':'+text)
    return '{\n'+',\n'.join(parts)+'\n}\n'


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--write',action='store_true')
    parser.add_argument('--output',type=Path,help='write this standalone survey; do not change the embedded defaults')
    parser.add_argument('--chunks',type=Path,help='manifest of verified local CUSTOM chunks')
    parser.add_argument('--x',type=int,default=2147485305); parser.add_argument('--y',type=int,default=2147486482)
    parser.add_argument('--radius',type=int,default=5)
    args = parser.parse_args()
    if not 0 <= args.radius <= 32 or not all(0 <= v < 1<<32 for v in (args.x,args.y)):
        parser.error('expected uint32 world X/Y and cell radius 0..32')
    alternate = args.chunks or (args.x,args.y,args.radius) != (2147485305,2147486482,5)
    if alternate and not args.output:
        parser.error('use --output for a non-default survey')
    index = tables('avx2')
    if index != tables('baseline'):
        raise ValueError('stock backends disagree on the location, fixture or icon catalogue')
    stock = Terrain('avx2')
    if args.chunks:
        manifest = json.loads(args.chunks.read_text())
        seed = manifest['seed']
        if manifest['build'] not in (AVX,BASELINE) or type(seed) is not int or not 0 <= seed < 1<<32:
            raise ValueError('invalid CUSTOM manifest')
        cells = ((c['cx'],c['cy'],(args.chunks.parent/c['file']).read_bytes()) for c in manifest['cells'])
        description = {'world':'CUSTOM','seed':seed,'source':args.chunks.name}
    else:
        cx,cy = args.x>>10,args.y>>10
        other = Terrain('baseline')
        for x,y in [(cx,cy),(max(0,cx-1),cy),(cx,min(0x3fffff,cy+1))]:
            a = scan(stock,None,[(x,y,stock.cell(x,y))]); b = scan(other,None,[(x,y,other.cell(x,y))])
            # Float rounding in the backend may affect terrain bytes; compare the complete POI identity/geometry.
            signature = lambda result: sorted((r['selector'],r['nameSeed'],r['name'],r['bounds']) for r in result[0])
            if signature(a) != signature(b): raise ValueError(f'backend site mismatch in {x},{y}')
        loX,hiX = max(cx-args.radius,0),min(cx+args.radius,0x3fffff)
        loY,hiY = max(cy-args.radius,0),min(cy+args.radius,0x3fffff)
        cells = ((x,y,stock.cell(x,y)) for y in range(loY,hiY+1) for x in range(loX,hiX+1))
        seed = None
        description = {'world':'stock constants','cellBoundsInclusive':[loX,loY,hiX,hiY]}
    sites, counts = scan(stock,seed,cells)
    survey = dict(build=AVX,survey=description,tileSelectorCounts=counts)
    if not args.output:
        # Import already generated CUSTOM cemetery tile witnesses. Their map geometry does not read the cell class.
        # Shop records have actual interior anchors but not a cell-class header; keep the source survey authoritative.
        resource = ROOT/'CWO/WollayEmu.Game/NativeTerrainSites025.resx'
        archive = json.loads(ET.parse(resource).findtext("./data[@name='Survey']/value"))
        if archive['build'] != AVX: raise ValueError('wrong CUSTOM survey version')
        for row in archive['sites']:
            if row['kind'] != 'Cemetery': continue
            tx,ty = row['tileX'],row['tileY']; tile=bytes.fromhex(row['record'])
            projected = projection(tx,ty,0,tile)
            if not projected or [v<<16 for v in projected[1]] != [row['x'],row['y']] or stock.name(32,projected[0]) != row['name']:
                raise ValueError('CUSTOM cemetery witness mismatch')
            sites.append(site_row(row['seed'],tx,ty,0,tile,row['name'],projected))
        survey['customSource'] = 'NativeTerrainSites025.resx: observed cemetery rows; cellClass 0 unused for these selectors'
    survey['sites']=sites
    files = {args.output:survey} if args.output else {DATA/'PointOfInterestKinds025.json':dict(builds=[AVX,BASELINE],**index),
                                                       DATA/'PointOfInterestSites025.json':survey}
    for path, data in files.items():
        text=json_text(data)
        if args.write or args.output:
            path.parent.mkdir(exist_ok=True,parents=True); path.write_text(text,encoding='utf-8',newline='\n')
        elif not path.exists() or path.read_text(encoding='utf-8') != text:
            raise ValueError(f'stale or missing {path}')
    print(f'{len(index["kinds"])} selector rows, {len(index["fixtureTypes"])} fixtures, {len(sites)} site witnesses')


if __name__ == '__main__':
    # The archive can omit the original dependency. Stage only its verified,
    # unchanged OpenSSL bytes under their original filename; never load the relay DLL.
    if sys.argv[1:2] == ['--worker']:
        depdir = Path(sys.argv[2]); del sys.argv[1:3]
        if hashlib.sha256((depdir/'libssl-3-x64.dll').read_bytes()).hexdigest() != SSL:
            raise ValueError('invalid stock dependency')
        with os.add_dll_directory(str(depdir)), os.add_dll_directory(str(RELEASE)):
            ssl = ctypes.WinDLL(str(depdir/'libssl-3-x64.dll'))
            main()
    else:
        ssl = RELEASE/'libssl-3-x64.dll'
        if not ssl.exists():
            ssl = ROOT/'game-lib/releases'/RELEASE.name/'libssl-orig.dll'
        raw = ssl.read_bytes()
        if hashlib.sha256(raw).hexdigest() != SSL: raise ValueError('expected the original OpenSSL dependency')
        with tempfile.TemporaryDirectory(prefix='cwo-poi025-') as directory:
            (Path(directory)/'libssl-3-x64.dll').write_bytes(raw)
            subprocess.run([sys.executable,__file__,'--worker',directory,*sys.argv[1:]],check=True)
