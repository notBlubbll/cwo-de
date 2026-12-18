using System.Diagnostics;

namespace CWOL.Services;

/// <summary>Forge (127.0.0.2:443 MITM) on/off for this machine. CWOL itself always
/// uses real endpoints (edge-direct), forge or not — this switch only affects
/// CWOL+ MITM legs and official-launcher routing, which need the forge up.</summary>
public sealed class ForgeService
{
    private static string ForgeDir()
    {
        try
        {
            var dir = new DirectoryInfo(AppContext.BaseDirectory);
            for (var i = 0; i < 8 && dir is not null; i++, dir = dir.Parent)
            {
                var cand = Path.Combine(dir.FullName, "run-forge", "WollayEmu.dll");
                if (File.Exists(cand)) return Path.GetDirectoryName(cand)!;
            }
        }
        catch { }
        return "";
    }

    public bool Running() => ForgePids().Length > 0 || AnyForgeProc();

    private static int[] ForgePids()
    {
        try
        {
            var psi = new ProcessStartInfo
            {
                FileName = "powershell",
                Arguments = "-NoProfile -NonInteractive -Command \"Get-CimInstance Win32_Process -Filter \\\"Name='dotnet.exe'\\\" | Where-Object { $_.CommandLine -like '*WollayEmu.dll*' } | Select-Object -ExpandProperty ProcessId\"",
                UseShellExecute = false,
                RedirectStandardOutput = true,
                CreateNoWindow = true,
            };
            using var p = Process.Start(psi);
            if (p is null) return Array.Empty<int>();
            var output = p.StandardOutput.ReadToEnd();
            p.WaitForExit(8000);
            return output.Split(new[] { '\r', '\n' }, StringSplitOptions.RemoveEmptyEntries)
                .Select(s => int.TryParse(s.Trim(), out var v) ? v : -1)
                .Where(v => v > 0).ToArray();
        }
        catch { return Array.Empty<int>(); }
    }

    private static bool AnyForgeProc()
    {
        // Fallback without WMI: a TCP listener on 127.0.0.2:443 means the forge is up.
        try
        {
            using var c = new System.Net.Sockets.TcpClient();
            var t = c.ConnectAsync("127.0.0.2", 443);
            return t.Wait(1500) && c.Connected;
        }
        catch { return false; }
    }

    public bool HostsPinned()
    {
        try
        {
            foreach (var ln in File.ReadAllLines(Path.Combine(
                Environment.GetFolderPath(Environment.SpecialFolder.System), "drivers/etc/hosts")))
            {
                var t = ln.Trim();
                if (t.StartsWith('#')) continue;
                if (t.Contains("wollay.com")) return true;
            }
        }
        catch { }
        return false;
    }

    public string Set(bool on)
    {
        try
        {
            if (!on)
            {
                var pids = ForgePids();
                var killed = 0;
                foreach (var pid in pids)
                {
                    try { Process.GetProcessById(pid).Kill(entireProcessTree: true); killed++; }
                    catch { }
                }
                return killed > 0 ? $"forge stopped ({killed})" : "forge was not running";
            }
            if (Running()) return "forge already running";
            var dir = ForgeDir();
            if (string.IsNullOrEmpty(dir)) return "run-forge/WollayEmu.dll not found";
            Process.Start(new ProcessStartInfo
            {
                FileName = "dotnet",
                Arguments = "WollayEmu.dll --urls https://127.0.0.2:443",
                WorkingDirectory = dir,
                UseShellExecute = false,
                CreateNoWindow = true,
            });
            return "forge starting";
        }
        catch (Exception ex) { return "forge switch failed: " + ex.Message; }
    }
}
