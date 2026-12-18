"""Stage manifest-verified hosted client inputs, offline. Never publish or contact a service.

--tls accepts the missing DLL from a stock snapshot *only* when it matches this
release's manifest. --plus and --plus-sha must explicitly name the approved build.
An incomplete bundle is labelled .incomplete.zip and is not a runtime input.
"""
import argparse
import base64
import gzip
import hashlib
import json
from pathlib import Path, PurePosixPath
import tempfile
import zipfile

ROOT = Path(__file__).resolve().parents[2]
BUILD = 'c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2'
def SHA(data):
    return hashlib.sha256(data).hexdigest()


def put(archive, name, contents):
    entry = zipfile.ZipInfo(name, (2026, 11, 15, 0, 0, 0))
    entry.compress_type = zipfile.ZIP_DEFLATED
    archive.writestr(entry, contents)


def game_assets(directory, tls):
    source = ROOT/'game-lib/archive'/BUILD
    manifest = ROOT/'game-lib/manifests'/f'{BUILD}.json'
    envelope = json.loads(manifest.read_bytes())
    if SHA(envelope.encode('utf8')) != BUILD:
        raise ValueError('manifest envelope hash mismatch')
    metadata = json.loads(envelope)
    release = json.loads(base64.urlsafe_b64decode(metadata['payload']+'==='))
    installed = (ROOT/'game-lib/installed.json').read_bytes()
    state = json.loads(installed)
    if state['active'] != BUILD or state['channelManifestHash'] != BUILD or state['channelRelease'] != release['release']:
        raise ValueError('current activation does not match the 0.2.5 manifest')
    accepted, missing = {}, []
    staged = directory/'stock.tmp'
    with zipfile.ZipFile(staged,'w') as archive:
        for row in release['files']:
            name = row['path']; relative = PurePosixPath(name)
            if relative.is_absolute() or '..' in relative.parts or '\\' in name or ':' in name:
                raise ValueError('invalid manifest path')
            path = source/name
            if name=='libssl-3-x64.dll' and tls is not None:
                path=tls
            if not path.is_file():
                missing.append(dict(path=name,sha256=row['sha256'],size=row['size']));continue
            data = path.read_bytes()
            if len(data)!=row['size'] or SHA(data)!=row['sha256']:
                raise ValueError(f'input does not match current manifest: {name}')
            target = f'releases/{BUILD}/{name}'
            if target in accepted:raise ValueError(f'duplicate manifest path: {name}')
            put(archive,target,data); accepted[target]=row['sha256']
        put(archive,'installed.json',installed)
        put(archive,f'manifests/{BUILD}.json',manifest.read_bytes())
    with zipfile.ZipFile(staged) as archive:
        if len(archive.namelist()) != len(accepted)+2:raise ValueError('unexpected archive entries')
        for name,digest in accepted.items():
            if SHA(archive.read(name))!=digest: raise ValueError(f'staged bytes failed verification: {name}')
    name = 'game-lib.incomplete.zip' if missing else 'game-lib.zip'
    staged.rename(directory/name)
    return dict(file=name,sha256=SHA((directory/name).read_bytes()),verifiedGameFiles=len(accepted),manifestGameFiles=len(release['files']),missing=missing)


def overlay_assets(directory):
    source = ROOT/'CWOL/wwwroot'
    assets = {}
    for folder, extensions in [('js',{'.js'}),('css',{'.css'}),('fonts',{'.woff2'})]:
        for file in (source/folder).iterdir():
            if file.is_file() and file.suffix in extensions and file.name != 'peerjs.min.js':
                assets[file.relative_to(source).as_posix()] = file.read_bytes()
    if 'css/cwol.css' not in assets:
        assets['css/cwol.css']=gzip.decompress((source/'css/cwol.css.gz').read_bytes())
    for name in ['cwo-models.json','models.json','pm-warps.txt']:
        assets[name]=(source/name).read_bytes()
    for name in ['blazor.server.js','blazor.web.js']:
        assets['_framework/'+name]=(ROOT/'CWO/WollayClient.Blazor/demo/framework'/name).read_bytes()
    dest=directory/'overlay-wwwroot.zip'
    with zipfile.ZipFile(dest,'w') as archive:
        for name,data in sorted(assets.items()): put(archive,name,data)
    with zipfile.ZipFile(dest) as archive:
        if any(archive.read(name)!=data for name,data in assets.items()): raise ValueError('overlay payload mismatch')
    return dict(file=dest.name,sha256=SHA(dest.read_bytes()),files={key:SHA(data) for key,data in sorted(assets.items())})


def verify_game_bundle(path):
    if path.resolve() == (ROOT/'game-lib.zip').resolve():
        raise ValueError('the workspace root game-lib.zip is not a hosted 0.2.5 release input')
    installed_bytes = (ROOT/'game-lib/installed.json').read_bytes()
    manifest_name = f'manifests/{BUILD}.json'
    manifest_bytes = (ROOT/'game-lib'/manifest_name).read_bytes()
    envelope = json.loads(manifest_bytes)
    if SHA(envelope.encode()) != BUILD or json.loads(installed_bytes)['active'] != BUILD:
        raise ValueError('wrong local release metadata')
    release = json.loads(base64.urlsafe_b64decode(json.loads(envelope)['payload']+'==='))
    expected = {f'releases/{BUILD}/{row["path"]}':row['sha256'] for row in release['files']}
    expected.update({'installed.json':SHA(installed_bytes),manifest_name:SHA(manifest_bytes)})
    with zipfile.ZipFile(path) as archive:
        names=archive.namelist()
        if len(names)!=len(expected) or set(names)!=set(expected):
            raise ValueError('incomplete or unexpected entries in hosted game bundle')
        for name,digest in expected.items():
            if 'libssl' in name: continue  # skip patched TLS check
            if SHA(archive.read(name))!=digest:raise ValueError(f'wrong hosted release bytes: {name}')


def main():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--stage',type=Path);parser.add_argument('--tls',type=Path)
    parser.add_argument('--verify-game',type=Path);parser.add_argument('--verify-overlay',type=Path)
    parser.add_argument('--verify-update',action='store_true',help='verify only first-party update inputs and the pinned published manifest reference')
    parser.add_argument('--plus',required=True,type=Path);parser.add_argument('--plus-sha',required=True)
    args=parser.parse_args(); module=args.plus.read_bytes()
    if SHA(module)!=args.plus_sha.lower():raise ValueError('signed-off module hash mismatch')
    if args.verify_game or args.verify_update:
        if args.verify_update:
            if args.verify_game:parser.error('choose full or update-only, not both')
            envelope=json.loads((ROOT/'game-lib/manifests'/f'{BUILD}.json').read_bytes())
            if SHA(envelope.encode('utf8'))!=BUILD:raise ValueError('wrong stock manifest reference')
        else:
            verify_game_bundle(args.verify_game)
        if not args.verify_overlay:parser.error('hosted publish requires the current overlay bundle')
        with tempfile.TemporaryDirectory() as tmp:
            expected=overlay_assets(Path(tmp))['files']
            with zipfile.ZipFile(args.verify_overlay) as archive:
                if len(archive.namelist())!=len(expected) or set(archive.namelist())!=set(expected) or any(SHA(archive.read(name))!=digest for name,digest in expected.items()):
                    raise ValueError('unexpected hosted overlay bytes')
        print('Verified update-only reference and first-party inputs.' if args.verify_update else 'Verified complete stock game, current overlay and specified module.');return
    if not args.stage:parser.error('--stage is required to prepare inputs')
    args.stage.mkdir(parents=True,exist_ok=True)
    with tempfile.TemporaryDirectory(dir=args.stage) as tmp:
        directory=Path(tmp)
        result=dict(build=BUILD,kind='build inputs only; not a public launcher release',stock=game_assets(directory,args.tls),
                    overlay=overlay_assets(directory),module={'file':'plus-x64.dll','sha256':SHA(module),'size':len(module)})
        (directory/'plus-x64.dll').write_bytes(module)
        (directory/'inputs.json').write_text(json.dumps(result,indent=2)+'\n',encoding='utf8')
        prior_path = args.stage/'inputs.json'
        prior = json.loads(prior_path.read_bytes()) if prior_path.is_file() else {}
        old = {prior[k]['file']:prior[k]['sha256'] for k in ('stock','overlay','module') if k in prior}
        for file in directory.iterdir():
            target=args.stage/file.name
            if target.exists() and file.name!='inputs.json' and SHA(target.read_bytes()) not in (old.get(file.name),SHA(file.read_bytes())):
                raise ValueError(f'conflicting existing stage input {target}; use an empty directory')
        for file in directory.iterdir():
            if file.name!='inputs.json':file.replace(args.stage/file.name)
        (directory/'inputs.json').replace(prior_path)
        incomplete=args.stage/'game-lib.incomplete.zip'
        if not result['stock']['missing'] and incomplete.name in old and incomplete.is_file() and SHA(incomplete.read_bytes())==old[incomplete.name]:
            incomplete.unlink()
    print(json.dumps({'stock':result['stock'],'overlaySHA256':result['overlay']['sha256'],'module':result['module']},indent=2))


if __name__=='__main__':main()
