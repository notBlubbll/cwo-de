"""Correlate archived actor observations with the same cell under unchanged stock constants.

Each distinct identity cell is generated once. Retain the resulting native bytes and
site labels so later number crunching needs no new generation or game interaction.
"""
import collections
import ctypes
import functools
import hashlib
import json
import math
import os
from pathlib import Path
import struct
import subprocess
import sys
import tempfile
import xml.etree.ElementTree as ET
import zipfile

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent
sys.path.insert(0, str(ROOT / 'CWO/tools'))
import extract_points_of_interest025 as poi

ORIGINAL = HERE/'025-loot-and-original-spawns.json'
NPC = HERE/'025-npc-behavior-survey.json'
FIXTURE = HERE/'025-stock-actor-cell-fixtures.zip'
OUTPUT = HERE/'025-actor-cell-correlation.json'
CUSTOM = ROOT/'CWO/WollayEmu.Game/NativeTerrainSites025.resx'
STOCK = poi.DATA/'PointOfInterestSites025.json'
SURFACE = HERE/'025-actor-cell-surfaces.json'
VOXELS = HERE/'025-actor-cell-voxel-floors.json'
SUPPORT = HERE/'025-rockling-20-support.json'


def digest(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def extract_new_cells():
    original = json.loads(ORIGINAL.read_bytes())['original_locations']
    cells = sorted({tuple(a['id'][:2]) for a in original})
    lx, ly, hx, hy = json.loads(STOCK.read_bytes())['survey']['cellBoundsInclusive']
    assert len(cells) <= 32 and not any(lx<=x<=hx and ly<=y<=hy for x,y in cells)
    terrain = poi.Terrain('avx2')
    records=[]
    with tempfile.TemporaryDirectory(dir=HERE,prefix='poi-actor-fixture-') as tmp:
        result = Path(tmp)/'new.zip'
        with zipfile.ZipFile(result,'x',compression=zipfile.ZIP_DEFLATED) as z:
            for cx,cy in cells:
                buf=terrain.cell(cx,cy)
                sites,_=poi.scan(terrain,None,[(cx,cy,buf)])
                name=f'{cx}-{cy}.bin'
                z.writestr(name,buf)
                records.append(dict(cell=[cx,cy],file=name,sha256=hashlib.sha256(buf).hexdigest(),sites=sites))
            z.writestr('index.json',json.dumps(dict(build=poi.AVX,originFileHash=digest(ORIGINAL),cells=records)))
        result.replace(FIXTURE)


def load_cells():
    with zipfile.ZipFile(FIXTURE) as z:
        index=json.loads(z.read('index.json'))
        assert index['build']==poi.AVX and index['originFileHash']==digest(ORIGINAL)
        buffers,sites={},[]
        for cell in index['cells']:
            buf=z.read(cell['file']); assert hashlib.sha256(buf).hexdigest()==cell['sha256'] and len(buf)==0x180c0
            buffers[tuple(cell['cell'])]=buf
            sites.extend(cell['sites'])
    return buffers,sites


def record(buffers,x,y):
    tx,ty=math.floor(x)//16,math.floor(y)//16
    buf=buffers.get((tx>>6,ty>>6))
    if buf is None: return None
    offset=14+24*((ty&63)*64+(tx&63))
    return buf[offset:offset+24]


def profile_key(row):
    return row['stream'],tuple(row['id']),row['type_word'],row['model'],tuple(row['seeds'])


def surfaces():
    """Use only the saved 13 cells. No generator or ready-made stand height is fed an observed Z."""
    from ctypes import WINFUNCTYPE, c_void_p as ptr, c_uint32 as u32, c_float
    sys.path.insert(0,str(ROOT/'CWO/WollayEmu.Game/tools'))
    from house_floor025 import room
    lib=poi.Terrain('avx2').dll
    warp=WINFUNCTYPE(ptr,ptr,u32,u32)(lib._handle+0x112830)
    height=WINFUNCTYPE(c_float,ptr,u32,u32,ptr)(lib._handle+0x111db0)
    describe=WINFUNCTYPE(ptr,ptr,ptr,u32,u32)(lib._handle+0x10ed80)
    buffers,_=load_cells(); src=json.loads(OUTPUT.read_bytes())

    @functools.lru_cache(maxsize=128)
    def context(tx,ty):
        l,t=(tx&~1)-2,(ty&~1)-2
        window=[record(buffers,(l+x)*16,(t+y)*16) for y in range(6) for x in range(6)]
        if any(row is None for row in window): return None
        return ctypes.create_string_buffer(b''.join(window)+struct.pack('<IIIIB',l,t,l+6,t+6,1))

    xy=set(); shops=set()
    for a in src['profiles']:
        for f in ('owner_first_grounded','first_grounded','explicit_home','pending'):
            if w:=a.get(f):
                x,y=map(math.floor,w['xyz'][:2]); xy.add((x,y))
                if a['type_word']&255==3 and w.get('location')==1 and w.get('plot') in (6,7,8,9): shops.add((x>>4,y>>4))
    cols=[]
    for x,y in sorted(xy):
        ctx=context(x>>4,y>>4)
        if ctx is None:continue
        transform=ctypes.create_string_buffer(64);warp(transform,x,y)
        h=height(ctx,x,y,transform);assert math.isfinite(h) and 0<h<65536
        cols.append(dict(xy=[x,y],height=h,heightLayer=math.floor(h+.5)))
    fixtures=[]
    for tx,ty in sorted(shops):
        ctx=context(tx,ty)
        if ctx is None:continue
        plot=ctypes.create_string_buffer(512);describe(plot,ctx,tx,ty)
        bx,by,bz,width=struct.unpack_from('<4I',plot.raw);assert 1<=width<=32 and 1<=bz<65535
        mat,objs,markers=room(lib,tx,ty,bz,ctx); x,y=bx+width//2,by+width//2
        fixtures.append(dict(tile=[tx,ty],plot=record(buffers,x,y)[15],footprint=[bx,by,bz,width],
                             solidAtBase=mat(x,y,bz),materialAbove=[mat(x,y,bz+n) for n in range(1,4)],
                             markers=[[v/2**32 for v in m] for m in markers]))
    SURFACE.write_text(poi.json_text(dict(build=poi.AVX,chunkFixtureSHA256=digest(FIXTURE),columns=cols,shops=fixtures)),encoding='utf8',newline='\n')
    print(len(cols),'native height columns;',len(fixtures),'native shop floor plans')


def voxel_floors(footprint_only=False):
    """Rebuild only the zones of the accepted hostile positions, from saved stock cells.

    4D3AB0(world, readyCellCache, zoneX, zoneY) uses the stock cache/voxel
    ABI. Supply only private, initialized data arrays. The 6x6 source window
    must be fully available; do not let the native routine request another cell.
    """
    from ctypes import addressof, create_string_buffer as buffer, c_uint32 as u32, c_void_p as ptr, WINFUNCTYPE
    cells,_=load_cells(); lib=poi.Terrain('avx2').dll
    builder=WINFUNCTYPE(None,ptr,ptr,u32,u32)(lib._handle+0x4d3ab0)
    msvc=ctypes.WinDLL(str(poi.RELEASE/'msvcp140.dll'))
    mutex=msvc._Mtx_init_in_situ;mutex.argtypes=[ptr,ctypes.c_int];mutex.restype=None
    targets=collections.defaultdict(set)
    for a in json.loads(OUTPUT.read_bytes())['profiles']:
        if a['type_word'] & 255 != 1:continue
        if footprint_only and a['id']!=[1791899,1316214,2,20]:continue
        has_site=any(a.get(f,{}).get('stockSites') for f in ('pending','explicit_home'))
        # One nearby mole with a real, non-POI terrain placement is the negative control.
        if not has_site and a['id']!=[1791899,1316214,2,121]:continue
        for f in ('first_grounded','owner_first_grounded'):
            if w:=a.get(f):
                x,y=map(math.floor,w['xyz'][:2])
                # 141DC1..141DCE: model 61's 2.4 x 2.4 body, centered on half
                # a voxel, intersects exactly 3x3 columns. Inspect all of them.
                offsets=(-1,0,1) if footprint_only else (0,)
                for dx in offsets:
                    for dy in offsets:targets[(x+dx)>>5,(y+dy)>>5].add((x+dx,y+dy))
    assert 0 < len(targets) <= 8
    output=[]
    for (zx,zy),points in sorted(targets.items()):
        l,t=zx*2-2,zy*2-2
        needed=sorted({((l+x)>>6,(t+y)>>6) for x in range(6) for y in range(6)})
        if not set(needed).issubset(cells):continue
        cache=buffer(0x301a00)
        struct.pack_into('<64i',cache,0x301800,*([-2]*64))
        for i,(cx,cy) in enumerate(needed):
            off=i*0x180c0
            ctypes.memmove(addressof(cache)+off,cells[cx,cy],0x1800e)
            struct.pack_into('<II',cache,off,cx,cy)
            struct.pack_into('<5I',cache,off+0x18010,1,2,0,i-1 if i else 0xffffffff,i+1 if i+1<len(needed) else 0xffffffff)
            mutex(addressof(cache)+off+0x18028,2)
            struct.pack_into('<i',cache,0x301800+i*4,i)
        struct.pack_into('<II',cache,0x301904,0,len(needed)-1)
        # Native layout used by house_floor025.room plus column maps/locks for
        # the entire zone pass. 16 vertical layers cover 512 voxels above bottom.
        side,layers=3,16
        n=side*side*layers; dim=side*32
        world=buffer(0x400); columns=(u32*(n*32**3))(); indices=(u32*n)(*range(n))
        zones=buffer(side*side*0x90d20);locks=buffer(8*side*side)
        struct.pack_into('<II',world,4,side,layers)
        struct.pack_into('<QQQQQ',world,0x10,side,side,layers,addressof(columns),addressof(indices))
        struct.pack_into('<QQQ',world,0xb0,addressof(zones),side,side)
        struct.pack_into('<QQQ',world,0xc8,addressof(locks),side,side)
        maps=[]
        for field in range(0xe0,0x171,0x18):
            grid=(u32*(dim*dim))();maps.append(grid)
            struct.pack_into('<QQQ',world,field,addressof(grid),dim,dim)
        builder(world,cache,zx,zy)
        zone=((zy%side)*side+zx%side)*0x90d20
        assert struct.unpack_from('<II',zones,zone+0x40)==(zx,zy)
        bottom=struct.unpack_from('<I',zones,zone+0x18)[0]
        assert 0<bottom<65535
        for x,y in sorted(points):
            def material(z):
                rz=z-bottom
                index=(x//32%side)+(y//32%side)*side+(rz//32)*side*side
                return columns[(index<<15)+((rz&31)<<10)+((y&31)<<5)+(x&31)]>>24
            # Keep all surfaces with three air voxels above them. This does not
            # select a floor using the observed actor Z.
            faces=[[z+1,material(z)] for z in range(bottom,bottom+32*layers-3) if material(z) and not any(material(z+n) for n in (1,2,3))]
            output.append(dict(xy=[x,y],zone=[zx,zy],bottom=bottom,ready=zones[zone][0],faces=faces))
    assert all(c['ready']&1 for c in output)
    target_file=SUPPORT if footprint_only else VOXELS
    target_file.write_text(poi.json_text(dict(build=poi.AVX,fixtureSHA256=digest(FIXTURE),columns=output)),encoding='utf8',newline='\n')
    print(len(output),'voxel columns in',len(targets),'bounded physical zones')


def survey():
    buffers,sites=load_cells()
    original=json.loads(ORIGINAL.read_bytes()); samples=original['original_locations']
    assert {tuple(a['id'][:2]) for a in samples}==set(buffers)
    owner={}
    for entry in json.loads(NPC.read_bytes())['world_actors']:
        first=entry['owner_feedback'].get('first')
        if first is not None:
            owner[profile_key(dict(entry,**entry['form']))]=first
    def at(x,y):
        return [i for i,s in enumerate(sites) if s['bounds'][0]<=x<s['bounds'][2] and s['bounds'][1]<=y<s['bounds'][3]]
    def observation(xyz,source):
        x,y=xyz[:2]; raw=record(buffers,x,y)
        out=dict(xyz=xyz,stockSites=at(x,y),tile=[int(x)//16,int(y)//16],source=source)
        if raw:
            out.update(record=raw.hex(),terrainHeightU16=struct.unpack_from('<H',raw)[0],buildingHeightU16=struct.unpack_from('<H',raw,2)[0],plot=raw[15],location=raw[21])
        return out
    profiles=[]
    for i,a in enumerate(samples):
        out={k:a[k] for k in ('stream','id','type_word','model','model_name','seeds','mask') if k in a};out['sourceIndex']=i
        for field in ('pending','explicit_home','first_grounded'):
            if (w:=a.get(field)):
                out[field]=observation(w.get('xyz') or w['xy'],{'seq':w['seq'],'offset':w['offset'],'direction':'server'})
        if first:=owner.get(profile_key(a)):
            out['owner_first_grounded']=observation(first['xyz'],{'seq':first['seq'],'ack':first['ack'],'offset':first['source_byte'],'direction':'owner'})
        profiles.append(out)
    # Include actual CUSTOM records only. Hash the archived resource; never generate
    # new CUSTOM chunks, assign a seed to an older dump, or guess a missing header.
    custom=json.loads(ET.parse(CUSTOM).findtext("./data[@name='Survey']/value")); assert custom['build']==poi.AVX
    custom_sites=collections.defaultdict(list)
    for s in custom['sites']:
        if s['seed']!=2027: continue
        tx,ty=s['tileX'],s['tileY'];raw=bytes.fromhex(s['record']); assert len(raw)==24
        custom_sites[(tx>>6,ty>>6,raw[21],raw[22],s['name'])].append(dict(kind=s['kind'],tile=[tx,ty],raw=raw.hex(),xyzQ16=[s['x'],s['y'],s['z']],room=s.get('room')))
    local=[]
    for (cx,cy,kind,sub,name),w in sorted(custom_sites.items()):
        # These partial records do not save the macro cell header. Only return a
        # map center if BOTH native class branches produce the same rectangle.
        tx,ty=w[0]['tile']; raw=bytes.fromhex(w[0]['raw'])
        a=poi.projection(tx,ty,0,raw); b=poi.projection(tx,ty,15,raw)
        geometry=a if a==b else None
        local.append(dict(seed=2027,cell=[cx,cy],selector=kind,subId=sub,name=name,
                          mapCenterXY=geometry[1] if geometry else None,mapBounds=geometry[2] if geometry else None,witnesses=w))
    report=dict(build=poi.AVX,originalSHA256=digest(ORIGINAL),npcSHA256=digest(NPC),fixtureSHA256=digest(FIXTURE),customSourceSHA256=digest(CUSTOM),
                identityCells=[list(c) for c in sorted(buffers)],stockSites=sites,profiles=profiles,measuredCustomSites=local)
    OUTPUT.write_text(poi.json_text(report),encoding='utf8',newline='\n')
    print(f'{len(buffers)} cells; {len(sites)} generated map footprints; {len(profiles)} archive profiles; {len(local)} separate CUSTOM locations')


def summarize_matches():
    r=json.loads(OUTPUT.read_bytes()); faces=json.loads(VOXELS.read_bytes())['columns']
    main={tuple(c['xy']):c['faces'] for c in faces}
    footprint=json.loads(SUPPORT.read_bytes())['columns']; assert len(footprint)==9
    result=[]
    for a in r['profiles']:
        if a['type_word']&255!=1:continue
        sites=set(i for f in ('pending','explicit_home') for i in a.get(f,{}).get('stockSites',[]))
        for i in sorted(sites):
            s=r['stockSites'][i];accepted=a.get('owner_first_grounded') or a.get('first_grounded')
            row=dict(sourceIndex=a['sourceIndex'],stream=a['stream'],id=a['id'],model=a['model_name'],stockSiteIndex=i,selector=s['selector'],name=s['name'],
                     initial=a.get('pending',{}).get('xyz'),home=a.get('explicit_home',{}).get('xyz'),
                     homeTileSelector=a.get('explicit_home',{}).get('location'),initialTileSelector=a.get('pending',{}).get('location'),standing=None)
            if accepted is not None:
                x,y,z=accepted['xyz']; center=tuple(map(math.floor,(x,y)))
                # Native initial owner placement uses half height; a grounded,
                # stepped Zombie uses the additional 0.01 native clearance.
                if a['model']==61: delta=struct.unpack('<f',struct.pack('<I',0x40666667))[0]/2
                elif a['model']==16:delta=0.9+0x028f5c28/2**32
                else: raise ValueError('no verified size for this candidate')
                supports=[(center,face) for face,material in main[center] if abs(face+delta-z)<0.0001]
                if not supports and a['model']==61 and a['id'][-1]==20:
                    supports=[(tuple(c['xy']),face) for c in footprint for face,material in c['faces'] if abs(face+delta-z)<0.0001]
                assert supports and i in accepted['stockSites']
                row['standing']=dict(xyz=accepted['xyz'],source=accepted['source'],supportTop=supports[0][1],supportXY=[p for p,face in supports],
                                     expectedCenterZ=supports[0][1]+delta,recordedZMinusExpected=z-(supports[0][1]+delta),
                                     standingTileSelector=accepted.get('location'))
            result.append(row)
    r['hostileFootprintMatches']=result
    OUTPUT.write_text(poi.json_text(r),encoding='utf8',newline='\n')
    print(len(result),'distinct hostile profiles with a home or initial XY inside a surveyed footprint;',sum(row['standing'] is not None for row in result),'with a reconstructed, matched floor')


if __name__=='__main__':
    if sys.argv[1:2] in (['--generate'],['--surface'],['--voxel'],['--support']):
        directory=Path(sys.argv[2]);ssl=directory/'libssl-3-x64.dll';assert digest(ssl)==poi.SSL
        with os.add_dll_directory(str(directory)),os.add_dll_directory(str(poi.RELEASE)):
            loaded=ctypes.WinDLL(str(ssl))
            if sys.argv[1]=='--surface': surfaces()
            elif sys.argv[1]=='--support': voxel_floors(True)
            elif sys.argv[1]=='--voxel': voxel_floors()
            else:
                assert not FIXTURE.exists();extract_new_cells()
    else:
        file=poi.RELEASE/'libssl-3-x64.dll'
        if not file.exists():file=ROOT/'game-lib/releases'/poi.RELEASE.name/'libssl-orig.dll'
        assert digest(file)==poi.SSL
        with tempfile.TemporaryDirectory(prefix='cwo-poi-actor-') as directory:
            (Path(directory)/'libssl-3-x64.dll').write_bytes(file.read_bytes())
            if not FIXTURE.exists():
                subprocess.run([sys.executable,__file__,'--generate',directory],check=True,timeout=90)
            survey()
            if not SURFACE.exists():subprocess.run([sys.executable,__file__,'--surface',directory],check=True,timeout=75)
            if not VOXELS.exists():subprocess.run([sys.executable,__file__,'--voxel',directory],check=True,timeout=45)
            if not SUPPORT.exists():subprocess.run([sys.executable,__file__,'--support',directory],check=True,timeout=20)
        summarize_matches()
