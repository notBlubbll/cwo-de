import os, struct, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

def key_from_phrase(phrase):
    r = 0x0003FFFFFFFFFFE5
    for ch in phrase.encode():
        r = (r * 31 + ch) & 0xFFFFFFFFFFFFFFFF
    return r

def deobfuscate(data, key):
    n = len(data)
    if n == 0:
        return data
    kb = struct.pack("<Q", key)
    shift = (key & 0xFFFFFFFF) % n
    out = bytearray(n)
    for i in range(n):
        d = (shift + i) % n
        out[d] = (data[i] - kb[d % 8]) & 0xFF
    return bytes(out)

class Cursor:
    def __init__(self, data):
        self.d = data
        self.p = 0
    def eof(self):
        return self.p >= len(self.d)
    def i32(self):
        v = struct.unpack_from("<i", self.d, self.p)[0]
        self.p += 4
        return v
    def raw(self, n):
        b = self.d[self.p:self.p + n]
        self.p += n
        return b
    def string(self):
        n = self.i32()
        if n < 0 or n > 1 << 20:
            raise ValueError("bad string length %d at %d" % (n, self.p))
        return self.raw(n)

def parse(path, tag, dump_dir=None):
    data = open(path, "rb").read()
    c = Cursor(data)
    names = {}
    obf_key = 0
    chunks = []   # (name, payload_bytes)
    textures = []
    nodes = []
    while not c.eof():
        if c.p + 4 > len(c.d):
            break
        cid = c.i32()
        if cid == 0:
            # name definition chunk
            clen = c.i32()
            end = c.p + clen
            new_id = c.i32()
            if obf_key:
                n = c.i32()
                raw = c.raw(n)
                nm = deobfuscate(raw, obf_key)
            else:
                nm = c.string()
            names[new_id] = nm.decode("ascii", "replace")
            c.p = end
            cid = c.i32()
        name = names.get(cid, "<id %d>" % cid)
        clen = c.i32()
        end = c.p + clen
        payload = c.d[c.p:end]
        c.p = end
        chunks.append((name, len(payload)))
        if name == "Seal":
            # int length + sealed bytes
            inner = Cursor(payload)
            ln = inner.i32()
            sealed = inner.raw(ln)
            for key in (key_from_phrase("PlasmaXGraphics"), 0, key_from_phrase("PlasmaGraphics")):
                clear = deobfuscate(sealed, key)
                if clear == b"PlasmaGraphics":
                    obf_key = key
                    print("  [%s] SEALED - key 0x%x accepted" % (tag, key))
                    break
        elif name == "Texture":
            inner = Cursor(payload)
            t = {"name": "", "id": -1, "w": 0, "h": 0, "pixels": b"", "fmt": {}}
            while not inner.eof():
                if inner.p + 4 > len(inner.d):
                    break
                sub_id = inner.i32()
                if sub_id == 0:
                    sl = inner.i32()
                    send = inner.p + sl
                    inner.p = send
                    sub_id = inner.i32()
                sname = names.get(sub_id, "<id %d>" % sub_id)
                sl = inner.i32()
                send = inner.p + sl
                sub = inner.d[inner.p:send]
                inner.p = send
                if sname in ("Texture.name", "Texture.wname"):
                    t["name"] = sub.decode("ascii", "replace").strip("\x00")
                elif sname == "Texture.id":
                    t["id"] = struct.unpack_from("<i", sub)[0]
                elif sname == "Texture.width":
                    t["w"] = struct.unpack_from("<i", sub)[0]
                elif sname == "Texture.height":
                    t["h"] = struct.unpack_from("<i", sub)[0]
                elif sname.startswith("Texture.format."):
                    t["fmt"][sname.split(".")[-1]] = struct.unpack_from("<i", sub)[0]
                elif sname in ("Texture.pixels", "Texture.data") or len(sub) == t["w"] * t["h"] * 4 and t["w"]:
                    t["pixels"] = sub
                elif len(sub) > 64 and not sname.startswith("Texture.format"):
                    t["pixels"] = sub
            textures.append(t)
        elif name == "Node":
            inner = Cursor(payload)
            nname = ""
            while not inner.eof():
                if inner.p + 4 > len(inner.d):
                    break
                sub_id = inner.i32()
                if sub_id == 0:
                    sl = inner.i32()
                    send = inner.p + sl
                    inner.p = send
                    sub_id = inner.i32()
                sname = names.get(sub_id, "<id %d>" % sub_id)
                sl = inner.i32()
                send = inner.p + sl
                sub = inner.d[inner.p:send]
                inner.p = send
                if sname in ("Node.name", "Node.wname"):
                    nname = sub.decode("ascii", "replace").strip("\x00")
            nodes.append(nname)
    print("  [%s] chunks: %d, textures: %d, nodes: %d" % (tag, len(chunks), len(textures), len(nodes)))
    # inventory
    from collections import Counter
    cnt = Counter(n for n, _ in chunks)
    for name, n in cnt.most_common(25):
        print("     chunk %-28s x%d" % (name, n))
    if nodes:
        print("     node names (first 40): %s" % ", ".join(n for n in nodes[:40] if n))
    if dump_dir and textures:
        os.makedirs(dump_dir, exist_ok=True)
        for i, t in enumerate(textures):
            if not t["pixels"] or not t["w"] or not t["h"]:
                continue
            safe = "".join(ch if ch.isalnum() or ch in "-_" else "_" for ch in (t["name"] or "tex%d" % i))
            p = os.path.join(dump_dir, "%s_%dx%d.raw" % (safe, t["w"], t["h"]))
            open(p, "wb").write(t["pixels"])
            print("     DUMP %s (%dx%d, %d bytes, fmt %s)" % (p, t["w"], t["h"], len(t["pixels"]), t["fmt"]))
    return chunks, textures, nodes

print("=== gui.plx ===")
chunks, textures, nodes = parse(r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\reference\vanilla-2019\gui.plx", "gui")

print()
print("=== DEBUG: the first Node's sub-chunks ===")

def first_chunk_payload(path, want):
    data = open(path, "rb").read()
    c = Cursor(data)
    names = {}
    obf_key = 0
    while not c.eof():
        if c.p + 4 > len(c.d):
            break
        cid = c.i32()
        if cid == 0:
            clen = c.i32()
            end = c.p + clen
            new_id = c.i32()
            if obf_key:
                n = c.i32()
                raw = c.raw(n)
                nm = deobfuscate(raw, obf_key)
            else:
                nm = c.string()
            names[new_id] = nm.decode("ascii", "replace")
            c.p = end
            cid = c.i32()
        name = names.get(cid, "<id %d>" % cid)
        clen = c.i32()
        end = c.p + clen
        payload = c.d[c.p:end]
        c.p = end
        if name == "Seal":
            inner = Cursor(payload)
            ln = inner.i32()
            sealed = inner.raw(ln)
            for key in (key_from_phrase("PlasmaXGraphics"), 0, key_from_phrase("PlasmaGraphics")):
                clear = deobfuscate(sealed, key)
                if clear == b"PlasmaGraphics":
                    obf_key = key
                    break
        elif name == want:
            return payload, names
    return None, names

payload, names = first_chunk_payload(r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\reference\vanilla-2019\gui.plx", "Node")
if payload:
    inner = Cursor(payload)
    print("  Node payload %d bytes; sub-chunks:" % len(payload))
    while not inner.eof() and inner.p + 4 <= len(inner.d):
        sub_id = inner.i32()
        if sub_id == 0:
            sl = inner.i32()
            inner.p += sl
            continue
        sname = names.get(sub_id, "<id %d>" % sub_id)
        sl = inner.i32()
        sub = inner.d[inner.p:inner.p + sl]
        inner.p += sl
        print("    %-24s %4d bytes  %r" % (sname, sl, sub[:40]))

print()
print("=== DEBUG: the first Texture's sub-chunks ===")
payload, names = first_chunk_payload(r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\reference\vanilla-2019\gui.plx", "Texture")
if payload:
    inner = Cursor(payload)
    print("  Texture payload %d bytes; sub-chunks:" % len(payload))
    while not inner.eof() and inner.p + 4 <= len(inner.d):
        sub_id = inner.i32()
        if sub_id == 0:
            sl = inner.i32()
            inner.p += sl
            continue
        sname = names.get(sub_id, "<id %d>" % sub_id)
        sl = inner.i32()
        sub = inner.d[inner.p:inner.p + sl]
        inner.p += sl
        print("    %-24s %8d bytes  %r" % (sname, sl, sub[:32]))
