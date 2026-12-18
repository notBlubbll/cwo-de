using System.Runtime.InteropServices;
using System.Text.RegularExpressions;

namespace CWOL.Services;

/// <summary>Launcher account uid, extracted from the RUNNING official launcher's
/// memory (same user, no admin, no elevation). accounts.bin is entropy-locked;
/// RAM isn't. Result cached 60s.</summary>
public static class LauncherAccountService
{
    [DllImport("kernel32.dll", SetLastError = true)]
    private static extern IntPtr OpenProcess(uint access, bool inherit, uint pid);
    [DllImport("kernel32.dll", SetLastError = true)]
    private static extern bool CloseHandle(IntPtr h);
    [DllImport("kernel32.dll", SetLastError = true)]
    private static extern int VirtualQueryEx(IntPtr h, IntPtr addr, out Mbi mbi, uint len);
    [DllImport("kernel32.dll", SetLastError = true)]
    private static extern bool ReadProcessMemory(IntPtr h, IntPtr addr, byte[] buf, int n, out int got);

    [StructLayout(LayoutKind.Sequential)]
    private struct Mbi
    {
        public IntPtr BaseAddress; public IntPtr AllocationBase; public uint AllocationProtect;
        public IntPtr RegionSize; public uint State; public uint Protect; public uint Type;
    }

    private static readonly Regex UidRe = new(@"[A-Za-z0-9_-]{27,29}", RegexOptions.Compiled);
    private static string _cachedUid = "";
    private static DateTime _cachedAt = DateTime.MinValue;
    private static readonly object _gate = new();

    public static int LauncherPid()
    {
        try
        {
            foreach (var p in System.Diagnostics.Process.GetProcessesByName("wollay-launcher"))
            {
                try { if (!p.HasExited) return p.Id; } catch { }
                finally { try { p.Dispose(); } catch { } }
            }
        }
        catch { }
        return 0;
    }

    private static bool LooksUid(string s)
    {
        if (s.Length < 27 || s.Length > 29) return false;
        bool upper = false, lower = false, digit = false;
        foreach (var c in s)
        {
            if (char.IsUpper(c)) upper = true;
            else if (char.IsLower(c)) lower = true;
            else if (char.IsDigit(c)) digit = true;
            else if (c != '_' && c != '-') return false;
        }
        if (!(upper && lower && digit)) return false;
        if (s.Contains("api-ms-win") || s.Contains("microsoft")) return false;
        return true;
    }

    /// <summary>Hottest Firebase-style uid in launcher RAM (empty when absent).</summary>
    public static string ScanUid()
    {
        var best = ScanJwt();
        return best.Token.Length > 0 ? best.Uid : ScanUidRaw();
    }

    public sealed record JwtHit(string Token, string Uid, string Email, long Exp);

    /// <summary>Freshest valid JWT in launcher RAM (memory only, never written to disk).</summary>
    public static JwtHit ScanJwt()
    {
        try
        {
            int pid = LauncherPid();
            if (pid <= 0) return new JwtHit("", "", "", 0);
            var hits = new List<(string tok, string uid, string email, long exp)>();
            foreach (var seg in ScanStrings(pid))
            {
                foreach (Match m in JwtRe.Matches(seg))
                {
                    var tok = m.Value;
                    if (tok.Length < 200) continue;
                    var parts = tok.Split('.');
                    if (parts.Length != 3) continue;
                    try
                    {
                        var payload = System.Text.Encoding.UTF8.GetString(Convert.FromBase64String(
                            parts[1].PadRight((parts[1].Length + 3) / 4 * 4, '=')));
                        using var doc = System.Text.Json.JsonDocument.Parse(payload);
                        var root = doc.RootElement;
                        long exp = root.TryGetProperty("exp", out var e) ? e.GetInt64() : 0;
                        string uid = root.TryGetProperty("user_id", out var u) ? u.GetString() ?? "" : "";
                        if (string.IsNullOrEmpty(uid) && root.TryGetProperty("sub", out var s)) uid = s.GetString() ?? "";
                        string email = root.TryGetProperty("email", out var em) ? em.GetString() ?? "" : "";
                        if (!string.IsNullOrEmpty(uid)) hits.Add((tok, uid, email, exp));
                    }
                    catch { }
                }
            }
            long now = DateTimeOffset.UtcNow.ToUnixTimeSeconds();
            var best = hits.Where(h => h.exp > now).OrderByDescending(h => h.exp).FirstOrDefault();
            if (best.tok is null) best = hits.OrderByDescending(h => h.exp).FirstOrDefault();
            if (best.tok is null) return new JwtHit("", "", "", 0);
            return new JwtHit(best.tok, best.uid, best.email, best.exp);
        }
        catch { return new JwtHit("", "", "", 0); }
    }

    private static readonly Regex JwtRe = new(@"eyJ[A-Za-z0-9_-]{10,}\.eyJ[A-Za-z0-9_-]{10,}\.[A-Za-z0-9_-]{10,}",
        RegexOptions.Compiled);

    private static System.Collections.Generic.List<string> ScanStrings(int pid)
    {
        var segments = new System.Collections.Generic.List<string>();
        IntPtr h = OpenProcess(0x0400 | 0x0010, false, (uint)pid);
        if (h == IntPtr.Zero) return segments;
        try
        {
            long addr = 0;
            int guard = 0, sz = Marshal.SizeOf<Mbi>();
            while (VirtualQueryEx(h, (IntPtr)addr, out var mbi, (uint)sz) != 0 && guard++ < 6000)
            {
                long b = mbi.BaseAddress.ToInt64(), rs = mbi.RegionSize.ToInt64();
                if (rs <= 0 || b + rs <= b) break;
                if (b != 0 && mbi.State == 0x1000 && rs <= 256L * 1024 * 1024
                    && (mbi.Protect & 0x100) == 0 && (mbi.Protect & 0xFF) != 0x01)
                {
                    int n = (int)Math.Min(rs, 4L * 1024 * 1024);
                    var buf = new byte[n];
                    if (ReadProcessMemory(h, (IntPtr)b, buf, n, out var got) && got > 90)
                        segments.Add(System.Text.Encoding.ASCII.GetString(buf, 0, got));
                }
                addr = b + rs;
                if (addr < 0 || addr > 0x7FFFFFFFFFFF) break;
            }
        }
        finally { CloseHandle(h); }
        return segments;
    }

    private static string ScanUidRaw()
    {
        lock (_gate)
        {
            if (DateTime.UtcNow - _cachedAt < TimeSpan.FromSeconds(60)) return _cachedUid;
        }
        var found = "";
        try
        {
            int pid = LauncherPid();
            if (pid <= 0) return "";
            IntPtr h = OpenProcess(0x0400 | 0x0010, false, (uint)pid);
            if (h == IntPtr.Zero) return "";
            try
            {
                var counts = new Dictionary<string, int>(StringComparer.Ordinal);
                long addr = 0;
                int guard = 0, sz = Marshal.SizeOf<Mbi>();
                while (VirtualQueryEx(h, (IntPtr)addr, out var mbi, (uint)sz) != 0 && guard++ < 6000)
                {
                    long b = mbi.BaseAddress.ToInt64(), rs = mbi.RegionSize.ToInt64();
                    if (rs <= 0 || b + rs <= b) break;
                    if (b != 0 && mbi.State == 0x1000 && rs <= 256L * 1024 * 1024
                        && (mbi.Protect & 0x100) == 0 && (mbi.Protect & 0xFF) != 0x01)
                    {
                        int n = (int)Math.Min(rs, 16L * 1024 * 1024);
                        var buf = new byte[n];
                        if (ReadProcessMemory(h, (IntPtr)b, buf, n, out var got) && got > 30)
                        {
                            var text = System.Text.Encoding.ASCII.GetString(buf, 0, got);
                            foreach (Match m in UidRe.Matches(text))
                            {
                                var s = m.Value;
                                if (LooksUid(s)) counts[s] = counts.TryGetValue(s, out var c) ? c + 1 : 1;
                            }
                        }
                    }
                    addr = b + rs;
                    if (addr < 0 || addr > 0x7FFFFFFFFFFF) break;
                }
                foreach (var kv in counts.OrderByDescending(kv => kv.Value))
                {
                    found = kv.Key;
                    break;
                }
            }
            finally { CloseHandle(h); }
        }
        catch { }
        lock (_gate) { _cachedUid = found; _cachedAt = DateTime.UtcNow; }
        return found;
    }
}
