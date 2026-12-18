#!/usr/bin/env python3
"""plx_codegen.py — generate the code-built plasma UI from 2019 PLX documents.

Parses each .plx exactly as plasma::PLXStreamReader does (verified line by line
against release/plasma/src/plasma/PLXStreamReader.cpp) and emits C++ that
rebuilds the same object graph through the same plasma calls, so the client
no longer needs the .plx files at runtime.

Every unknown chunk, out-of-order size/frame, undefined name id, bad reference
or trailing byte is a hard error: the tool refuses to emit code it cannot
prove faithful.

Usage:
    python plx_codegen.py --all                 # all four documents + PlxBuilder.h
"""
import argparse
import math
import os
import struct
import sys
import zlib

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

VANILLA = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\reference\vanilla-2019"
DEFAULT_OUT = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\delta\src\cube\generated"
HEADER_PATH = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes\delta\include\cube\PlxBuilder.h"

DEFAULT_SUBDIVISIONS = 3  # SmoothMeshShape.cpp:20 DefaultMeshSubdivisions
SPLIT_BYTES = 1_500_000  # emitted text budget per part file


class ParseError(Exception):
    pass


# ---------------------------------------------------------------- low level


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


class C:
    def __init__(self, d):
        self.d = d
        self.p = 0

    def eof(self):
        return self.p >= len(self.d)

    def i32(self):
        if self.p + 4 > len(self.d):
            raise ParseError("i32 out of range at %d" % self.p)
        v = struct.unpack_from("<i", self.d, self.p)[0]
        self.p += 4
        return v

    def f32(self):
        if self.p + 4 > len(self.d):
            raise ParseError("f32 out of range at %d" % self.p)
        v = struct.unpack_from("<f", self.d, self.p)[0]
        self.p += 4
        return v

    def raw(self, n):
        if self.p + n > len(self.d):
            raise ParseError("raw(%d) out of range at %d" % (n, self.p))
        b = self.d[self.p:self.p + n]
        self.p += n
        return b

    def string(self):
        n = self.i32()
        if n < 0 or n > (1 << 22):
            raise ParseError("bad string length %d" % n)
        return self.raw(n)

    def wstring(self):
        n = self.i32()
        if n < 0 or n > (1 << 22):
            raise ParseError("bad wstring length %d" % n)
        return self.raw(n * 2).decode("utf-16-le", errors="strict")


class Walker:
    """Chunk-region walker mirroring ChunkStreamReader: inline name definitions
    and the obfuscation seal, exact-length payload reads."""

    def __init__(self):
        self.names = {}
        self.obf = 0

    def name_def(self, c):
        clen = c.i32()
        end = c.p + clen
        if clen < 0 or end > len(c.d):
            raise ParseError("bad name-def length %d" % clen)
        nid = c.i32()
        if self.obf:
            n = c.i32()
            nm = deobfuscate(c.raw(n), self.obf)
        else:
            nm = c.string()
        self.names[nid] = nm.decode("ascii", "replace")
        c.p = end

    def region(self, data, where=""):
        c = C(data)
        out = []
        while not c.eof() and c.p + 4 <= len(c.d):
            cid = c.i32()
            if cid == 0:
                self.name_def(c)
                if c.p + 4 > len(c.d):
                    break
                cid = c.i32()
            if cid not in self.names:
                raise ParseError("undefined chunk name id %d at %s offset %d" % (cid, where, c.p))
            name = self.names[cid]
            if c.p + 4 > len(c.d):
                raise ParseError("truncated length for %r in %s" % (name, where))
            ln = c.i32()
            end = c.p + ln
            if ln < 0 or end > len(c.d):
                raise ParseError("bad chunk length %d for %r in %s" % (ln, name, where))
            out.append((name, c.raw(ln)))
        if c.p != len(c.d):
            raise ParseError("trailing %d bytes in region %s" % (len(c.d) - c.p, where))
        return out

    def apply_seal(self, payload, path):
        c = C(payload)
        length = c.i32()
        if length < 0 or length > (1 << 22) or c.p + length > len(c.d):
            raise ParseError("bad seal length")
        sealed = c.raw(length)
        for key in (key_from_phrase("PlasmaXGraphics"), 0, key_from_phrase("PlasmaGraphics")):
            if deobfuscate(sealed, key) == b"PlasmaGraphics":
                self.obf = key
                self.names.clear()
                return
        raise ParseError("seal does not open in %s" % path)


# ---------------------------------------------------------------- scalars


def i32_at(b):
    if len(b) != 4:
        raise ParseError("int chunk payload is %d bytes" % len(b))
    return struct.unpack_from("<i", b)[0]


def f32_at(b):
    if len(b) != 4:
        raise ParseError("float chunk payload is %d bytes" % len(b))
    return struct.unpack_from("<f", b)[0]


def ints_at(b):
    n = len(b) // 4
    return list(struct.unpack_from("<%di" % n, b, 0)) if n else []


def floats_at(b):
    n = len(b) // 4
    return list(struct.unpack_from("<%df" % n, b, 0)) if n else []


def vec_at(b, n):
    if len(b) != 4 * n:
        raise ParseError("vector payload is %d bytes, expected %d" % (len(b), 4 * n))
    return list(struct.unpack_from("<%df" % n, b, 0))


def matrix_at(b):
    if len(b) != 64:
        raise ParseError("matrix payload is %d bytes" % len(b))
    return list(struct.unpack_from("<16f", b, 0))


def counted_ints(b):
    c = C(b)
    count = c.i32()
    if count < 0 or c.p + count * 4 != len(c.d):
        raise ParseError("counted ints chunk malformed (%d)" % count)
    return [c.i32() for _ in range(count)]


def counted_floats(b):
    c = C(b)
    count = c.i32()
    if count < 0 or c.p + count * 4 != len(c.d):
        raise ParseError("counted floats chunk malformed (%d)" % count)
    return [c.f32() for _ in range(count)]


def str_at(b):
    return C(b).string().decode("ascii", "replace")


def wstr_at(b):
    return C(b).wstring()


# ---------------------------------------------------------------- attribute model
# An attribute is an ordered op list exactly as the reader sees it:
#   ("size", n)          ArrayAttribute.size (arrays only)
#   ("frame", payload)   Attribute.frame / ArrayAttribute.frame raw payload
#   ("sequence", seq)    Attribute.sequence


def parse_sequence(walker, payload, where):
    name = None
    keys = []
    for nm, sub in walker.region(payload, where + " sequence"):
        if nm == "Attribute.sequence.name":
            name = str_at(sub)
        elif nm == "Attribute.sequence.wname":
            name = wstr_at(sub)
        elif nm == "Attribute.sequence.key":
            if name is None:
                raise ParseError("sequence key before name in %s" % where)
            element = None
            time = None
            smoothness = 0.0
            for k, ksub in walker.region(sub, where + " sequence key"):
                if k == "Attribute.sequence.key.frame":
                    element = i32_at(ksub)
                elif k == "Attribute.sequence.key.time":
                    time = i32_at(ksub)
                elif k == "Attribute.sequence.key.smoothness":
                    smoothness = f32_at(ksub)
                else:
                    raise ParseError("unknown sequence key chunk %r in %s" % (k, where))
            if element is None or time is None:
                raise ParseError("incomplete sequence key in %s" % where)
            keys.append((element, time, smoothness))
        else:
            raise ParseError("unknown sequence chunk %r in %s" % (nm, where))
    if name is None:
        raise ParseError("sequence without name in %s" % where)
    return {"name": name, "keys": keys}


def parse_scalar_attr(walker, payload, where, frame_size):
    ops = []
    for nm, sub in walker.region(payload, where):
        if nm == "Attribute.frame":
            if len(sub) != frame_size:
                raise ParseError("frame payload %d bytes, expected %d in %s" % (len(sub), frame_size, where))
            ops.append(("frame", sub))
        elif nm == "Attribute.sequence":
            ops.append(("sequence", parse_sequence(walker, sub, where)))
        else:
            raise ParseError("unknown attribute chunk %r in %s" % (nm, where))
    return ops


def parse_array_attr(walker, payload, where, elem_size):
    ops = []
    length = None
    for nm, sub in walker.region(payload, where):
        if nm == "ArrayAttribute.size":
            length = i32_at(sub)
            if length < 0:
                raise ParseError("negative array length in %s" % where)
            ops.append(("size", length))
        elif nm == "ArrayAttribute.frame":
            if length is None:
                raise ParseError("frame before ArrayAttribute.size in %s" % where)
            if len(sub) != length * elem_size:
                raise ParseError("array frame payload %d bytes, expected %d in %s"
                                 % (len(sub), length * elem_size, where))
            ops.append(("frame", sub))
        elif nm == "Attribute.sequence":
            ops.append(("sequence", parse_sequence(walker, sub, where)))
        else:
            raise ParseError("unknown array attribute chunk %r in %s" % (nm, where))
    if length is None:
        raise ParseError("array attribute without size in %s" % where)
    return ops


# ---------------------------------------------------------------- object parsers

MESH_ARRAY_ATTRS = {  # chunk suffix -> (elem cpp type, floats per element)
    "vertexPositions": ("plasma::Vector<2, float>", 2),
    "vertexTexCoords": ("plasma::Vector<2, float>", 2),
    "vertexColors": ("plasma::Vector<4, float>", 4),
    "strokeColors": ("plasma::Vector<4, float>", 4),
    "extrusionFrontColors": ("plasma::Vector<4, float>", 4),
    "extrusionBackColors": ("plasma::Vector<4, float>", 4),
    "strokeWidths": ("float", 1),
}
MESH_SCALAR_ATTRS = {  # chunk suffix -> (cpp type, frame bytes, floats per element)
    "textureTranslation": ("plasma::Vector<2, float>", 8, 2),
    "texturePivot": ("plasma::Vector<2, float>", 8, 2),
    "textureRotation": ("plasma::Vector<3, float>", 12, 3),
    "textureDeformation": ("plasma::Matrix<float>", 64, 16),
    "textureOpacity": ("float", 4, 1),
    "textureBrightness": ("float", 4, 1),
    "textureContrast": ("float", 4, 1),
    "textureSaturation": ("float", 4, 1),
    "strokeTextureOpacity": ("float", 4, 1),
    "strokeTextureBrightness": ("float", 4, 1),
    "strokeTextureContrast": ("float", 4, 1),
    "strokeTextureSaturation": ("float", 4, 1),
    "strokeTextureStretch": ("float", 4, 1),
    "extrusionMatrix": ("plasma::Matrix<float>", 64, 16),
}
TEXT_ATTRS = {
    "color": 4,
    "strokeColor": 4,
    "extrusionColor": 4,
}


def parse_mesh(walker, payload, where):
    obj = {"kind": "mesh", "name": None, "ops": []}
    for nm, sub in walker.region(payload, where):
        suffix = nm.split(".", 1)[1] if "." in nm else None
        if nm == "SmoothMeshShape.name":
            obj["name"] = str_at(sub)
        elif nm == "SmoothMeshShape.wname":
            obj["name"] = wstr_at(sub)
        elif nm == "SmoothMeshShape.face":
            obj["ops"].append(("face", counted_ints(sub)))
        elif nm == "SmoothMeshShape.vertexFlags":
            obj["ops"].append(("vertexFlags", counted_ints(sub)))
        elif nm == "SmoothMeshShape.vertexParameters":
            obj["ops"].append(("vertexParameters", counted_floats(sub)))
        elif suffix in MESH_ARRAY_ATTRS:
            elem_size = MESH_ARRAY_ATTRS[suffix][1] * 4
            obj["ops"].append(("array", suffix, parse_array_attr(walker, sub, where + " " + suffix, elem_size)))
        elif nm in ("SmoothMeshShape.texture", "SmoothMeshShape.strokeTexture"):
            obj["ops"].append(("texture", suffix, parse_scalar_attr(walker, sub, where + " " + suffix, 4)))
        elif suffix in MESH_SCALAR_ATTRS:
            size = MESH_SCALAR_ATTRS[suffix][1]
            obj["ops"].append(("attr", suffix, parse_scalar_attr(walker, sub, where + " " + suffix, size)))
        elif suffix in ("subdivisions", "flags", "strokeJointType", "strokeCapType", "strokeAlignment",
                        "strokePattern"):
            obj["ops"].append((suffix, i32_at(sub)))
        elif suffix in ("smoothWeight", "strokeDash", "strokeGap"):
            obj["ops"].append((suffix, f32_at(sub)))
        else:
            raise ParseError("unknown SmoothMeshShape chunk %r in %s" % (nm, where))
    return obj


def parse_text(walker, payload, where):
    obj = {"kind": "text", "name": None, "ops": []}
    for nm, sub in walker.region(payload, where):
        suffix = nm.split(".", 1)[1] if "." in nm else None
        if nm == "TextShape.name":
            obj["name"] = str_at(sub)
        elif nm == "TextShape.wname":
            obj["name"] = wstr_at(sub)
        elif nm == "TextShape.string":
            ops = []
            for fnm, fsub in walker.region(sub, where + " string"):
                if fnm == "Attribute.frame":
                    ops.append(("frame", wstr_at(fsub)))
                elif fnm == "Attribute.sequence":
                    ops.append(("sequence", parse_sequence(walker, fsub, where + " string")))
                else:
                    raise ParseError("unknown string chunk %r in %s" % (fnm, where))
            obj["ops"].append(("string", ops))
        elif suffix in TEXT_ATTRS:
            obj["ops"].append(("color", suffix, parse_scalar_attr(walker, sub, where + " " + suffix, 16)))
        elif suffix in ("flags", "fontSize", "strokeWidth"):
            obj["ops"].append((suffix, i32_at(sub)))
        elif suffix in ("pixelSize", "strokeRadius", "spacing", "lineSpacing", "wrapWidth"):
            obj["ops"].append((suffix, f32_at(sub)))
        elif nm == "TextShape.fontName":
            obj["ops"].append(("fontName", str_at(sub)))
        elif nm == "TextShape.wfontName":
            obj["ops"].append(("fontName", wstr_at(sub)))
        elif nm == "TextShape.font":
            font = {}
            for fnm, fsub in walker.region(sub, where + " font"):
                if fnm in ("TextShape.font.fileName",):
                    font["fileName"] = str_at(fsub)
                elif fnm in ("TextShape.font.wfileName",):
                    font["fileName"] = wstr_at(fsub)
                elif fnm in ("TextShape.font.pixelSize", "TextShape.font.glowRadius",
                             "TextShape.font.strokeWidth", "TextShape.font.strokeGlow",
                             "TextShape.font.pixelFont", "TextShape.font.size"):
                    font[fnm.split(".")[-1]] = i32_at(fsub) if fnm.endswith(("pixelSize", "glowRadius", "strokeGlow",
                                                                            "pixelFont")) else f32_at(fsub)
                else:
                    raise ParseError("unknown font chunk %r in %s" % (fnm, where))
            obj["ops"].append(("font", font))
        else:
            raise ParseError("unknown TextShape chunk %r in %s" % (nm, where))
    return obj


def parse_generic(walker, payload, where):
    obj = {"kind": "generic", "name": None, "ops": []}
    for nm, sub in walker.region(payload, where):
        if nm == "GenericShape.name":
            obj["ops"].append(("name", str_at(sub)))
        elif nm == "GenericShape.wname":
            obj["ops"].append(("name", wstr_at(sub)))
        elif nm == "GenericShape.source":
            obj["ops"].append(("source", str_at(sub)))
        elif nm == "GenericShape.wsource":
            obj["ops"].append(("source", wstr_at(sub)))
        elif nm == "GenericShape.position":
            obj["ops"].append(("position", vec_at(sub, 2)))
        elif nm == "GenericShape.size":
            obj["ops"].append(("size", vec_at(sub, 2)))
        else:
            raise ParseError("unknown GenericShape chunk %r in %s" % (nm, where))
    return obj


def parse_transformation(walker, payload, where):
    obj = {"kind": "transform", "name": None, "ops": []}
    for nm, sub in walker.region(payload, where):
        suffix = nm.split(".", 1)[1] if "." in nm else None
        if nm == "Transformation.name":
            obj["name"] = str_at(sub)
        elif nm == "Transformation.wname":
            obj["name"] = wstr_at(sub)
        elif suffix in ("translation", "pivot"):
            obj["ops"].append(("attr", suffix, parse_scalar_attr(walker, sub, where + " " + suffix, 8)))
        elif suffix == "rotation":
            obj["ops"].append(("attr", suffix, parse_scalar_attr(walker, sub, where + " " + suffix, 12)))
        elif suffix == "deformation":
            obj["ops"].append(("attr", suffix, parse_scalar_attr(walker, sub, where + " " + suffix, 64)))
        else:
            raise ParseError("unknown Transformation chunk %r in %s" % (nm, where))
    return obj


def parse_display(walker, payload, where):
    obj = {"kind": "display", "name": None, "ops": []}
    for nm, sub in walker.region(payload, where):
        suffix = nm.split(".", 1)[1] if "." in nm else None
        if nm == "Display.name":
            obj["name"] = str_at(sub)
        elif nm == "Display.wname":
            obj["name"] = wstr_at(sub)
        elif suffix in ("visibility", "clipping"):
            obj["ops"].append(("attr", suffix, parse_scalar_attr(walker, sub, where + " " + suffix, 4)))
        elif suffix in ("fillColor", "strokeColor"):
            obj["ops"].append(("attr", suffix, parse_scalar_attr(walker, sub, where + " " + suffix, 16)))
        elif suffix == "blurRadius":
            obj["ops"].append(("attr", suffix, parse_scalar_attr(walker, sub, where + " " + suffix, 4)))
        elif suffix == "flags":
            obj["ops"].append(("flags", i32_at(sub)))
        else:
            raise ParseError("unknown Display chunk %r in %s" % (nm, where))
    return obj


WIDGET_KINDS = {"Widget": "widget", "Button": "button", "Edit": "edit", "ListWidget": "list",
                "PopUpButton": "popup", "ScrollButton": "scrollbutton", "ScrollSlider": "scrollslider"}


def parse_widget(walker, payload, where, kind):
    obj = {"kind": kind, "ops": []}
    for nm, sub in walker.region(payload, where):
        suffix = nm.split(".", 1)[1] if "." in nm else None
        if nm == "Widget.name":
            obj["ops"].append(("name", str_at(sub)))
        elif nm == "Widget.wname":
            obj["ops"].append(("name", wstr_at(sub)))
        elif nm == "Widget.caption":
            obj["ops"].append(("caption", wstr_at(sub)))
        elif suffix in ("innerBindPos", "innerBindSize", "bindPos", "bindSize", "framePos", "frameSize"):
            obj["ops"].append((suffix, vec_at(sub, 2)))
        elif suffix == "bindMatrix":
            obj["ops"].append(("bindMatrix", matrix_at(sub)))
        elif suffix in ("horizontalAlignment", "verticalAlignment", "flags"):
            obj["ops"].append((suffix, i32_at(sub)))
        elif nm == "Button.type":
            obj["ops"].append(("buttonType", i32_at(sub)))
        elif nm in ("ScrollButton.direction", "ScrollSlider.direction"):
            obj["ops"].append(("direction", i32_at(sub)))
        else:
            raise ParseError("unknown %s chunk %r in %s" % (kind, nm, where))
    return obj


def parse_node(walker, payload, where):
    obj = {"name": None, "shape": None, "transformation": None, "display": None, "widget": None,
           "flags": None, "variables": [], "children": []}
    for nm, sub in walker.region(payload, where):
        if nm == "Node.name":
            obj["name"] = str_at(sub)
        elif nm == "Node.wname":
            obj["name"] = wstr_at(sub)
        elif nm in ("Node.shape", "Node.transformation", "Node.display", "Node.widget", "Node.flags"):
            obj[nm.split(".")[1]] = i32_at(sub)
        elif nm == "Node.child":
            obj["children"].append(i32_at(sub))
        elif nm == "Node.variable":
            c = C(sub)
            value = c.string().decode("ascii", "replace")
            key = c.string().decode("ascii", "replace")
            obj["variables"].append((key, value))
        else:
            raise ParseError("unknown Node chunk %r in %s" % (nm, where))
    return obj


def parse_texture(walker, payload, where):
    obj = {"kind": "texture", "name": None, "id": None, "width": None, "height": None,
           "format": {}, "pixels": None, "compressed": False}
    for nm, sub in walker.region(payload, where):
        suffix = nm.split(".", 1)[1] if "." in nm else None
        if nm == "Texture.name":
            obj["name"] = str_at(sub)
        elif nm == "Texture.wname":
            obj["name"] = wstr_at(sub)
        elif nm == "Texture.id":
            obj["id"] = i32_at(sub)
        elif nm == "Texture.width":
            obj["width"] = i32_at(sub)
        elif nm == "Texture.height":
            obj["height"] = i32_at(sub)
        elif nm.startswith("Texture.format."):
            obj["format"][nm.split(".")[-1]] = i32_at(sub)
        elif nm == "Texture.pixels":
            if obj["pixels"] is not None:
                raise ParseError("duplicate pixel data in %s" % where)
            c = C(sub)
            count = c.i32()
            if count < 0 or c.p + count != len(c.d):
                raise ParseError("bad pixel count in %s" % where)
            obj["pixels"] = c.raw(count)
        elif nm == "Texture.compressedPixels":
            if obj["pixels"] is not None:
                raise ParseError("duplicate pixel data in %s" % where)
            c = C(sub)
            count = c.i32()
            if count < 0 or c.p + count != len(c.d):
                raise ParseError("bad compressed count in %s" % where)
            try:
                obj["pixels"] = zlib.decompress(c.raw(count))
            except zlib.error as e:
                raise ParseError("pixel decompression failed in %s: %s" % (where, e))
            obj["compressed"] = True
        else:
            raise ParseError("unknown Texture chunk %r in %s" % (nm, where))
    if obj["id"] is not None:
        if obj["width"] is None or obj["height"] is None or obj["pixels"] is None:
            raise ParseError("texture with id but missing data in %s" % where)
    return obj


# ---------------------------------------------------------------- document


def parse_document(path):
    data = open(path, "rb").read()
    walker = Walker()
    events = []
    counts = {"mesh": 0, "text": 0, "generic": 0, "transform": 0, "display": 0, "widget": 0,
              "texture": 0, "node": 0}
    c = C(data)
    version = None
    while not c.eof() and c.p + 4 <= len(c.d):
        cid = c.i32()
        if cid == 0:
            walker.name_def(c)
            if c.p + 4 > len(c.d):
                break
            cid = c.i32()
        if cid not in walker.names:
            raise ParseError("undefined top-level name id %d at offset %d in %s" % (cid, c.p, path))
        name = walker.names[cid]
        if c.p + 4 > len(c.d):
            raise ParseError("truncated top-level header for %r in %s" % (name, path))
        ln = c.i32()
        end = c.p + ln
        if ln < 0 or end > len(c.d):
            raise ParseError("bad top-level length %d for %r in %s" % (ln, name, path))
        payload = c.raw(ln)
        where = "%s top-level %s#%d" % (os.path.basename(path), name, len(events))

        if name == "PlasmaGraphics":
            version = i32_at(payload)
        elif name == "Seal":
            walker.apply_seal(payload, path)
        elif name == "Texture":
            events.append(("texture", parse_texture(walker, payload, where)))
            counts["texture"] += 1
        elif name == "SmoothMeshShape":
            events.append(("mesh", parse_mesh(walker, payload, where)))
            counts["mesh"] += 1
        elif name == "TextShape":
            events.append(("text", parse_text(walker, payload, where)))
            counts["text"] += 1
        elif name == "GenericShape":
            events.append(("generic", parse_generic(walker, payload, where)))
            counts["generic"] += 1
        elif name == "Transformation":
            events.append(("transform", parse_transformation(walker, payload, where)))
            counts["transform"] += 1
        elif name == "Display":
            events.append(("display", parse_display(walker, payload, where)))
            counts["display"] += 1
        elif name in WIDGET_KINDS:
            events.append(("widget", parse_widget(walker, payload, where, WIDGET_KINDS[name]), name))
            counts["widget"] += 1
        elif name == "Node":
            events.append(("node", parse_node(walker, payload, where)))
            counts["node"] += 1
        elif name in ("pageWidth", "pageHeight", "dpi", "unit", "pageColor"):
            if name == "unit":
                events.append(("page", name, i32_at(payload)))
            elif name == "pageColor":
                events.append(("page", name, vec_at(payload, 4)))
            else:
                events.append(("page", name, f32_at(payload)))
        else:
            raise ParseError("unknown top-level chunk %r in %s" % (name, path))
    if c.p != len(c.d):
        raise ParseError("trailing %d bytes in %s" % (len(c.d) - c.p, path))

    # cross validation: node references only backwards; children only to existing nodes
    so_far = {"shape": 0, "transform": 0, "display": 0, "widget": 0}
    node_total = counts["node"]
    for ev in events:
        if ev[0] in ("mesh", "text", "generic"):
            so_far["shape"] += 1
        elif ev[0] == "transform":
            so_far["transform"] += 1
        elif ev[0] == "display":
            so_far["display"] += 1
        elif ev[0] == "widget":
            so_far["widget"] += 1
        elif ev[0] == "node":
            node = ev[1]
            for ref, key, cap in ((node["shape"], "shape", so_far["shape"]),
                                  (node["transformation"], "transformation", so_far["transform"]),
                                  (node["display"], "display", so_far["display"]),
                                  (node["widget"], "widget", so_far["widget"])):
                if ref is not None and ref >= cap:
                    raise ParseError("node %r references %s %d >= %d created so far"
                                     % (node["name"], key, ref, cap))
            for ch in node["children"]:
                if ch < 0 or ch >= node_total:
                    raise ParseError("node child %d out of range (0..%d)" % (ch, node_total - 1))
    if node_total > 0:
        first_node = next(ev for ev in events if ev[0] == "node")
        print("  note: root node name=%r shape=%s transform=%s display=%s (applies to the target; "
              "its own properties are discarded by the reader)" %
              (first_node[1]["name"], first_node[1]["shape"], first_node[1]["transformation"],
               first_node[1]["display"]))
    return {"events": events, "counts": counts, "version": version}


# ---------------------------------------------------------------- emission


def fmt_f(x):
    f = struct.unpack("<f", struct.pack("<f", x))[0]
    if math.isnan(f) or math.isinf(f):
        raise ParseError("non-finite float in document")
    s = "%.9g" % f
    if "e" in s or "E" in s or "." in s:
        return s + "f"
    return s + ".0f"


def fmt_u(x):
    return "%uu" % (x & 0xFFFFFFFF)


def wlit(s):
    out = []
    for ch in s:
        o = ord(ch)
        if ch == "\\":
            out.append("\\\\")
        elif ch == '"':
            out.append('\\"')
        elif 32 <= o < 127:
            out.append(ch)
        elif o <= 0xFFFF:
            out.append("\\u%04x" % o)
        else:
            out.append("\\U%08x" % o)
    return 'L"%s"' % "".join(out)


def nlit(s):
    out = []
    for b in s.encode("latin-1", "replace"):
        if b == 0x5C:
            out.append("\\\\")
        elif b == 0x22:
            out.append('\\"')
        elif 32 <= b < 127:
            out.append(chr(b))
        else:
            out.append("\\x%02x" % b)
    return '"%s"' % "".join(out)


def float_array_lit(values, per_line=8):
    parts = []
    line = []
    for v in values:
        line.append(fmt_f(v))
        if len(line) == per_line:
            parts.append("        " + ", ".join(line) + ",")
            line = []
    if line:
        parts.append("        " + ", ".join(line) + ",")
    return "\n".join(parts)


def byte_array_lit(data, per_line=16):
    parts = []
    for i in range(0, len(data), per_line):
        parts.append("        " + ", ".join("0x%02x" % b for b in data[i:i + per_line]) + ",")
    return "\n".join(parts)


def int_array_lit(values, per_line=12):
    parts = []
    line = []
    for v in values:
        line.append(str(v))
        if len(line) == per_line:
            parts.append("        " + ", ".join(line) + ",")
            line = []
    if line:
        parts.append("        " + ", ".join(line) + ",")
    return "\n".join(parts)


def u32_array_lit(raw, per_line=8):
    """Raw bytes as a C unsigned-int bit-punned table (NaN/Inf-safe)."""
    n = len(raw) // 4
    values = list(struct.unpack_from("<%dI" % n, raw, 0))
    parts = []
    line = []
    for v in values:
        line.append("0x%08xu" % v)
        if len(line) == per_line:
            parts.append("        " + ", ".join(line) + ",")
            line = []
    if line:
        parts.append("        " + ", ".join(line) + ",")
    return "\n".join(parts)


def all_finite(values):
    for v in values:
        f = struct.unpack("<f", struct.pack("<f", v))[0]
        if math.isnan(f) or math.isinf(f):
            return False
    return True


class Emitter:
    def __init__(self, doc_name, hints):
        self.doc = doc_name
        self.hints = hints
        self.lines = []
        self.size = 0

    def w(self, text=""):
        self.lines.append(text)
        self.size += len(text) + 1

    def result(self):
        return "\n".join(self.lines)


def emit_attr_scalar(em, owner, member, cpp_type, ops, kind):
    """Scalar/discrete attribute: frames assign m_values[k]; sequences after."""
    template = "plasma::ContinuousAttribute" if kind == "continuous" else "plasma::DiscreteAttribute"
    em.w("    { // %s->%s" % (owner, member))
    em.w("        %s<%s> &a = %s->%s;" % (template, cpp_type, owner, member))
    frame = 0
    for op in ops:
        if op[0] == "frame":
            if cpp_type == "std::wstring":
                em.w("        if (%d == a.size())" % frame)
                em.w("            a.duplicateElement();")
                em.w("        a.m_values[%d] = %s;" % (frame, wlit(op[1])))
            elif cpp_type == "int":
                em.w("        if (%d == a.size())" % frame)
                em.w("            a.duplicateElement();")
                em.w("        a.m_values[%d] = %d;" % (frame, op[1]))
            elif cpp_type == "float":
                em.w("        if (%d == a.size())" % frame)
                em.w("            a.duplicateElement();")
                f = struct.unpack("<f", struct.pack("<f", op[1]))[0]
                if math.isnan(f) or math.isinf(f):
                    em.w("        static const unsigned int d%d[] = {" % frame)
                    em.w(u32_array_lit(struct.pack("<f", f), per_line=1))
                    em.w("        };")
                    em.w("        std::memcpy(&a.m_values[%d], d%d, sizeof(float));" % (frame, frame))
                else:
                    em.w("        a.m_values[%d] = %s;" % (frame, fmt_f(op[1])))
            elif cpp_type.startswith("plasma::Vector"):
                n = int(cpp_type.split(",")[0].split("<")[1].strip())
                em.w("        if (%d == a.size())" % frame)
                em.w("            a.duplicateElement();")
                if all_finite(op[1]):
                    args = ", ".join(fmt_f(v) for v in op[1])
                    em.w("        a.m_values[%d] = plasma::Vector<%d, float>(%s);" % (frame, n, args))
                else:
                    em.w("        static const unsigned int d%d[] = {" % frame)
                    em.w(u32_array_lit(struct.pack("<%df" % n, *op[1])))
                    em.w("        };")
                    em.w("        std::memcpy(&a.m_values[%d], d%d, %d);" % (frame, frame, n * 4))
            elif cpp_type == "plasma::Matrix<float>":
                em.w("        if (%d == a.size())" % frame)
                em.w("            a.duplicateElement();")
                em.w("        static const unsigned int d%d[16] = {" % frame)
                em.w(u32_array_lit(struct.pack("<16f", *op[1]), per_line=4))
                em.w("        };")
                em.w("        std::memcpy(&a.m_values[%d], d%d, sizeof(plasma::Matrix<float>));" % (frame, frame))
            else:
                raise ParseError("unsupported scalar attribute type %r" % cpp_type)
            frame += 1
        elif op[0] == "sequence":
            emit_sequence(em, "a", op[1])
    em.w("    }")


def emit_sequence(em, attr_expr, seq):
    em.w("    { // sequence %r" % seq["name"])
    em.w("        plasma::Sequence *s = %s.newSequence(%s);" % (attr_expr, wlit(seq["name"])))
    for element, time, smoothness in seq["keys"]:
        em.w("        s->addKey(%d, %d, %s);" % (element, time, fmt_f(smoothness)))
    em.w("    }")


def emit_attr_array(em, owner, member, cpp_type, floats_per_elem, ops):
    length = None
    frames = []
    for op in ops:
        if op[0] == "size":
            length = op[1]
        elif op[0] == "frame":
            frames.append(op[1])
    if length is None:
        raise ParseError("array attribute without size: %s->%s" % (owner, member))
    elem_bytes = floats_per_elem * 4
    if length and all(len(f) == length * elem_bytes for f in frames):
        # combined fast path: one static table, the reader's exact loop
        em.w("    { // %s->%s: %d values per element" % (owner, member, length))
        em.w("        plasma::ContinuousArrayAttribute<%s> &a = %s->%s;" % (cpp_type, owner, member))
        em.w("        a.resize(%d);" % length)
        decoded = []
        for f in frames:
            decoded.append(list(struct.unpack_from("<%df" % (length * floats_per_elem), f, 0)))
        if frames:
            if all(all_finite(v) for v in decoded):
                em.w("        static const float f[%d][%d] = {" % (len(frames), length * floats_per_elem))
                elem_type = "float"
            else:
                em.w("        static const unsigned int f[%d][%d] = {" % (len(frames), length * floats_per_elem))
                elem_type = "uint"
            for i, values in enumerate(decoded):
                em.w("        {")
                if elem_type == "float":
                    em.w(float_array_lit(values, per_line=8))
                else:
                    em.w(u32_array_lit(struct.pack("<%df" % (length * floats_per_elem), *values)))
                em.w("        }%s" % ("," if i + 1 < len(decoded) else ""))
            em.w("        };")
            em.w("        for (int i = 0; i < %d; ++i) {" % len(frames))
            em.w("            if (i == a.size())")
            em.w("                a.duplicateElement();")
            em.w("            std::memcpy(&(*a.m_values[i])[0], f[i], %d * sizeof(%s));" % (length, cpp_type))
            em.w("        }")
        for op in ops:
            if op[0] == "sequence":
                emit_sequence(em, "a", op[1])
        em.w("    }")
        return
    # general per-frame path (also covers zero-length arrays)
    em.w("    { // %s->%s (per-frame)" % (owner, member))
    em.w("        plasma::ContinuousArrayAttribute<%s> &a = %s->%s;" % (cpp_type, owner, member))
    frame = 0
    for op in ops:
        if op[0] == "size":
            em.w("        a.resize(%d);" % op[1])
        elif op[0] == "frame":
            em.w("        if (%d == a.size())" % frame)
            em.w("            a.duplicateElement();")
            if op[1]:
                values = list(struct.unpack_from("<%df" % (len(op[1]) // 4), op[1], 0))
                em.w("        static const float d%d[] = {" % frame)
                em.w(float_array_lit(values, per_line=8))
                em.w("        };")
                em.w("        std::memcpy(&(*a.m_values[%d])[0], d%d, %d);" % (frame, frame, len(op[1])))
            frame += 1
        elif op[0] == "sequence":
            emit_sequence(em, "a", op[1])
    em.w("    }")


def emit_mesh(em, obj, idx):
    var = "shape%d" % idx
    em.w("    plasma::SmoothMeshShape *%s = engine->createSmoothMeshShape();" % var)
    em.w("    shapes.push_back(%s);" % var)
    if obj["name"] is not None:
        em.w("    %s->setName(%s); // SmoothMeshShape.wname" % (var, wlit(obj["name"])))
    faces = []
    subdivisions = None
    smooth_weight = None
    for op in obj["ops"]:
        kind = op[0]
        if kind == "face":
            faces.append(op[1])
        elif kind == "vertexFlags":
            em.w("    %s->m_vertexFlags.resize(%d);" % (var, len(op[1])))
            if op[1]:
                em.w("    static const int vf%d[] = {" % idx)
                em.w(int_array_lit(op[1]))
                em.w("    };")
                em.w("    std::memcpy(&%s->m_vertexFlags[0], vf%d, %d * sizeof(int));" % (var, idx, len(op[1])))
        elif kind == "vertexParameters":
            em.w("    %s->m_vertexParameters.resize(%d);" % (var, len(op[1])))
            if op[1]:
                em.w("    static const float vp%d[] = {" % idx)
                em.w(float_array_lit(op[1]))
                em.w("    };")
                em.w("    std::memcpy(&%s->m_vertexParameters[0], vp%d, %d * sizeof(float));" % (var, idx, len(op[1])))
        elif kind == "array":
            cpp_type, floats_per_elem = MESH_ARRAY_ATTRS[op[1]]
            emit_attr_array(em, var, "m_" + op[1], cpp_type, floats_per_elem, op[2])
        elif kind == "texture":
            emit_texture_attr(em, var, "m_" + op[1], op[2])
        elif kind == "attr":
            cpp_type, size, floats_per_elem = MESH_SCALAR_ATTRS[op[1]]
            ops = decode_scalar_ops(op[2], cpp_type)
            emit_attr_scalar(em, var, "m_" + op[1], cpp_type, ops, "continuous")
        elif kind in ("flags",):
            em.w("    %s->m_flags = %s; // SmoothMeshShape.flags" % (var, fmt_u(op[1])))
        elif kind in ("strokeJointType", "strokeCapType", "strokeAlignment", "strokePattern"):
            em.w("    %s->m_%s = %d; // SmoothMeshShape.%s" % (var, kind, op[1], kind))
        elif kind == "strokeDash":
            em.w("    %s->setStrokeDash(%s); // SmoothMeshShape.strokeDash" % (var, fmt_f(op[1])))
        elif kind == "strokeGap":
            em.w("    %s->setStrokeGap(%s); // SmoothMeshShape.strokeGap" % (var, fmt_f(op[1])))
        elif kind == "subdivisions":
            subdivisions = op[1]
        elif kind == "smoothWeight":
            smooth_weight = op[1]
        else:
            raise ParseError("unhandled mesh op %r" % kind)
    if faces:
        em.w("    { // faces")
        for i, face in enumerate(faces):
            em.w("        static const int face%d_%d[] = {" % (idx, i))
            em.w(int_array_lit(face))
            em.w("        };")
        em.w("        std::vector<std::vector<int>> faces;")
        for i, face in enumerate(faces):
            em.w("        faces.push_back(std::vector<int>(face%d_%d, face%d_%d + %d));"
                 % (idx, i, idx, i, len(face)))
        em.w("        %s->setFaces(faces, false);" % var)
        em.w("    }")
    if smooth_weight is not None:
        em.w("    %s->m_smoothWeight = %s; // SmoothMeshShape.smoothWeight" % (var, fmt_f(smooth_weight)))
    em.w("    %s->setSubdivisions(%d, true); // SmoothMeshShape.subdivisions (default %d)"
         % (var, DEFAULT_SUBDIVISIONS if subdivisions is None else subdivisions, DEFAULT_SUBDIVISIONS))


def decode_scalar_ops(ops, cpp_type):
    """Raw byte frames -> python values for the scalar emitters."""
    out = []
    for op in ops:
        if op[0] == "frame":
            raw = op[1]
            if cpp_type == "int":
                out.append(("frame", struct.unpack_from("<i", raw)[0]))
            elif cpp_type == "float":
                out.append(("frame", struct.unpack_from("<f", raw)[0]))
            elif cpp_type.startswith("plasma::Vector"):
                n = int(cpp_type.split(",")[0].split("<")[1].strip())
                out.append(("frame", list(struct.unpack_from("<%df" % n, raw))))
            elif cpp_type == "plasma::Matrix<float>":
                out.append(("frame", list(struct.unpack_from("<16f", raw))))
            else:
                raise ParseError("decode_scalar_ops: %r" % cpp_type)
        else:
            out.append(op)
    return out


def emit_texture_attr(em, owner, member, ops):
    decoded = decode_scalar_ops(ops, "int")
    em.w("    { // %s->%s (texture id mapping)" % (owner, member))
    em.w("        plasma::DiscreteAttribute<int> &a = %s->%s;" % (owner, member))
    frames = [op[1] for op in decoded if op[0] == "frame"]
    if frames:
        em.w("        static const int f[] = {")
        em.w(int_array_lit(frames))
        em.w("        };")
        em.w("        for (int i = 0; i < %d; ++i) {" % len(frames))
        em.w("            if (i == a.size())")
        em.w("                a.duplicateElement();")
        em.w("            a.m_values[i] = textureIds[f[i]];")
        em.w("        }")
    for op in decoded:
        if op[0] == "sequence":
            emit_sequence(em, "a", op[1])
    em.w("    }")


def emit_text(em, obj, idx, hints):
    var = "shape%d" % idx
    em.w("    plasma::TextShape *%s = engine->createTextShape();" % var)
    em.w("    shapes.push_back(%s);" % var)
    if obj["name"] is not None:
        em.w("    %s->setName(%s); // TextShape.wname" % (var, wlit(obj["name"])))
    for op in obj["ops"]:
        kind = op[0]
        if kind == "string":
            em.w("    { // %s->m_string" % var)
            em.w("        plasma::DiscreteAttribute<std::wstring> &a = %s->m_string;" % var)
            frame = 0
            for sop in op[1]:
                if sop[0] == "frame":
                    em.w("        if (%d == a.size())" % frame)
                    em.w("            a.duplicateElement();")
                    em.w("        a.m_values[%d] = %s;" % (frame, wlit(sop[1])))
                    frame += 1
                else:
                    emit_sequence(em, "a", sop[1])
            em.w("    }")
        elif kind == "color":
            ops = decode_scalar_ops(op[2], "plasma::Vector<4, float>")
            emit_attr_scalar(em, var, "m_" + op[1], "plasma::Vector<4, float>", ops, "continuous")
        elif kind == "flags":
            em.w("    %s->m_flags = %d; // TextShape.flags" % (var, op[1]))
        elif kind == "pixelSize":
            em.w("    %s->m_pixelSize = %s; // TextShape.pixelSize" % (var, fmt_f(op[1])))
        elif kind == "fontSize":
            em.w("    %s->m_pixelSize = %d.0f; // TextShape.fontSize" % (var, op[1]))
        elif kind == "strokeRadius":
            em.w("    %s->m_strokeRadius = %s; // TextShape.strokeRadius" % (var, fmt_f(op[1])))
        elif kind == "strokeWidth":
            em.w("    %s->m_strokeRadius = %d * 0.5f; // TextShape.strokeWidth" % (var, op[1]))
        elif kind == "spacing":
            em.w("    %s->m_spacing = %s; // TextShape.spacing" % (var, fmt_f(op[1])))
        elif kind == "lineSpacing":
            em.w("    %s->m_lineSpacing = %s; // TextShape.lineSpacing" % (var, fmt_f(op[1])))
        elif kind == "wrapWidth":
            em.w("    %s->m_wrapWidth = %s; // TextShape.wrapWidth" % (var, fmt_f(op[1])))
        elif kind == "fontName":
            em.w("    %s->m_fontName = %s; // TextShape.fontName" % (var, wlit(op[1])))
        elif kind == "font":
            font = op[1]
            em.w("    { // TextShape.font (legacy)")
            if "fileName" in font:
                em.w("        %s->m_fontName = %s;" % (var, wlit(font["fileName"])))
            if "size" in font:
                em.w("        %s->m_pixelSize = %s;" % (var, fmt_f(font["size"])))
            elif "pixelSize" in font:
                em.w("        %s->m_pixelSize = %d.0f;" % (var, font["pixelSize"]))
            if "strokeWidth" in font:
                em.w("        %s->m_strokeRadius = %s * 0.5f;" % (var, fmt_f(font["strokeWidth"])))
            elif "glowRadius" in font:
                em.w("        %s->m_strokeRadius = %d * 0.5f;" % (var, font["glowRadius"]))
            em.w("    }")
        else:
            raise ParseError("unhandled text op %r" % kind)
    if hints:
        em.w("    %s->m_hintingFlags |= (1 << plasma::TEXT_HINTED); // LOAD_HINTED_TEXT" % var)
    em.w("    %s->attributesChanged(true);" % var)


def emit_generic(em, obj, idx):
    var = "shape%d" % idx
    em.w("    plasma::GenericShape *%s = engine->createGenericShape();" % var)
    em.w("    shapes.push_back(%s);" % var)
    for op in obj["ops"]:
        if op[0] == "name":
            em.w("    %s->setName(%s);" % (var, wlit(op[1])))
        elif op[0] == "source":
            em.w("    %s->setSource(%s);" % (var, wlit(op[1])))
        elif op[0] == "position":
            em.w("    %s->m_position = plasma::Vector<2, float>(%s);" % (var, ", ".join(fmt_f(v) for v in op[1])))
        elif op[0] == "size":
            em.w("    %s->m_size = plasma::Vector<2, float>(%s);" % (var, ", ".join(fmt_f(v) for v in op[1])))
    em.w("    %s->attributesChanged(true);" % var)


def emit_transform(em, obj, idx):
    var = "tr%d" % idx
    em.w("    plasma::Transformation *%s = engine->createTransformation();" % var)
    em.w("    transformations.push_back(%s);" % var)
    if obj["name"] is not None:
        em.w("    %s->setName(%s); // Transformation.wname" % (var, wlit(obj["name"])))
    for op in obj["ops"]:
        if op[0] != "attr":
            raise ParseError("unhandled transform op %r" % op[0])
        member = op[1]
        if member == "translation" or member == "pivot":
            cpp_type = "plasma::Vector<2, float>"
        elif member == "rotation":
            cpp_type = "plasma::Vector<3, float>"
        else:
            cpp_type = "plasma::Matrix<float>"
        ops = decode_scalar_ops(op[2], cpp_type)
        emit_attr_scalar(em, var, "m_" + member, cpp_type, ops, "continuous")
    em.w("    %s->attributesChanged(true);" % var)


def emit_display(em, obj, idx):
    var = "disp%d" % idx
    em.w("    plasma::Display *%s = engine->createDisplay();" % var)
    em.w("    displays.push_back(%s);" % var)
    if obj["name"] is not None:
        em.w("    %s->setName(%s); // Display.wname" % (var, wlit(obj["name"])))
    for op in obj["ops"]:
        if op[0] == "attr":
            member = op[1]
            if member in ("visibility", "clipping"):
                cpp_type, kind = "int", "discrete"
            elif member == "blurRadius":
                cpp_type, kind = "float", "continuous"
            else:
                cpp_type, kind = "plasma::Vector<4, float>", "continuous"
            ops = decode_scalar_ops(op[2], cpp_type)
            emit_attr_scalar(em, var, "m_" + member, cpp_type, ops, kind)
        elif op[0] == "flags":
            em.w("    %s->m_flags = %d; // Display.flags" % (var, op[1]))
        else:
            raise ParseError("unhandled display op %r" % op[0])


def emit_widget(em, obj, idx):
    var = "widget%d" % idx
    kind = obj["kind"]
    if kind == "widget":
        em.w("    auto *%s = engine->createWidget(nullptr);" % var)
    elif kind == "button":
        em.w("    auto *%s = engine->createButton(nullptr, plasma::Button::Push);" % var)
    elif kind == "edit":
        em.w("    auto *%s = engine->createEdit(nullptr);" % var)
    elif kind == "list":
        em.w("    auto *%s = engine->createListWidget(nullptr);" % var)
    elif kind == "popup":
        em.w("    auto *%s = engine->createPopUpButton(nullptr);" % var)
    elif kind == "scrollbutton":
        em.w("    auto *%s = engine->createScrollButton(nullptr);" % var)
    elif kind == "scrollslider":
        em.w("    auto *%s = engine->createScrollSlider(nullptr);" % var)
    else:
        raise ParseError("unknown widget kind %r" % kind)
    em.w("    widgets.push_back(%s);" % var)
    for op in obj["ops"]:
        what = op[0]
        if what == "name":
            em.w("    %s->setName(%s); // Widget.wname" % (var, wlit(op[1])))
        elif what == "caption":
            em.w("    %s->setCaption(%s, false); // Widget.caption" % (var, wlit(op[1])))
        elif what in ("innerBindPos", "innerBindSize", "bindPos", "bindSize", "framePos", "frameSize"):
            em.w("    %s->m_%s = plasma::Vector<2, float>(%s); // Widget.%s"
                 % (var, what, ", ".join(fmt_f(v) for v in op[1]), what))
        elif what == "bindMatrix":
            em.w("    { // Widget.bindMatrix")
            em.w("        static const float m%d[16] = {" % idx)
            em.w(float_array_lit(op[1], per_line=4))
            em.w("        };")
            em.w("        std::memcpy(&%s->m_bindMatrix, m%d, sizeof(plasma::Matrix<float>));" % (var, idx))
            em.w("        %s->m_inverseBindMatrix = %s->m_bindMatrix;" % (var, var))
            em.w("        %s->m_inverseBindMatrix.invert();" % var)
            em.w("    }")
        elif what == "horizontalAlignment":
            em.w("    %s->m_horizontalAlignment = %d; // Widget.horizontalAlignment" % (var, op[1]))
        elif what == "verticalAlignment":
            em.w("    %s->m_verticalAlignment = %d; // Widget.verticalAlignment" % (var, op[1]))
        elif what == "flags":
            em.w("    %s->m_flags = %s; // Widget.flags" % (var, fmt_u(op[1])))
        elif what == "buttonType":
            em.w("    %s->m_type = %d; // Button.type" % (var, op[1]))
        elif what == "direction":
            em.w("    %s->m_direction = %d; // direction" % (var, op[1]))
        else:
            raise ParseError("unhandled widget op %r" % what)


def emit_texture(em, obj, idx):
    if obj["id"] is None:
        em.w("    // Texture %r without id: the reader creates nothing." % (obj["name"],))
        return
    em.w("    { // Texture %r (file id %d, %dx%d%s)"
         % (obj["name"], obj["id"], obj["width"], obj["height"],
            ", zlib-compressed in the file" if obj["compressed"] else ""))
    em.w("        static const unsigned char pixels%d[] = {" % idx)
    em.w(byte_array_lit(obj["pixels"]))
    em.w("        };")
    em.w("        plasma::TextureFormat format;")
    for field in ("pixelFormat", "minFilter", "maxFilter", "horizontalWrap", "verticalWrap"):
        if field in obj["format"]:
            em.w("        format.%s = %d;" % (field, obj["format"][field]))
    em.w("        plasma::Texture *texture = engine->createTexture(%d, %d, pixels%d, format, %s, false);"
         % (obj["width"], obj["height"], idx, wlit(obj["name"] or "")))
    em.w("        textureIds[%d] = texture->m_id;" % obj["id"])
    em.w("    }")


PART_PRELUDE = """    plasma::Engine *engine = ctx.engine;
    std::vector<plasma::Shape *> &shapes = *ctx.shapes;
    std::vector<plasma::Transformation *> &transformations = *ctx.transformations;
    std::vector<plasma::Display *> &displays = *ctx.displays;
    std::vector<plasma::Widget *> &widgets = *ctx.widgets;
    std::map<int, int> &textureIds = *ctx.textureIds;
"""


def object_event(ev):
    return ev[0] in ("mesh", "text", "generic", "transform", "display", "widget", "texture")


def emit_page(em, kind, value):
    if kind == "pageWidth":
        em.w("    engine->m_page.size.m_elements[0] = %s; // pageWidth" % fmt_f(value))
    elif kind == "pageHeight":
        em.w("    engine->m_page.size.m_elements[1] = %s; // pageHeight" % fmt_f(value))
    elif kind == "dpi":
        em.w("    engine->m_page.size.m_elements[2] = %s; // dpi" % fmt_f(value))
    elif kind == "unit":
        em.w("    engine->m_page.unit = %d; // unit" % value)
    elif kind == "pageColor":
        em.w("    engine->m_page.color = plasma::Vector<4, float>(%s); // pageColor"
             % ", ".join(fmt_f(v) for v in value))


# ---------------------------------------------------------------- file assembly


INCLUDES = """#include "cube/PlxBuilder.h"

#include <cstring>
#include <map>
#include <string>
#include <vector>

#include "plasma/Button.h"
#include "plasma/Display.h"
#include "plasma/Edit.h"
#include "plasma/Engine.h"
#include "plasma/GenericShape.h"
#include "plasma/ListWidget.h"
#include "plasma/Matrix.h"
#include "plasma/MeshShape.h"
#include "plasma/Node.h"
#include "plasma/PopUpButton.h"
#include "plasma/ScrollButton.h"
#include "plasma/ScrollSlider.h"
#include "plasma/SmoothMeshShape.h"
#include "plasma/TextShape.h"
#include "plasma/Texture.h"
#include "plasma/Transformation.h"
#include "plasma/Vector.h"
"""


def write_part_file(path, fn_name, part_no, body, source, counts):
    with open(path, "w", encoding="utf-8", newline="\n") as fh:
        fh.write("// Generated by tools/plx_codegen.py from %s — DO NOT EDIT.\n" % source)
        fh.write("// Rebuilds the exact object graph plasma::PLXStreamReader would build from the file.\n")
        fh.write("// Document: %s\n" % ", ".join("%s %d" % (k, v) for k, v in counts.items() if v))
        fh.write("\n" + INCLUDES + "\nnamespace cube {\n\n")
        fh.write("void PlxBuilder::%sPart%d(PartContext &ctx)\n{\n" % (fn_name[0].lower() + fn_name[1:], part_no))
        fh.write(PART_PRELUDE)
        fh.write(body if body.endswith("\n") else body + "\n")
        fh.write("}\n\n} // namespace cube\n")
    return os.path.getsize(path)


def write_main_file(path, fn_name, parts, main_body, source, counts):
    lower = fn_name[0].lower() + fn_name[1:]
    with open(path, "w", encoding="utf-8", newline="\n") as fh:
        fh.write("// Generated by tools/plx_codegen.py from %s — DO NOT EDIT.\n" % source)
        fh.write("// Rebuilds the exact object graph plasma::PLXStreamReader would build from the file.\n")
        fh.write("// Document: %s\n" % ", ".join("%s %d" % (k, v) for k, v in counts.items() if v))
        fh.write("\n" + INCLUDES + "\nnamespace cube {\n\n")
        fh.write("void PlxBuilder::%s(plasma::Engine *engine, plasma::Node *target)\n{\n" % fn_name)
        fh.write("    std::vector<plasma::Shape *> shapes;\n")
        fh.write("    std::vector<plasma::Transformation *> transformations;\n")
        fh.write("    std::vector<plasma::Display *> displays;\n")
        fh.write("    std::vector<plasma::Widget *> widgets;\n")
        fh.write("    std::vector<plasma::Node *> nodes;\n")
        fh.write("    std::map<int, int> textureIds;\n")
        fh.write("    textureIds[-1] = -1; // the reader pre-seeds a null texture id\n")
        fh.write("    PartContext ctx;\n")
        fh.write("    ctx.engine = engine;\n")
        fh.write("    ctx.shapes = &shapes;\n")
        fh.write("    ctx.transformations = &transformations;\n")
        fh.write("    ctx.displays = &displays;\n")
        fh.write("    ctx.widgets = &widgets;\n")
        fh.write("    ctx.textureIds = &textureIds;\n")
        fh.write(main_body if main_body.endswith("\n") else main_body + "\n")
        fh.write("}\n\n} // namespace cube\n")
    return os.path.getsize(path)


def emit_node_event(em, node, node_index, is_root):
    if is_root:
        em.w("    { // Node %r is the document root: the reader applies it to the target as-is"
             % (node["name"],))
        em.w("        nodes.push_back(target);")
        em.w("    }")
        return
    em.w("    { // Node %r" % (node["name"],))
    tr = ref_expr(node["transformation"], "transformations")
    shape = ref_expr(node["shape"], "shapes")
    disp = ref_expr(node["display"], "displays")
    name = wlit(node["name"] or "")
    em.w("    plasma::Node *node%d = engine->createNode(%s, %s, %s, nullptr, %s);"
         % (node_index, tr, shape, disp, name))
    if node["widget"] is not None and node["widget"] >= 0:
        em.w("    node%d->setWidget(widgets[%d]);" % (node_index, node["widget"]))
    else:
        em.w("    node%d->setWidget(nullptr);" % node_index)
    if node["flags"] is None:
        raise ParseError("non-root node without flags would be uninitialised in the reader")
    em.w("    node%d->m_flags = %s; // Node.flags" % (node_index, fmt_u(node["flags"])))
    for key, value in node["variables"]:
        em.w("    node%d->setVariable(%s, %s); // Node.variable" % (node_index, nlit(key), nlit(value)))
    em.w("    nodes.push_back(node%d);" % node_index)
    em.w("    }")


def ref_expr(ref, array):
    if ref is None or ref < 0:
        return "nullptr"
    return "%s[%d]" % (array, ref)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--all", action="store_true")
    ap.add_argument("--out", default=DEFAULT_OUT)
    args = ap.parse_args()
    if not args.all:
        print("use --all")
        return 1
    docs = [
        ("cursor.plx", "cursor_gui", "buildCursorGui", False),
        ("quest-tag.plx", "questtag_gui", "buildQuestTagGui", True),
        ("icons.plx", "icons_gui", "buildIconsGui", True),
        ("gui.plx", "main_gui", "buildMainGui", True),
    ]
    os.makedirs(args.out, exist_ok=True)
    header_parts = []
    total = 0
    for source, base, fn, hints in docs:
        path = os.path.join(VANILLA, source)
        doc = parse_document(path)
        counts = doc["counts"]
        print("== %s: %s (PLX version %s)" %
              (source, ", ".join("%s %d" % (k, v) for k, v in counts.items() if v), doc["version"]))

        # ---- parts
        part_bodies = []
        em = None
        part_count = 0
        shape_counter = 0
        tex_counter = 0
        tr_counter = 0
        disp_counter = 0
        widget_counter = 0
        for ev in doc["events"]:
            if not object_event(ev):
                continue
            if em is None:
                em = Emitter(base, hints)
            if ev[0] == "texture":
                emit_texture(em, ev[1], tex_counter)
                tex_counter += 1
            elif ev[0] == "mesh":
                emit_mesh(em, ev[1], shape_counter)
                shape_counter += 1
            elif ev[0] == "text":
                emit_text(em, ev[1], shape_counter, hints)
                shape_counter += 1
            elif ev[0] == "generic":
                emit_generic(em, ev[1], shape_counter)
                shape_counter += 1
            elif ev[0] == "transform":
                emit_transform(em, ev[1], tr_counter)
                tr_counter += 1
            elif ev[0] == "display":
                emit_display(em, ev[1], disp_counter)
                disp_counter += 1
            elif ev[0] == "widget":
                emit_widget(em, ev[1], widget_counter)
                widget_counter += 1
            if em.size > SPLIT_BYTES:
                part_bodies.append(em.result())
                em = None
        if em is not None:
            part_bodies.append(em.result())
        if not part_bodies:
            part_bodies.append("    // (no objects in this document)")

        for i, body in enumerate(part_bodies):
            p = os.path.join(args.out, "%s_p%d.cpp" % (base, i))
            write_part_file(p, fn, i, body, source, counts)
            total += os.path.getsize(p)

        # ---- main
        main = Emitter(base, hints)
        part_no = 0
        pending = False
        node_index = 0
        for ev in doc["events"]:
            if object_event(ev):
                if not pending:
                    main.w("    %sPart%d(ctx);" % (fn[0].lower() + fn[1:], part_no))
                    part_no += 1
                    pending = True
                continue
            pending = False
            if ev[0] == "node":
                emit_node_event(main, ev[1], node_index, node_index == 0)
                node_index += 1
            elif ev[0] == "page":
                emit_page(main, ev[1], ev[2])
        main.w("    // children, added by the reader after the whole document, in node order")
        node_index = 0
        for ev in doc["events"]:
            if ev[0] != "node":
                continue
            for child in ev[1]["children"]:
                main.w("    nodes[%d]->addChild(nodes[%d]);" % (node_index, child))
            node_index += 1
        p = os.path.join(args.out, "%s.cpp" % base)
        size = write_main_file(p, fn, len(part_bodies), main.result(), source, counts)
        total += size
        print("   wrote %s (%d parts, %.2f MB total)" %
              (base, len(part_bodies), (sum(os.path.getsize(os.path.join(args.out, f)) for f in os.listdir(args.out) if f.startswith(base))) / 1e6))
        header_parts.append((fn, len(part_bodies)))

    # ---- PlxBuilder.h
    with open(HEADER_PATH, "w", encoding="utf-8", newline="\n") as fh:
        fh.write("""// Generated by tools/plx_codegen.py — the code-built UI entry points. DO NOT EDIT.
// Each builder reconstructs the object graph plasma::PLXStreamReader would build
// from the corresponding 2019 .plx document, so the client needs no .plx files.
#pragma once
#include <map>
#include <vector>

namespace plasma {
class Display;
class Engine;
class Node;
class Shape;
class Transformation;
class Widget;
}

namespace cube {

class PlxBuilder {
public:
    struct PartContext {
        plasma::Engine *engine;
        std::vector<plasma::Shape *> *shapes;
        std::vector<plasma::Transformation *> *transformations;
        std::vector<plasma::Display *> *displays;
        std::vector<plasma::Widget *> *widgets;
        std::map<int, int> *textureIds;
    };

""")
        for fn, parts in header_parts:
            fh.write("    static void %s(plasma::Engine *engine, plasma::Node *target);\n" % fn)
        fh.write("\nprivate:\n")
        for fn, parts in header_parts:
            lower = fn[0].lower() + fn[1:]
            for i in range(parts):
                fh.write("    static void %sPart%d(PartContext &ctx);\n" % (lower, i))
        fh.write("};\n\n} // namespace cube\n")
    print("== header %s (%d builders)" % (HEADER_PATH, len(header_parts)))
    print("== total generated %.2f MB" % (total / 1e6))
    return 0


if __name__ == "__main__":
    sys.exit(main())
