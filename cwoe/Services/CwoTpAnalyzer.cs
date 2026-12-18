using System;
using System.Collections.Generic;
using System.IO;
using System.Linq;

namespace WollayClient;

/// <summary>
/// Minimal static analyser for cubeworld-avx2.dll: recovers the arena teleport
/// offsets from the shipped binary, with no disassembler dependency.
///
/// The game derives its int64 position mirror as `trunc(double * 2^32)`:
///
///     vmovsd  xmm0, [rip + K]          ; K = 4294967296.0 (the only 2^32 double)
///     vmulsd  xmm1, xmm0, [rbx + POS]  ; POS = position triple inside the arena
///     vcvttsd2si rax, xmm1
///     mov     qword [rbx + MIR], rdx   ; MIR = int64 mirror (value * 2^32)
///
/// So: find K in any section, find the instructions that reference it, take the
/// `vmulsd [reg+disp32]` that follows, then the `mov qword [reg+disp32], rdx`
/// after that. POS and MIR are the two offsets CWOL needs.
///
/// The arena global itself is not adjacent (the pointer is passed as an argument),
/// so it is resolved by probing every `mov reg,[rip+global]` target against the
/// live process using the game's own signature: flag byte at POS-4 == 1,
/// plausible doubles at POS, and mirror == value * 2^32.
/// </summary>
public static class CwoTpAnalyzer
{
    public sealed class Result
    {
        public long TextRva, TextRaw, TextSize;
        public long PosOffset, MirrorOffset;
        public List<long> GlobalCandidates = new();
        public string Note = "";
    }

    // ---- tiny x86-64 helpers -------------------------------------------------

    private static bool ModRmIsRipRel(byte[] t, int p, out int dispPos, out int insLen, out int opcodePos)
    {
        // p points at ModRM. Returns true for mod=00, rm=101 (RIP-relative disp32).
        dispPos = 0; insLen = 0; opcodePos = 0;
        if (p >= t.Length) return false;
        byte modrm = t[p];
        int mod = modrm >> 6, rm = modrm & 7;
        if (mod != 0 || rm != 5) return false;
        dispPos = p + 1;
        insLen = dispPos + 4 - opcodePos;   // opcodePos filled by caller
        return true;
    }

    private static int MemDisp32(byte[] t, int p, out int disp)
    {
        // Returns 0 when [reg+disp32] (mod=10, rm!=100), else -1.
        disp = 0;
        if (p >= t.Length) return -1;
        byte modrm = t[p];
        int mod = modrm >> 6, rm = modrm & 7;
        if (mod != 2 || rm == 4) return -1;   // no SIB support needed for these sites
        disp = BitConverter.ToInt32(t, p + 1);
        return 0;
    }

    // ---- analysis ------------------------------------------------------------

    public static Result? Analyze(string dllPath)
    {
        byte[] f;
        try { f = File.ReadAllBytes(dllPath); } catch { return null; }
        if (f.Length < 0x400) return null;

        int le = BitConverter.ToInt32(f, 0x3C);
        if (le <= 0 || le + 24 >= f.Length) return null;
        int nsec = BitConverter.ToUInt16(f, le + 6);
        int optSize = BitConverter.ToUInt16(f, le + 20);
        int opt = le + 24;
        if (opt + optSize >= f.Length) return null;

        var secs = new List<(string name, long va, long vsize, long raw, long rawSize)>();
        int secOff = opt + optSize;
        for (int i = 0; i < nsec; i++)
        {
            int o = secOff + i * 40;
            if (o + 40 > f.Length) break;
            var name = System.Text.Encoding.ASCII.GetString(f, o, 8).TrimEnd('\0');
            long vsize = BitConverter.ToUInt32(f, o + 8);
            long va = BitConverter.ToUInt32(f, o + 12);
            long rawSize = BitConverter.ToUInt32(f, o + 16);
            long raw = BitConverter.ToUInt32(f, o + 20);
            secs.Add((name, va, vsize, raw, rawSize));
        }

        var text = secs.FirstOrDefault(s => s.name == ".text");
        if (text.name is null) return null;
        var res = new Result { TextRva = text.va, TextRaw = text.raw, TextSize = Math.Min(text.rawSize, text.vsize) };
        if (res.TextSize <= 0) return null;

        var t = new byte[res.TextSize];
        Buffer.BlockCopy(f, (int)res.TextRaw, t, 0, (int)res.TextSize);

        // 1. the 2^32 double constant -> its RVA
        byte[] K = BitConverter.GetBytes(4294967296.0);
        var kRvas = new List<long>();
        foreach (var s in secs)
        {
            if (s.rawSize <= 0) continue;
            int n = (int)Math.Min(s.rawSize, f.Length - s.raw);
            for (int i = 0; i + 8 <= n; i++)
                if (f[s.raw + i] == K[0] && f[s.raw + i + 1] == K[1] && f[s.raw + i + 2] == K[2] &&
                    f[s.raw + i + 3] == K[3] && f[s.raw + i + 4] == K[4] && f[s.raw + i + 5] == K[5] &&
                    f[s.raw + i + 6] == K[6] && f[s.raw + i + 7] == K[7])
                    kRvas.Add(s.va + i);
        }
        if (kRvas.Count == 0) { res.Note = "2^32 constant not found"; return res; }

        // 2. instructions referencing K via RIP-relative disp32
        var refs = new List<int>();      // index in t of the ModRM byte
        for (int i = 0; i + 8 < t.Length; i++)
        {
            int modrm = -1;
            // VEX2: C5 FB 10|59 /r      VEX3: C4 E1 FB 10|59 /r
            if (t[i] == 0xC5 && i + 3 < t.Length && t[i + 1] == 0xFB && (t[i + 2] == 0x10 || t[i + 2] == 0x59))
                modrm = i + 3;
            else if (t[i] == 0xC4 && i + 4 < t.Length && t[i + 1] == 0xE1 && t[i + 2] == 0xFB &&
                     (t[i + 3] == 0x10 || t[i + 3] == 0x59))
                modrm = i + 4;
            else if (t[i] == 0xF2 && i + 3 < t.Length && t[i + 1] == 0x0F && (t[i + 2] == 0x10 || t[i + 2] == 0x59))
                modrm = i + 3;
            if (modrm < 0 || modrm >= t.Length) continue;
            if (!ModRmIsRipRel(t, modrm, out int dispPos, out _, out _)) continue;
            if (dispPos + 4 > t.Length) continue;
            long target = res.TextRva + dispPos + 4 + BitConverter.ToInt32(t, dispPos);
            if (kRvas.Contains(target)) refs.Add(modrm);
        }
        if (refs.Count == 0) { res.Note = "no references to 2^32"; return res; }

        // 3. from each reference, the next `vmulsd xmm, xmm, [reg+disp32]` gives POS
        foreach (var r in refs)
        {
            for (int i = r; i < Math.Min(r + 48, t.Length - 8); i++)
            {
                bool mul = (t[i] == 0xC5 && t[i + 1] == 0xFB && t[i + 2] == 0x59) ||
                           (t[i] == 0xC4 && t[i + 2] == 0xFB && t[i + 3] == 0x59) ||
                           (t[i] == 0xF2 && t[i + 1] == 0x0F && t[i + 2] == 0x59);
                if (!mul) continue;
                int modrm = t[i] == 0xC5 ? i + 3 : (t[i] == 0xC4 ? i + 4 : i + 3);
                if (MemDisp32(t, modrm, out int disp) != 0) continue;
                if (disp <= 0x100000) continue;          // position sits deep inside the arena
                res.PosOffset = disp;

                // 4. the mirror store after it: 48 89 /r with reg=rdx and mod=10
                for (int j = modrm; j < Math.Min(modrm + 96, t.Length - 7); j++)
                {
                    if (t[j] != 0x48 || t[j + 1] != 0x89) continue;
                    byte m = t[j + 2];
                    if ((m >> 3 & 7) != 2) continue;      // source register rdx
                    if ((m >> 6) != 2) continue;          // [reg+disp32]
                    res.MirrorOffset = BitConverter.ToInt32(t, j + 3);
                    break;
                }
                return res;
            }
        }
        res.Note = "vmulsd after 2^32 not found";
        return res;
    }

    /// <summary>All `mov reg,[rip+global]` targets that live in writable data.</summary>
    public static List<long> GlobalCandidates(string dllPath)
    {
        var list = new List<long>();
        try
        {
            var f = File.ReadAllBytes(dllPath);
            int le = BitConverter.ToInt32(f, 0x3C);
            int nsec = BitConverter.ToUInt16(f, le + 6);
            int optSize = BitConverter.ToUInt16(f, le + 20);
            int opt = le + 24;
            int secOff = opt + optSize;
            var secs = new List<(string name, long va, long vsize, long raw, long rawSize)>();
            for (int i = 0; i < nsec; i++)
            {
                int o = secOff + i * 40;
                if (o + 40 > f.Length) break;
                secs.Add((System.Text.Encoding.ASCII.GetString(f, o, 8).TrimEnd('\0'),
                          BitConverter.ToUInt32(f, o + 12), BitConverter.ToUInt32(f, o + 8),
                          BitConverter.ToUInt32(f, o + 20), BitConverter.ToUInt32(f, o + 16)));
            }
            var text = secs.FirstOrDefault(s => s.name == ".text");
            if (text.name is null) return list;
            int n = (int)Math.Min(text.rawSize, f.Length - text.raw);
            var t = new byte[n];
            Buffer.BlockCopy(f, (int)text.raw, t, 0, n);
            for (int i = 0; i + 8 < t.Length; i++)
            {
                bool mov = (t[i] == 0x48 || t[i] == 0x4C) && t[i + 1] == 0x8B;
                if (!mov) continue;
                byte m = t[i + 2];
                if ((m >> 6) != 0 || (m & 7) != 5) continue;   // mod=00, rm=101 -> RIP
                long target = text.va + i + 7 + BitConverter.ToInt32(t, i + 3);
                foreach (var s in secs)
                {
                    long vsize = Math.Max(s.vsize, s.rawSize);
                    if (s.name is ".text" or ".rdata" or ".pdata" or ".reloc") continue;
                    if (target >= s.va && target < s.va + vsize)
                    {
                        if (!list.Contains(target)) list.Add(target);
                        break;
                    }
                }
            }
        }
        catch { }
        return list;
    }
}
