using System.Runtime.InteropServices;
using System.Text;
using System.Text.Json;
using System.Text.Json.Nodes;

namespace WollayClient;

/// <summary>
/// Option A: let our client drive the REAL launcher instead of spawning the game ourselves.
///
/// Why: only the launcher can obtain a ticket (it owns the wollay-platform pipe the game reads)
/// and only the launcher's Play registers the session with the server. Our own spawn reuses a
/// stale cached ticket, which our emulator tolerates but production rejects with f005.
///
/// So: write the launch options into the launcher's settings.json (the keys it actually persists),
/// bring the launcher to the front and click Play.
/// </summary>
public static class LauncherDriver
{
    public static readonly string SettingsPath = Path.Combine(
        Environment.GetFolderPath(Environment.SpecialFolder.LocalApplicationData),
        "com.wollay.launcher", "settings.json");

    public const string LauncherExe =
        @"C:\Users\User\AppData\Local\Wollay Launcher\wollay-launcher.exe";

    /// <summary>Merge our options into the launcher's settings, preserving everything else.</summary>
    public static string WriteSettings(string server, string shadows, string viewRange,
                                       bool bloom, bool vsync, bool windowed)
    {
        var json = File.Exists(SettingsPath) ? File.ReadAllText(SettingsPath) : "{}";
        var obj = JsonNode.Parse(json)!.AsObject();
        void Set(string k, object v)
        {
            obj[k] = v switch
            {
                bool b => System.Text.Json.Nodes.JsonValue.Create(b),
                _ => System.Text.Json.Nodes.JsonValue.Create(v.ToString()),
            };
        }
        Set("server", server);
        Set("shadows", shadows);
        Set("viewRange", viewRange);
        Set("bloom", bloom);
        Set("vsync", vsync);
        Set("fullscreen", !windowed);
        var outp = obj.ToJsonString(new JsonSerializerOptions { WriteIndented = true });
        File.WriteAllText(SettingsPath, outp);
        return outp;
    }

    /// <summary>
    /// A running launcher keeps its settings in memory and rewrites settings.json (e.g. on exit), so
    /// a write made while it is running is silently reverted - which is why changed options "did not
    /// save" into the game. Restart it so it re-reads the file before Play is clicked.
    /// </summary>
    public static string RestartIfRunning(Action<string> log)
    {
        var procs = System.Diagnostics.Process.GetProcessesByName("wollay-launcher");
        bool wasRunning = procs.Length > 0;
        foreach (var p in procs)
        {
            try { p.Kill(); p.WaitForExit(10000); }
            catch (Exception ex) { log($"launcher restart: kill failed: {ex.Message}"); }
        }
        if (wasRunning) System.Threading.Thread.Sleep(1500);
        try
        {
            System.Diagnostics.Process.Start(new System.Diagnostics.ProcessStartInfo(LauncherExe)
            {
                UseShellExecute = true,
            });
        }
        catch (Exception ex) { return "launcher start failed: " + ex.Message; }

        for (int i = 0; i < 60; i++)   // up to 30 s for the Tauri window
        {
            if (FindLauncher() != IntPtr.Zero)
                return wasRunning
                    ? "launcher restarted so it reloads settings.json (its stale in-memory values are gone)"
                    : "launcher started (it reads settings.json on start)";
            System.Threading.Thread.Sleep(500);
        }
        return "launcher window did not appear in 30 s";
    }

    // ---------------------------------------------------------------- Win32
    private delegate bool EnumProc(IntPtr h, IntPtr l);

    [DllImport("user32.dll")] private static extern bool EnumWindows(EnumProc cb, IntPtr l);
    [DllImport("user32.dll", CharSet = CharSet.Unicode)] private static extern int GetWindowTextW(IntPtr h, StringBuilder s, int n);
    [DllImport("user32.dll")] private static extern bool IsWindowVisible(IntPtr h);
    [DllImport("user32.dll")] private static extern bool GetWindowRect(IntPtr h, out RECT r);
    [DllImport("user32.dll")] private static extern bool SetForegroundWindow(IntPtr h);
    [DllImport("user32.dll")] private static extern bool ShowWindow(IntPtr h, int c);
    [DllImport("user32.dll")] private static extern bool SetWindowPos(IntPtr h, IntPtr after, int x, int y, int cx, int cy, uint f);
    [DllImport("user32.dll")] private static extern bool SetCursorPos(int x, int y);
    [DllImport("user32.dll")] private static extern void mouse_event(uint f, uint dx, uint dy, uint d, IntPtr e);
    [StructLayout(LayoutKind.Sequential)] private struct RECT { public int Left, Top, Right, Bottom; }

    public static IntPtr FindLauncher()
    {
        IntPtr found = IntPtr.Zero;
        EnumWindows((h, _) =>
        {
            if (!IsWindowVisible(h)) return true;
            var sb = new StringBuilder(512);
            GetWindowTextW(h, sb, 512);
            if (sb.ToString().Contains("Wollay Launcher", StringComparison.OrdinalIgnoreCase))
            {
                found = h;
                return false;
            }
            return true;
        }, IntPtr.Zero);
        return found;
    }

    /// <summary>Bring to front and click the Play button. Returns a human-readable outcome.</summary>
    public static string ClickPlay(Action<string> log)
    {
        var h = FindLauncher();
        if (h == IntPtr.Zero) return "launcher window not found (is the launcher running?)";

        var topmost = new IntPtr(-1);
        var notopmost = new IntPtr(-2);
        const uint NOSIZE_NOMOVE = 0x0001 | 0x0002;
        ShowWindow(h, 9);                                   // SW_RESTORE
        SetWindowPos(h, topmost, 0, 0, 0, 0, NOSIZE_NOMOVE);
        SetForegroundWindow(h);
        Thread.Sleep(400);

        if (!GetWindowRect(h, out var r)) { SetWindowPos(h, notopmost, 0, 0, 0, 0, NOSIZE_NOMOVE); return "GetWindowRect failed"; }
        var w = r.Right - r.Left;
        var hh = r.Bottom - r.Top;
        // Play sits bottom-right of the launcher chrome (measured from its own screenshots).
        var px = r.Left + (int)(w * 0.86);
        var py = r.Top + (int)(hh * 0.87);
        SetCursorPos(px, py);
        Thread.Sleep(150);
        mouse_event(0x0002, 0, 0, 0, IntPtr.Zero);          // LEFTDOWN
        Thread.Sleep(60);
        mouse_event(0x0004, 0, 0, 0, IntPtr.Zero);          // LEFTUP
        Thread.Sleep(200);
        SetWindowPos(h, notopmost, 0, 0, 0, 0, NOSIZE_NOMOVE);
        log($"clicked Play at {px},{py} (launcher {w}x{hh} at {r.Left},{r.Top})");
        return null;
    }
}
