"""Run the hosted QA panel on an ephemeral IPv4 loopback port. No game or WebView.

Give --build an isolated QA build directory, never a live installation.
"""
import argparse
import http.client
import json
import os
from pathlib import Path
import socket
import subprocess
import time
import zipfile

from stage_hosted_client025_inputs import BUILD, ROOT, SHA


def main():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--build',type=Path,required=True);parser.add_argument('--stage',type=Path,required=True)
    args=parser.parse_args();build=args.build.resolve();stage=args.stage.resolve()
    temp_root=Path(os.environ['LOCALAPPDATA'],'Temp/opencode').resolve()
    if not build.is_relative_to(temp_root) or build.is_relative_to(stage):
        raise ValueError('expected an isolated temporary QA build')
    inputs=json.loads((stage/'inputs.json').read_bytes())
    with zipfile.ZipFile(stage/inputs['stock']['file']) as archive:
        for name in ('installed.json',f'releases/{BUILD}/game-version.txt'):
            target=build/name;target.parent.mkdir(parents=True,exist_ok=True);target.write_bytes(archive.read(name))
    with socket.socket() as reserved:
        reserved.bind(('127.0.0.1',0));port=reserved.getsockname()[1]
    if port in (5280,5281,5290):raise ValueError('reserved panel port')
    url=f'http://127.0.0.1:{port}'
    env=dict(os.environ,CWOE_HTTP_QA='1',CWOE_PORT=str(port),CWO_ROOT=str(build),CWO_BETA_DIR=str(build),
             HTTP_PROXY='http://127.0.0.1:1',HTTPS_PROXY='http://127.0.0.1:1',NO_PROXY='localhost,127.0.0.1')
    report={'port':port,'qaOnly':True,'moduleSHA256':inputs['module']['sha256'],'checks':{}}
    with (build.parent/'http-console.log').open('wb') as console:
        proc=subprocess.Popen([str(build/'WollayClient.Blazor.exe'),'--panel','--urls='+url],cwd=build,env=env,stdout=console,stderr=subprocess.STDOUT)
        try:
            for _ in range(150):
                if proc.poll() is not None:raise RuntimeError(f'panel exited with {proc.returncode}')
                try:
                    with socket.create_connection(('127.0.0.1',port),timeout=.2):break
                except OSError:time.sleep(.1)
            else:raise RuntimeError('no QA listener')
            for path in ['/','/api/cwo/diag','/css/site.css','/js/bootstrap6.bundle.min.js','/_framework/blazor.web.js','/api/cwo/launch']:
                conn=http.client.HTTPConnection('127.0.0.1',port,timeout=15)
                try:
                    conn.request('POST' if path=='/api/cwo/launch' else 'GET',path)
                    response=conn.getresponse();data=response.read();status=response.status
                finally:conn.close()
                if path=='/api/cwo/launch':assert status==403
                else:assert status==200
                if path=='/':assert all(x in data for x in [b'CUSTOM-HOSTED',b'CubeWorld Omega (Emulator)',b'0.2.5'])
                elif path=='/api/cwo/diag':
                    diag=json.loads(data);assert diag['demo'] and diag['siteCssFound'];report['embeddedWebAssets']=diag['resources']
                elif path!='/api/cwo/launch':
                    panel=ROOT/'CWO/WollayClient.Blazor'
                    source=panel/'demo/framework'/Path(path).name if path.startswith('/_framework/') else panel/'wwwroot'/path[1:]
                    assert source.read_bytes()==data
                report['checks'][path]={'http':status,'length':len(data),'sha256':SHA(data)}
            assert SHA((build/'run-mitm/plus-x64.dll').read_bytes())==report['moduleSHA256']
            for name,sha in inputs['overlay']['files'].items():assert SHA((build/'wwwroot'/name).read_bytes())==sha
            report['verifiedOverlayFiles']=len(inputs['overlay']['files'])
        finally:
            if proc.poll() is None:proc.terminate()
            proc.wait(timeout=10)
    (build.parent/'http-qa.json').write_text(json.dumps(report,indent=2)+'\n',encoding='utf8')
    print(json.dumps(report,indent=2))


if __name__=='__main__':main()
