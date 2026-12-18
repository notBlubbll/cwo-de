namespace WollayClient;

/// <summary>
/// Portable CWO run-directory resolution. No more
/// @"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-mitm\..." literals:
/// every run dir is resolved from the workspace root at runtime.
///
/// Root order: $CWO_ROOT if set and valid, else walk up from the app
/// directory looking for a dir that contains "CWO" and "run-mitm"
/// (works for run-blazor/, run-forge/, bin/Release, etc.), else the
/// current working directory. All properties fall back gracefully so a
/// missing dir never throws — callers create as needed.
/// </summary>
public static class CwoPaths
{
    private static string? _root;

    /// <summary>Workspace root: the dir that holds CWO/, run-mitm/, run-forge/, ...</summary>
    public static string Root
    {
        get
        {
            if (_root is not null) return _root;
#if CWOE_UPDATE_ONLY
            return _root = AppContext.BaseDirectory;
#else
            try
            {
            var env = Environment.GetEnvironmentVariable("CWO_ROOT");
            if (!string.IsNullOrWhiteSpace(env) && Directory.Exists(env))
            {
                // Allow pointing at either the workspace root or the inner CWO/ source dir.
                var d = Path.GetFullPath(env);
                if (Directory.Exists(Path.Combine(d, "CWO", "tools")) ||
                    Directory.Exists(Path.Combine(d, "run-mitm")))
                    return _root = d;
                if (Path.GetFileName(d).Equals("CWO", StringComparison.OrdinalIgnoreCase) &&
                    Directory.Exists(Path.Combine(d, "tools")))
                    return _root = Path.GetFullPath(Path.Combine(d, ".."));
            }
        }
        catch { }
        try
        {
            // INTEGRATED DEMO (CWOE): the download ships its own game library
            // (installed.json + releases\<build>\) next to the exe. When that
            // layout exists - or the hosted marker hosted.txt (materialized
            // from the embedded payload before anything else) - the extract
            // dir IS the working root: it must NOT walk up looking for a repo
            // (there is none on a user machine) and must not fall back to a
            // cwd that a shortcut may have changed.
            if (File.Exists(Path.Combine(AppContext.BaseDirectory, "installed.json")) ||
                File.Exists(Path.Combine(AppContext.BaseDirectory, "hosted.txt")))
                return _root = AppContext.BaseDirectory;
        }
        catch { }
            try
            {
                var dir = new DirectoryInfo(AppContext.BaseDirectory);
                for (var i = 0; i < 8 && dir is not null; i++, dir = dir.Parent)
                {
                    if (Directory.Exists(Path.Combine(dir.FullName, "run-mitm")) &&
                        Directory.Exists(Path.Combine(dir.FullName, "CWO")))
                        return _root = dir.FullName;
                    // Inner source dir checkout (CWO/CWO)? step one more up.
                    if (dir.Name.Equals("CWO", StringComparison.OrdinalIgnoreCase) &&
                        Directory.Exists(Path.Combine(dir.FullName, "tools")))
                        return _root = dir.Parent?.FullName ?? dir.FullName;
                }
            }
            catch { }
            try
            {
                var cwd = Directory.GetCurrentDirectory();
                if (Directory.Exists(Path.Combine(cwd, "run-mitm")))
                    return _root = cwd;
                var parent = Directory.GetParent(cwd);
                if (parent is not null && Directory.Exists(Path.Combine(parent.FullName, "run-mitm")))
                    return _root = parent.FullName;
            }
            catch { }
            return _root = Directory.GetCurrentDirectory();
#endif
        }
    }

    public static string RunMitm => Path.Combine(Root, "run-mitm");
    public static string RunForge => Path.Combine(Root, "run-forge");
    public static string RunEmu => Path.Combine(Root, "run-emu");
    public static string RunBlazor => Path.Combine(Root, "run-blazor");
    public static string Tools => Path.Combine(Root, "CWO", "tools");
    public static string Recordings => Path.Combine(RunMitm, "recordings");
    public static string RealmForward => Path.Combine(RunForge, "realm-forward.json");

    public static string RelayLogEu => Path.Combine(RunMitm, "udp-relay.log");
    public static string RelayLogUs => Path.Combine(RunMitm, "udp-relay-us.log");
    /// <summary>Official-routed legs (127.0.0.1:1237 EU / :1238 US): anything in
    /// these logs is redirected-from-launcher traffic by construction.</summary>
    public static string RelayLogOffEu => Path.Combine(RunMitm, "udp-relay-off-eu.log");
    public static string RelayLogOffUs => Path.Combine(RunMitm, "udp-relay-off-us.log");
    public static string RecordCtl => Path.Combine(RunMitm, "record.ctl");
    // Temp loop + injector + slow-mo control files are PER RELAY PORT: EU (1235)
    // and US (1236) relays run side by side and must not share one global ctl.
    public static string TempRecCtlFor(int port) => Path.Combine(RunMitm, $"temprec-{port}.ctl");
    public static string TempLoopFor(int port) => Path.Combine(RunMitm, $"temp-loop-{port}.hex");
    public static string TempRecStatusFor(int port) => Path.Combine(RunMitm, $"temprec-{port}-status.txt");
    public static string InjectCtlFor(int port) => Path.Combine(RunMitm, $"inject-{port}.ctl");
    public static string InjectStatusFor(int port) => Path.Combine(RunMitm, $"inject-{port}-status.txt");
    public static string SlowMoCtlFor(int port) => Path.Combine(RunMitm, $"slowmo-{port}.ctl");
    public static string SlowMoStatusFor(int port) => Path.Combine(RunMitm, $"slowmo-{port}-status.txt");
    public static string RelayAliveFor(int port) => Path.Combine(RunMitm, $"relay-{port}-alive.txt");
    public static string RelayStartedFor(int port) => Path.Combine(RunMitm, $"relay-{port}-started.txt");
    public static string EmuOnlyGate => Path.Combine(RunForge, "emu_only.txt");
    public static string RefreshToken => Path.Combine(RunForge, "refresh_token.txt");
    public static string ForgeAccountsDir => Path.Combine(RunForge, "accounts");
    public static string LastTicket => Path.Combine(RunForge, "last_ticket.bin");
    public static string EmuGameLog => Path.Combine(RunEmu, "game.log");
    public static string ActiveTapeMarker => Path.Combine(RunEmu, "active-tape.txt");
    public static string EmuGameExe => Path.Combine(RunEmu, "WollayEmu.Game.exe");
    public static string EmuAliveFor(string bindIp) => Path.Combine(RunEmu, $"emu-alive-{bindIp.Replace('.', '-')}.txt");
    public static string OfflineCtlFor(string bindIp) => Path.Combine(RunEmu, $"offline-{bindIp.Replace('.', '-')}.txt");
    public static string TeleportCtlFor(string bindIp) => Path.Combine(RunEmu, $"teleport-{bindIp.Replace('.', '-')}.txt");
    /// <summary>Live-written character position (X Z Y doubles, one line).</summary>
    public static string LastCharacterCfg => Path.Combine(
        Environment.GetFolderPath(Environment.SpecialFolder.LocalApplicationData),
        "Wollay", "CubeWorldOmega", "last-character.cfg");
    public static string DefaultTape => Path.Combine(RunEmu, "tape.hex");
    public static string TicketLive => Path.Combine(RunEmu, "ticket-live.bin");
    public static string UdpRelayScript => Path.Combine(Tools, "udp_relay.py");

    /// <summary>
    /// The launcher's game library (NOT ours): %LocalAppData%/com.wollay.launcher/...,
    /// overridable via $CWO_BETA_DIR for portable installs.
    /// </summary>
    public static string BetaDir
    {
        get
        {
            var env = Environment.GetEnvironmentVariable("CWO_BETA_DIR");
            if (!string.IsNullOrWhiteSpace(env)) return env;
#if CWOE_UPDATE_ONLY
            if (File.Exists(Path.Combine(AppContext.BaseDirectory, "installed.json"))) return AppContext.BaseDirectory;
            return Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.LocalApplicationData),
                "com.wollay.launcher", "games", "cube-world-omega", "beta");
#else
            // INTEGRATED DEMO (CWOE): the download ships its OWN game library
            // (installed.json + releases\<build>\) next to the client, so it plays
            // with NO official launcher install and NO prior game purchase - a
            // try-before-buying demo. When that layout exists, it IS the library;
            // the official launcher's install stays the fallback (dev rig).
            try
            {
                if (File.Exists(Path.Combine(AppContext.BaseDirectory, "installed.json")))
                    return AppContext.BaseDirectory;
            }
            catch { }
            // CWOL+ PRIVATE LIBRARY: the dev panel keeps its OWN game library under
            // <root>\game-lib\ (installed.json + releases\<build>\) - the same
            // "own releases folder" scheme the cwoe download uses - so the panel's
            // update checker NEVER touches the official launcher's appdata library
            // again (one accidental "repair" there stomped our patched libssl back
            // to stock for the REAL launcher). Deliberately NOT installed.json next
            // to the panel exe: that would hijack CwoPaths.Root to the exe dir and
            // relocate every run-* dir.
            try
            {
                var priv = Path.Combine(Root, "game-lib");
                if (File.Exists(Path.Combine(priv, "installed.json"))) return priv;
            }
            catch { }
            return Path.Combine(
                Environment.GetFolderPath(Environment.SpecialFolder.LocalApplicationData),
                "com.wollay.launcher", "games", "cube-world-omega", "beta");
#endif
        }
    }

    /// <summary>Cloudflare edge IPs for true-direct wollay.com access (bypass the
    /// hosts-file MITM pin, SNI/Host stays wollay.com). 104.21.25.193 first:
    /// 172.67.134.127 was observed accepting TCP+TLS then blackholing API
    /// responses (12s+ silence on /api/updates/channels while .193 answered
    /// in ~1s). Adaptive: failures rotate the preferred edge.</summary>
    public static readonly string[] EdgeIps = { "104.21.25.193", "172.67.134.127" };
    private static int _edgeHint;
    private static readonly object _edgeGate = new();

    /// <summary>Edge IPs, preferred first.</summary>
    public static string[] EdgeOrder()
    {
        lock (_edgeGate)
        {
            var h = ((_edgeHint % EdgeIps.Length) + EdgeIps.Length) % EdgeIps.Length;
            return EdgeIps.Skip(h).Concat(EdgeIps.Take(h)).ToArray();
        }
    }

    /// <summary>Mark the preferred edge bad (a request just failed on it).</summary>
    public static void EdgeFailed()
    {
        lock (_edgeGate) { _edgeHint = (_edgeHint + 1) % EdgeIps.Length; }
    }
    /// <summary>Core python for relays/tools: $CWO_PYTHON or the known core install, else PATH.</summary>
    public static string Python
    {
        get
        {
            var env = Environment.GetEnvironmentVariable("CWO_PYTHON");
            if (!string.IsNullOrWhiteSpace(env) && File.Exists(env)) return env;
            var core = @"C:\Users\User\AppData\Local\Python\pythoncore-3.14-64\python.exe";
            if (File.Exists(core)) return core;
            return "python";
        }
    }
}
