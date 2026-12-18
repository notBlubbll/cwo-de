#!/usr/bin/env python3
# modes_pose_census.py — RESEARCH ONLY.
# Mode-dispatcher control-flow walk + one-level callee memory-store census
# on the pinned 0.2.5 DLL. ASCII stdout. Capstone op_str has no mnemonic.
import hashlib
import struct
import sys
import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64, CS_AC_WRITE
from capstone.x86 import X86_OP_MEM, X86_OP_IMM, X86_OP_REG

DLL = (r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases"
       r"\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2"
       r"\cubeworld-avx2.dll")
SHA = "574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17"
BASE = 0x180000000

# Prior report (behavior-modes §6). Re-decoded from the table below; not trusted blindly.
HANDLERS = {
    0: 0x37B79D, 1: 0x37B99A, 2: 0x37B882, 3: 0x37B903, 4: 0x37B7BD,
    5: 0x37B9B9, 6: 0x37BA7C, 7: 0x37B950, 8: 0x37BA99, 9: 0x37B786,
    10: 0x37B7AD, 11: 0x37B86F, 12: 0x37B786,
}
DISP = 0x37B76B
TABLE = 0x528074

POSE_DISPS = {
    0x0D, 0x18, 0x24, 0x40, 0x44, 0x48, 0x4C, 0x50, 0x58, 0x5C, 0x60,
    0x68, 0x74, 0x78, 0x7C, 0x80, 0x84, 0x88, 0x94, 0x98, 0x99,
    0xA8, 0xAC, 0xB0, 0xB4, 0xB8, 0xBC, 0xC0, 0xE0, 0xE8,
    0x114, 0x10C, 0x11AB8, 0x11ACC, 0x11B08, 0x11B10, 0x11B18,
    0x11B20, 0x11B28, 0x11B29, 0x11B2C, 0x11B30, 0x11B34,
}


def sec_off(pe, rva):
    for s in pe.sections:
        va = s.VirtualAddress
        vs = s.Misc_VirtualSize
        if va <= rva < va + vs:
            return s.PointerToRawData + (rva - va), s
    return None, None


def load():
    raw = open(DLL, "rb").read()
    h = hashlib.sha256(raw).hexdigest()
    if h != SHA:
        print("SHA MISMATCH %s" % h)
        sys.exit(1)
    print("PIN OK %s size %d" % (h, len(raw)))
    pe = pefile.PE(data=raw, fast_load=False)
    return raw, pe


def pdata_ranges(raw, pe):
    off, sec = sec_off(pe, 0x73B000)
    # use the section that actually contains 0x73B000
    vs = sec.Misc_VirtualSize
    blob = raw[off:off + vs]
    recs = []
    for i in range(0, len(blob) - 11, 12):
        b, e, u = struct.unpack_from("<III", blob, i)
        if b == 0 or e <= b or e - b > 0x200000:
            continue
        recs.append((b, e))
    recs.sort()
    return recs


def find_func(recs, rva):
    # last range that contains rva (pdata can nest? usually not). linear is fine.
    hit = None
    for b, e in recs:
        if b <= rva < e:
            hit = (b, e)
            break
    return hit


def disasm(raw, pe, rva, size):
    off, _ = sec_off(pe, rva)
    if off is None:
        return []
    md = Cs(CS_ARCH_X86, CS_MODE_64)
    md.detail = True
    md.skipdata = True
    return list(md.disasm(raw[off:off + size], BASE + rva))


def u32(raw, pe, rva):
    off, _ = sec_off(pe, rva)
    return struct.unpack_from("<I", raw, off)[0]


def i32(raw, pe, rva):
    off, _ = sec_off(pe, rva)
    return struct.unpack_from("<i", raw, off)[0]


def f32_at(raw, pe, rva):
    off, _ = sec_off(pe, rva)
    if off is None:
        return None
    return struct.unpack_from("<f", raw, off)[0]


def walk(insns, start_va, stop_vas):
    """BFS over straight-line + intra-function branches. Calls are recorded, not followed.
    stop_vas: other handler entries — reaching one ends this handler (exclusive)."""
    by_va = {}
    for ins in insns:
        by_va[ins.address] = ins
    if start_va not in by_va:
        return [], []
    seen = set()
    stack = [start_va]
    calls = []
    order = []
    while stack:
        va = stack.pop()
        if va in seen:
            continue
        if va in stop_vas and va != start_va:
            continue
        ins = by_va.get(va)
        if ins is None:
            continue
        seen.add(va)
        order.append(ins)
        mnem = ins.mnemonic
        next_va = ins.address + ins.size
        targets = []
        if mnem == "call" and ins.operands and ins.operands[0].type == X86_OP_IMM:
            calls.append((ins.address, ins.operands[0].imm & 0xFFFFFFFFFFFFFFFF))
            targets.append(next_va)
        elif mnem in ("jmp", "ljmp"):
            if ins.operands and ins.operands[0].type == X86_OP_IMM:
                targets.append(ins.operands[0].imm & 0xFFFFFFFFFFFFFFFF)
            # indirect jmp: stop
        elif mnem.startswith("j") and mnem not in ("jmp",):
            targets.append(next_va)
            if ins.operands and ins.operands[0].type == X86_OP_IMM:
                targets.append(ins.operands[0].imm & 0xFFFFFFFFFFFFFFFF)
        elif mnem in ("ret", "retn", "int3", "ud2"):
            pass
        else:
            targets.append(next_va)
        for t in targets:
            if t not in seen:
                stack.append(t)
    return order, calls


def mem_writes(ins):
    out = []
    if not ins.operands:
        return out
    for op in ins.operands:
        if op.type == X86_OP_MEM and (op.access & CS_AC_WRITE):
            out.append(op.mem.disp)
    return out


def main():
    raw, pe = load()
    recs = pdata_ranges(raw, pe)
    print("pdata ranges %d" % len(recs))

    # jump table
    print("--- jump table RVA 0x%x (13 xdwords, target = table + disp) ---" % TABLE)
    decoded = {}
    for i in range(13):
        disp = i32(raw, pe, TABLE + i * 4)
        tgt = (TABLE + disp) & 0xFFFFFFFF
        decoded[i] = tgt
        print("  mode %2d  disp %+d  handler 0x%x  prior 0x%x  %s" % (
            i, disp, tgt, HANDLERS[i], "MATCH" if tgt == HANDLERS[i] else "DIFF"))

    fr = find_func(recs, DISP)
    print("dispatcher 0x%x enclosing pdata %s" % (DISP, ("0x%x-0x%x" % fr) if fr else "NONE"))
    if not fr:
        return
    fb, fe = fr
    fn_insns = disasm(raw, pe, fb, fe - fb)
    print("enclosing fn insns %d (0x%x bytes)" % (len(fn_insns), fe - fb))

    entries = sorted(set(decoded.values()))
    stop = set(BASE + e for e in entries)
    # also stop at the default target if it is inside
    # find the ja target by disasm of dispatcher head — printed separately

    print("--- dispatcher head ---")
    head = disasm(raw, pe, DISP, 0x40)
    for ins in head[:12]:
        print("  0x%x: %s %s" % (ins.address, ins.mnemonic, ins.op_str))

    # per-mode reachable insns + calls
    all_callees = {}
    for mode in range(13):
        start = BASE + decoded[mode]
        order, calls = walk(fn_insns, start, stop)
        print("")
        print("==== MODE %d entry 0x%x reachable_insns %d calls %d ====" % (
            mode, start, len(order), len(calls)))
        # print stores inside the handler itself
        stores = []
        for ins in order:
            disps = mem_writes(ins)
            if disps:
                stores.append((ins, disps))
        print("  handler-body mem-writes: %d" % len(stores))
        for ins, disps in stores:
            interesting = [d for d in disps if (d & 0xFFFFFFFF) in POSE_DISPS or d in POSE_DISPS]
            mark = " *" if interesting else ""
            print("    0x%x: %s %s   disps=%s%s" % (
                ins.address, ins.mnemonic, ins.op_str,
                ",".join("0x%x" % (d & 0xFFFFFFFF) for d in disps), mark))
        # unique calls
        seen_c = []
        for a, t in calls:
            tr = t - BASE if t >= BASE else t
            if (a, tr) not in seen_c:
                seen_c.append((a, tr))
        print("  direct calls:")
        for a, tr in seen_c:
            hit = find_func(recs, tr)
            sz = (hit[1] - hit[0]) if hit else -1
            print("    0x%x -> 0x%x  pdata_size %d" % (a, tr, sz))
            all_callees.setdefault(tr, []).append(mode)

    # one-level callee store census (only callees, not the dispatcher fn itself)
    print("")
    print("======== CALLEE STORE CENSUS (one level) ========")
    for tr in sorted(all_callees):
        modes = sorted(set(all_callees[tr]))
        hit = find_func(recs, tr)
        if not hit:
            print("CALLEE 0x%x modes %s  NO PDATA" % (tr, modes))
            continue
        b, e = hit
        if e - b > 0x30000:
            print("CALLEE 0x%x modes %s  SKIP size 0x%x" % (tr, modes, e - b))
            continue
        insns = disasm(raw, pe, b, e - b)
        # count writes by disp
        from collections import Counter
        ctr = Counter()
        pose_hits = []
        calls2 = []
        for ins in insns:
            for d in mem_writes(ins):
                du = d & 0xFFFFFFFF
                # ignore stack-ish negative and tiny positive that are rsp/rbp
                ctr[du] += 1
                if du in POSE_DISPS:
                    pose_hits.append((ins.address, ins.mnemonic, ins.op_str, du))
            if ins.mnemonic == "call" and ins.operands and ins.operands[0].type == X86_OP_IMM:
                calls2.append(ins.operands[0].imm - BASE)
        print("CALLEE 0x%x size %d insns %d modes %s subcalls %d" % (
            tr, e - b, len(insns), modes, len(calls2)))
        # top disps
        top = ctr.most_common(18)
        print("  top write disps: %s" % ", ".join("0x%x:%d" % (d, n) for d, n in top))
        if pose_hits:
            print("  POSE-DISP writes (%d):" % len(pose_hits))
            # dedupe by (addr)
            shown = 0
            for addr, mn, op, du in pose_hits:
                print("    0x%x: %s %s" % (addr, mn, op))
                shown += 1
                if shown >= 40:
                    print("    ... %d more" % (len(pose_hits) - shown))
                    break
        uniq_sub = []
        for c in calls2:
            if c not in uniq_sub:
                uniq_sub.append(c)
        print("  subcall targets: %s" % ", ".join("0x%x" % c for c in uniq_sub[:30]))

    # focused: mode-10 body 0x390490 and mode-11 0x392AE0 windows for position/skill
    print("")
    print("======== MODE10/11 FOCUSED LINES ========")
    for rva, label, keys in (
        (0x390490, "mode10 FUN_180390490", ("0xa8", "0x40", "0x48", "0x50", "0x94", "0xe8", "0x99", "0x88", "0x57")),
        (0x392AE0, "mode11 FUN_180392AE0", ("0xa8", "0xb3", "0xd]", "0x114", "0x40", "0x94", "0xe8")),
    ):
        hit = find_func(recs, rva)
        print("-- %s pdata %s" % (label, hit))
        if not hit:
            continue
        insns = disasm(raw, pe, hit[0], hit[1] - hit[0])
        for ins in insns:
            blob = (ins.mnemonic + " " + ins.op_str).lower()
            if any(k in blob for k in keys):
                print("  0x%x: %s %s" % (ins.address, ins.mnemonic, ins.op_str))


if __name__ == "__main__":
    main()
