using System.Diagnostics;

namespace CWOL.Services;

/// <summary>Play, launcher-style: newest installed cubeworld.exe + the shared
/// settings.json flags (same argv shape the official launcher uses).</summary>
public sealed class GameLaunchService
{
    public sealed record Install(string Exe, string Release, DateTime When);

    public Install? Newest()
    {
        try
        {
            var root = Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.LocalApplicationData),
                "com.wollay.launcher", "games", "cube-world-omega", "beta", "releases");
            if (!Directory.Exists(root)) return null;
            return Directory.GetDirectories(root)
                .Select(d => new { d, exe = Path.Combine(d, "cubeworld.exe") })
                .Where(x => File.Exists(x.exe))
                .OrderByDescending(x => Directory.GetLastWriteTimeUtc(x.d))
                .Select(x => new Install(x.exe, Path.GetFileName(x.d), Directory.GetLastWriteTimeUtc(x.d)))
                .FirstOrDefault();
        }
        catch { return null; }
    }

    public bool AnyRunning()
    {
        try { return Process.GetProcessesByName("cubeworld").Any(p => { try { return !p.HasExited; } catch { return false; } }); }
        catch { return false; }
    }

    private static string? LauncherExe()
    {
        var local = Environment.GetFolderPath(Environment.SpecialFolder.LocalApplicationData);
        foreach (var rel in new[] { @"Wollay Launcher\wollay-launcher.exe", "wollay-launcher.exe" })
        {
            var full = Path.Combine(local, rel);
            if (File.Exists(full)) return full;
        }
        return null;
    }

    /// <summary>HOSTED demo marker: hosted.txt is materialized by the CWOE
    /// demo (cwoe.exe / CWOO.Overlay.exe both live next to it). In hosted
    /// mode NOTHING may touch the official wollay.com stack: no launcher
    /// start, no official-library game start - the demo is fully standalone.</summary>
    private static bool HostedBuild() =>
        File.Exists(Path.Combine(AppContext.BaseDirectory, "hosted.txt"));

    /// <summary>Official launcher must be up while the game runs (auth/session state).
    /// Starts it in the background when missing; never kills it.
    /// HOSTED build: never starts it at all - the demo must neither require
    /// the official launcher nor kick off wollay.com traffic behind the user's back.</summary>
    public string EnsureLauncher()
    {
        try
        {
            if (HostedBuild()) return "hosted demo: the official launcher is never started";
            if (Process.GetProcessesByName("wollay-launcher").Any(p => { try { return !p.HasExited; } catch { return false; } }))
                return "launcher already running";
            var exe = LauncherExe();
            if (exe is null) return "launcher exe not found";
            Process.Start(new ProcessStartInfo
            {
                FileName = exe,
                WorkingDirectory = Path.GetDirectoryName(exe)!,
                UseShellExecute = true,
            });
            return "launcher started in background";
        }
        catch (Exception ex) { return "launcher start failed: " + ex.Message; }
    }

    /// <summary>Wait for cubeworld.exe to appear (user presses Play in the
    /// official launcher). Returns the pid or 0 on timeout. Polls, no hooks.</summary>
    public int WaitForGame(TimeSpan timeout)
    {
        var until = DateTime.UtcNow + timeout;
        while (DateTime.UtcNow < until)
        {
            try
            {
                foreach (var p in Process.GetProcessesByName("cubeworld"))
                {
                    try { if (!p.HasExited) return p.Id; } catch { }
                    finally { try { p.Dispose(); } catch { } }
                }
            }
            catch { }
            try { System.Threading.Thread.Sleep(1000); } catch { }
        }
        return 0;
    }

    /// <summary>Official flow: ensure the known CubeWorld Omega launcher is up,
    /// then wait for the user to press Play there (cubeworld.exe appears).</summary>
    public string PlayViaOfficial(int waitSeconds = 120)
    {
        var launcher = EnsureLauncher();
        if (AnyRunning()) return launcher + "; game already running";
        var pid = WaitForGame(TimeSpan.FromSeconds(Math.Max(5, waitSeconds)));
        return pid > 0
            ? launcher + $"; game detected (pid={pid}), overlay attaches automatically"
            : launcher + "; timed out waiting for cubeworld.exe (press Play in the official launcher)";
    }

    public string Play(Dictionary<string, string> settings)
    {
        // HOSTED build: the game is started exclusively by the demo panel
        // (Play button -> synthetic ticket pipeline). This legacy official-
        // library path must never spawn a second cubeworld.exe there.
        if (HostedBuild()) return "hosted demo: the game is started by the panel";
        var launcher = EnsureLauncher();
        var inst = Newest();
        if (inst is null) return launcher + "; no installed game found (install via the official launcher first)";
        string Get(string k, string fb) => settings.TryGetValue(k, out var v) && !string.IsNullOrWhiteSpace(v) ? v : fb;
        var args = new List<string>
        {
            "--server", Get("server", "34.75.151.184:1235"), // 2026-10-27: old EU 34.175.248.218 dead since the 0.1.13 rollout - default to the US official server
            "--shadows", Get("shadows", "off"),
            "--view-range", Get("viewRange", "low"),
        };
        args.Add(Get("fullscreen", "false").Equals("true", StringComparison.OrdinalIgnoreCase) ? "--fullscreen" : "--windowed");
        args.Add("--vsync=" + (Get("vsync", "false").Equals("true", StringComparison.OrdinalIgnoreCase) ? "on" : "off"));
        args.Add("--bloom=" + (Get("bloom", "false").Equals("true", StringComparison.OrdinalIgnoreCase) ? "on" : "off"));
        try
        {
            Process.Start(new ProcessStartInfo
            {
                FileName = inst.Exe,
                Arguments = string.Join(" ", args.Select(a => a.Contains(' ') ? $"\"{a}\"" : a)),
                WorkingDirectory = Path.GetDirectoryName(inst.Exe)!,
                UseShellExecute = false,
            });
            return $"{launcher}; launched {inst.Release} ({string.Join(" ", args)})";
        }
        catch (Exception ex) { return "launch failed: " + ex.Message; }
    }
}
