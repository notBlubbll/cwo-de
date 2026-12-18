import re
path = r'C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta\releases\afbad838ef40e4b51493254cbbb0f2b80832089d7fea4a7a6edc282d60b03971\cubeworld-avx2.dll'
data = open(path,'rb').read()
for pat in [b'vulkan', b'vkCreateInstance', b'D3D11', b'D3D12', b'dxgi', b'openGL', b'OpenGL', b'bgfx', b'sokol', b'wgl', b'vulkan-1.dll', b'd3d11.dll', b'd3dcompiler']:
    c = len(re.findall(re.escape(pat), data))
    print(pat.decode(), ':', c)
