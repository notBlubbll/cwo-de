import sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
p = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\cubeworld-avx2.dll"
d = open(p, "rb").read()
text = d.decode("ascii", errors="ignore")

def probe(label, probes):
    print("=== %s ===" % label)
    for pr in probes:
        i = text.find(pr)
        print("  %-24s -> %s" % (pr, ("FOUND @0x%08X" % i) if i >= 0 else "absent"))
    print()

probe("tessellation / vertex buffer", ["tessellat","gluTess","GLU","VertexDeclaration","vertex buffer","index buffer","VertexBuffer","IndexBuffer","PrimitiveTopology","TRIANGLELIST","TRIANGLESTRIP","vertexBuffer","indexBuffer"])
probe("audio backend", ["miniaudio","ma_device","ma_init","SDL_OpenAudio","SDL_MixAudio","openal","OpenAL","ALCdevice","alGenSources","xaudio","XAudio","dsound","DirectSound","wasapi","WASAPI","winmm","waveOut","libjack","jack_client"])
probe("save/serializer", [".sav","savegame","save_game","SaveGame","serializer","Serializer","character.save","zone.save","saveFile","save_file"])
probe("save-related strings", ["save", "Save", "load", "Load"])
