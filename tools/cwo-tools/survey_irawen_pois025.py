"""Reproduce the bounded CUSTOM 2027 POI and Rockling-floor fixtures, offline.

python CWO/tools/survey_irawen_pois025.py [--write] [--cache DIRECTORY]
Only generated CUSTOM data lives in the private temporary DLL; the stock
archive and its executable code are unchanged. No native code runs in the server.
"""
import argparse
import collections
import ctypes
import functools
import hashlib
import json
import math
import os
from pathlib import Path
import shutil
import struct
import subprocess
import sys
import tempfile
import zipfile

import extract_points_of_interest025 as poi
sys.path.insert(0, str(poi.ROOT/'CWO/WollayEmu.Game/tools'))
from survey_sites025 import terrain_data_image
from zone_surface025 import zone_tops

SEED = 2027
MARKET = (2147485305, 2147486482)
RADIUS = 6
SITE_FILE = poi.DATA/'PointOfInterestSites2027.json'
ENCOUNTER_FILE = poi.DATA/'BoulderRocklings025.json'


def export_selector3(cache_dir, destination):
    """Evidence-only downstream export. No native call; all source bytes are preserved."""
    manifest = json.loads(SITE_FILE.read_bytes())
    image_hash = manifest['dataImageSHA256']
    cx, cy = (v >> 10 for v in MARKET)
    cache_file = cache_dir/f'{image_hash}-{cx}-{cy}-r{RADIUS}.zip'
    cells = []
    with zipfile.ZipFile(cache_file) as archive:
        hashes = json.loads(archive.read('hashes.json'))
        for y in range(cy-RADIUS,cy+RADIUS+1):
            for x in range(cx-RADIUS,cx+RADIUS+1):
                name = f'{x}-{y}.bin'
                data = archive.read(name)
                if len(data) != 0x180c0 or hashlib.sha256(data).hexdigest()!=hashes[name]:
                    raise ValueError(f'bad cached cell {x},{y}')
                tagged = {}
                for i in range(4096):
                    start = 14+24*i
                    if data[start+21]==3:
                        tagged[x*64+i%64,y*64+i//64] = data[start:start+24]
                left = min(px for px,py in tagged); top = min(py for px,py in tagged)
                square = [(left+i,top+j) for j in range(3) for i in range(3)]
                if set(square)!=set(tagged): raise ValueError(f'not a single 3x3 selector-3 patch: {x},{y}')
                tx,ty = square[4]
                cells.append(dict(cx=x,cy=y,file=name,sha256=hashes[name],tileX=tx,tileY=ty,
                                  worldX=tx*16+8,worldY=ty*16+8,record=tagged[tx,ty].hex(),
                                  records3x3RowMajor=[tagged[k].hex() for k in square]))
    destination.mkdir(parents=True,exist_ok=True)
    zip_name='025-irawen-2027-cells.zip'
    bundle = dict(build=poi.AVX,dataImageSHA256=image_hash,seed=SEED,cellArchive=zip_name,
                  cellArchiveSHA256=hashlib.sha256(cache_file.read_bytes()).hexdigest(),
                  layout='0x180c0-byte slot, class at +12; 4096 24-byte tiles at +14. Each center is the middle of an unnamed 3x3 selector-3 patch, not a confirmed respawn rule.',cells=cells)
    with tempfile.TemporaryDirectory(dir=destination) as tmp:
        staged = Path(tmp)
        shutil.copyfile(cache_file,staged/zip_name)
        json_name='025-irawen-2027-selector3.json'
        (staged/json_name).write_text(poi.json_text(bundle),encoding='utf8',newline='\n')
        (staged/zip_name).replace(destination/zip_name)
        (staged/json_name).replace(destination/json_name)
    print(f'{len(cells)} selector-3 square centers, complete raw cells: {destination/zip_name}')


def surveyed_cells(terrain, cache_dir, image_hash):
    cx, cy = (v >> 10 for v in MARKET)
    keys = [(x,y) for y in range(cy-RADIUS,cy+RADIUS+1) for x in range(cx-RADIUS,cx+RADIUS+1)]
    cache_dir.mkdir(parents=True, exist_ok=True)
    archive = cache_dir/f'{image_hash}-{cx}-{cy}-r{RADIUS}.zip'
    if archive.exists():
        with zipfile.ZipFile(archive) as cache:
            hashes = json.loads(cache.read('hashes.json'))
            cells = {}
            for key in keys:
                name = '%d-%d.bin' % key
                data = cache.read(name)
                if len(data) != 0x180c0 or hashlib.sha256(data).hexdigest() != hashes[name]:
                    raise ValueError(f'invalid cached cell {key}')
                cells[key] = data
            return cells
    cells = {key: terrain.cell(*key) for key in keys}
    with tempfile.TemporaryDirectory(dir=cache_dir) as tmp:
        staged = Path(tmp)/'cells.zip'
        with zipfile.ZipFile(staged,'w',compression=zipfile.ZIP_DEFLATED) as cache:
            hashes = {}
            for key, data in cells.items():
                name = '%d-%d.bin' % key
                hashes[name] = hashlib.sha256(data).hexdigest()
                cache.writestr(name,data)
            cache.writestr('hashes.json', json.dumps(hashes))
        staged.replace(archive)
    return cells


def encounter(terrain, cells, sites):
    correlation = json.loads((poi.ROOT/'.opencode-findings/025-actor-cell-correlation.json').read_bytes())
    rocklings = sorted((r for r in correlation['hostileFootprintMatches'] if r['selector']==9 and r['model']=='ROCKLING'),key=lambda r:r['id'][-1])
    if [r['id'][-1] for r in rocklings] != list(range(19,25)):
        raise ValueError('expected the six archived boulder occupants')
    stock_x,stock_y = correlation['stockSites'][rocklings[0]['stockSiteIndex']]['center']
    msvc = ctypes.WinDLL(str(poi.RELEASE/'msvcp140.dll'))

    @functools.lru_cache(maxsize=16)
    def zone(zx,zy):
        return zone_tops(terrain.dll, msvc, cells, zx, zy)

    # Try the matched formation first, allowing a local shift of at most four
    # voxels per member to find a clear body-sized stand on the actual rock.
    shifts = sorted(((x,y) for x in range(-4,5) for y in range(-4,5) if x*x+y*y<=16), key=lambda p:(p[0]**2+p[1]**2,*p))
    rocks = sorted((s for s in sites if s['selector']==9), key=lambda s:math.dist(MARKET,s['center']))
    for site in rocks[:8]:
        center_x, center_y = site['center']; left,top,right,bottom = site['bounds']
        anchors = []
        for actor in rocklings:
            wx,wy,_ = actor['standing']['xyz']
            for dx,dy in shifts:
                x = center_x + math.floor(wx) - stock_x + dx
                y = center_y + math.floor(wy) - stock_y + dy
                if not (left+1<=x<right-1 and top+1<=y<bottom-1): continue
                if any((x-a['x'])**2+(y-a['y'])**2<9 for a in anchors): continue
                tx,ty = x>>4,y>>4; tile = cells.get((tx>>6,ty>>6))
                if tile is None: continue
                offset = 14 + 24*((ty&63)*64+(tx&63)); raw = tile[offset:offset+24]
                if raw[21]!=9 or raw[22]!=bytes.fromhex(site['record'])[22]: continue
                footprint=[]
                for py in range(y-1,y+2):
                    for px in range(x-1,x+2):
                        column = zone(px>>5,py>>5).get((px,py))
                        if column: footprint.append(column)
                if len(footprint)!=9 or any(m not in (3,6) for z,m,air in footprint): continue
                heights=[z for z,m,air in footprint]; floor=max(heights)
                # The tile's undecorated base is only a rejection threshold;
                # all nine supporting heights and the empty space come from voxels.
                base,=struct.unpack_from('<H',raw)
                if floor-min(heights)>1 or floor-base<6: continue
                anchors.append(dict(sourceInstance=actor['id'][-1],x=x,y=y,floor=floor,base=base,
                                    surfaceHeights=heights,materials=[m for z,m,air in footprint],
                                    clearAboveFoot=min(air-(floor-z) for z,m,air in footprint),record=raw.hex()))
                break
            else: break
        if len(anchors)==6:
            return dict(seed=SEED, name=site['name'],nameSeed=site['nameSeed'],center=site['center'],
                        source='1874321346:1791899,1316214/group2/19..24; Boulder Of Stoneridge', anchors=anchors)
    raise ValueError('no surveyed boulder could support all six forms')


def worker(directory, cache_dir, write):
    stock=poi.library_path('avx2'); prepared=directory/'terrain2027.dll'
    expected=terrain_data_image(stock, SEED)
    if prepared.read_bytes()!=expected or hashlib.sha256((directory/'libssl-3-x64.dll').read_bytes()).hexdigest()!=poi.SSL:
        raise ValueError('unexpected private native image/dependency')
    with os.add_dll_directory(str(directory)), os.add_dll_directory(str(poi.RELEASE)):
        ssl = ctypes.WinDLL(str(directory/'libssl-3-x64.dll'))
        terrain=poi.Terrain('avx2',library=ctypes.WinDLL(str(prepared)))
        image_hash=hashlib.sha256(expected).hexdigest()
        cells=surveyed_cells(terrain,cache_dir,image_hash)
        sites,counts=poi.scan(terrain, SEED, ((x,y,buf) for (x,y),buf in cells.items()))
        document=dict(build=poi.AVX,seed=SEED,dataImageSHA256=image_hash,marketXY=list(MARKET),radiusIn1024VoxelCells=RADIUS,
                      cellCount=len(cells),tileSelectorCounts=counts,sites=sites)
        rock=encounter(terrain,cells,sites)
    for path,data in ((SITE_FILE,document),(ENCOUNTER_FILE,rock)):
        text=poi.json_text(data)
        if write: path.write_text(text,encoding='utf8',newline='\n')
        elif path.read_text(encoding='utf8')!=text: raise ValueError(f'stale {path}')
    print(f'{len(cells)} CUSTOM cells, {len(sites)} named sites: {dict(sorted(collections.Counter(s["selector"] for s in sites).items()))}')
    print(f'{rock["name"]} {rock["center"]}: six measured stands')


if __name__=='__main__':
    if sys.argv[1:2]==['--worker']:
        worker(Path(sys.argv[2]),Path(sys.argv[3]),sys.argv[4]=='write')
    else:
        parser=argparse.ArgumentParser(description=__doc__)
        parser.add_argument('--cache',type=Path,default=Path(os.environ['LOCALAPPDATA'])/'Temp/opencode/poi-025-2027-irawen')
        parser.add_argument('--export-selector3',type=Path,help='only export complete cached cells and unnamed center witnesses to this directory')
        parser.add_argument('--write',action='store_true');args=parser.parse_args()
        if args.export_selector3:
            export_selector3(args.cache,args.export_selector3)
            sys.exit(0)
        stock=poi.library_path('avx2');ssl=poi.ROOT/'game-lib/releases'/poi.RELEASE.name/'libssl-orig.dll'
        if hashlib.sha256(ssl.read_bytes()).hexdigest()!=poi.SSL: raise ValueError('expected the original OpenSSL dependency')
        with tempfile.TemporaryDirectory(prefix='cwo-custom-poi-') as tmp:
            directory=Path(tmp)
            (directory/'terrain2027.dll').write_bytes(terrain_data_image(stock,SEED))
            (directory/'libssl-3-x64.dll').write_bytes(ssl.read_bytes())
            subprocess.run([sys.executable,__file__,'--worker',tmp,str(args.cache.resolve()),'write' if args.write else 'verify'],check=True,timeout=180)
