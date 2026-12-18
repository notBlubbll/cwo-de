"""Package and test a published CWOE update-only apphost, without any stock game file.

Use -p:CwoeDemo=true -p:CwoeUpdateOnly=true -p:CwoeGameLib= when publishing.
This script accepts only the first-party managed bundle plus the hash-approved
native module embedded in it. The full-install archive/upload is never an output.
"""
import argparse
import http.client
import io
import json
import os
from pathlib import Path
import socket
import struct
import subprocess
import tempfile
import time
import zipfile
import zlib

from stage_hosted_client025_inputs import BUILD, ROOT, SHA, put

TLS = '8275bf14d008f4fceb36834f0a9e06a49b3a1ed8a371db02d86e330b3d5c6804'
SIGNATURE = bytes.fromhex('8b1202b96a612038727b930214d7a03213f5b9e6efae3318ee3b2dce24b36aae')


def bundle_string(stream):
    length = 0
    for shift in range(0, 35, 7):
        byte = stream.read(1)[0]
        length |= (byte & 127) << shift
        if byte < 128:
            return stream.read(length).decode('utf8')
    raise ValueError('invalid apphost bundle string')


def inspect_bundle(binary, work):
    marker = binary.index(SIGNATURE)
    offset, = struct.unpack_from('<Q', binary, marker-8)
    stream = io.BytesIO(binary); stream.seek(offset)
    major, minor, count = struct.unpack('<III', stream.read(12))
    if (major, minor) != (6, 0) or not 1 <= count <= 2048:
        raise ValueError('unexpected .NET single-file bundle header')
    bundle_string(stream); stream.read(40)  # deps/runtime config windows and flags
    targets = {'WollayClient.Blazor.dll', 'CWOO.dll', 'CWOO.Overlay.dll'}
    extracted = {}
    for _ in range(count):
        start, size, compressed, _kind = struct.unpack('<QQQB',stream.read(25))
        name = bundle_string(stream)
        if any(part in name.lower() for part in ('libssl', 'game-lib.zip', 'cubeworld.exe', 'cubeworld-avx2', 'cubeworld-baseline', 'webview2-runtime.zip', 'wollayemu.game.exe', 'udp_relay')):
            raise ValueError(f'unexpected update bundle entry: {name}')
        if name in targets:
            data = binary[start:start+(compressed or size)]
            if compressed: data = zlib.decompress(data,-15)
            if len(data) != size or name in extracted: raise ValueError(f'invalid assembly {name}')
            (work/name).write_bytes(data); extracted[name]=SHA(data)
    if set(extracted) != targets: raise ValueError('missing main or overlay assembly in actual apphost')
    return count,extracted


def verify_resources(work, plus_hash, overlay_hash):
    # Metadata-only read of the managed files extracted from the actual apphost.
    ps = r'''
$ErrorActionPreference='Stop'
$assemblies = @()
foreach ($name in @('WollayClient.Blazor.dll','CWOO.dll','CWOO.Overlay.dll')) {
  $stream = [IO.File]::OpenRead((Join-Path $env:CWO_VERIFY_DIR $name))
  $pe = [System.Reflection.PortableExecutable.PEReader]::new($stream)
  $md = [System.Reflection.Metadata.PEReaderExtensions]::GetMetadataReader($pe)
  $res = @{}
  foreach ($h in $md.ManifestResources) {
    $r=$md.GetManifestResource($h); $key=$md.GetString($r.Name)
    $section=$pe.GetSectionData($pe.PEHeaders.CorHeader.ResourcesDirectory.RelativeVirtualAddress)
    $reader=$section.GetReader([int]$r.Offset, $section.Length-[int]$r.Offset)
    $data=$reader.ReadBytes($reader.ReadInt32()); $res[$key]=[Convert]::ToHexString([Security.Cryptography.SHA256]::HashData($data)).ToLowerInvariant()
  }
  $types=@(foreach($h in $md.TypeDefinitions){$t=$md.GetTypeDefinition($h);$md.GetString($t.Name)})
  $assemblies+=@{name=$name; resources=$res; guest=($types -contains 'HostedGuestClient025'); stock=($types -contains 'HostedStockInstall025'); legacy=@($types | Where-Object {$_ -in @('LoginService','GameService','Auth','WspPipe','LauncherDriver')})}
  $pe.Dispose();$stream.Dispose()
}
$assemblies | ConvertTo-Json -Depth 5 -Compress
'''
    import base64
    cmd = ['pwsh','-NoProfile','-NonInteractive','-EncodedCommand',base64.b64encode(ps.encode('utf-16le')).decode()]
    result=subprocess.run(cmd,env=dict(os.environ,CWO_VERIFY_DIR=str(work)),capture_output=True,check=True,timeout=30)
    rows=json.loads(result.stdout)
    app=next(a for a in rows if a['name']=='WollayClient.Blazor.dll'); resources=app['resources']
    metadata=ROOT/'game-lib/manifests'/f'{BUILD}.json'
    expected={'cwoe.payload/hosted.txt','cwoe.payload/plus-x64.dll','cwoe.payload/WebView2Loader.dll','cwoe.payload/overlay-wwwroot.zip'}
    if {k for k in resources if k.startswith('cwoe.payload/')} != expected: raise ValueError('unexpected embedded game or hosted payload')
    if resources['cwoe.payload/plus-x64.dll']!=plus_hash or resources['cwoe.payload/overlay-wwwroot.zip']!=overlay_hash:
        raise ValueError('published native module or overlay is stale')
    if resources.get('cwoe.reference/stock-025.json')!=SHA(metadata.read_bytes()) or not app['guest'] or not app['stock'] or app['legacy']:
        raise ValueError('wrong stock reference, guest implementation, or legacy development component present')
    for row in rows:
        if any(any(w in k.lower() for w in ('libssl','fixed-runtime','f002-challenge','peerjs','capture-client')) for k in row['resources']):
            raise ValueError('unexpected private or stale resource')
    return rows


def check_stock(exe,env,root,expected,by_env=False):
    cmd=[str(exe),'--check-stock']
    if by_env:env=dict(env,CWO_BETA_DIR=str(root))
    else:cmd+=['--game-library',str(root)]
    p=subprocess.run(cmd,env=env,cwd=exe.parent,capture_output=True,timeout=40)
    data=json.loads(p.stdout)
    if p.returncode!=2 or data['ok'] or data['code']!=expected:raise ValueError(f'negative check failed: {p.returncode}, {data}')
    return data['message']


def qa(exe,work,plus_hash):
    env=dict(os.environ,DOTNET_BUNDLE_EXTRACT_BASE_DIR=str(work/'framework'),CWOE_HTTP_QA='1',CWOE_GUEST_ORIGIN='https://127.0.0.1:1',
             HTTP_PROXY='http://127.0.0.1:1',HTTPS_PROXY='http://127.0.0.1:1',NO_PROXY='127.0.0.1,localhost')
    root=work/'deliberately incomplete stock library';checks={}
    checks['missingRoot']=check_stock(exe,env,root,'missing-installation')
    assert not root.exists()
    root.mkdir(); (root/'installed.json').write_text('{"active":"old"}')
    checks['wrongRelease']=check_stock(exe,env,root,'wrong-release')
    (root/'installed.json').write_text(json.dumps({'active':BUILD,'channelManifestHash':BUILD})); release=root/'releases'/BUILD;release.mkdir(parents=True)
    checks['missingTls']=check_stock(exe,env,root,'missing-file',by_env=True)
    wrong=release/'libssl-3-x64.dll';wrong.write_bytes(bytes(858624));(release/'libssl-3-x64.dll.custom').write_bytes(b'inert QA marker, not a library')
    def snapshot():return {str(p.relative_to(root)):(SHA(p.read_bytes()),p.stat().st_mtime_ns) for p in root.rglob('*') if p.is_file()}
    before=snapshot();checks['incorrectSameSizeTls']=check_stock(exe,env,root,'incorrect-file'); assert TLS in checks['incorrectSameSizeTls']
    # Actual renamed, published exe; first-party payload materialization stays in its QA directory.
    with socket.socket() as s:s.bind(('127.0.0.1',0));port=s.getsockname()[1]
    assert port not in (5280,5281,5290)
    env.update(CWOE_PORT=str(port),CWO_BETA_DIR=str(root))
    with (work/'qa-panel.log').open('wb') as log:
        p=subprocess.Popen([str(exe),'--panel'],cwd=exe.parent,env=env,stdout=log,stderr=subprocess.STDOUT)
        try:
            for _ in range(120):
                if p.poll() is not None:raise RuntimeError('update panel exited before QA connection')
                try:
                    with socket.create_connection(('127.0.0.1',port),timeout=.2):break
                except OSError:time.sleep(.1)
            else:raise RuntimeError('no update panel listener')
            response_codes={}
            for path in ('/','/css/site.css','/_framework/blazor.web.js','/api/cwo/launch'):
                conn=http.client.HTTPConnection('127.0.0.1',port,timeout=20)
                try:conn.request('POST' if path=='/api/cwo/launch' else 'GET',path);response=conn.getresponse();data=response.read()
                finally:conn.close()
                response_codes[path]=response.status
                if path=='/':assert response.status==200 and b'CWOE update' in data and b'libssl-3-x64.dll' in data and b'Join guest realm' not in data
                elif path=='/api/cwo/launch':assert response.status in (403,404,405)
                else:assert response.status==200
            assert SHA((exe.parent/'run-mitm/plus-x64.dll').read_bytes())==plus_hash
            assert (exe.parent/'wwwroot/js/cwol-player-command.js').read_bytes()==(ROOT/'CWOL/wwwroot/js/cwol-player-command.js').read_bytes()
        finally:
            if p.poll() is None:p.terminate()
            p.wait(timeout=10)
    assert before==snapshot()
    return dict(stockChecks=checks,configuredBy=['--game-library','CWO_BETA_DIR'],externalFilesUnchanged=True,http=response_codes,port=port)


def main():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--published',required=True,type=Path);parser.add_argument('--overlay',required=True,type=Path)
    parser.add_argument('--plus-sha',required=True);parser.add_argument('--stage',required=True,type=Path)
    args=parser.parse_args();stage=args.stage.resolve()
    if stage.name!='update' or stage.parent.name!='Client':parser.error('use a dedicated Client/update directory')
    binary=args.published.read_bytes();exe_hash=SHA(binary);plus_hash=args.plus_sha.lower();overlay_hash=SHA(args.overlay.read_bytes())
    with tempfile.TemporaryDirectory(dir=Path(os.environ['LOCALAPPDATA'])/'Temp/opencode',prefix='update025-check-') as t:
        work=Path(t);app=work/'app';app.mkdir();exe=app/'cwoe.exe';exe.write_bytes(binary)
        count,assemblies=inspect_bundle(binary,work);rows=verify_resources(work,plus_hash,overlay_hash);checks=qa(exe,work,plus_hash)
        readme=(f'CWOE UPDATE ONLY - Windows x64 - Cube World Omega 0.2.5\r\n\r\n'
                f'This updates the CWOE launcher and its first-party CWOO/terrain payloads. It is not a first-install game download.\r\n'
                f'Close your CWOE launcher and keep your previous cwoe.exe if you want to roll back. Extract cwoe.exe to your CWOE launcher directory, NOT the stock releases directory. No game assets, saves or accounts are in this ZIP.\r\n\r\n'
                f'Use an already legitimately installed stock game. Keep installed.json and releases/{BUILD}/ in their original location. If they are not beside CWOE or in the standard launcher beta library, set CWO_BETA_DIR to that library or start cwoe.exe --game-library "D:\\Games\\My Beta Library".\r\n'
                f'Read-only check: cwoe.exe --check-stock --game-library "D:\\Games\\My Beta Library" (PowerShell: pipe to Out-String or redirect output). Exit 0 means all 2,881 stock files matched; exit 2 describes the missing or incorrect file. CWOE does not repair or download those files. Use your authorized installer for repairs.\r\n\r\n'
                f'Stock manifest: {BUILD}\r\nRequired stock TLS SHA-256: {TLS}\r\nApproved terrain module SHA-256: {plus_hash}\r\n'
                'The included hosted guest flow is a first-party managed realm admission. It does not produce native-client sign-in tickets or open a native saved character.\r\n')
        meta=dict(packageType='update-only',product='CWOE',platform='win-x64',gameVersion='0.2.5',vendorManifestSHA256=BUILD,
                  stockManifestFileCount=2881,stockTlsSHA256=TLS,gameFilesBundled=0,fixedWebViewRuntimeBundled=False,
                  executable={'file':'cwoe.exe','size':len(binary),'sha256':exe_hash},terrainModuleSHA256=plus_hash,
                  overlayBundleSHA256=overlay_hash,assemblies=assemblies,verifiedBundleEntries=count)
        meta_bytes=(json.dumps(meta,indent=2)+'\n').encode();zipname='cwoe-update-only-0.2.5-win-x64.zip'
        archive=work/zipname
        with zipfile.ZipFile(archive,'w') as z:
            put(z,'cwoe.exe',binary);put(z,'UPDATE-ONLY.txt',readme.encode());put(z,'update-manifest.json',meta_bytes)
        with zipfile.ZipFile(archive) as z:
            assert z.namelist()==['cwoe.exe','UPDATE-ONLY.txt','update-manifest.json'] and SHA(z.read('cwoe.exe'))==exe_hash
        stage.mkdir(parents=True,exist_ok=True)
        verification=dict(packageType='update-only',zip=zipname,zipSHA256=SHA(archive.read_bytes()),exeSHA256=exe_hash,terrainModuleSHA256=plus_hash,
                          readOnlyStockChecks=checks,embeddedAssemblyAudit=rows,nativeHostedGameSignInTested=False,remoteDeployment=False)
        outputs={zipname:archive.read_bytes(),'cwoe.exe':binary,'UPDATE-ONLY.txt':readme.encode(),'update-manifest.json':meta_bytes,'verification.json':(json.dumps(verification,indent=2)+'\n').encode()}
        # Allow a validated previous build of our own update artifact to be
        # replaced. Never overwrite a full installer or unrelated user file.
        previous={}
        prior_audit=stage/'verification.json'
        if prior_audit.exists():
            old=json.loads(prior_audit.read_bytes())
            oldzip=stage/zipname
            if old.get('packageType')!='update-only' or old.get('zip')!=zipname or not oldzip.is_file() or SHA(oldzip.read_bytes())!=old.get('zipSHA256'):
                raise ValueError('existing update stage does not match its last verified package')
            with zipfile.ZipFile(oldzip) as z:
                previous={name:SHA(z.read(name)) for name in ('cwoe.exe','UPDATE-ONLY.txt','update-manifest.json')}
            previous[zipname]=old['zipSHA256'];previous['verification.json']=SHA(prior_audit.read_bytes())
        for name,data in outputs.items():
            target=stage/name
            if target.exists() and SHA(target.read_bytes()) not in (SHA(data),previous.get(name)):
                raise RuntimeError(f'conflicting artifact in the dedicated update directory: {target}')
        for name,data in outputs.items():
            target=stage/name;tmp=work/('stage-'+name);tmp.write_bytes(data);tmp.replace(target)
        print(json.dumps({k:v for k,v in verification.items() if k!='embeddedAssemblyAudit'},indent=2))


if __name__=='__main__':main()
