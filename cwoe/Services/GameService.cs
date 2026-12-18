using System.Security.Cryptography;
using System.Text;

namespace WollayClient;

/// <summary>
/// Server-side game control for the Blazor app: keeps the log, and launches / updates using the
/// same shared logic as the WinForms client. Runs on the server (Blazor Server), so it owns the
/// child process, the WSP1 sign-in pipe, and the HTTP update flow.
/// </summary>
public sealed class GameService
{
    private readonly object _gate = new();
    private readonly List<string> _log = new();
    /// <summary>Pids of games WE launched (Blazor). Anything else named
    /// cubeworld is the official game (or a leftover): the watchers use this
    /// to tell ours apart without parsing command lines.</summary>
    private readonly HashSet<int> _ourGamePids = new();
    private readonly List<string> _wspLog = new();
    private readonly System.Collections.Generic.Dictionary<string, List<string>> _wspPipes = new()
    {
        ["platform"] = new(), ["join"] = new(), ["events"] = new(), ["auth"] = new(),
    };
    private readonly List<string> _apiLog = new();
    private int _wspIdentityLogCount;
    private readonly List<string> _gameLog = new();
    private System.Threading.CancellationTokenSource? _socialCts;
    private readonly object _socialCtsGate = new();
    private static System.Threading.Mutex? _singleton;
    private static readonly DateTime _bootAt = DateTime.Now;


    /// <summary>Stamp issued/expires=now/now+90s on a 314B OWJ1 ticket.
    /// BE u64 seconds at [8:16]/[16:24] (verified: Oct-10 file dates decode).
    /// Backend shape must hold (expires == issued + 90) or entry refuses.</summary>
    private static void FreshenTicket(byte[] t)
    {
#if !CWOE_DEMO
        try
        {
            if (t is null || t.Length != 314) return;
            var now = (ulong)DateTimeOffset.UtcNow.ToUnixTimeSeconds();
            var exp = now + 90ul;   // +90s like the backend (not longer!)
            var nb = System.BitConverter.GetBytes(now);
            var xb = System.BitConverter.GetBytes(exp);
            if (System.BitConverter.IsLittleEndian) { System.Array.Reverse(nb); System.Array.Reverse(xb); }
            System.Buffer.BlockCopy(nb, 0, t, 8, 8);
            System.Buffer.BlockCopy(xb, 0, t, 16, 8);
        }
        catch { }
#endif
    }


    private readonly List<string> _updateLog = new();
    /// <summary>Game update transcript (own tab, visible during update).</summary>
    public IReadOnlyList<string> UpdateLog
    {
        get { lock (_gate) return _updateLog.ToArray(); }
    }

    public GameService()
    {
        if (WollayClient.Blazor.Cwoe.HttpQa) return;
        // Single instance: a second Blazor would still serve pipes + run social loops
        // into the same log files (observed: ghost process launching games + flipping
        // the pipe's friends). The newcomer wins; the old one is told to go away.
        try
        {
            // The mutex is scoped per PANEL PORT, not machine-global: a CWOE
            // test instance (CWOE_PORT=5281) must coexist with the live CWO+
            // panel on 5280. Same port still collides on purpose - that is
            // the double-launch protection this mutex exists for.
            var mtx = new System.Threading.Mutex(true, "CWO-Blazor-Singleton-" + WollayClient.Blazor.Cwoe.PanelPort, out var fresh);
            if (!fresh)
            {
                LogLine($"boot: another Blazor holds the singleton - this process ({Environment.ProcessId}) exits");
                Environment.Exit(42);
            }
            else _singleton = mtx; // rooted for life: abandoning it would free the singleton
        }
                catch (Exception ex) { try { LogLine("boot singleton check failed: " + ex.Message); } catch { } }
        try { LogLine($"boot: Blazor pid={Environment.ProcessId} (singleton acquired)"); } catch { }
        try { WarnStaleGames(); } catch { }
        try
        {
            var dll = System.Diagnostics.Process.GetCurrentProcess().MainModule?.FileName ?? "";
            var stamp = !string.IsNullOrEmpty(dll) && File.Exists(dll)
                ? File.GetLastWriteTime(dll).ToString("HH:mm:ss") : "?";
            LogLine($"boot: build stamp {stamp} ({Path.GetFileName(dll)})");
        }
        catch { }
        // Global in-game hotkeys ('a-umlaut' = temp-loop record, 'u-umlaut' = inject, Numpad1-5 =
        // walking speed). No window needed (low-level hook); the Blazor page
        // subscribes to the events below.
        try { GameWatcher.EnsureHotkeys(OnHotkey, OnHotSpeed); } catch { }
        // Teleport position finder: rescan until the cfg triple is found in the
        // live game (stale cfg at launch used to leave addrs=0 until a manual retry).
        try { TpFinderStart(); } catch { }
        // 010929: the pick-relaunch watcher (the emu's pick-restart mode
        // drops pickrelaunch.txt in run-mitm; this relaunches the game so
        // the fresh join renders the picked model - the 0.2.0-safe pick flow).
        try { EnsurePickRelaunchWatch(); } catch { }
        // Make installed.json launcher-compatible even if an older CWO+ wrote
        // previous != null (that silently disables the launcher's Play button).
        try { GameUpdater.NormalizeInstalledJson(LogLine); } catch { }
        // HOSTED build: ship the plus DLL (it also carries the wollay.win
        // domain-patch scanner) into the run dir - the zip has no run-mitm.
        try
        {
            if (Protocol.HostedBuild)
            {
                var ship = Path.Combine(AppContext.BaseDirectory, "plus-x64.dll");
                var dst = Path.Combine(CwoPaths.RunMitm, "plus-x64.dll");
                if (File.Exists(dst))
                {
                    // Already in place: the single-file demo materializes it from
                    // the embedded payload (Cwoe.MaterializePayloads) - no loose
                    // exe-dir copy exists, and none is needed.
                }
                else if (File.Exists(ship))
                {
                    System.IO.Directory.CreateDirectory(CwoPaths.RunMitm);
                    File.Copy(ship, dst);
                    LogLine("hosted: plus dll staged into " + dst);
                }
                else LogLine("hosted: WARNING plus-x64.dll missing next to the exe - domain patch will not work");
            }
        }
        catch (Exception ex) { LogLine("hosted dll stage failed: " + ex.Message); }
        // A previous run may have left the menu track renamed.
        try { ApplyMenuMusic(false); } catch { }
        // Offline offset extraction at boot: parse the shipped module on disk.
        // No game needed - this is what feeds /tp the static chain.
        try { TpAutoOffsets(0); } catch (Exception ex) { try { LogLine("tp-offsets: boot " + ex.Message); } catch { } }
        try
        { GameWatcher.EnsureHotkeys(OnHotkey, OnHotSpeed); } catch { }
        try
        {
            Directory.CreateDirectory(CwoPaths.RunMitm);
            // A panel update can overlap the previous DLL's lifetime. Return its
            // virtual clock to real time; never import that setting as walk speed.
            var oldClock = Path.Combine(CwoPaths.RunMitm, "gamespeed.txt");
            if (File.Exists(oldClock)) File.WriteAllText(oldClock, "1.0");
            if (System.Diagnostics.Process.GetProcessesByName("cubeworld").Length > 0 && File.Exists(WalkSpeedFile)
                && int.TryParse(File.ReadAllText(WalkSpeedFile), out var live) && live is >= 1 and <= 5)
                _walkSpeed = live;
            else WriteWalkSpeed(1);
        }
        catch { }
        // MITM needs its UDP relays: game -> 127.0.0.1:1235/1236 -> real.
        // Auto-start them when the Blazor host boots so Play never races a missing relay
        // (you flagged that a Blazor restart left the relays down until the next Play).
        // The CWOE demo build never launches MITM legs - skip the (python-based)
        // relays entirely there: a user machine has no repo and often no python.
        if (!WollayClient.Blazor.Cwoe.Demo)
        {
            try { EnsureUdpRelays(); LogLine("relay: autostart on Blazor boot (EnsureUdpRelays)"); } catch (Exception ex) { LogLine("relay autostart failed: " + ex.Message); }
            // Same for the forge (game HTTPS via 127.0.0.2:443) - it died silently once.
            try { EnsureForge(); } catch (Exception ex) { LogLine("forge autostart failed: " + ex.Message); }
        }
        else LogLine("demo build: relays/forge autostart skipped (custom-hosted legs only)");
        // Relay watchdog independent of any open page (the razor tick only runs
        // with a live circuit; this covers closed-browser idling too).
        _ = Task.Run(async () =>
        {
            try
            {
                await Task.Delay(60000);
                while (true)
                {
                    try { IdleMitmCheck(); } catch { }
                    try { if (!WollayClient.Blazor.Cwoe.Demo) EnsureForge(); } catch { }
                    try { OfficialGameCheck(); } catch { }
                    await Task.Delay(10000);
                }
            }
            catch { }
        });
    }

    /// <summary>In-game hotkey presses from the global hook (hook thread).</summary>
    public event Action? HotRecPressed;
    public event Action? HotPlayPressed;

    private void OnHotkey(char c)
    {
        try
        {
            if (c == '\u00e4') HotRecPressed?.Invoke();
            else if (c == '\u00fc') HotPlayPressed?.Invoke();
        }
        catch { }
    }

    private int _walkSpeed = 1;
    public int WalkSpeed => Volatile.Read(ref _walkSpeed);
    private static string WalkSpeedFile => Path.Combine(CwoPaths.RunMitm, "walkspeed.txt");
    private static string PlusDll => System.IO.Path.Combine(CwoPaths.RunMitm, "plus-x64.dll");

    /// <summary>World type (v21 panel dropdown, custom/custom-hosted legs
    /// only): normal / flat / plotme / backrooms / poolrooms / gallery /
    /// matdebug. The 0.2.5 creaturetest gallery is available on local CUSTOM only.
    /// Replaces the old FlatWorld/PlotMeWorld toggles (kept as derived
    /// properties so the launch gate reads naturally). backrooms and
    /// poolrooms imply flat + the plotme patch machinery with a MODE WORD
    /// in plotmepatch.txt (the DLL switches paint + geometry per mode) and
    /// have FIXED plain heights: 750 (backrooms) and 497 (poolrooms — the
    /// deck must top out flush with the engine's hardcoded sea plane
    /// z=500 so every non-deck cell is real swimmable water). gallery (v22i
    /// debug world) = flat plain at the free height + plotme machinery in
    /// mode 3: structures pass through STOCK (every house/castle/tree the
    /// engine can stamp) and features are forced on a 24-block lattice,
    /// fullbright live. matdebug (v24.36 panel entry) = the v24.31 material
    /// debug world, PERSISTENT via the plotmepatch mode word (the one-shot
    /// pm-matdebug.txt flag arms the same mode 4): the whole world is
    /// material 1 outside a room at the selected character's entry. The
    /// numbered pads contain stock voxel samples; the far wall is an RGB chart.</summary>
    public string WorldType { get; set; } = "normal";
    /// <summary>True for every constant-terrain world type (flat / plotme
    /// / backrooms / poolrooms / gallery / matdebug): the launch gate arms
    /// flatpatch.txt with <see cref="WorldPlainHeight"/> and suppresses
    /// the seed patch (the seed is moot on a constant plain).</summary>
    public bool FlatWorld => WorldType == "flat" || PlotMeWorld;
    /// <summary>True for every world type that needs plotmepatch.txt (the
    /// DLL's plotme machinery: plot grid, the backrooms/poolrooms mode
    /// generators, the v22i gallery mode, or the v24.31 material debug
    /// mode - all on the same hooks).</summary>
    public bool PlotMeWorld => UsesPlotTerrain(WorldType);
    private static bool UsesPlotTerrain(string type) => type is "plotme" or "backrooms" or "poolrooms" or "gallery" or "matdebug" or "creaturetest";
    /// <summary>The plain height the gate arms flatpatch.txt with: the
    /// user's flat/plotme/gallery/matdebug height, or the FIXED design
    /// height of the new world types (the poolrooms deck tops flush with
    /// the sea plane).</summary>
    public double WorldPlainHeight => PlainHeightFor(WorldType);
    private double PlainHeightFor(string type) => type switch
    {
        "backrooms" => 750.0,
        "poolrooms" => 497.0,
        "creaturetest" => 600.0,
        _ => Math.Clamp(FlatWorldHeight, -255.0, 66000.0),
    };
    /// <summary>Height of the flat test world in meters (engine validity
    /// range -256..66048; default 600 - the engine hardcodes its sea
    /// plane at z=500, so land-only plains need height &gt; 500; at/below
    /// 500 the plain IS the ocean surface). Ignored for backrooms and
    /// poolrooms (fixed by design).</summary>
    public double FlatWorldHeight { get; set; } = 600.0;
    /// <summary>Plot size in blocks = the INSIDE GREEN of each plot,
    /// rounded up to whole 32-block engine chunks (min 32, default 64
    /// = 2x2 chunks = 4 chunks per plot - chunk-aligned).</summary>
    public int PlotMeSize { get; set; } = 64;
    /// <summary>Plot border (curb ring) width in blocks, 0..15 (default
    /// 2) - wraps AROUND the green; the street fills the rest of the
    /// 1-chunk strip (32-2*width blocks). v24 semantics: plotmepatch
    /// line 3 was the road width - the street is chunk-forced now.
    /// Property name kept (options-file compatibility).</summary>
    public int PlotMeRoad { get; set; } = 2;
    /// <summary>"Use server seed" mode (panel tgen-seed row): when true the
    /// launch gate IGNORES the manual seed.txt override and arms the
    /// server's map seed (per-host map, default 2027) instead; the panel
    /// also disables the manual seed input and the flat world toggle.</summary>
    public bool UseServerSeed { get; set; }

    /// <summary>Public view of the manual seed override (seed.txt) for the
    /// panel's tgen seed input; "" when no override file exists.</summary>
    public string ReadTgenSeedOverride()
    {
        try { return File.Exists(SeedOverrideFile) ? File.ReadAllText(SeedOverrideFile).Trim() : ""; }
        catch { return ""; }
    }

    /// <summary>Panel-side write of the manual seed override (seed.txt);
    /// an empty value REMOVES the override (back to the server's map seed).</summary>
    public void WriteTgenSeedOverride(string v)
    {
        try
        {
            var t = (v ?? "").Trim();
            if (t.Length == 0) { if (File.Exists(SeedOverrideFile)) File.Delete(SeedOverrideFile); }
            else File.WriteAllText(SeedOverrideFile, t + "\n");
        }
        catch (Exception ex) { LogLine("tgenseed: seed.txt write failed: " + ex.Message); }
    }

    /// <summary>The seed the SERVER dictates for this host (the "use server
    /// seed" checkbox overwrites the panel input with it): per-host map,
    /// default 2027. Returned as plain decimal text like the panel grammar.</summary>
    public string ServerSeedTextFor(string host)
    {
        var h = (host ?? "").Split(':')[0];
        var hex = SeedOfHost.TryGetValue(h, out var sv) ? sv : DefaultSeedHex;
        try { return Convert.ToUInt32(hex, 16).ToString(); }
        catch { return hex; }
    }
    /// <summary>Domain patch gate (CUSTOM-HOSTED only): written before launch, the
    /// injected DLL rewrites the game's runtime-built "wollay.com" api host to
    /// "wollay.win" in-process. Removed for every other launch so the DLL (when
    /// injected for speed) leaves domains alone.</summary>
    private static string DomainPatchFile => System.IO.Path.Combine(CwoPaths.RunMitm, "domainpatch.txt");

    /// <summary>Guard-patch gate (CUSTOM-HOSTED only): while this file exists
    /// the injected plus DLL widens the client's connection-keeper
    /// thresholds (server_silent / reconnect / login_timeout / the
    /// "SERVER NOT RESPONDING" gate) which are otherwise measured on the
    /// Plus-SCALED clock - at 5x a 5-second silence budget burns in one
    /// real second and the client tears the session down ("desync kick").
    /// Deleting the file disarms it at runtime (the DLL rescans every 2s).</summary>
    private static string GuardPatchFile => System.IO.Path.Combine(CwoPaths.RunMitm, "guardpatch.txt");

    /// <summary>Seed-patch gate (CUSTOM-HOSTED only): written before launch with
    /// the server's map seed (hex u32 master). The injected DLL rewrites the
    /// client's 12 hardcoded terrain-seed constants IN-MEMORY (runtime only -
    /// no disk change, cwo+ and the auto-updater never see it), deriving every
    /// field constant from the master so the world is deterministic per
    /// server: every client joining this hosted server generates the same
    /// reseeded map. The seed is read once at arm time; a mid-session edit has
    /// no effect. Removing the file disarms the patch (stock world next
    /// launch).</summary>
    private static string SeedPatchFile => System.IO.Path.Combine(CwoPaths.RunMitm, "seedpatch.txt");

    /// <summary>Manual seed override: a plain text file next to the exe. If it
    /// exists and parses, its value replaces the per-server seed map for the
    /// launch (delete the file to go back to the map). Accepts decimal
    /// ("123"), hex ("0x1f" or bare "ff"), and negative ("-1" becomes
    /// 0xffffffff); written to the gate as a hex u32 for the DLL.</summary>
    private static string SeedOverrideFile => System.IO.Path.Combine(AppContext.BaseDirectory, "seed.txt");

    /// <summary>Parse seed.txt into a hex u32 gate string; null = no override
    /// (file missing, empty or unparsable).</summary>
    private static string ReadSeedOverride()
    {
        try
        {
            if (File.Exists(SeedOverrideFile)) return ParseSeedText(File.ReadAllText(SeedOverrideFile));
        }
        catch { }
        return null;
    }

    /// <summary>Seed value grammar shared by seed.txt and the in-game /seed
    /// chat command: decimal ("123"), hex ("0x1f" or bare "ff") and negative
    /// ("-1" becomes 0xffffffff). Returns the canonical hex u32, null =
    /// missing/unparsable.</summary>
    private static string ParseSeedText(string t)
    {
        try
        {
            t = (t ?? "").Trim();
            if (t.Length == 0) return null;
            uint v;
            if (t.StartsWith("0x", System.StringComparison.OrdinalIgnoreCase))
                v = Convert.ToUInt32(t[2..].Trim(), 16);
            else if (t.StartsWith('-'))
                v = unchecked((uint)int.Parse(t));
            else if (uint.TryParse(t, out var dec))
                v = dec;
            else
                v = Convert.ToUInt32(t, 16);
            return v.ToString("x8");
        }
        catch { return null; }
    }

    /// <summary>Map seed per hosted server host (hex u32 master; the value is
    /// derived per-launch into the full patch set - the worley permutation
    /// table rekey + the legacy scalar constants). Add an entry to give
    /// another hosted server its own map - any value produces a valid,
    /// varied world.</summary>
    private static readonly System.Collections.Generic.Dictionary<string, string> SeedOfHost =
        new(System.StringComparer.OrdinalIgnoreCase)
        {
            // "2027" (decimal) as a HEX u32 - the injected DLL parses
            // seedpatch.txt with %x, so the map carries 0x000007eb. A seed.txt
            // override ("2027" decimal) canonicalizes to the identical value.
            ["wollay.win"] = "000007eb",
        };

    /// <summary>Effective custom-leg seed: seed.txt override wins, then the
    /// per-host map, then the DEFAULT 2027 (0x000007eb) - the requirement's
    /// default seedpatch seed applies to ANY custom/custom-hosted host
    /// (local 127.0.0.x legs and the box alike; live 01:33 session proved
    /// the old "0" fallback silently reseeded nobody while seed.txt sat at
    /// a stale /seed test value).</summary>
    private static string DefaultSeedHex => "000007eb";

    /// <summary>Out-file of the in-game /seed chat sniffer: the injected DLL
    /// mirrors whatever "/seed &lt;value&gt;" it sees in the game's chat input
    /// buffer (ASCII/UTF-16 scan of run memory), we poll it here and turn a
    /// STABLE value into a reseed. Lives next to the seed gate, in run-mitm.</summary>
    private static string SeedCmdFile => System.IO.Path.Combine(CwoPaths.RunMitm, "seedcmd.txt");

    /// <summary>The seed the CURRENT session's gate was armed with (hex u32
    /// canonical form). The /seed poller compares against it so an
    /// already-active seed (or a lingering chat line after a relaunch)
    /// never triggers a pointless relaunch loop.</summary>
    private string _activeSeed = "0";

    /// <summary>The chatcmd poller starts once (first armed custom/custom-hosted
    /// launch) and runs forever - the missing-file check is just a stat.</summary>
    private bool _seedCmdWatchOn;
    private void EnsureSeedCmdWatch()
    {
        if (_seedCmdWatchOn) return;
        _seedCmdWatchOn = true;
        _ = System.Threading.Tasks.Task.Run(async () =>
        {
            string last = null;
            var stable = 0;
            while (true)
            {
                try
                {
                    var raw = (string)null;
                    if (File.Exists(SeedCmdFile))
                    {
                        try { raw = File.ReadAllText(SeedCmdFile).Trim(); } catch { }
                    }
                    if (string.IsNullOrEmpty(raw))
                    {
                        last = null; stable = 0;
                    }
                    else
                    {
                        if (raw == last) stable++; else { last = raw; stable = 1; }
                        // ~1.8s of identical reads: the sniffer mirrors the
                        // chat buffer WHILE the user types, so acting on the
                        // first sighting would eat "1" of a planned "12".
                        if (stable >= 3)
                        {
                            var canon = ParseSeedText(raw);
                            if (canon == null)
                            {
                                LogLine($"chatcmd: unparsable seed '{raw}' - ignored");
                                TryFileDelete(SeedCmdFile);
                            }
                            else if (canon == _activeSeed)
                            {
                                LogLine($"chatcmd: seed {raw} already active - nothing to do");
                                TryFileDelete(SeedCmdFile);
                            }
                            else
                            {
                                // The command IS a seed.txt write, applied by
                                // a relaunch: the terrain is fixed at world
                                // generation, so an in-session reseed is
                                // architecturally impossible.
                                File.WriteAllText(SeedOverrideFile, raw);
                                var running = OurGames().Length > 0;
                                LogLine($"chatcmd: /seed {raw} -> reseeding (was {_activeSeed}), " +
                                    (running ? "relaunching game" : "queued for next launch"));
                                LogLine("chatcmd: seed.txt override now " + raw);
                                TryFileDelete(SeedCmdFile);
                                if (running)
                                {
                                    var err = LaunchLast();   // kills our games; the gate re-arms from seed.txt
                                    if (err is not null)
                                        LogLine($"chatcmd: relaunch failed ({err}) - seed.txt persists, next launch uses it");
                                    else
                                    {
                                        try { ArmOverlayAfterScan(); } catch { }
                                        LogLine("chatcmd: relaunched with new seed");
                                    }
                                }
                            }
                            last = null; stable = 0;
                        }
                    }
                }
                catch (Exception ex) { try { LogLine("chatcmd poll: " + ex.Message); } catch { } }
                await System.Threading.Tasks.Task.Delay(600);
            }
        });
    }

    // 010929 THE PICK-RELAUNCH MODE (the 0.2.0 "stuck in offline" final
    // answer): every fast route was disproven on the 0.2.0 client tonight -
    // the live-serve switch is IGNORED ("the model didnt change", the client
    // only renders through a real join cycle) and the starve-kick reconnect
    // stalls the session offline ("keeps me offline" - four chain serves in
    // one session, zero recovery). The ONLY render path that works 100% is
    // the FRESH JOIN (the initial join resolved in <1s every time). SO: the
    // emu's pick handler (pick-restart.txt flag) splices the roster as
    // always, then drops pickrelaunch.txt HERE instead of kick.txt - this
    // watcher (the seedcmd pattern) LaunchLast()s: the game closes and
    // rejoins fresh (~10-15s), the initial join serves the ACTIVE char =
    // THE PICKED MODEL. Deterministic, every pick, no offline mode ever.
    private static string PickRelaunchFile => System.IO.Path.Combine(CwoPaths.RunMitm, "pickrelaunch.txt");
    private bool _pickRelaunchWatchOn;
    private static readonly DateTime _pickWatchBootAt = DateTime.Now;   // 010929: signals older than boot are stale
    private static DateTime _lastRelaunchAt = DateTime.MinValue;       // 010929: the post-relaunch cooldown
    private void EnsurePickRelaunchWatch()
    {
        if (_pickRelaunchWatchOn) return;
        _pickRelaunchWatchOn = true;
        _ = System.Threading.Tasks.Task.Run(async () =>
        {
            string last = null;
            while (true)
            {
                try
                {
                    var raw = (string)null;
                    DateTime mtime = DateTime.MinValue;
                    if (File.Exists(PickRelaunchFile))
                    {
                        try
                        {
                            var fi = new FileInfo(PickRelaunchFile);
                            mtime = fi.LastWriteTime;
                            raw = (await System.IO.File.ReadAllTextAsync(PickRelaunchFile)).Trim();
                        }
                        catch { }
                    }
                    if (string.IsNullOrEmpty(raw))
                        last = null;
                    else if (raw != last)
                    {
                        last = raw;
                        // 010929 GUARD 1: a signal that predates this panel boot is
                        // STALE (the 03:21 double-fire: the queued 03:15 pick raced
                        // the user's own Play and killed their game mid-session).
                        // The roster already carries that pick's splice - the next
                        // Play serves it; the file needs no action.
                        if (mtime < _pickWatchBootAt)
                        {
                            TryFileDelete(PickRelaunchFile);
                            last = null;
                            continue;
                        }
                        // 010929 GUARD 2: the post-relaunch cooldown - the relaunch
                        // cycle takes ~10-15s; a pick landing inside it (the picker
                        // stays usable) must not stack a second kill+launch on the
                        // mid-boot game.
                        if ((DateTime.Now - _lastRelaunchAt).TotalSeconds < 30)
                        {
                            // Defer, do not drop: re-arm by resetting `last` so the
                            // signal re-fires once the cooldown clears (the file is
                            // still there, unchanged).
                            last = null;
                            continue;
                        }
                        // one stable re-read (the emu's write may land in pieces)
                        await System.Threading.Tasks.Task.Delay(250);
                        try { raw = (await System.IO.File.ReadAllTextAsync(PickRelaunchFile)).Trim(); } catch { }
                        if (raw != last) { last = raw; continue; }
                        TryFileDelete(PickRelaunchFile);
                        last = null;
                        _lastRelaunchAt = DateTime.Now;
                        var running = OurGames().Length > 0;
                        LogLine("pickrelaunch: model pick -> " +
                            (running ? "relaunching the game (the fresh join renders the picked model, ~10-15s)"
                                     : "queued (no game running - the next Play carries the pick)"));
                        if (running)
                        {
                            var err = LaunchLast();
                            if (err is not null)
                                LogLine($"pickrelaunch: relaunch failed ({err})");
                            else
                            {
                                try { ArmOverlayAfterScan(); } catch { }
                                LogLine("pickrelaunch: relaunched");
                            }
                        }
                    }
                }
                catch (Exception ex) { try { LogLine("pickrelaunch poll: " + ex.Message); } catch { } }
                await System.Threading.Tasks.Task.Delay(700);
            }
        });
    }

    private static void TryFileDelete(string p)
    {
        try { if (File.Exists(p)) File.Delete(p); } catch { }
    }

    /// <summary>The seed gate state (the /seed command only makes sense while
    /// seedpatch is armed - vanilla/replay/mitm keep their recorded stock map).</summary>
    private bool _seedArmed;

    /// <summary>Panel-side handler for the chat widget's /seed command
    /// (POSTed as {seed:"<value>"} through the /api/plus/seed proxy).
    /// Validates the seed.txt grammar, then drops seedcmd.txt for the
    /// chatcmd poller (stability wait -> seed.txt write -> game relaunch).</summary>
    public object SeedCmdWrite(string seed)
    {
        var raw = (seed ?? "").Trim();
        var canon = ParseSeedText(raw);
        if (canon is null)
            return new { ok = false, error = "bad value '" + raw + "' (decimal, 0x hex, bare hex, -1)" };
        if (!_seedArmed)
            return new { ok = false, error = "reseed works on the custom & custom-hosted legs only" };
        try
        {
            File.WriteAllText(SeedCmdFile, raw + "\n");
            LogLine($"chatcmd: /seed {raw} received via chat widget - poller applies it");
            return new { ok = true, seed = canon };
        }
        catch (Exception ex) { return new { ok = false, error = "seedcmd write failed: " + ex.Message }; }
    }

    /// <summary>Current seed for the chat widget's bare /seed command: the
    /// effective value (seed.txt, else the per-host map), its origin, and
    /// whether THIS session armed the reseed gate (a value typed but not yet
    /// applied shows as "next launch applies it").</summary>
    public object SeedInfo()
    {
        try
        {
            string host;
            lock (_gate) host = (_lastLaunch?.Server ?? "").Split(':')[0];
            var ovr = ReadSeedOverride();
            var seed = ovr ?? (SeedOfHost.TryGetValue(host, out var sv) ? sv : DefaultSeedHex);
            var shown = _seedArmed ? _activeSeed : seed;
            var canon = ParseSeedText(shown) ?? "00000000";
            return new
            {
                ok = true,
                seed = Convert.ToUInt32(canon, 16),
                hex = "0x" + canon,
                source = ovr is not null ? "seed.txt" : "map",
                armed = _seedArmed,
                host,
            };
        }
        catch (Exception ex) { return new { ok = false, error = ex.Message }; }
    }

    /// <summary>Diagnostic switch: while this file exists the panel does NOT
    /// arm seedpatch.txt (and clears a stale one) - a STOCK-world run for A/B
    /// comparison against a reseeded run (see arenadump.txt).</summary>
    private static string StockWorldFile => System.IO.Path.Combine(CwoPaths.RunMitm, "stockworld.txt");

    /// <summary>Flat test world gate: written on custom/custom-hosted
    /// launches when the FlatWorld option is on (content = height in
    /// meters); the DLL's flatpatch scanner forces every terrain height
    /// sample to that constant. Deleted on every other leg - no patches on
    /// the real legs.</summary>
    private static string FlatWorldFile => System.IO.Path.Combine(CwoPaths.RunMitm, "flatpatch.txt");

    /// <summary>PlotMe world gate (custom/custom-hosted legs only): lines =
    /// 1 height, 2 plot size (the INSIDE GREEN - rounded up to whole
    /// 32-block engine chunks), 3 border width (the curb ring around
    /// the green; the street is chunk-forced: one full 32-block chunk
    /// per strip). The DLL's plotme watcher hooks
    /// the terrain surface decider + the structure/feature presence queries
    /// in-memory (call-site relays, never on disk) - plot grid materials,
    /// no structures at all. Deleted on every other leg.</summary>
    private static string PlotMeFile => System.IO.Path.Combine(CwoPaths.RunMitm, "plotmepatch.txt");

    /// <summary>Diagnostic gate: while this file exists, ~20s after the
    /// player enters the world the panel dumps fixed windows of the game's
    /// arena mapping (module global 0x57DEC0 -> arena - the same resolution
    /// the /tp position reader uses) to arena-<pid>-<n>.bin in run-mitm.
    /// Diffing a stock (stockworld.txt) vs reseeded run's dumps shows
    /// whether the seed patch actually changes the world data the terrain
    /// pipeline consumes - perception-free evidence for the reseed hunt
    /// (2026-10-23: 28 seed sites provably patched in-memory, world
    /// identical, both generators' absence kills the terrain - so the
    /// shape-defining inputs are still unidentified).</summary>
    private static string ArenaDumpGate => System.IO.Path.Combine(CwoPaths.RunMitm, "arenadump.txt");

    /// <summary>Diagnostic gate: like arenadump.txt, but dumps the game
    /// module's live TLS block instead of the arena. The .tls section is a
    /// 104MB (0x6840044) template that is ZERO in the DLL file by design -
    /// each thread gets its own runtime copy, and the terrain generator's
    /// data (tile table +0x84002A, 0x180C0-stride cache blocks +0x59DF944)
    /// lives at offsets only reachable inside that block. Disk analysis can
    /// never see it; this dump reads it via TEB -> ThreadLocalStoragePointer
    /// -> [TLS index]. Also dumps the module's live .data (runtime globals -
    /// candidate home of live seed copies the .text patch never reached).
    /// Output: tls-<tag>-<pid>.bin + moddata-<tag>-<pid>.bin in run-mitm;
    /// A/B against a stockworld.txt run.</summary>
    private static string TlsDumpGate => System.IO.Path.Combine(CwoPaths.RunMitm, "tlsdump.txt");

    /// <summary>Launch mode derived from a launch server spec (the same mapping
    /// the Play page uses): 127.0.0.1 = MITM relay, 127.0.0.2 = REPLAY (tape),
    /// 127.0.0.3 = EMU/CUSTOM, anything else = VANILLA direct. The explicit mode
    /// (LaunchSpec.Mode, passed by Play) always wins over this derivation - a
    /// hosted CUSTOM server lives on an arbitrary host (wollay.win) that no IP
    /// heuristic can tell apart from an official realm.</summary>
    private static string ModeOfServer(string? server)
    {
        var host = (server ?? "").Split(':')[0];
        if (host == "127.0.0.2") return "replay";
        if (host == "127.0.0.3") return "emu";
        if (host == "wollay.win") return "emuHosted";   // our hosted emu box
        if (host == "127.0.0.1" || host.Length == 0) return "mitm";
        return "vanilla";
    }

    private static string ModeLabelOf(string? mode) => mode switch
    {
        "vanilla" => "VANILLA", "replay" => "REPLAY", "emu" => "CUSTOM",
        "emuHosted" => "CUSTOM-HOSTED", _ => "MITM",
    };

    /// <summary>Plus gate: REPLAY (record), EMU/CUSTOM and CUSTOM-HOSTED
    /// legs only - they all play on OUR server. MITM and VANILLA play against
    /// the official servers - never inject there (fair play + clean protocol
    /// captures), and the Numpad hotkeys are dead until the next such launch.</summary>
    internal static bool PlusAllowedMode(string? mode) =>
        mode is "replay" or "emu" or "emuHosted";

    // Only the exact process started on an allowed leg may receive gameplay
    // changes. The general position reader may discover other game windows.
    private volatile System.Diagnostics.Process? _plusGame;
    private (System.Diagnostics.Process Game, string Token)? _daylightOwner;
    private int ModifiableGamePid => _plusGame is { HasExited: false } game ? game.Id : 0;
    private const string TeleportDisabled = "Teleport is only available in CUSTOM, CUSTOM-HOSTED or REPLAY.";

    private string? LastLaunchServer()
    {
        lock (_gate) return _lastLaunch?.Server;
    }

    /// <summary>Effective mode of the last launch: the explicit mode when Play
    /// passed one (all five modes do), else derived from the server spec.</summary>
    private string? LastLaunchMode()
    {
        lock (_gate) return _lastLaunch is { } s ? (s.Mode ?? ModeOfServer(s.Server)) : null;
    }

    private CustomCharacterEvents? _customEvents;
    private (CustomCharacterEvents Events, System.Diagnostics.Process Game)? _characterCommandOwner;
    internal Task<Cwo.Local.CharacterNameResult> RenameCharacterAsync(string? name, CancellationToken cancel)
    {
        CustomCharacterEvents? events;
        lock (_gate)
            // The tracked owner is the game we launched last while still
            // alive. A lingering earlier game process (quit but stayed up)
            // must not disable commands on the current one.
            events = _characterCommandOwner is { } owner
                && !owner.Game.HasExited && ReferenceEquals(_customEvents, owner.Events)
                ? owner.Events : null;
        return events?.RenameAsync(name ?? "", cancel)
            ?? Task.FromResult(Cwo.Local.CharacterNameResult.Failed("/name needs a running CUSTOM game"));
    }

    internal Task<Cwo.Local.CharacterNameResult> CharacterCommandAsync(Cwo.Local.CharacterControlRequest command, CancellationToken cancel)
    {
        CustomCharacterEvents events;
        lock (_gate)
        {
            if (_characterCommandOwner is not { } owner || !ReferenceEquals(_customEvents, owner.Events) ||
                owner.Game.HasExited)
                return Task.FromResult(Cwo.Local.CharacterNameResult.Failed("command needs one running CUSTOM game"));
            events = owner.Events;
        }
        // Poll logs while holding the per-launch lock; don't acquire it under the panel lock.
        return events.CommandAsync(command, cancel);
    }

    internal object SetDaylight(string phase)
    {
        if (phase is not ("day" or "night")) return new { ok = false, error = "use /day or /night" };
        lock (_gate)
        {
            if (!OperatingSystem.IsWindows() || _daylightOwner is not { } owner ||
                !ReferenceEquals(_plusGame, owner.Game) || owner.Game.HasExited ||
                !PlusAllowedMode(LastLaunchMode()))
                return new { ok = false, error = "daylight needs one panel-launched CUSTOM, CUSTOM-HOSTED or REPLAY game" };
            try
            {
                using var mapping = System.IO.MemoryMappedFiles.MemoryMappedFile.OpenExisting(
                    @"Local\CWO-Daylight-" + owner.Token, System.IO.MemoryMappedFiles.MemoryMappedFileRights.ReadWrite);
                using var clock = mapping.CreateViewAccessor(0, 12);
                int state = clock.ReadInt32(0);
                if (state != 1) return new { ok = false, error = state < 0 ? "unrecognized native daylight clock" : "native daylight clock is starting" };
                int request = phase == "day" ? 1 : 2;
                clock.Write(4, request);
                return new { ok = true, phase, applied = clock.ReadInt32(8) == request };
            }
            catch (Exception ex) when (ex is IOException or UnauthorizedAccessException)
            {
                return new { ok = false, error = "native daylight control is unavailable for this launch" };
            }
        }
    }

    private void OnHotSpeed(int n)
    {
        if (GameWatcher.GameHasFocus(ModifiableGamePid)) SetWalkSpeed(n);
    }

    private readonly object _walkGate = new();
    public void SetWalkSpeed(int level)
    {
        if (level is < 1 or > 5) return;
        Interlocked.Exchange(ref _walkSpeed, level);
        // Keep I/O off the keyboard hook and discard queued, superseded picks.
        _ = Task.Run(() =>
        {
            try
            {
                lock (_walkGate)
                {
                    if (level != WalkSpeed || !PlusAllowedMode(LastLaunchMode())) return;
                    WriteWalkSpeed(level);
                }
                LogLine($"plus: walking / swimming / flight speed {level}x");
            }
            catch (Exception ex) when (ex is IOException or UnauthorizedAccessException) { LogLine("walking speed: " + ex.Message); }
        });
    }

    private static void WriteWalkSpeed(int level) =>
        WriteGateText(WalkSpeedFile, level.ToString(System.Globalization.CultureInfo.InvariantCulture));

    private static void WriteGateText(string path, string value)
    {
        string temp = path + "." + Guid.NewGuid().ToString("N");
        try
        {
            File.WriteAllText(temp, value);
            File.Move(temp, path, overwrite: true);
        }
        finally { File.Delete(temp); }
    }

    /// <summary>General log (launch, watcher, updates).</summary>
    public IReadOnlyList<string> Log
    {
        get { lock (_gate) return _log.ToArray(); }
    }

    /// <summary>WSP1 pipe traffic only -- the game asks type=12 ~4x/s, which would drown the
    /// general log; identity-frame replies are throttled to every 25th.</summary>
    public IReadOnlyList<string> WspLog
    {
        get { lock (_gate) return _wspLog.ToArray(); }
    }

    /// <summary>Per-pipe traffic ([platform]/[join]/[events]/[auth] tabs).</summary>
    public IReadOnlyList<string> PipeLog(string role)
    {
        lock (_gate) return _wspPipes.TryGetValue(role, out var l) ? l.ToArray() : System.Array.Empty<string>();
    }

    /// <summary>HTTP API traffic (realms/join/social via direct or forge mitm).</summary>
    public IReadOnlyList<string> ApiLog
    {
        get { lock (_gate) return _apiLog.ToArray(); }
    }

    private readonly List<string> _mitmLog = new();
    /// <summary>Game MITM: entity updates + chat decoded from UDP/game logs.</summary>
    public IReadOnlyList<string> MitmLog
    {
        get { lock (_gate) return _mitmLog.ToArray(); }
    }

    private readonly List<string> _mitmRaw = new();
    /// <summary>Raw relay rows backing the MITM tab (the "raw" toggle).</summary>
    public IReadOnlyList<string> MitmRawLog
    {
        get { lock (_gate) return _mitmRaw.ToArray(); }
    }
    private readonly List<string> _offlRaw = new();
    /// <summary>Raw relay rows backing the MITM(O) tab.</summary>
    public IReadOnlyList<string> OfflRawLog
    {
        get { lock (_gate) return _offlRaw.ToArray(); }
    }

    public void MitmLogLine(string s, string? raw = null)
    {
        // One row = one visual line, always: strip embedded breaks (a split
        // row once showed a bare JSON tail as its own row).
        s = s.Replace("\r\n", " ").Replace('\r', ' ').Replace('\n', ' ');
        raw = raw?.Replace("\r\n", " ").Replace('\r', ' ').Replace('\n', ' ');
        var line = $"{DateTime.Now:HH:mm:ss.fff} {s}";
        lock (_gate)
        {
            _mitmLog.Add(line);
            if (_mitmLog.Count > 10000) _mitmLog.RemoveRange(0, _mitmLog.Count - 10000);
            var rline = raw is null ? line : $"{DateTime.Now:HH:mm:ss.fff} {raw}";
            _mitmRaw.Add(rline);
            if (_mitmRaw.Count > 10000) _mitmRaw.RemoveRange(0, _mitmRaw.Count - 10000);
        }
        try
        {
            File.AppendAllText(MitmLogPath, line + Environment.NewLine);
            // The pane file would otherwise grow without bound (a busy session
            // writes 60+ lines/s). Cap ~8MB by keeping the last 2MB.
            var fi = new FileInfo(MitmLogPath);
            if (fi.Exists && fi.Length > 8 * 1024 * 1024)
            {
                using var fs = new FileStream(MitmLogPath, FileMode.Open, FileAccess.Read, FileShare.ReadWrite);
                fs.Seek(-2 * 1024 * 1024, SeekOrigin.End);
                using var sr = new StreamReader(fs);
                var tail = sr.ReadToEnd();
                var nl = tail.IndexOf('\n');
                if (nl >= 0) tail = tail[(nl + 1)..];
                File.WriteAllText(MitmLogPath, tail);
            }
        }
        catch { }
    }

    /// <summary>Per-run MITM log file.</summary>
    public static string MitmLogPath { get; set; } =
        Path.Combine(AppContext.BaseDirectory, "blazor-mitm.log");

    private readonly List<string> _offlLog = new();
    /// <summary>Official-routed UDP: only the 127.0.0.1:1237/1238 legs
    /// (redirected-from-launcher traffic by construction).</summary>
    public IReadOnlyList<string> OfflLog
    {
        get { lock (_gate) return _offlLog.ToArray(); }
    }

    public void OfflLogLine(string s, string? raw = null)
    {
        // One row = one visual line, always (see MitmLogLine).
        s = s.Replace("\r\n", " ").Replace('\r', ' ').Replace('\n', ' ');
        raw = raw?.Replace("\r\n", " ").Replace('\r', ' ').Replace('\n', ' ');
        var line = $"{DateTime.Now:HH:mm:ss.fff} {s}";
        lock (_gate)
        {
            _offlLog.Add(line);
            if (_offlLog.Count > 10000) _offlLog.RemoveRange(0, _offlLog.Count - 10000);
            var rline = raw is null ? line : $"{DateTime.Now:HH:mm:ss.fff} {raw}";
            _offlRaw.Add(rline);
            if (_offlRaw.Count > 10000) _offlRaw.RemoveRange(0, _offlRaw.Count - 10000);
        }
        try { File.AppendAllText(OfflLogPath, line + Environment.NewLine); } catch { }
    }

    /// <summary>Per-run official-routed log file next to the app.</summary>
    public static string OfflLogPath { get; set; } =
        Path.Combine(AppContext.BaseDirectory, "blazor-offl.log");

    /// <summary>Per-run official-API transcript next to the app.</summary>
    public static string OfflApiLogPath { get; set; } =
        Path.Combine(AppContext.BaseDirectory, "blazor-oapi.log");

    private readonly List<string> _oapiLog = new();
    /// <summary>Official-side HTTPS (forge requests.log, game/launcher calls only -
    /// our own wollay-launcher/0.4.8 and curl probes are skipped).</summary>
    public IReadOnlyList<string> OfflApiLog
    {
        get { lock (_gate) return _oapiLog.ToArray(); }
    }

    private readonly List<string> _oapiRaw = new();
    /// <summary>Full uncut request blocks backing the API(O) raw toggle.</summary>
    public IReadOnlyList<string> OfflApiRawLog
    {
        get { lock (_gate) return _oapiRaw.ToArray(); }
    }

    // In-flight forge request blocks (parallel launcher/game requests interleave
    // lines in requests.log; continuations attach to the open block or the
    // newest status-less parked one).
    private sealed class ApiBlock
    {
        public string Method = "", Path = "", Body = "",
            Status = "", Sbytes = "", Resp = "", Raw = "";
        public bool Skip;
    }
    private readonly System.Collections.Generic.List<ApiBlock> _apiPends = new();

    // Reentrancy guards: the UI timer fires every 600ms; a slow poll must be
    // skipped, not overlapped. Concurrent polls sharing ref pos double-count
    // bytes, overshoot EOF, trip len<pos (pos=0) and spam the whole-file
    // backlog skip every second (observed: 370 skips, pos never advancing).
    private int _pollMitmBusy, _pollForgeBusy, _pollOapiBusy;
    private long _skipNoteAt;

    /// <summary>Read [pos,len) exactly as bytes and split into complete lines.
    /// No StreamReader (it over-reads its buffer, pos overshoots EOF). \r\n
    /// accounting is exact. A ragged writer-mid-line tail is held back: not
    /// returned, pos not advanced past it. At most maxLines; adv is the exact
    /// bytes to advance (callers: pos += adv).</summary>
    private static string[] ReadChunkLines(string path, long pos, long len, int maxLines, out long adv)
    {
        adv = 0;
        try
        {
            long want = Math.Min(len - pos, 512 * 1024);
            if (want <= 0) return Array.Empty<string>();
            var buf = new byte[(int)want];
            int got = 0;
            using (var fs = new FileStream(path, FileMode.Open, FileAccess.Read, Shared))
            {
                fs.Seek(pos, SeekOrigin.Begin);
                while (got < want)
                {
                    int r = fs.Read(buf, got, (int)(want - got));
                    if (r <= 0) break;
                    got += r;
                }
            }
            if (got == 0) return Array.Empty<string>();
            var text = System.Text.Encoding.UTF8.GetString(buf, 0, got);
            var parts = text.Split('\n');
            int end = parts.Length;
            if (!text.EndsWith('\n')) end--; // ragged tail: hold back
            var out_ = new System.Collections.Generic.List<string>();
            for (int i = 0; i < end && out_.Count < maxLines; i++)
            {
                adv += System.Text.Encoding.UTF8.GetByteCount(parts[i]) + 1; // \r kept in parts[i]: exact
                out_.Add(parts[i].EndsWith('\r') ? parts[i][..^1] : parts[i]);
            }
            return out_.ToArray();
        }
        catch { adv = 0; return Array.Empty<string>(); }
    }

    private long _gameLogPos = -1;
    private long _dtlsPos = -1;
    private DateTime _dtlsLastC = DateTime.MinValue;
    private DateTime _dtlsLastS = DateTime.MinValue;
    private long _relayLogPos = -1;
    private long _relayUsLogPos = -1;
    private long _offEuPos = -1;
    private long _offUsPos = -1;
    /// <summary>v24.75: decode one DTLS-tapped PLAINTEXT datagram (the custom
    /// libssl tap writes the decrypted packets to run-mitm\dtls-plain.jsonl).
    /// The relay's own JSON is ciphertext-blind - its first byte is random so
    /// no decode branch ever matched, which is why the mitm tab showed only
    /// "[C>S] 209B". Same grammar as the emu's trace: 1B 02 = keepalive;
    /// F0 = handshake (01 hello / 02 challenge / 03 auth / 04 accept / 06-07
    /// close); EF = control; 03 = lockstep (tick u32 @+4, the record stream
    /// from +36: rtag u16, count u16, count x u32 - the same census the emu's
    /// RecordSummary walks).</summary>
    private static string DtlsDecodeLine(string dir, byte[] d)
    {
        var arrow = dir == "s2c" ? "[S>C]" : "[C>S]";
        if (d.Length == 1 && d[0] == 0x02) return arrow + " keepalive";
        if (d.Length >= 2 && d[0] == 0xF0)
        {
            var s = d[1];
            var name = s switch
            {
                0x01 => "hello", 0x02 => "challenge", 0x03 => "auth", 0x04 => "accept",
                0x06 => "close", 0x07 => "close-ack", _ => "step",
            };
            return $"{arrow} f0 {s:X2} {name} ({d.Length}B)";
        }
        if (d.Length >= 4 && d[0] == 0xEF)
            return $"{arrow} EF {d[1]:X2}{d[2]:X2}{d[3]:X2} ({d.Length}B)";
        if (d.Length >= 8 && d[0] == 0x03)
        {
            var tick = BitConverter.ToUInt32(d, 4);
            var recs = new System.Text.StringBuilder();
            if (d.Length >= 40)
            {
                int i = 36, n = 0;
                while (i + 4 <= d.Length && n < 6)
                {
                    var rtag = BitConverter.ToUInt16(d, i);
                    var rcnt = BitConverter.ToUInt16(d, i + 2);
                    if (rcnt == 0 || rcnt > 64 || i + 4 + 4 * rcnt > d.Length) break;
                    var v0 = BitConverter.ToUInt32(d, i + 4);
                    recs.Append($"{rtag:04x}[{rcnt}]({v0:08x}{(rcnt > 1 ? " .." : "")}) ");
                    i += 4 + 4 * rcnt; n++;
                }
            }
            var rs = recs.ToString();
            return $"{arrow} 03 tick=0x{tick:x} ({d.Length}B){(rs.Length > 0 ? " recs=" + rs.TrimEnd() : "")}";
        }
        return $"{arrow} raw {d.Length}B head={Convert.ToHexString(d, 0, Math.Min(12, d.Length))}";
    }

    public void PollMitm()
    {
        if (System.Threading.Interlocked.Exchange(ref _pollMitmBusy, 1) != 0) return;
        // Tail the emu game server log (UDP 03 entity stream) into the MITM tab.
        // First poll seeks to END (no stale backlog); only new lines after open show.
        try
        {
            var gp = CwoPaths.EmuGameLog;
            if (File.Exists(gp))
            {
                var len = new FileInfo(gp).Length;
                if (_gameLogPos < 0) { _gameLogPos = len; }
                else
                {
                    if (len < _gameLogPos) { _gameLogPos = len; } // shrink: snap to end, never rescan
                    if (len > _gameLogPos)
                    {
                        var glines = ReadChunkLines(gp, _gameLogPos, len, 200, out var advG);
                        foreach (var l in glines)
                        {
                            // v24.72: the user's ask - the MITM tab IS the custom-server
                            // view, so the packets must show here. The packet lines are
                            // 'udp[CUSTOM]: c>s ...' / 's>c ...' (the bracket leg tag) -
                            // the old "udp:" literal NEVER matched them, so the packets
                            // never reached the tab and the user only ever saw the
                            // DecodeChat letter-word fragments ("chat CUSTOM" / "chat
                            // ladder018" - three rounds of "why don't i see c>s packets").
                            // Relay: the packet lines (udp[), the transport lines
                            // (slot:/pipe:, as before), and the pick-story markers so a
                            // model pick tells its whole story in this tab (kick stash ->
                            // rehello -> the STALE rejoin serve + the FRESH serve
                            // scheduled). The DecodeChat fragment spam is retired from
                            // this path - real chat rides the relay-JSON path below
                            // (r["chat"] -> "chat " + msg), not this extractor.
                            if (l.Contains("udp:") || l.Contains("udp[") || l.Contains("slot:") || l.Contains("pipe:")
                                || l.Contains("kick.txt changed") || l.Contains("rehello")
                                || l.Contains("rejoin open slot") || l.Contains("swap reload:"))
                                MitmLogLine("emu " + l);
                        }
                        _gameLogPos += advG;
                    }
                }
            }
            // v24.75: THE DTLS TAP TAIL - the decoded packet stream the user
            // asked for ("decode the packets properly instead of just 209B"):
            // run-mitm\dtls-plain.jsonl (the custom libssl tap) carries the
            // DECRYPTED datagrams, while the relay JSON is ciphertext-blind
            // (its first byte is random - no decode branch ever matched).
            // Seek-to-end on boot (no backlog), 4 lines/s per direction,
            // keepalives skipped.
            try
            {
                var dp = Path.Combine(CwoPaths.RunMitm, "dtls-plain.jsonl");
                if (File.Exists(dp))
                {
                    var dlen = new FileInfo(dp).Length;
                    if (_dtlsPos < 0) { _dtlsPos = dlen; }
                    else
                    {
                        if (dlen < _dtlsPos) _dtlsPos = dlen;   // shrink: snap to end
                        if (dlen > _dtlsPos)
                        {
                            var dlines = ReadChunkLines(dp, _dtlsPos, dlen, 160, out var advD);
                            foreach (var dl in dlines)
                            {
                                try
                                {
                                    using var ddoc = System.Text.Json.JsonDocument.Parse(dl);
                                    var droot = ddoc.RootElement;
                                    if (!droot.TryGetProperty("full_hex", out var fh)) continue;
                                    var bytes = Convert.FromHexString(fh.GetString() ?? "");
                                    if (bytes.Length == 1 && bytes[0] == 0x02) continue;   // keepalive: skip
                                    var ddir = droot.TryGetProperty("dir", out var ddv) ? ddv.GetString() ?? "" : "";
                                    var nowD = DateTime.UtcNow;
                                    if (ddir == "s2c")
                                    {
                                        if ((nowD - _dtlsLastS).TotalMilliseconds < 250) continue;
                                        _dtlsLastS = nowD;
                                    }
                                    else
                                    {
                                        if ((nowD - _dtlsLastC).TotalMilliseconds < 250) continue;
                                        _dtlsLastC = nowD;
                                    }
                                    MitmLogLine("dtls " + DtlsDecodeLine(ddir, bytes));
                                }
                                catch { }
                            }
                            _dtlsPos += advD;
                        }
                    }
                }
            }
            catch { }
            // Tail the prod UDP relays, EU + US (game <-> real servers).
            void TailRelay(string path, ref long pos, string leg, Action<string, string>? sink = null)
            {
                if (!File.Exists(path)) return;
                var len = new FileInfo(path).Length;
                if (pos < 0) { pos = len; return; }
                if (len < pos) { pos = len; return; } // shrink: snap to end, never rescan (see above)
                if (len <= pos) return;
                // Live view, not archive replay: if the backlog exceeds ~256KB
                // (consumer does 200 lines/600ms, a busy stream makes 60+/s),
                // jump to the end instead of flooding the tab for minutes.
                // Shrink/rotation resync: snap to END, never to 0. Rescanning from
                // 0 on a 200MB+ relay log spams a whole-file skip every poll
                // (observed: ~200 giant skips, pane unusable). History stays in
                // the file either way.
                const long maxBacklog = 256 * 1024;
                if (len - pos > maxBacklog)
                {
                    var now = DateTime.UtcNow.Ticks;
                    if (now - _skipNoteAt > 60 * 10_000_000L)
                    {
                        _skipNoteAt = now;
                        var cm = $"{leg} caught up ({(len - pos) / 1024}KB backlog skipped - history stays in the file)";
                        (sink ?? MitmLogLine)(cm, cm);
                    }
                    pos = len;
                    return;
                }
                // Exact chunk read (see ReadChunkLines): no over-read, \r\n-exact,
                // ragged writer-mid-line tail held back for the next poll.
                var rlines = ReadChunkLines(path, pos, len, 200, out var consumed);
                foreach (var l in rlines)
                {
                    // Torn-fragment guard: pos is always at a line boundary once
                    // byte-counted, but a legacy over-read pos (pre-fix) lands
                    // mid-line. Relay rows are always full JSON objects; a line
                    // that doesn't start with '{' is a torn tail - skip it
                    // silently instead of emitting a mid-JSON row.
                    if (l.Length == 0 || l[0] != '{') continue;
                    try
                    {
                        using var doc = System.Text.Json.JsonDocument.Parse(l);
                        var r = doc.RootElement;
                        var dir = r.TryGetProperty("dir", out var dd) ? dd.GetString() : "?";
                        var ln = r.TryGetProperty("len", out var ll) ? ll.GetInt32() : 0;
                        var dec = r.TryGetProperty("dec", out var dc) ? dc : (System.Text.Json.JsonElement?)null;
                        // Friendly description ([C>S]/[S>C] + tick + named params);
                        // the raw relay row goes to the raw pane (toggle).
                        static string Val(System.Text.Json.JsonElement e) => e.ValueKind switch
                        {
                            System.Text.Json.JsonValueKind.String => e.GetString() ?? "",
                            System.Text.Json.JsonValueKind.Number => e.GetRawText(),
                            System.Text.Json.JsonValueKind.True => "true",
                            System.Text.Json.JsonValueKind.False => "false",
                            _ => e.GetRawText(),
                        };
                        var arrow = dir == "c2s" ? "[C>S]" : dir == "s2c" ? "[S>C]" : $"[{dir}]";
                        // Throttle: the server sends ~30 identical state packets per
                        // second for the same object; only surface one per second.
                        var throttleKey = dir + "|" + (r.TryGetProperty("dec", out var dk)
                            && dk.ValueKind == System.Text.Json.JsonValueKind.Object
                            && dk.TryGetProperty("o32", out var ok) ? ok.GetRawText() : "");
                        var nowMs = Environment.TickCount64;
                        if (_mitmLast.TryGetValue(throttleKey, out var lastMs) && nowMs - lastMs < 1000) continue;
                        _mitmLast[throttleKey] = nowMs;
                        var tickNum = 0;
                        var haveTick = false;
                        var tick2 = 0;
                        var haveTick2 = false;
                        var f0s = "";
                        var subs = "";
                        var efs = "";
                        var kas = false;
                        var recs = new System.Collections.Generic.List<(string Tag, string Name, string Val)>();
                        if (dec is System.Text.Json.JsonElement d2)
                        {
                            if (d2.TryGetProperty("tick", out var tk) && tk.ValueKind == System.Text.Json.JsonValueKind.Number)
                            { tickNum = tk.GetInt32(); haveTick = true; }
                            if (d2.TryGetProperty("o32", out var t2) && t2.ValueKind == System.Text.Json.JsonValueKind.Number)
                            { tick2 = t2.GetInt32(); haveTick2 = true; }
                            else if (d2.TryGetProperty("tick2", out var t2b) && t2b.ValueKind == System.Text.Json.JsonValueKind.Number)
                            { tick2 = t2b.GetInt32(); haveTick2 = true; }
                            if (d2.TryGetProperty("f0", out var f0) && f0.ValueKind == System.Text.Json.JsonValueKind.String)
                                f0s = f0.GetString() ?? "";
                            if (d2.TryGetProperty("sub", out var su) && su.ValueKind == System.Text.Json.JsonValueKind.String)
                                subs = su.GetString() ?? "";
                            if (d2.TryGetProperty("ef", out var ef) && ef.ValueKind == System.Text.Json.JsonValueKind.String)
                                efs = ef.GetString() ?? "";
                            if (d2.TryGetProperty("ka", out var ka) && ka.ValueKind == System.Text.Json.JsonValueKind.True)
                                kas = true;
                        static string ShowNum(uint u, string tag)
                        {
                            // What the value ACTUALLY carries: float-plausible u32
                            // renders as a micro-sign-prefixed float, int-domain as raw int.
                            if (tag == "0x0165") return u.ToString();
                            var f = BitConverter.UInt32BitsToSingle(u);
                            if (!float.IsNaN(f) && !float.IsInfinity(f) &&
                                Math.Abs(f) >= 1e-3 && Math.Abs(f) < 1e6)
                                return "\u00b5" + f.ToString("0.###", System.Globalization.CultureInfo.InvariantCulture);
                            return u.ToString();
                        }
                            if (r.TryGetProperty("records", out var rc))
                            {
                                foreach (var e in rc.EnumerateArray())
                                {
                                    if (e.ValueKind != System.Text.Json.JsonValueKind.Array) continue;
                                    var arr = e.EnumerateArray().ToArray();
                                    if (arr.Length < 1) continue;
                                    var tag = arr[0].ValueKind == System.Text.Json.JsonValueKind.String ? arr[0].GetString() ?? "?" : "?";
                                    var nm = arr.Length > 1 && arr[1].ValueKind == System.Text.Json.JsonValueKind.String ? arr[1].GetString() ?? "" : "";
                                    if (string.IsNullOrEmpty(nm)) nm = tag == "0x0165" ? "HeartBeat" : tag;
                                    string val;
                                    if (arr.Length >= 4 && arr[3].ValueKind == System.Text.Json.JsonValueKind.Array)
                                    {
                                        // New shape: [tag, name, cnt, vals[], str|null].
                                        int cnt = arr[2].ValueKind == System.Text.Json.JsonValueKind.Number && arr[2].TryGetInt32(out var c0) ? c0 : 0;
                                        var nums = new System.Collections.Generic.List<uint>();
                                        foreach (var v in arr[3].EnumerateArray())
                                            if (v.ValueKind == System.Text.Json.JsonValueKind.Number && v.TryGetUInt32(out var u)) nums.Add(u);
                                        string? str = arr.Length > 4 && arr[4].ValueKind == System.Text.Json.JsonValueKind.String ? arr[4].GetString() : null;
                                        // Quoted strings only when credible: len>=4, or the
                                        // short-code tags (0028/0021/0018/001c carry 2-3 char
                                        // codes like 'i2' x320). Binary that happens to be
                                        // printable (blob 'F,' x21) stays numeric.
                                        bool showStr = !string.IsNullOrEmpty(str) &&
                                            (str.Length >= 4 || tag is "0x0028" or "0x0021" or "0x0018" or "0x001c");
                                        if (showStr) val = "\"" + str + "\"";
                                        else if (nums.Count == 1) val = ShowNum(nums[0], tag);
                                        else if (nums.Count > 1)
                                        {
                                            val = "[" + string.Join(",", nums.Select(u => ShowNum(u, tag).TrimStart('\u00b5'))) + "]";
                                            if (cnt > nums.Count) val += $"+{cnt - nums.Count}";
                                        }
                                        else val = cnt > 0 ? $"#{cnt}" : "";
                                    }
                                    else if (arr.Length > 2 && arr[2].ValueKind == System.Text.Json.JsonValueKind.Number && arr[2].TryGetUInt32(out var u0))
                                        val = ShowNum(u0, tag); // old shape: [tag, name, v0]
                                    else val = arr.Length > 2 ? Val(arr[2]) : "";
                                    recs.Add((tag, nm, val));
                                }
                            }
                        }
                        string msg;
                        if (recs.Count == 1 && recs[0].Tag == "0x0165")
                            msg = $"{arrow} {recs[0].Name}({recs[0].Val})" + (haveTick ? $" tick={tickNum}" : "");
                        else if (!string.IsNullOrEmpty(f0s))
                        {
                            // F0 session handshake: PING (c2s) / PONG (s2c) + phase.
                            var phase = f0s switch
                            {
                                "01" => "hello", "02" => "(server hello)",
                                "03" => "auth", "04" => "ack",
                                "06" or "07" => "teardown?",
                                _ => "",
                            };
                            var kind = dir == "s2c" ? "PONG" : "PING";
                            msg = $"{arrow} {kind} f0{f0s} {phase} {ln}B".Replace("  ", " ").TrimEnd();
                        }
                        else if (kas)
                            msg = $"{arrow} KEEPALIVE";
                        else
                        {
                            msg = arrow + (haveTick ? $" tick={tickNum}" : $" {ln}B");
                            if (haveTick2) msg += $" o32={tick2}";
                            if (!string.IsNullOrEmpty(subs)) msg += $" sub={subs}";
                            if (!string.IsNullOrEmpty(f0s)) msg += $" f0{f0s}";
                            if (!string.IsNullOrEmpty(efs)) msg += $" ef{efs}";
                            if (recs.Count > 0) msg += " " + string.Join(" ", recs.Select(x => x.Val.StartsWith("\u00b5") ? $"{x.Name}{x.Val}" : $"{x.Name}={x.Val}"));
                        }
                        if (r.TryGetProperty("entities", out var en))
                            msg += " entities=" + string.Join(",", en.EnumerateArray().Select(e => e.GetString()));
                        (sink ?? MitmLogLine)(msg, l);
                        if (r.TryGetProperty("chat", out var ch))
                            foreach (var c in ch.EnumerateArray())
                                (sink ?? MitmLogLine)("chat " + c.GetString(), l);
                    }
                    catch { (sink ?? MitmLogLine)($"{leg} " + l, l); }
                }
                pos += consumed;
            }
            TailRelay(CwoPaths.RelayLogEu, ref _relayLogPos, "relay-eu");
            TailRelay(CwoPaths.RelayLogUs, ref _relayUsLogPos, "relay-us");
            // Official-routed legs into their own tab (never mixed with ours).
            TailRelay(CwoPaths.RelayLogOffEu, ref _offEuPos, "off-eu", OfflLogLine);
            TailRelay(CwoPaths.RelayLogOffUs, ref _offUsPos, "off-us", OfflLogLine);
        }
        catch { }
        finally { System.Threading.Interlocked.Exchange(ref _pollMitmBusy, 0); }
    }

    /// <summary>Best-effort chat decode: letter-led words, not hex/id noise.</summary>
    public static string? DecodeChat(string line)
    {
        try
        {
            foreach (System.Text.RegularExpressions.Match m in System.Text.RegularExpressions.Regex.Matches(line, @"[A-Za-z][A-Za-z0-9 _\-\.\!\?]{4,119}"))
            {
                var s = m.Value.Trim();
                if (s.Contains("omega-") || s.Contains("Wollay") || s.Contains("udp:") || s.Contains("tick=")
                    || s.Contains("SERVED") || s.Contains("PAYLOAD") || s.Contains("tape tick")
                    || s.Contains("PAYLOAD CHANGE") || s.Contains("entities kept")) continue;
                if (System.Text.RegularExpressions.Regex.IsMatch(s, @"^[0-9a-fA-F ]+$")) continue;
                if (System.Text.RegularExpressions.Regex.IsMatch(s, @"^0+$")) continue;
                return s;
            }
        }
        catch { }
        return null;
    }

    public void ApiLogLine(string s)
    {
        // One row = one visual line, always (responses are full and uncut).
        s = s.Replace("\r\n", " ").Replace('\r', ' ').Replace('\n', ' ');
        var line = $"{DateTime.Now:HH:mm:ss.fff} {s}";
        lock (_gate)
        {
            _apiLog.Add(line);
            if (_apiLog.Count > 10000) _apiLog.RemoveRange(0, _apiLog.Count - 10000);
        }
        try { File.AppendAllText(ApiLogPath, line + Environment.NewLine); } catch { }
    }

    public void UpdateLogLine(string s)
    {
        var line = $"{DateTime.Now:HH:mm:ss.fff} {s}";
        lock (_gate)
        {
            _updateLog.Add(line);
            if (_updateLog.Count > 2000) _updateLog.RemoveRange(0, _updateLog.Count - 2000);
        }
        try { File.AppendAllText(UpdateLogPath, line + Environment.NewLine); } catch { }
    }

    /// <summary>Per-run update transcript next to the app.</summary>
    public static string UpdateLogPath { get; set; } =
        Path.Combine(AppContext.BaseDirectory, "blazor-update.log");

    /// <summary>Per-run API log file next to the app.</summary>
    public static string ApiLogPath { get; set; } =
        Path.Combine(AppContext.BaseDirectory, "blazor-api.log");

    /// <summary>The launched game's own stdout/stderr (Vulkan init, server line, errors).</summary>
    public IReadOnlyList<string> GameLog
    {
        get { lock (_gate) return _gameLog.ToArray(); }
    }

    public void GameLogLine(string s)
    {
        var line = $"{DateTime.Now:HH:mm:ss.fff} {s}";
        lock (_gate)
        {
            _gameLog.Add(line);
            if (_gameLog.Count > 2000) _gameLog.RemoveRange(0, _gameLog.Count - 2000);
        }
        try { File.AppendAllText(GameLogPath, line + Environment.NewLine); } catch { }
    }

    /// <summary>Per-run game-output file next to the app.</summary>
    public static string GameLogPath { get; set; } =
        Path.Combine(AppContext.BaseDirectory, "blazor-game.log");

    private readonly List<string> _forgeLog = new();
    /// <summary>Forge (127.0.0.2:443) console output. The forge is required for MITM
    /// (game HTTPS); Blazor ensures it on boot like the UDP relays.</summary>
    public IReadOnlyList<string> ForgeLog
    {
        get { lock (_gate) return _forgeLog.ToArray(); }
    }

    public void ForgeLogLine(string s)
    {
        var line = $"{DateTime.Now:HH:mm:ss.fff} {s}";
        lock (_gate)
        {
            _forgeLog.Add(line);
            if (_forgeLog.Count > 2000) _forgeLog.RemoveRange(0, _forgeLog.Count - 2000);
        }
        try { File.AppendAllText(ForgeLogPath, line + Environment.NewLine); } catch { }
    }

    /// <summary>Per-run forge transcript next to the app.</summary>
    public static string ForgeLogPath { get; set; } =
        Path.Combine(AppContext.BaseDirectory, "blazor-forge.log");

    /// <summary>The forge's own console file (it appends here when Blazor starts it).</summary>
    public static string ForgeConsolePath => Path.Combine(CwoPaths.RunForge, "forge-console.log");

    private long _forgeLogPos = -1;
    private bool _forgeWasUp = true;

    /// <summary>Tail the forge console into the FORGE tab (shared read, seek-to-end
    /// on first poll so only new lines show).</summary>
    public void PollForge()
    {
        if (System.Threading.Interlocked.Exchange(ref _pollForgeBusy, 1) != 0) return;
        try
        {
            var p = ForgeConsolePath;
            if (!File.Exists(p)) return;
            var len = new FileInfo(p).Length;
            if (_forgeLogPos < 0) { _forgeLogPos = len; return; }
            if (len < _forgeLogPos) { _forgeLogPos = len; } // shrink: snap to end, never rescan
            if (len <= _forgeLogPos) return;
            var flines = ReadChunkLines(p, _forgeLogPos, len, 200, out var advF);
            foreach (var l in flines)
                ForgeLogLine(l);
            _forgeLogPos += advF;
        }
        catch { }
        finally { System.Threading.Interlocked.Exchange(ref _pollForgeBusy, 0); }
    }

    private static bool ForgePortOpen()
    {
        try
        {
            using var c = new System.Net.Sockets.TcpClient();
            var t = c.ConnectAsync("127.0.0.2", 443);
            return t.Wait(2000) && c.Connected;
        }
        catch { return false; }
    }

    /// <summary>Make sure the forge serves 127.0.0.2:443 (its stdout is captured to
    /// forge-console.log for the FORGE tab). No-op when already up. The port probe
    /// is done TWICE - a single transient failure against a LIVE listener caused
    /// duplicate spawns on 2026-10-21/22 (23:24 / 23:28 / 23:59 "forge started"
    /// all crashed on the Kestrel bind while the old instance kept serving).</summary>
    public void EnsureForge()
    {
        try
        {
            if (ForgePortOpen())
            {
                if (!_forgeWasUp) { _forgeWasUp = true; LogLine("relay: forge 127.0.0.2:443 back up"); }
                return;
            }
            System.Threading.Thread.Sleep(400);
            if (ForgePortOpen())
            {
                _forgeWasUp = true;
                LogLine("relay: forge probe flapped transiently - 127.0.0.2:443 is up, not respawning");
                return;
            }
            _forgeWasUp = false;
            var dll = Path.Combine(CwoPaths.RunForge, "WollayEmu.dll");
            if (!File.Exists(dll)) { LogLine("relay: forge dll missing, cannot start"); return; }
            var psi = new System.Diagnostics.ProcessStartInfo("dotnet", "\"WollayEmu.dll\" --urls https://127.0.0.2:443")
            {
                WorkingDirectory = CwoPaths.RunForge,
                UseShellExecute = false,
                CreateNoWindow = true,
                WindowStyle = System.Diagnostics.ProcessWindowStyle.Hidden,
                RedirectStandardOutput = true,
                RedirectStandardError = true,
            };
            var fp = System.Diagnostics.Process.Start(psi);
            if (fp is not null)
            {
                fp.EnableRaisingEvents = true;
                fp.Exited += (_, __) =>
                {
                    int code = 0;
                    try { code = fp.ExitCode; } catch { }
                    LogLine($"relay: forge process pid={fp.Id} exited (code={code}) - poller will respawn if the port goes down");
                };
                fp.OutputDataReceived += (_, e) =>
                {
                    if (string.IsNullOrEmpty(e.Data)) return;
                    try { File.AppendAllText(ForgeConsolePath, e.Data + Environment.NewLine); } catch { }
                };
                fp.ErrorDataReceived += (_, e) =>
                {
                    if (string.IsNullOrEmpty(e.Data)) return;
                    try { File.AppendAllText(ForgeConsolePath, "ERR " + e.Data + Environment.NewLine); } catch { }
                };
                fp.BeginOutputReadLine();
                fp.BeginErrorReadLine();
                LogLine($"relay: forge started pid={fp.Id} (127.0.0.2:443)");
            }
        }
        catch (Exception ex) { LogLine("relay: forge ensure failed: " + ex.Message); }
    }

    /// <summary>Route a WSP1 pipe line into the WSP1 tab. The type=12 identity heartbeat
    /// (4/s) is logged once per 25 replies so the interesting frames stay visible.</summary>
    public void WspLogLine(string s)
    {
        var line = $"{DateTime.Now:HH:mm:ss.fff} {s}";
        if (s.Contains("serving identity frame"))
        {
            if (System.Threading.Interlocked.Increment(ref _wspIdentityLogCount) % 25 != 0) return;
            line += "  (throttled: every 25th)";
        }
        lock (_gate)
        {
            _wspLog.Add(line);
            if (_wspLog.Count > 3000) _wspLog.RemoveRange(0, _wspLog.Count - 3000);
            if (s.StartsWith("[") && s.Length > 8)
            {
                var end = s.IndexOf(']');
                if (end > 1 && _wspPipes.TryGetValue(s[1..end], out var pl))
                {
                    pl.Add(line);
                    if (pl.Count > 1500) pl.RemoveRange(0, pl.Count - 1500);
                }
            }
        }
        try { File.AppendAllText(WspLogPath, line + Environment.NewLine); } catch { }
    }

    /// <summary>Per-run WSP1 log file - full server-message record for the pipe.</summary>
    public static string WspLogPath { get; set; } =
        Path.Combine(AppContext.BaseDirectory, "blazor-wsp.log");

    public void LogLine(string s)
    {
        var line = $"{DateTime.Now:HH:mm:ss.fff} {s}";
        lock (_gate) { _log.Add(line); if (_log.Count > 2000) _log.RemoveRange(0, _log.Count - 2000); }
        // Also to disk: the UI pane is truncated and the browser/WebView can't be scrolled from here,
        // and a file survives restarts so the WSP1 exchange can be inspected after the fact.
        try { File.AppendAllText(LogPath, line + Environment.NewLine); } catch { }
    }

    /// <summary>Per-run log file next to the app (readable without the UI).</summary>
    public static string LogPath { get; set; } =
        Path.Combine(AppContext.BaseDirectory, "blazor-client.log");

    /// <summary>EMU launch: our client serves the sign-in pipe itself (no launcher).</summary>
    public void LaunchVanilla(string server, string realm, string shadows, string viewRange,
                              bool bloom, bool vsync, bool windowed, string cpuBackend,
                              string? gameExe, string? ticketPath,
                               string resolution = "Game default",
                               int memoryLimitMb = 0, bool servePipe = true,
                               bool maximized = false,
                               string username = "player", string? idToken = null,
                              bool antiMenuMusic = false, string? mode = null, string? selectedWorldType = null)
    {
#if CWOE_DEMO
        // Auto-fill the synthetic hosted token when not provided (the wollay.win forge accepts it).
        if (string.IsNullOrWhiteSpace(idToken))
            idToken = WollayClient.Services.LoginService.HostedTestToken();
#endif
        // Explicit mode wins (Play passes it for all five modes); JoinRealm
        // relaunches leave it null so the mode is derived from the server spec.
        var launchMode = mode ?? ModeOfServer(server);
        bool localCustom = Cwo.Local.CharacterControlPipe.IsLocalCustom(launchMode, server);
        Uri? matchOrigin = launchMode == "emuHosted" ? WorldMatchClient025.HostedOrigin(server) : null;
        string terrainType = selectedWorldType ?? WorldType;
        if (terrainType == "creaturetest" && !localCustom && matchOrigin == null)
        {
            if (launchMode == "emuHosted") throw new InvalidOperationException("The creature exhibit needs a CUSTOM server with world matching enabled.");
            terrainType = "normal";
        }
        bool creatureTest = terrainType == "creaturetest";
        bool plotWorld = UsesPlotTerrain(terrainType), flatWorld = terrainType == "flat" || plotWorld;
        double plainHeight = PlainHeightFor(terrainType);
        string? creatureBuildExe = null;
        if (creatureTest)
        {
            creatureBuildExe = GameUpdater.ResolveGameExe();
            if (Path.GetFileName(Path.GetDirectoryName(creatureBuildExe)) != "c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2")
                throw new InvalidOperationException("Creature test requires the local 0.2.5 c5c08b24 build.");
            if (cpuBackend is not ("auto" or "avx2") || !System.Runtime.Intrinsics.X86.Avx2.IsSupported)
                throw new InvalidOperationException("Creature test requires the 0.2.5 AVX2 terrain backend. Choose auto or avx2 on an AVX2 machine.");
            // Older panel/module combinations otherwise introduce fixed-height
            // actors into the ordinary world with no supporting pedestals.
            if (!File.Exists(PlusDll) || File.ReadAllBytes(PlusDll).AsSpan().IndexOf("CWO_CREATURE_TEST\0"u8) < 0)
                throw new InvalidOperationException("The local terrain module lacks creature test support. Rebuild run-mitm/plus-x64.dll from CWO/tools/plus.c.");
            cpuBackend = "avx2";
        }
        lock (_gate) { _plusGame = null; _daylightOwner = null; _tpFrozen = false; _tpTarget = null; }
        var customEvents = launchMode is "emu" or "emuHosted" ? new CustomCharacterEvents(server) : null;
        lock (_gate) { _customEvents = customEvents; _characterCommandOwner = null; }
        _noTpAnchors = launchMode is "mitm" or "vanilla";
        if (_noTpAnchors) { try { LogLine("teleport: anchor capture/analysis OFF for this launch (real-server mode: " + launchMode + ")"); } catch { } }
        // MITM needs its UDP relays: game -> 127.0.0.1:1235/1236 -> real.
        // Without them the game shows "server not responding" / instant fail.
        // Auto-start any missing relay so Play MITM never depends on a manual python launch.
        try
        {
            if (server.StartsWith("127.0.0.1") && _realTrafficProxy)
            {
                // REAL-TRAFFIC RECORDING: the DTLS proxy owns :1235 and holds the
                // plaintext. Starting the python relay here would fight for the port
                // and record nothing (it only ever sees DTLS ciphertext).
                LogLine($"launch: :{MitmPortOf(server)} owned by the real-traffic proxy - relay skipped");
            }
            else if (server.StartsWith("127.0.0.1"))
            {
                _mitmManualStop = false; // Play means run: lift any manual stop
                EnsureUdpRelays();
                _lastMitmPort = MitmPortOf(server);
                lock (_gate) _relayTargetOverride.Remove(_lastMitmPort); // fresh Play: default legs
                // Hard gate: do not launch into a dead relay ("server not responding").
                // One restart + re-verify before giving up with a loud log line.
                if (!RelayAliveFresh(_lastMitmPort, 8))
                {
                    LogLine($"relay: :{_lastMitmPort} not forwarding after ensure - restarting once");
                    StopRelayPort(_lastMitmPort, quiet: true);
                    System.Threading.Thread.Sleep(800);
                    EnsureUdpRelays();
                    if (!RelayAliveFresh(_lastMitmPort, 8))
                        LogLine($"relay: :{_lastMitmPort} STILL down - Play will fail (use Relays button, see relay tab)");
                }
            }
        }
        catch (Exception ex) { LogLine("relay ensure failed: " + ex.Message); }
        // Pre-warm TLS + realms cache BEFORE the game starts: the game's first
        // per-challenge ticket mint times out after ~5s ("server not responding"),
        // and a cold first-HTTPS-call cost 7.6s (observed). Warmup makes it <1s.
        try
        {
            if (!PlusAllowedMode(launchMode))
                _ = Task.Run(async () => { try { await Protocol.WarmupAsync(idToken, ApiLogLine); } catch { } });
        }
        catch { }
        // Stage the walking preset before the game reads its first input frame.
        // Plus gate: REPLAY/CUSTOM/CUSTOM-HOSTED legs only - a MITM or VANILLA
        // launch never injects (official servers always play 1x; the Numpad hotkeys
        // stay dead there too, until the next such Play).
        try
        {
            // Domain patch (CUSTOM-HOSTED only): arm domainpatch.txt so the DLL,
            // injected right after the game starts, rewrites the game's api host
            // wollay.com -> wollay.win before its first HTTP call. Any other mode
            // removes a stale gate (zero footprint outside hosted launches).
            try
            {
                if (launchMode == "emuHosted")
                {
                    File.WriteAllText(DomainPatchFile, "wollay.win");
                    LogLine("domainpatch: armed - game api host wollay.com -> wollay.win in-process");
                }
                else if (File.Exists(DomainPatchFile))
                {
                    File.Delete(DomainPatchFile);
                    LogLine("domainpatch: cleared (not a custom-hosted launch)");
                }
                // Same pattern for the connection-guard patch: arm it for the
                // hosted demo AND the local custom leg (the scaled-clock kick
                // exists on both - plus runs on every emu leg), clear it
                // in every other mode. Live evidence: the custom leg never
                // armed it (guardpatch.txt deleted at launch), so 0.1.12 and
                // 0.1.11 custom sessions ran with STOCK timeouts (5s
                // server-silent, 45s login timeout) - "timeout patch didn't
                // work".
                  if (launchMode is "emu" or "emuHosted")
                  {
                      File.WriteAllText(GuardPatchFile, "1");
                      LogLine("guardpatch: armed - connection keeper thresholds widened for speed");
                      // 010929: NumLock must be ON for the numpad speed keys to
                      // exist as VK 0x61-0x65 - ensure it at every custom launch.
                      if (!GameWatcher.EnsureNumLock())
                          LogLine("numpad: NumLock ensure failed - Numpad1-5 speed keys need it ON");
                      else
                          LogLine("numpad: NumLock ensured ON (Numpad1-5 speed keys)");
                  }
                else if (File.Exists(GuardPatchFile))
                {
                    File.Delete(GuardPatchFile);
                    LogLine("guardpatch: cleared (not a custom-hosted launch)");
                }
                // M-KEY LEG GATE (2026-10-27, user: "make the m btn only work on
                // custom and custom-hosted"): the overlay's in-game M key (the
                // model-testing picker) is gated on the "modelpick" flag in
                // cwol.cfg - armed on the custom legs (the only legs with the
                // plus DLL's model sync + roster), cleared on every other launch
                // so M passes through to the game's own binding. cwol.cfg is the
                // panel<->overlay shared state file (JSON merge, never clobbers;
                // the overlay reads it at M-press with a 2s TTL cache).
                try
                {
                    var mpOk = launchMode is "emu" or "emuHosted";
                    System.Text.Json.Nodes.JsonObject cfgRoot;
                    try { cfgRoot = System.Text.Json.Nodes.JsonNode.Parse(File.ReadAllText(CwolCfgPath()))?.AsObject() ?? new(); }
                    catch { cfgRoot = new(); }
                    cfgRoot["modelpick"] = mpOk;
                    // HOSTED APPLY ROUTING (2026-10-27): on a hosted leg the
                    // M-picker's apply has no local roster to splice - the
                    // overlay's modeltest reads this flag and forwards the
                    // swap to the box forge's /api/emu/modelswap instead.
                    cfgRoot["modelpickhosted"] = launchMode == "emuHosted";
                    Directory.CreateDirectory(Path.GetDirectoryName(CwolCfgPath())!);
                    File.WriteAllText(CwolCfgPath(), cfgRoot.ToJsonString());
                    LogLine(mpOk
                        ? "modelpick: armed (custom leg) - the in-game M key opens the model picker"
                        : "modelpick: cleared (custom & custom-hosted legs only) - M passes through to the game");
                }
                catch (Exception ex) { LogLine("modelpick: cwol.cfg write failed: " + ex.Message); }
                // Terrain seed patch (CUSTOM & CUSTOM-HOSTED only): arm
                // seedpatch.txt with this server's map seed so the DLL re-keys
                // the client's terrain generator in-memory. Everyone joining the
                // same server derives the same world. NEVER on the real legs -
                // mitm/vanilla play against the official servers (clean clients,
                // clean captures) - and not on replay (recorded content matches
                // the stock terrain). Flat world skips the arm too: the terrain
                // is a constant, the seed has nothing to say.
                if ((launchMode is "emu" or "emuHosted") && !File.Exists(StockWorldFile) && !flatWorld && !plotWorld)
                {
                    var seedHost = (server ?? "").Split(':')[0];
                    // "use server seed" (panel checkbox) wins over the manual
                    // seed.txt override: the server's map seed is what arms.
                    var ovr = UseServerSeed ? null : ReadSeedOverride();
                    var seed = ovr ?? (SeedOfHost.TryGetValue(seedHost, out var sv) ? sv : DefaultSeedHex);
                    if (File.Exists(SeedCmdFile))
                    {
                        // No game is running while the gate arms - any sniffer
                        // out-file left over is from a previous session that
                        // died before we consumed it.
                        TryFileDelete(SeedCmdFile);
                        LogLine("chatcmd: cleared stale seedcmd from a previous session");
                    }
                    File.WriteAllText(SeedPatchFile, seed);
                    _activeSeed = seed;
                    _seedArmed = true;
                    LogLine($"seedpatch: armed - master seed {seed}" +
                        (UseServerSeed ? " (server seed - manual override ignored)" :
                         ovr != null ? " (seed.txt override)" : "") + " (world reseed, in-memory)");
                    EnsureSeedCmdWatch();
                }
                else if (File.Exists(SeedPatchFile))
                {
                    File.Delete(SeedPatchFile);
                    _activeSeed = "0";
                    _seedArmed = false;
                    LogLine(File.Exists(StockWorldFile) && (launchMode is "emu" or "emuHosted")
                        ? "seedpatch: suppressed (stockworld.txt - stock A/B baseline run)"
                        : flatWorld && (launchMode is "emu" or "emuHosted")
                        ? $"seedpatch: suppressed ({terrainType} world - constant terrain, seed is moot)"
                        : "seedpatch: cleared (custom & custom-hosted legs only - not this launch)");
                }
                // FLAT TEST WORLD (CUSTOM & CUSTOM-HOSTED only): arm
                // flatpatch.txt when the FlatWorld option is on; the DLL's
                // flatpatch scanner forces every terrain height sample to the
                // constant (chunk build, physics, minimap - all callers of the
                // height blender, consistently). NEVER on the real legs or
                // replay.
                if (launchMode is "emu" or "emuHosted")
                {
                    if (flatWorld)
                    {
                        var h = plainHeight;
                        WriteGateText(creatureTest ? Path.Combine(CwoPaths.RunMitm, "ct-height.txt") : FlatWorldFile,
                            h.ToString("0.#", System.Globalization.CultureInfo.InvariantCulture));
                        LogLine($"flatpatch: armed - height {h:0.#} ({terrainType} world, constant terrain, in-memory)");
                        if (terrainType == "poolrooms")
                            LogLine("flatpatch: poolrooms - plain at 497 BY DESIGN: the deck tops out at 500, " +
                                    "flush with the hardcoded sea plane, so every non-deck cell reads as REAL swimmable water");
                        else if (h <= 500.0)
                            LogLine($"flatpatch: NOTE - height {h:0.#} is at/below the hardcoded sea plane z=500: " +
                                    "the plain reads as WATER (flooded). Use > 500 for land only.");
                    }
                    else if (File.Exists(FlatWorldFile))
                    {
                        File.Delete(FlatWorldFile);
                        LogLine("flatpatch: cleared (option off)");
                    }
                    // PLOTME / WORLD TYPES (CUSTOM & CUSTOM-HOSTED only):
                    // arm plotmepatch.txt when the world type needs the
                    // DLL's plotme machinery (plot grid, or the v21
                    // backrooms/poolrooms mode generators - same hooks).
                    // The file now carries a MODE WORD first line; the
                    // DLL switches paint + geometry per mode. NEVER on
                    // the real legs or replay.
                    if (plotWorld)
                    {
                        var ph = plainHeight;
                        var psize = Math.Clamp(PlotMeSize, 32, 1024);
                        var pcurb = Math.Clamp(PlotMeRoad, 0, 15);
                        WriteGateText(creatureTest ? Path.Combine(CwoPaths.RunMitm, "ct-world.txt") : PlotMeFile,
                            terrainType + "\n" +
                            ph.ToString("0.#", System.Globalization.CultureInfo.InvariantCulture) + "\n" +
                            psize.ToString(System.Globalization.CultureInfo.InvariantCulture) + "\n" +
                            pcurb.ToString(System.Globalization.CultureInfo.InvariantCulture) + "\n");
                        LogLine(terrainType switch
                        {
                            "creaturetest" => "creaturetest: local CUSTOM 0.2.5; 203 solid numbered pedestals, first center map (+12,+12), cap face Z=603",
                            "backrooms" => $"plotme: armed - backrooms (height {ph:0.#}, mono-yellow maze walls 5 high " +
                                           "with hashed doorways, drop ceiling at +6 with fluorescent panels, rooms 2 blocks taller, " +
                                           "shadows forced off (bright interior), in-memory)",
                            "poolrooms" => $"plotme: armed - poolrooms v2.1 (height {ph:0.#}, ENCLOSED 16-grid pool maze: " +
                                           "tiled walls + hashed doorway bridges, 1-wide walkway rim flush with the sea plane, " +
                                           "~66% real swimmable water, TALL halls (ceiling at +12, 8 blocks of headroom over the " +
                                           "waterline), ~1/3 of wall segments open (merged 32/48-block pool halls with isolated " +
                                           "white pillars), 2x2 skylights in ~50% of rooms (sun shafts on the water), per-room " +
                                           "white/warm/cool tile palette, shadows forced off (bright interior), in-memory)",
                            "gallery" => $"plotme: armed - GALLERY world v23 (height {ph:0.#}, flat stock plain; " +
                                          "104-block museum cells = 96 interior + 8 painted road grid, aligned to the " +
                                          "engine's 16-block structure lattice; structures ENFORCED at the plot centers " +
                                          "via the resolver's GRASS family: mat-5 lawn pads on the 16x16 anchor " +
                                          "windows, the structq2 type-influence floats forced hot at the exact " +
                                          "centers (per-cell hashed engine-native type), BOTH spawn dices patched " +
                                          "in-memory (the 1/8 grass dice + the 1/64 water dice), NO plausibility " +
                                            "guard (v22k's rejected the real spawn area); fullbright live, in-memory)",
                            "matdebug" => $"matdebug: stock voxel samples at character entry; Water Bubble labels show material ID and name (plain {ph:0.#})",
                            _ => $"plotme: armed - v24 chunk-aligned: green {psize} blocks ({(psize + 31) / 32} chunks/axis, " +
                                 $"plot = {(psize + 31) / 32 * ((psize + 31) / 32)} whole chunks), curb {pcurb}, " +
                                 $"street {32 - 2 * pcurb} (one full 32-block chunk per strip), height {ph:0.#} " +
                                 "(grass plots, wood streets, white curb ring AROUND the green, no structures, in-memory)",
                        });
                    }
                    else if (File.Exists(PlotMeFile))
                    {
                        File.Delete(PlotMeFile);
                        LogLine("plotme: cleared (option off)");
                    }
                }
                else
                {
                    if (File.Exists(FlatWorldFile))
                    {
                        File.Delete(FlatWorldFile);
                        LogLine("flatpatch: cleared (custom & custom-hosted legs only - not this launch)");
                    }
                    if (File.Exists(PlotMeFile))
                    {
                        File.Delete(PlotMeFile);
                        LogLine("plotme: cleared (custom & custom-hosted legs only - not this launch)");
                    }
                }
            }
            catch (Exception ex) when (!creatureTest) { LogLine("domainpatch gate failed: " + ex.Message); }

            if (PlusAllowedMode(launchMode))
            {
                // The game reads only the walking preset. World and replay clocks
                // keep their normal cadence at every level.
                try
                {
                    System.IO.Directory.CreateDirectory(CwoPaths.RunMitm);
                    lock (_walkGate) WriteWalkSpeed(WalkSpeed);
                }
                catch (Exception ex) { LogLine("plus: launch apply failed: " + ex.Message); }
            }
            else if (WalkSpeed != 1)
            {
                LogLine($"plus: OFF in {ModeLabelOf(launchMode)} mode" +
                        " - hotkeys work in REPLAY/CUSTOM legs only");
            }
        }
        catch when (!creatureTest) { }
        // The active build is authoritative. A persisted override can silently pin an OLD build -
        // observed: the saved path said 029ff4f1 while installed.json had already moved to 47bd7722
        // after another update - and an old exe cannot sign in against a newer server. So resolve
        // from installed.json every launch and refuse a stale override instead of honouring it.
        var active = creatureBuildExe ?? GameUpdater.ResolveGameExe("cubeworld.exe", LogLine);
        var exe = gameExe is not null ? gameExe : active ?? "";
        if (File.Exists(exe) && active is not null &&
            !string.Equals(Path.GetFullPath(exe), Path.GetFullPath(active), StringComparison.OrdinalIgnoreCase))
        {
            var have = Path.GetFileName(Path.GetDirectoryName(exe));
            var want = Path.GetFileName(Path.GetDirectoryName(active));
            LogLine($"game exe override ignored: {have} is not the active build");
            LogLine($"  active per installed.json: {want} - launching that instead");
            exe = active;
        }
        if (!File.Exists(exe))
        {
            LogLine($"game exe not found: {exe}");
            return;
        }
#if CWOE_DEMO
        WollayClient.Blazor.Cwoe.RequireBundledTls(exe);
#endif
        WarnStaleGames();
        // CUSTOM-LEG SYNTHETIC IDENTITY (computed early - the ticket source
        // below depends on it): the emu legs (local replay legs
        // 127.0.0.2/127.0.0.3, or the wollay.win hosted mode) serve a fully
        // forged "test" identity - no real account data enters emu flows.
        // Must stay in lockstep with the forge's ticket synth (the game
        // memcmp-gates the pipe identity against the minted ticket, err 232
        // otherwise). The uid is LoginService.HostedUid - same literal the
        // forge writes into the synthetic ticket.
        var customLeg = server.StartsWith("127.0.0.2") || server.StartsWith("127.0.0.3") || launchMode == "emuHosted";
        var lists = EmulatedPlatform025.ForLaunch(exe, launchMode, realm, server, LogLine);
        WorldMatchClient025? match = null;
        if (lists != null && launchMode == "emuHosted" && matchOrigin == null && terrainType != "normal")
            throw new InvalidOperationException("This hosted server has no world-matching service configured. Select normal or configure the matching service.");
        if (lists != null && (localCustom || matchOrigin != null))
        {
            string world = Cwo.Worlds.WorldTypes025.FromSelection(terrainType) ?? throw new InvalidOperationException($"Unknown CUSTOM world type: {terrainType}");
            if (!servePipe) throw new InvalidOperationException("World selection requires the launcher's game connection.");
            match = new(world, CwoPaths.RunEmu, matchOrigin);
            match.Prewarm();
        }
        lock (_gate) _emulatedPlatform025 = lists;
        // Emu legs are FULLY self-hosted: the game's initial cached ticket is
        // GENERATED in-process (zero wollay.com contact, zero forge round-trip,
        // zero stored real data - the old last_ticket.bin/ticket-live.bin bases
        // are gone by design). Its challenge is the emu ladder's seeded f002
        // challenge, so it matches the leg's challenge replay without a
        // re-mint; per-challenge type=2 mints are generated the same way.
        byte[]? ticket;
        if (servePipe && customLeg)
        {
            var seedJ = SeedChallengeHex();
            ticket = WollayClient.Protocol.GenerateTicket(realm, seedJ,
                WollayClient.Services.LoginService.HostedUid, "test");
            LogLine($"ticket: generated synthetic pre-fill in-process ({ticket.Length}B, J={seedJ[..16]}..., no real data)");
        }
        else
        {
            ticket = servePipe ? LoadTicket(ticketPath) : null;
            // Dev modes (vanilla/mitm) lost the stored cached base in the
            // credential purge: mint a fresh REAL ticket for the initial buffer
            // so the game holds a valid ticket before its first per-challenge
            // type=2 mint.
            // 2026-10-27 STALE-CACHE GUARD: a purged-era base can still sit in
            // LoadTicket's fallback candidates (live: run-emu\ticket-live.bin,
            // a 2026-10-13 Zq7Vn2Xw-account ticket served as the initial buffer
            // of an iih4yk5l session). A foreign-account cache desyncs the
            // game's initial buffer from every fresh mint AND would poison the
            // ticket-exact name extraction below - re-mint whenever the cache
            // does not belong to the live uid. The fresh ticket is NOT written
            // back to disk: storing real account data is what the purge removed.
            var liveUid0 = Auth.JwtClaim(idToken, "user_id");
            var staleUid0 = ticket is null ? "" : WspSession.UidFromTicket(ticket);
            var foreignCache = ticket is not null && !string.IsNullOrWhiteSpace(liveUid0)
                && staleUid0 != liveUid0;
            if ((ticket is null || foreignCache) && servePipe && !string.IsNullOrWhiteSpace(idToken))
            {
                try
                {
                    var seedJ = SeedChallengeHex();
                    // Same realm forcing as the per-challenge mint below: prod
                    // tickets mint against the EU realm id (the ticket's realm
                    // string is not server-validated upstream).
                    var host0 = (server ?? "").Split(':')[0];
                    var mintRealm0 = host0.StartsWith("127.0.0.1") || host0.StartsWith("34.")
                        ? "omega-local-test"
                        : (string.IsNullOrWhiteSpace(realm) ? "omega-local-test" : realm);
                    // 2026-10-27 DEADLOCK FIX: this launch path runs on the Blazor
                    // circuit thread (the Play click) - a blocking
                    // GetAwaiter().GetResult() on an async HTTP call DEADLOCKS the
                    // circuit: the continuation is posted back to the blocked
                    // context, so the request never reaches the wire (observed
                    // live 01:06/01:07: "api: POST .../join" logged, the forge's
                    // request log shows NO arrival, UI stuck at "Launching..."
                    // forever). Run the mint on the thread pool (no captured
                    // context) and bound the wait; on timeout keep the cached
                    // buffer - the per-challenge mint delivers the real ticket
                    // when the game asks, and its identity re-sync corrects the
                    // pipe name from that ticket.
                    var mint0 = System.Threading.Tasks.Task.Run(() =>
                        WollayClient.Protocol.MintTicketAsync(
                            WollayClient.Protocol.JoinUrl, idToken,
                            mintRealm0, seedJ, ApiLogLine));
                    if (mint0.Wait(5000))
                    {
                        ticket = mint0.Result.bytes;
                        LogLine(foreignCache
                            ? $"ticket: stored cached ticket is a foreign account (uid {staleUid0} != live {liveUid0}) - re-minted fresh ({ticket.Length}B)"
                            : $"ticket: minted fresh cached ticket ({ticket.Length}B) - no stored base (purged)");
                    }
                    else
                    {
                        LogLine("ticket: launch-time re-mint timed out (5s) - keeping the cached buffer; the per-challenge mint will deliver the real ticket");
                    }
                }
                catch (Exception ex) { LogLine("ticket: cached-ticket mint failed: " + ex.Message); }
            }
        }
        // The client never re-requests tickets mid-session (every type=2 is
        // id=1), so a 90s ticket dies ~2min after join: the recurring OFFLINE.
        // Re-stamp a fresh +90s window on the fallback buffer (minted tickets
        // are stamped per-request below). Backend signatures are never verified
        // for entry (garbage-sig synth plays fine) and these fields read raw.
        if (ticket is not null && ticket.Length == 314) FreshenTicket(ticket);
        // The real launcher hands the game THREE DIFFERENT platform pipes plus four feature flags,
        // captured verbatim from the in-world game's PEB env block (tools/env_of_game.py):
        //   WOLLAY_PLATFORM_PIPE / WOLLAY_JOIN_PIPE / WOLLAY_EVENTS_PIPE -> three DISTINCT
        //   \\.\pipe\wollay-platform-<48hex> names, and WOLLAY_REALMS=1 / WOLLAY_REALM_SWITCH=1 /
        //   WOLLAY_ANNOUNCEMENTS=1 / WOLLAY_SOCIAL_SETTINGS=1. WOLLAY_REALMS=1 enables the game's
        //   realm-join system - without it the request ring buffer stays empty and the game only
        //   polls type=1 forever (observed). Suffixes are 24 bytes (48 hex), not 32.
        var chanHex = Convert.ToHexString(RandomNumberGenerator.GetBytes(24)).ToLowerInvariant();
        var joinHex = Convert.ToHexString(RandomNumberGenerator.GetBytes(24)).ToLowerInvariant();
        var eventHex = Convert.ToHexString(RandomNumberGenerator.GetBytes(24)).ToLowerInvariant();
        var pipeName = @"\\.\pipe\wollay-platform-" + chanHex;    // platform rendezvous
        var joinName = @"\\.\pipe\wollay-platform-" + joinHex;    // join rendezvous
        var eventsName = @"\\.\pipe\wollay-platform-" + eventHex; // events rendezvous
        var authPipeArg = @"\\.\pipe\wollay-game-" + chanHex;     // the name handed to --auth-pipe
        var authName = authPipeArg;

        var bits = server.Split(':');
        var host = bits[0];
        var port = bits.Length > 1 && int.TryParse(bits[1], out var pv) ? pv : 1235;

        if (ticket is not null)
        {
            // The game validates the ticket, so a locally-forged one is refused (observed: the forge
            // logged "JOIN: synthetic ticket" and the game still failed sign-in). Clear the forge's
            // offline gate so the join goes to the real backend and the ticket is genuinely signed "
            // this is what the official launcher's sign-in buys, and both modes need it.
            try
            {
                var gate = CwoPaths.EmuOnlyGate;
                if (host.StartsWith("127.0.0.2") || host.StartsWith("127.0.0.3"))
                {
                    if (!File.Exists(gate)) File.WriteAllText(gate, "emu");
                    LogLine("launch: replay/emu mode - offline gate ensured (synthetic tickets)");
                    ApiLogLine("mitm: replay/emu mode - join via forge synth (127.0.0.2:443)");
                }
                else if (launchMode == "emuHosted")
                {
                    // The game's join POST goes to wollay.win (domain patch) -> the
                    // REMOTE forge, whose own emu_only.txt does the synthesis. The
                    // LOCAL gate must be OFF so any local forge traffic stays official.
                    if (File.Exists(gate)) File.Delete(gate);
                    LogLine("launch: custom-hosted - join synth on the REMOTE forge (wollay.win), local gate cleared");
                }
                else if (File.Exists(gate))
                {
                    File.Delete(gate);
                    LogLine("launch: cleared the forge's offline gate so the ticket is backend-signed");
                }
            }
            catch { }
        }
        // The game brings its OWN HTTP identity: it reads the launcher's disk
        // session, NOT our pipe (observed: NO-UA /api/social calls through the
        // forge carry Kaugumme exQ... while Blazor Login is gold iih4...).
        // The pipe MUST claim the same account or the game memcmp-kills it on
        // the 2nd type=1 (err 232 -> "Friends unavailable... keep the launcher
        // open"). Resolve the game's account from recent forge Bearer traffic.
        // Declared here: also feeds the type=2 mint below and the 60s social loop.
        string? gameToken = null;
        // Atomic per-launch identity: drop any previous session's override FIRST,
        // so a failed resolve can never pair a stale identity with fresh friends.
        WspSession.ClearIdentity();
        if (ticket is not null && customLeg)
        {
            // Emu leg: forged identity, pipe + ticket agree ("test"), and the
            // social rounds' mayPipe guard keeps real friend data out.
            WspSession.SetIdentity(WollayClient.Services.LoginService.HostedUid, "test");
            LogLine("sign-in identity: emu leg - synthetic \"test\" (forged, no real account data)");
        }
        else if (ticket is not null)
        {
        // NOTE 2026-10-17: game-account-following DISABLED. Verified live (direct
        // socket to both Cloudflare edges + fresh forge): Wollay's backend resolves
        // EVERY currently valid token to gold's social graph (Kaugumme's tokens 401
        // once expired; the one valid Kaugumme token returns gold+Afek333 rev 4).
        // So the only self-consistent trio is Login/gold everywhere: pipe identity,
        // per-challenge ticket mint, and friends all use the Login (gold) session.
        // (ResolveGameIdentity kept for later; do not call it for now.)
            // FOLLOW DISABLED (again): it tracks the loudest forge Bearer, which is the
            // official launcher's background polling - not our game (which is HTTP-silent
            // until the pipe gate opens). Login-only until game traffic is attributable.
            GameIdentity? resolved = null;
            if (resolved is not null)
            {
                gameToken = resolved.Token;
                WspSession.SetIdentity(resolved.Uid, resolved.Name);
                LogLine($"sign-in identity: uid={resolved.Uid} name={resolved.Name} (game account from forge log, {resolved.Hits} bearer hits)");
            }
            else
            {
                // Fallback: live session (previous behaviour).
                try
                {
                    var liveUid = "";
                    // Display labels carry the provider suffix ("gold (wollay.com)"):
                    // strip it for any identity use (ticket-exact wins anyway below,
                    // this is only the last-resort fallback, never the pipe).
                    var liveName = username;
                    var paren = liveName.IndexOf(" (", StringComparison.Ordinal);
                    if (paren >= 0) liveName = liveName[..paren].Trim();
                    {
                        var parts = idToken.Split('.');
                        if (!string.IsNullOrWhiteSpace(idToken) && parts.Length >= 2)
                        {
                            try
                            {
                                var pl = System.Text.Json.JsonDocument.Parse(
                                    System.Text.Encoding.UTF8.GetString(Protocol.B64Url(parts[1])));
                                liveUid = pl.RootElement.TryGetProperty("user_id", out var u) ? u.GetString() ?? "" : "";
                            }
                            catch { }
                        }
                    }
                    if (string.IsNullOrWhiteSpace(liveUid))
                        liveUid = WspSession.UidFromTicket(ticket);
                    // Ticket-EXACT identity, uid AND name (2026-10-27, the live-proven
                    // mitm blocker): the game memcmp-gates the pipe identity against
                    // the MINTED ticket. Today's genuine wollay.com mint carried uid
                    // iih4yk5l (matching the pipe) but name "gold", while the pipe
                    // served the switcher label "local" - the uid-matching, name-
                    // mismatched ticket was rejected 426ms after delivery (all
                    // pipes err 109, login aborted before the DTLS handshake even
                    // completed, the official server kept re-sending its challenge).
                    // The name comes from Protocol.TicketName (the confirmed OWJ1
                    // layout: u8 len + zero-padded ASCII before the 64B signature -
                    // live-decoded "gold"), and ONLY when the ticket belongs to the
                    // live uid - never a stale file's name. The old "login label
                    // wins" note was written against a misfiring extraction; with
                    // the stale-cache re-mint above, the held ticket is the freshest
                    // source of exactly what the backend will mint next.
                    var tUid = WspSession.UidFromTicket(ticket);
                    if (!string.IsNullOrWhiteSpace(liveUid))
                    {
                        if (tUid == liveUid)
                        {
                            var tName = Protocol.TicketName(ticket, liveUid);
                            if (!string.IsNullOrWhiteSpace(tName) && tName != liveName)
                            {
                                LogLine($"sign-in identity: ticket-exact name \"{tName}\" replaces the switcher label \"{liveName}\" (game memcmp-gates pipe vs ticket)");
                                liveName = tName;
                            }
                        }
                        WspSession.SetIdentity(liveUid, liveName);
                        LogLine($"sign-in identity: uid={liveUid} name={liveName} (login fallback, ticketUid={tUid})");
                    }
                }
                catch (Exception ex) { LogLine("identity override failed: " + ex.Message); }
            }
        }
        // Pipe serving is NOT custom-leg-gated: emu legs need the four
        // rendezvous pipes exactly like the official launcher's flow (the
        // game's ticket/identity/social requests all ride them). This block
        // once sat inside the else-if above, which silently left every emu
        // launch with NO pipe servers at all (observed 2026-10-23 01:03:
        // f001 reached the remote leg, then ticket_failed with zero type=2 -
        // the game was holding a dead --auth-pipe).
        if (ticket is not null)
        {
            // The game asks for type=2 WITH a 32-byte challenge; the launcher's job is to mint a ticket
            // for THAT challenge (POST /api/game/join). Serving a cached ticket minted for an older
            // challenge is why the game closed the pipe (err=109) on every type.
            byte[] Reply(ushort type, uint id, byte[] payload, string role)
            {
                if (type == 2 && payload.Length == 32 && match != null && !match.ConfirmAsync(payload, WspLogLine).GetAwaiter().GetResult()) return [];
                if (customEvents != null)
                {
                    if (type == 2 && payload.Length == 32) customEvents.Join(payload);
                    if (type == 12 && role == "events") return customEvents.Poll(WspLogLine, lists?.LastSocial);
                }
                if (lists != null && role == "events" && type == 7)
                {
                    var social = lists.LastSocial;
                    return CustomCharacterEvents.SocialStatus(social.Revision, social.Incoming.Length);
                }
                if (lists != null && role == "events" && type == 12) return lists.Events();
                // Raw request log (hex, throttled for the 4/s heartbeat): the exact bytes
                // the game sends are what decodes format mismatches offline.
                if (type != 12 || id % 25 == 0)
                {
                    try
                    {
                        File.AppendAllText(WspLogPath,
                            $"{DateTime.Now:HH:mm:ss.fff} Q type={type} id={id} {payload.Length}B {Convert.ToHexString(payload, 0, Math.Min(payload.Length, 64))}{Environment.NewLine}");
                    }
                    catch { }
                }
                // Legacy routing for builds without the 0.2.5 platform-list handler.
                var realms9 = lists == null && type == 9 && role == "join" && payload.Length == 0
                              && (launchMode == "emu" || launchMode == "emuHosted")   // never in MITM/vanilla
                              && !File.Exists(Path.Combine(AppContext.BaseDirectory, "realms9.off"));
                if ((lists == null && type == 3) || realms9)
                {
                    // Realms roster doc (official 169B shape); empty starves the UI.
                    // Hosts rewritten like the forge so pipe matches HTTP list.
                    try
                    {
                        RealmInfo[] rl; lock (_gate) rl = _realms;
                        var entries = new System.Collections.Generic.List<WollayClient.WspSession.RealmEntry>();
                        // 2026-11-16 realm-list audit (custom modes). Every entry must answer:
                        //  - relay-only realms (omega-local-test -> 127.0.0.1:1237, omega-us-bluewater -> :1238)
                        //    exist only in MITM mode; in custom modes they are dropped (they pointed at nothing).
                        //  - custom realms (omega-remote-custom, emu-local-test) go to the leg this launch actually
                        //    uses (`server`), resolved to an IPv4 literal: the in-game realm connect uses
                        //    inet_pton and rejects hostnames ("REALM ADDRESS UNAVAILABLE.").
                        bool customLaunch = launchMode is "emu" or "emuHosted";
                        foreach (var r in rl)
                        {
                            var host = r.Host;
                            var port = r.Port;
                            if (r.Id is "omega-local-test" or "omega-us-bluewater")
                            {
                                if (customLaunch) continue;                 // no relay in custom mode
                                host = "127.0.0.1";
                                port = r.Id == "omega-local-test" ? 1237 : 1238;
                            }
                            else if (customLaunch && r.Id is "omega-remote-custom" or "emu-local-test")
                            {
                                var hb = server.Split(':');
                                host = hb[0];
                                port = hb.Length > 1 && int.TryParse(hb[1], out var hp) ? hp : 1235;
                            }
                            entries.Add(new WollayClient.WspSession.RealmEntry(r.Id, r.Name, r.Region, Ipv4Literal(host), port));
                        }
                        var doc = WollayClient.WspSession.RealmsDocForPipe(entries);
                        WspLogLine($"wsp: serving realms doc ({doc.Length}B, {entries.Count} realms, mode={launchMode}) for type={type} id={id}");
                        if (doc.Length > 0) return doc;
                    }
                    catch (Exception ex) { WspLogLine("wsp: realms doc build failed: " + ex.Message); }
                    return Array.Empty<byte>();
                }
                if (type == 2 && payload.Length == 32)
                {
                    var challenge = Convert.ToHexString(payload).ToLowerInvariant();
                    // US join is version-gated upstream (400 "Unsupported server or
                    // client version" for realm=omega-us-bluewater, any protocol), but
                    // the TICKET's realm string is not server-validated: the official
                    // US session plays with an omega-local-test ticket (captured live
                    // from its pipe frames). So always mint prod tickets against the EU
                    // realm and let the game take them to whichever server it uses.
                    // (Replay/emu keep their realm: the forge synthesizes from it.)
                    var mintRealm = (host.StartsWith("127.0.0.1") || host.StartsWith("34.")) ? "omega-local-test" : realm;
                    if (customLeg)
                    {
                        // Emu leg: GENERATE the ticket in-process, echoing the
                        // game's piped challenge - zero forge/HTTP dependency.
                        // Custom legs (local replay legs + the wollay.win
                        // hosted emu) are fully self-hosted: pipe identity,
                        // realms doc and tickets all come from us, never
                        // wollay.com.
                        var gen = WollayClient.Protocol.GenerateTicket(mintRealm, challenge,
                            WollayClient.Services.LoginService.HostedUid, "test");
                        WspLogLine($"wsp: generated synthetic ticket for the game's challenge ({gen.Length}B, in-process)");
                        ApiLogLine($"mitm: type=2 chall={challenge[..16]}... generated {gen.Length}B realm={mintRealm} (in-process, uid=test)");
                        return gen;
                    }
                    try
                    {
                        // World ticket stays Login (official: ticket Kaugumme + social gold).
                        // gameToken is social-only.
                        var token = !string.IsNullOrWhiteSpace(idToken) ? idToken
                            : !string.IsNullOrWhiteSpace(gameToken) ? gameToken : Protocol.ExtractToken();
                        if (!string.IsNullOrWhiteSpace(token))
                        {
                            // CUSTOM-HOSTED: the pipe identity is the synthetic "test"
                            // (SetIdentity above), so this mint MUST hit the REMOTE forge
                            // synth (wollay.win - whose emu_only gate scrubs to the same
                            // identity). JoinUrl would go to wollay.com -> with the local
                            // gate deliberately cleared the mint forwards to the REAL
                            // backend, the ticket carries the real uid, and the game
                            // memcmp-fails it vs the pipe identity (observed:
                            // event=ticket_failed, err path 2026-10-23 00:33/00:34).
                            var mintUrl = launchMode == "emuHosted"
                                ? "https://wollay.win/api/game/join"
                                : Protocol.JoinUrl;
                            var minted = Protocol.MintTicketAsync(mintUrl, token, mintRealm, challenge, ApiLogLine)
                                                  .GetAwaiter().GetResult();
                            WspLogLine($"wsp: minted ticket for the game's challenge ({minted.bytes.Length}B)");
                            ApiLogLine($"mitm: type=2 chall={challenge[..16]}... minted {minted.bytes.Length}B realm={mintRealm} (asked {realm}) uid={ShortUid(Auth.JwtClaim(token, "user_id"))}");
                            // 2026-10-27 IDENTITY RE-SYNC (the safety net for the
                            // name gate): this minted ticket is the ground truth of
                            // what the backend says this account IS (uid + name).
                            // When the launch-time re-mint timed out, the login
                            // fallback set the identity from the STALE cache (the
                            // switcher label "local" while the backend says "gold")
                            // - re-set it from THIS ticket (uid-matching by
                            // construction: minted with the live token) so the pipe
                            // identity always matches the ticket the game is about
                            // to receive. The game memcmp-gates the whole tuple; the
                            // live 00:41 rejection (err 109, 426ms after delivery)
                            // was exactly a name mismatch. Custom-hosted synth
                            // tickets are identity-scrubbed, so this is a no-op
                            // there.
                            var mintUid = WspSession.UidFromTicket(minted.bytes);
                            var mintName = Protocol.TicketName(minted.bytes, mintUid);
                            if (!string.IsNullOrWhiteSpace(mintName))
                            {
                                var curUid = WspSession.IdentityUid; var curName = WspSession.IdentityName;
                                if (mintName != curName || mintUid != curUid)
                                {
                                    WspSession.SetIdentity(mintUid, mintName);
                                    WspLogLine($"wsp: identity re-synced from the minted ticket (uid={ShortUid(mintUid)} name \"{curName}\" -> \"{mintName}\")");
                                }
                            }
                            var fresh = (byte[])minted.bytes.Clone();
                            // NO freshen on a just-minted prod ticket (2026-10-18): prod
                            // f005-denies every freshened mint (reason=1) while unfreshened
                            // mints played fine - the stamp only ever helped cached tickets.
                            return fresh;
                        }
                        WspLogLine("wsp: no id token - serving the cached ticket instead");
                    }
                    catch (Exception ex) { WspLogLine("wsp: ticket mint failed: " + ex.Message); ApiLogLine("api: join failed: " + ex.Message); }
                }
                return WspSession.Policy(ticket, username, realm, host, port, WspLogLine)(type, id, payload, role);
            }
            // All three list operations belong to platform, even when there are zero friends.
            WspPipe.Response PlatformReply(ushort kind, uint id, byte[] body, string role)
            {
                if (lists?.Handle(kind, body) is { } response) return response;
                return new(Reply(kind, id, body, role), Raw: false);
            }
            // The real launcher serves THREE platform pipes (platform / join / events) plus the
            // game- pipe named by --auth-pipe. Serve all four with the same WSP1 handler so every
            // rendezvous the game tries is answered; the flags in the env block (WOLLAY_REALMS=1
            // etc.) are what arm the game's join system.
            WspPipe.StartWithStatus(pipeName, PlatformReply, WspLogLine, "platform");
            WspPipe.Start(joinName, Reply, WspLogLine, "join");
            WspPipe.Start(eventsName, Reply, WspLogLine, "events");
            WspPipe.Start(authName, Reply, WspLogLine, "auth");
            LogLine($"sign-in channel: platform={pipeName} join={joinName} events={eventsName} auth={authName}");
            LogLine("  flags: WOLLAY_REALMS=1 WOLLAY_REALM_SWITCH=1 WOLLAY_ANNOUNCEMENTS=1 WOLLAY_SOCIAL_SETTINGS=1 " +
                    $"(cached ticket {ticket.Length}B + per-challenge minting)");
        }
        else
        {
            LogLine("sign-in channel: no OWJ1 ticket available");
        }

        // Official style uses key=value (--vsync=off); space style may misparse.
        // v22c: enclosed world types force shadows OFF (user: "make the shading
        // in here light (no dark shadows)"). The terrain shader's shade() does
        // light = sun*NdotL, then *= (1 - shadow_intensity*fade*CSMshadowTest)
        // then += ambient, += pointLight: with the shadow pass off the CSM
        // term is gone and interior faces get the full sun*NdotL + ambient -
        // the same brightness as open ground. The whole backrooms/poolrooms
        // world is interior, so per-session this is exactly the right scope.
        // v22i: gallery too - a museum wants even lighting everywhere.
        // v25: matdebug stays OUT of the force-off list - the user wants
        // shadows OFF here same as the other world types (confirmed:
        // --shadows off is NOT the cause of the black sky - sky.frag's
        // decompiled GLSL never references shadowMaps/shadow_intensity at
        // all, only lightData.sky_color1/sky_color2/fog_color/sun_color,
        // the SAME LightData struct our ambient fix already writes to).
        // The earlier "shadows off -> low" override is WRONG and removed;
        // whatever is still wrong with the sky/character is a different
        // rendering bug, not this flag.
        // backrooms/poolrooms/gallery are fully enclosed (no sky is ever
        // visible), so this flag's sky side effect does not matter there.
        if (launchMode is "emu" or "emuHosted" &&
            terrainType is "backrooms" or "poolrooms" or "gallery" &&
            !shadows.Equals("off", StringComparison.OrdinalIgnoreCase))
        {
            shadows = "off";
            LogLine($"shadows: forced off for the {terrainType} world (enclosed interior - no CSM shadow darkening)");
        }
        var args = $"--server {server} --shadows {shadows} --view-range {viewRange} " +
                   $"--bloom={(bloom ? "on" : "off")} --vsync={(vsync ? "on" : "off")} " +
                   $"--cpu-backend {cpuBackend} " +
                   (windowed ? "--windowed" : "--fullscreen") +
                   $" --auth-pipe {authPipeArg}";

        var psi = new System.Diagnostics.ProcessStartInfo(exe, args)
        {
            WorkingDirectory = Path.GetDirectoryName(exe)!,
            UseShellExecute = false,
            RedirectStandardOutput = true,
            RedirectStandardError = true,
        };
        if (ticket is not null)
        {
            psi.Environment["WOLLAY_JOIN_PIPE"] = joinName;
            psi.Environment["WOLLAY_PLATFORM_PIPE"] = pipeName;
            psi.Environment["WOLLAY_EVENTS_PIPE"] = eventsName;
            // Feature flags the real launcher sets (verbatim from the game's env block). They arm
            // the game's realms/announcements/social systems - the realms one is what makes the
            // game queue the type=2 ticket request at startup instead of polling forever.
            psi.Environment["WOLLAY_REALMS"] = "1";
            psi.Environment["WOLLAY_REALM_SWITCH"] = "1";
            psi.Environment["WOLLAY_ANNOUNCEMENTS"] = "1";
            psi.Environment["WOLLAY_SOCIAL_SETTINGS"] = "1";
            // NOTE: official env has NO CONTROLS/PREFERENCES/LAST_CHARACTER/LAST_CHAR
            // (58 vars); we omit them for fidelity (they were added speculatively).
        }

        // Prime the selected provider. The native 0.2.5 client asks for the
        // realm roster before it requests a social summary or relationship page.
        try
        {
            if (customLeg)
            {
                if (lists != null) _ = lists.RefreshAsync();
                LogLine("social: emulated launch uses its own realm and relationship data");
            }
            else
            {
                LogLine("social: pre-filling pipe before launch...");
                var filled = Task.Run(() => RefreshSocialAsync(gameToken ?? idToken, null)).Wait(30000);
                if (!filled) LogLine("social: pre-fill timed out (launching anyway)");
            }
        }
        catch (Exception ex) { LogLine("social: pre-fill failed: " + ex.Message); }

        lock (_gate) _lastLaunch = new LaunchSpec(server, realm, shadows, viewRange, bloom,
            vsync, windowed, cpuBackend, gameExe, ticketPath, resolution,
            memoryLimitMb, servePipe, maximized, username, idToken, antiMenuMusic, launchMode, terrainType);
        // Rename the menu track before the process reads its assets.
        ApplyMenuMusic(antiMenuMusic);
        // ReShade: the demo game lib ships ReShade64.dll/ReShade64.json next to
        // the exe - the Vulkan loader only finds implicit layers through the
        // registry, so register it (per-user, no admin) before the game boots.
        EnsureReShadeLayer(Path.GetDirectoryName(exe)!);
        psi.Environment["CWO_CREATURE_TEST"] = creatureTest ? "1" : null;
        if (creatureTest)
        {
            // The test world has its own entrance. Never stamp a character's home over a display.
            psi.Environment.Remove("CWO_MARKER_POSITION");
            psi.Environment.Remove("CWO_MARKER_CARD");
        }
        else PrepareCameraPosition(psi, launchMode);
        psi.Environment["CWO_MAP_REVEAL"] = PlusAllowedMode(launchMode) ? "1" : "0";
        string? daylightToken = PlusAllowedMode(launchMode) ? Guid.NewGuid().ToString("N") : null;
        psi.Environment["CWO_DAYLIGHT"] = daylightToken;
        var p = System.Diagnostics.Process.Start(psi);
        // CLOG CAPTURE: the game logs its connection state machine to std::clog
        // ("[Connection] event=<name> time_ms=...", "server_silent", "reconnect_started",
        // "character_state_pending", seq values...) which lands on stderr - and the
        // redirected pipes above were never drained, so that evidence was lost (and a
        // full pipe could stall the game). Mirror both streams into a diagnostics file.
        if (p is not null)
        {
            try
            {
                var clogDir = Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.LocalApplicationData),
                    "Wollay", "CubeWorldOmega", "diagnostics");
                Directory.CreateDirectory(clogDir);
                var clogPath = Path.Combine(clogDir,
                    $"clog-{DateTime.Now:yyyyMMdd-HHmmss}-{p.Id}.txt");
                LogLine($"clog capture: {clogPath}");
                var copyIn = new System.Threading.Tasks.TaskCompletionSource<bool>();
                var errTask = System.Threading.Tasks.Task.Run(async () =>
                {
                    try
                    {
                        using var f = new System.IO.StreamWriter(clogPath, append: true) { AutoFlush = true };
                        var buf = new char[4096];
                        while (true)
                        {
                            var n = await p.StandardError.ReadAsync(buf, 0, buf.Length);
                            if (n <= 0) break;
                            f.Write(buf, 0, n);
                        }
                    }
                    catch { }
                    finally { try { copyIn.TrySetResult(true); } catch { } }
                });
                // stdout is redirected too; drain it so the pipe can never fill
                // (game chatter goes to clog/stderr - this is just insurance).
                _ = System.Threading.Tasks.Task.Run(async () =>
                {
                    try
                    {
                        var buf = new char[4096];
                        while (true)
                        {
                            var n = await p.StandardOutput.ReadAsync(buf, 0, buf.Length);
                            if (n <= 0) break;
                        }
                    }
                    catch { }
                });
            }
            catch (Exception ex) { LogLine("clog capture failed: " + ex.Message); }
        }
        // The session frame (type=10) carries the game's own pid twice, so the pipe handler must
        // be able to read it after launch - hence the provider rather than a captured constant.
        if (p is not null)
        {
            WspSession.GamePidProvider = () => (uint)p.Id;
            lock (_gate)
            {
                _ourGamePids.Add(p.Id);
                if (customEvents != null && ReferenceEquals(_customEvents, customEvents))
                    _characterCommandOwner = (customEvents, p);
            }
            // Walking and CUSTOM world generation need the new process. A
            // simultaneous official/MITM client is outside this launch.
            if (PlusAllowedMode(launchMode))
            {
                lock (_gate) { _plusGame = p; _daylightOwner = (p, daylightToken!); }
                try
                {
                    var dp = GameWatcher.EnsurePlus(PlusDll, p.Id);
                    LogLine($"patchdll: injected into the fresh game pid={p.Id} - {dp}");
                }
                catch (Exception ex) { LogLine("patchdll inject failed: " + ex.Message); }
            }
            // Demo: mirror the live position to last-position.txt and teleport
            // back to it on the next join (the emu always spawns at the same
            // captured spot - this restores where the player last stood).
            try { StartLastPositionMirror(p.Id); } catch { }
            // Diagnostic A/B gate: arenadump.txt -> dump arena windows after
            // world entry (stock vs reseeded run comparison - see StartArenaDump).
            try { StartArenaDump(p.Id); } catch { }
            // Diagnostic A/B gate: tlsdump.txt -> dump the live TLS block +
            // .data globals after world entry (see StartTlsDump).
            try { StartTlsDump(p.Id); } catch { }
            // Demo: warps live as public(server) ∪ user(local), cached in
            // warps.txt - load/refresh the public section at game start so
            // it always matches wollay.win (survives updates, reinstalls
            // and machine moves; add/del pushes go up in the background).
            try { _ = RefreshPublicWarpsAsync(); } catch { }
        }
        _lastPlayUtc = DateTime.UtcNow;
    LogLine($"launched game pid={p?.Id} server={server}");
        LogLine($"  {args}");
        if (p is not null)
        {
            // Restore the menu track the moment the game exits, however it exits.
            try
            {
                p.EnableRaisingEvents = true;
                p.Exited += (_, _) =>
                {
                    try { ApplyMenuMusic(false); } catch { }
                    try { TpMarkCfgEmpty(); } catch { }
                    // WATCHER: the game process ended -> kill the overlay with
                    // it (the overlay is the game's companion UI; orphans used
                    // to float over the desktop until the NEXT Play recycled
                    // them). The overlay ALSO self-closes via its own lifetime
                    // tie - this is the outer guarantee for orphans.
                    try
                    {
                        foreach (var o in OverlayProcesses())
                        {
                            try { o.Kill(); LogLine($"overlay: game exited -> killed orphaned overlay pid={o.Id}"); }
                            catch { }
                            finally { try { o.Dispose(); } catch { } }
                        }
                    }
                    catch { }
                    // CUSTOM (mode emu): the server lifecycle is tied to the
                    // game session - Play auto-started it (EnsureCustomServer),
                    // so the client exiting stops it again. One emu process
                    // serves BOTH legs; the terminators are ours too (nothing
                    // else on this machine runs dtls_term). Alive markers are
                    // deleted so a fast re-Play can't mistake the dead emu for
                    // a live one for the next 15s. Replay/hosted Play restarts
                    // everything on demand via EnsureReplayTape/EnsureCustomServer.
                    try
                    {
                        if (launchMode == "emu")
                        {
                            foreach (var e in System.Diagnostics.Process.GetProcessesByName("WollayEmu.Game"))
                            { try { e.Kill(); LogLine($"custom: game exited -> stopped emu pid={e.Id}"); } catch { } }
                            foreach (var t in System.Diagnostics.Process.GetProcessesByName("dtls_term"))
                            { try { t.Kill(); LogLine($"custom: game exited -> stopped dtls_term pid={t.Id}"); } catch { } }
                            try { File.Delete(CwoPaths.EmuAliveFor("127.0.0.2")); } catch { }
                            try { File.Delete(CwoPaths.EmuAliveFor("127.0.0.3")); } catch { }
                        }
                    }
                    catch { }
                };
            }
            catch { }
            // Window title: ours, once the window appears. The game RESETS its
            // title during login->world transitions (observed: branded at
            // launch, plain 'cube world' minutes later) - KeepGameTitle
            // re-asserts while the game lives. The demo brands the window as
            // the emulator; dev keeps the plus branding.
            var brandTitle = WollayClient.Blazor.Cwoe.Demo ? "CubeWorld Omega (Emulator)" : "cube world omega plus";
            try { SetGameTitle(brandTitle); } catch { }
            try { KeepGameTitle(brandTitle); } catch { }
            // Trainer: the teleport resolver starts on the last-character.cfg
            // CHANGE EVENT (see ArmCfgWatcher) - never on a timer. This task
            // only bootstraps the cfg when it does not exist yet and arms the
            // watcher; the scan chain begins when the game's own save lands.
            _ = System.Threading.Tasks.Task.Run(async () =>
            {
                try
                {
                    await System.Threading.Tasks.Task.Delay(20000);
                    if (TpPid() <= 0) return;
                    // Fresh machine: last-character.cfg may not exist yet (the
                    // game writes it on its first save) - create the default so
                    // the change event has a file to fire on.
                    if (TpReadCfg() is null) EnsureLastCharacterCfg(TpPid());
                    ArmCfgWatcher();
                }
                catch { }
            });
        }
        if (p is not null)
        {
            // GAME tab: the game's own stdout/stderr (server line, Vulkan init, errors).
            // The exe is a console app; without redirect its output is lost.
            try
            {
                p.OutputDataReceived += (_, e) => { if (!string.IsNullOrEmpty(e.Data)) GameLogLine(e.Data); };
                p.ErrorDataReceived += (_, e) => { if (!string.IsNullOrEmpty(e.Data)) GameLogLine("ERR " + e.Data); };
                p.BeginOutputReadLine();
                p.BeginErrorReadLine();
            }
            catch (Exception ex) { LogLine("game output capture failed: " + ex.Message); }
        }
        if (p is not null)
        {
            // Memory discipline lives in the watcher: a working-set cap + EmptyWorkingSet trimming.
            // NOT a commit cap - the game reserves a big block at startup ("reserving world memory"),
            // so a commit limit makes it fail with "System memory allocation failed".
            GameWatcher.Attach(p, resolution, LogLine, memoryLimitMb);
            MaximizeAfterLaunch(maximized);
        }
        // MITM-parity social recording (official polls these the whole session):
        // full list + presence every 60s while the game runs. Feeds the API tab AND
        // the pipe (presence realm/session marks friends present in-game).
        // Use the GAME's account token when resolved (its friends, not Login's).
        // One loop per launch: cancel the previous session's loop first, otherwise a
        // stale loop (possibly a recycled PID defeating the HasExited guard) keeps
        // overwriting the pipe's friends with the PREVIOUS account's list
        // (observed: Kaugumme session served gold/Afek333 -> "invalid friends response").
        var snapToken = gameToken ?? idToken;
        string? snapUid = null;
        try { snapUid = Auth.JwtClaim(snapToken, "user_id"); } catch { }
        var snapPid = p?.Id ?? 0;
        System.Threading.CancellationTokenSource myCts;
        lock (_socialCtsGate)
        {
            try { _socialCts?.Cancel(); } catch { }
            _socialCts?.Dispose();
            myCts = _socialCts = new System.Threading.CancellationTokenSource();
        }
        var ct = myCts.Token;
        _ = Task.Run(async () =>
        {
            try
            {
                await Task.Delay(2000, ct);
                while (!ct.IsCancellationRequested)
                {
                    // PINNED to the launch account: the RUNNING game caches its startup
                    // account for HTTP + pipe and never follows a mid-session Login
                    // switch (observed: game gold, rounds flipped pipe to Kaugumme ->
                    // gate mismatch -> Friends unavailable). Switch => relaunch.
                    await RefreshSocialAsync(snapToken, snapUid);
                    try
                    {
                        if (snapPid != 0 && System.Diagnostics.Process.GetProcessById(snapPid).HasExited) break;
                    }
                    catch { break; }
                    await Task.Delay(lists is { Local: true } ? 2000 : 60000, ct);
                }
            }
            catch (OperationCanceledException) { }
            catch { }
        }, ct);
    }

    /// <summary>One social account entry for the Social tab.</summary>
    public sealed record SocialEntry(string Uid, string Name, string State, uint Rev, string Realm, string Session);
    private WspSession.FriendEntry[] _lastPipeFriends = System.Array.Empty<WspSession.FriendEntry>();
    /// <summary>Full social snapshot (all categories + presence) for the Social tab.</summary>
    public sealed record SocialSnapshot(int Revision, SocialEntry[] Friends, SocialEntry[] Incoming,
                                        SocialEntry[] Outgoing, SocialEntry[] Blocked, DateTime At, string Uid);
    private SocialSnapshot _social = new(0, Array.Empty<SocialEntry>(), Array.Empty<SocialEntry>(),
                                         Array.Empty<SocialEntry>(), Array.Empty<SocialEntry>(), DateTime.MinValue, "");
    /// <summary>Token source for social rounds: the UI points this at the CURRENT
    /// account (Login), so the 60s launch loop never polls with a stale token
    /// after an account switch (observed: older account's round landing last).</summary>
    /// <summary>Realms row: backend list for the Realms UI + join resolution.
    /// Shaped as future API surface: POST /api/cwo/realms/join {"realm"} (or an
    /// injected in-game GUI) can call RefreshRealmsAsync/RealmServerFor/JoinRealm
    /// straight through this service.</summary>
    public sealed record RealmInfo(string Id, string Name, string Region, string Host, int Port);
    private RealmInfo[] _realms = System.Array.Empty<RealmInfo>();

    /// <summary>The game's in-game realm connect calls inet_pton(AF_INET, host): hostnames fail with
    /// "REALM ADDRESS UNAVAILABLE." Return an IPv4 literal (resolved with the machine's own DNS/hosts,
    /// the same view the game has); an unresolvable host is returned unchanged.</summary>
    internal static string Ipv4Literal(string host)
    {
        if (string.IsNullOrWhiteSpace(host) || System.Net.IPAddress.TryParse(host, out _)) return host;
        try
        {
            foreach (var a in System.Net.Dns.GetHostAddresses(host))
                if (a.AddressFamily == System.Net.Sockets.AddressFamily.InterNetwork) return a.ToString();
        }
        catch { }
        return host;
    }
    /// <summary>Last fetched realms (refreshed by RefreshRealmsAsync).</summary>
    public RealmInfo[] Realms => _emulatedPlatform025 is { } emulated
        ? emulated.Realms().Select(r => new RealmInfo(r.Id, r.Name, r.Region, r.Host, r.Port)).ToArray()
        : CachedRealms();
    private RealmInfo[] CachedRealms() { lock (_gate) return _realms.ToArray(); }
    /// <summary>Fetch the backend realms list and snapshot it for the UI.</summary>
    public async Task RefreshRealmsAsync(string? token)
    {
        if (_emulatedPlatform025 is { } emulated) { await emulated.RefreshAsync(); return; }
        try
        {
            var js = await Protocol.RealmsJsonAsync(token, ApiLogLine);
            var list = new System.Collections.Generic.List<RealmInfo>();
            using var d = System.Text.Json.JsonDocument.Parse(js);
            if (d.RootElement.TryGetProperty("realms", out var arr))
                foreach (var r in arr.EnumerateArray())
                {
                    string Str(string k) => r.TryGetProperty(k, out var v) && v.ValueKind == System.Text.Json.JsonValueKind.String ? v.GetString() ?? "" : "";
                    int port = r.TryGetProperty("port", out var pv) && pv.TryGetInt32(out var pi) ? pi : 1235;
                    var id = Str("id");
                    if (string.IsNullOrEmpty(id)) continue;
                    list.Add(new RealmInfo(id, Str("name"), Str("region"), Str("host"), port));
                }
            lock (_gate) _realms = list.ToArray();
            LogLine($"realms: {list.Count} realms -> tab");
        }
        catch (Exception ex) { ApiLogLine("api: realms refresh failed: " + ex.Message); }
    }
    /// <summary>Direct host:port for a realm id from the cached list ("" when unknown).</summary>
    public string RealmServerFor(string realmId)
    {
        try
        {
            foreach (var r in Realms)
                if (string.Equals(r.Id, realmId, StringComparison.OrdinalIgnoreCase) && !string.IsNullOrWhiteSpace(r.Host) && r.Port > 0)
                    return $"{r.Host}:{r.Port}";
        }
        catch { }
        return "";
    }
    /// <summary>Pids of games we launched and still track (for the control API).</summary>
    public int[] OurGames()
    {
        try { lock (_gate) return _ourGamePids.ToArray(); } catch { return System.Array.Empty<int>(); }
    }
    /// <summary>Wollay username for the chat tab (sign-in identity, empty until sign-in).</summary>
    public string ChatName
    {
        get { try { return WspSession.IdentityName ?? ""; } catch { return ""; } }
    }
    /// <summary>Wollay uid for chat DM identity (social snapshot owner).</summary>
    public string ChatUid
    {
        get { try { return Social.Uid ?? ""; } catch { return ""; } }
    }
    /// <summary>Friends (uid+name) for chat DM auto-dial, as a JSON array.</summary>
    public string ChatFriendsJson()
    {
        try
        {
            lock (_gate)
            {
                var sb = new StringBuilder("[");
                var first = true;
                foreach (var f in Social.Friends)
                {
                    if (string.IsNullOrWhiteSpace(f.Uid)) continue;
                    if (!first) sb.Append(',');
                    first = false;
                    sb.Append("{\"u\":"); ChatJsonStr(sb, f.Uid);
                    sb.Append(",\"n\":"); ChatJsonStr(sb, f.Name ?? "");
                    sb.Append('}');
                }
                sb.Append(']');
                return sb.ToString();
            }
        }
        catch { return "[]"; }
    }
    private static void ChatJsonStr(StringBuilder sb, string s)
    {
        sb.Append('"');
        foreach (var c in s)
        {
            if (c == '"' || c == '\\') { sb.Append('\\'); sb.Append(c); }
            else if (c < 0x20) sb.Append(' ');
            else sb.Append(c);
        }
        sb.Append('"');
    }
    /// <summary>Current social snapshot for the control API (friends/queues + revision).</summary>
    public SocialSnapshot SocialNow()
    {
        return Social;
    }
    /// <summary>Social mutation with the current account token (control API).</summary>
    public async Task<string?> SocialActNow(string action, string uid, uint rev)
    {
        if (_emulatedPlatform025 is { } emulated) return await emulated.ActAsync(action, uid, rev);
        string? tok = null;
        try { tok = SocialTokenProvider?.Invoke().token; } catch { }
        if (string.IsNullOrWhiteSpace(tok)) return "no token";
        await SocialActAsync(action, uid, rev, tok);
        return null;
    }
    /// <summary>Friend request with the current account token (control API).</summary>
    public async Task<string?> SocialAddNow(string handleOrUid)
    {
        if (_emulatedPlatform025 is { } emulated) return await emulated.RequestAsync(handleOrUid.Trim());
        string? tok = null;
        try { tok = SocialTokenProvider?.Invoke().token; } catch { }
        if (string.IsNullOrWhiteSpace(tok)) return "no token";
        await SocialAddAsync(handleOrUid, tok);
        return null;
    }
    /// <summary>Refresh social now with the current account token (control API).</summary>
    public async Task RefreshSocialNow()
    {
        string? tok = null; string? uid = null;
        try { var pr = SocialTokenProvider?.Invoke(); tok = pr?.token; uid = pr?.uid; } catch { }
        await RefreshSocialAsync(tok, uid);
    }
        /// <summary>Relaunch the last spec (control API).</summary>
    public string? LaunchLast(string? realmId = null, string? server = null)
    {
        LaunchSpec? spec;
        lock (_gate) spec = _lastLaunch;
        if (spec is null) return "no previous launch";
        var rlm = string.IsNullOrWhiteSpace(realmId) ? spec.Realm : realmId!;
        var srv = string.IsNullOrWhiteSpace(server) ? spec.Server : server!;
        KillOurGames();
        if (spec.Mode == "emu")
        {
            srv = "127.0.0.3:1235";
            rlm = "omega-remote-custom";
            if (!EnsureCustomServer()) return "local custom character server unavailable";
        }
        // Pass the stored mode: a custom-hosted relaunch must keep its
        // emuHosted routing (synthetic identity + generated tickets), not
        // re-derive "vanilla" from the wollay.win host and hit the real backend.
        LaunchVanilla(srv, rlm, spec.Shadows, spec.ViewRange, spec.Bloom, spec.Vsync,
            spec.Windowed, spec.CpuBackend, spec.GameExe, spec.TicketPath, spec.Resolution,
            spec.MemoryLimitMb, spec.ServePipe, spec.Maximized,
            spec.Username, spec.IdToken, spec.AntiMenuMusic, spec.Mode, spec.WorldType);
        return null;
    }
    private static string OverlayExePath()
    {
        try
        {
            var found = new List<string>();
            void Add(string p) { try { if (File.Exists(p)) found.Add(p); } catch { } }
            var dir = new DirectoryInfo(AppContext.BaseDirectory);
            for (var i = 0; i < 8 && dir is not null; i++, dir = dir.Parent)
            {
                // 2026-10-23: the overlay product is CWOO (CubeWorld Omega
                // Overlay) - exe renamed to CWOO.Overlay.exe; CWOL.Overlay.exe
                // stays as a fallback for pre-rename layouts.
                Add(Path.Combine(dir.FullName, "CWOO.Overlay.exe"));
                Add(Path.Combine(dir.FullName, "CWOL.Overlay.exe"));
                Add(Path.Combine(dir.FullName, "publish-overlay", "CWOO.Overlay.exe"));
                Add(Path.Combine(dir.FullName, "publish-overlay", "CWOL.Overlay.exe"));
                Add(Path.Combine(dir.FullName, "publish-demo", "CWOO.Overlay.exe"));
                Add(Path.Combine(dir.FullName, "publish-demo", "CWOL.Overlay.exe"));
                Add(Path.Combine(dir.FullName, "CWOL.Overlay", "bin", "Release", "net11.0-windows", "win-x64", "CWOO.Overlay.exe"));
                Add(Path.Combine(dir.FullName, "CWOL.Overlay", "bin", "Release", "net11.0-windows", "win-x64", "CWOL.Overlay.exe"));
                Add(Path.Combine(dir.FullName, "CWOL.Overlay", "bin", "Release", "net11.0-windows", "CWOO.Overlay.exe"));
                Add(Path.Combine(dir.FullName, "CWOL.Overlay", "bin", "Release", "net11.0-windows", "CWOL.Overlay.exe"));
            }
            // 2026-10-27: PREFERENCE, not bare mtime. The demo publish refreshes
            // the BUILD-TREE exe (bin\Release\...\win-x64) minutes AFTER the
            // overlay publish, and newest-mtime then spawned the build-tree
            // copy - whose directory carries NO wwwroot (build output has no
            // linked static files), so the overlay could not serve
            // /cwo-models.json and the M model picker sat at "loading..."
            // forever (live 01:54 session). A publish dir ALWAYS wins over the
            // build tree; mtime only breaks ties within the same rank.
            static int Rank(string f)
            {
                if (f.Contains("publish-overlay")) return 0;
                if (f.Contains("publish-demo")) return 1;
                if (f.Contains(Path.DirectorySeparatorChar + "bin" + Path.DirectorySeparatorChar)) return 3;
                return 2;
            }
            return found
                .OrderBy(Rank)
                .ThenByDescending(f => { try { return File.GetLastWriteTimeUtc(f); } catch { return DateTime.MinValue; } })
                .FirstOrDefault() ?? "";
        }
        catch { }
        return "";
    }
    /// <summary>Live overlay helper processes. The product exe is CWOO.Overlay
    /// (2026-10-23 rename); CWOL.Overlay is the pre-rename fallback. BOTH names
    /// are checked so the stale/kill logic never misses a running instance
    /// (checking only one name leaves orphaned overlays across launches).</summary>
    private static System.Diagnostics.Process[] OverlayProcesses()
    {
        var procs = new List<System.Diagnostics.Process>();
        foreach (var name in new[] { "CWOO.Overlay", "CWOL.Overlay" })
        {
            try
            {
                procs.AddRange(System.Diagnostics.Process.GetProcessesByName(name)
                    .Where(p => { try { return !p.HasExited; } catch { return false; } }));
            }
            catch { }
        }
        return procs.ToArray();
    }
    /// <summary>cwol.cfg lives next to the game (Wollay/CubeWorldOmega), written by
    /// CWO+ (overlay preset etc.), read by the overlay exe (window offsets).</summary>
    public static string CwolCfgPath() => Path.Combine(
        Environment.GetFolderPath(Environment.SpecialFolder.LocalApplicationData),
        "Wollay", "CubeWorldOmega", "cwol.cfg");
    public object CwolCfgGet()
    {
        try
        {
            var txt = File.ReadAllText(CwolCfgPath());
            using var d = System.Text.Json.JsonDocument.Parse(txt);
            return Results.Json(d.RootElement.Clone());
        }
        catch { }
        return new { overlay = "cwol" };
    }
    public object CwolCfgSet(System.Text.Json.JsonElement patch)
    {
        try
        {
            System.Text.Json.Nodes.JsonObject root;
            try { root = System.Text.Json.Nodes.JsonNode.Parse(File.ReadAllText(CwolCfgPath()))?.AsObject() ?? new(); }
            catch { root = new(); }
            if (patch.ValueKind == System.Text.Json.JsonValueKind.Object)
                foreach (var kv in patch.EnumerateObject())
                    root[kv.Name] = System.Text.Json.Nodes.JsonNode.Parse(kv.Value.GetRawText());
            Directory.CreateDirectory(Path.GetDirectoryName(CwolCfgPath())!);
            File.WriteAllText(CwolCfgPath(), root.ToJsonString());
            return new { ok = true };
        }
        catch (Exception ex) { return new { ok = false, error = ex.Message }; }
    }
    /// <summary>Start the overlay if it is not already running (used by Play so
    /// the CWOL interface comes up with the game, not as a manual step).</summary>
    /// <summary>Play flow: keep the UI hidden until the teleport anchor exists,
    /// then inject the overlay - so the user never sees a chat/xyz widget that
    /// cannot teleport yet.</summary>
    public object ArmOverlayAfterScan()
    {
        _ = System.Threading.Tasks.Task.Run(async () =>
        {
            try { LogLine("overlay: waiting for the position scan before injecting the UI"); } catch { }
            for (int i = 0; i < 120; i++)
            {
                bool ready;
                lock (_gate) ready = _tpTriples.Count > 0 || _tpAddrs.Count > 0 || (_tpGlobalRva > 0 && _tpPosOffset > 0);
                if (ready) { try { LogLine("overlay: tp ready - injecting UI"); } catch { } break; }
                // The scan is optional now (static chain handles teleport): never
                // hold the UI hostage to it for more than ~45 s.
                if (i >= 22) { try { LogLine("overlay: injecting UI without the scan (static chain path)"); } catch { } break; }
                try { await System.Threading.Tasks.Task.Delay(2000); } catch { break; }
            }
            // Force a fresh overlay: it must attach to THIS game window, not a
            // leftover process from a previous launch.
            try { OverlayShow("cwol"); } catch { }
        });
        return new { ok = true, armed = true };
    }

    public object EnsureOverlay()
    {
#if CWOE_DEMO
        // Demo: the overlay runs IN-PROCESS - "running" means OverlayHost
        // has a live form. Nothing to restart unless it is missing.
        try
        {
            if (global::CWOL.Overlay.OverlayHost.IsRunning)
                return new { ok = true, running = 1, url = "http://127.0.0.1:5290/overlay?plus=1" };
        }
        catch { }
        return OverlayShow("cwol");
#else
        try
        {
            var procs = OverlayProcesses();
            if (procs.Length > 0)
            {
                // Never keep an overlay that is older than the shipped exe (rebuilds).
                bool stale = false;
                try
                {
                    var exeNow = OverlayExePath();
                    if (!string.IsNullOrEmpty(exeNow) && System.IO.File.Exists(exeNow))
                    {
                        var want = System.IO.File.GetLastWriteTimeUtc(exeNow).AddSeconds(-1);
                        foreach (var p in procs)
                            if (p.StartTime.ToUniversalTime() < want) stale = true;
                    }
                }
                catch { }
                if (!stale) return new { ok = true, running = procs.Length, url = "http://127.0.0.1:5290/overlay?plus=1" };
                try { LogLine("overlay: running instance is older than the exe - restarting it"); } catch { }
            }
        }
        catch { }
        return OverlayShow("cwol");
#endif
    }
    /// <summary>Point the overlay at the CWOL interface: three floating windows
    /// (pos top-left, controls top-right, chat bottom-left), hidden from the
    /// taskbar, clamped to the screen. Empty url = preset from cwol.cfg.</summary>
    public object OverlayShow(string? url)
    {
        try
        {
            var run = OverlayProcesses();
            var target = (url ?? "").Trim();
            if (string.IsNullOrEmpty(target) ||
                target.ToLowerInvariant() is "cwol" or "plus")
                target = "http://127.0.0.1:5290/overlay?plus=1";
            if (string.IsNullOrWhiteSpace(url))
#if CWOE_DEMO
                return new { ok = true, running = global::CWOL.Overlay.OverlayHost.IsRunning ? 1 : 0, url = target };
#else
                return new { ok = true, running = run.Length, url = target };
#endif
#if CWOE_DEMO
            // DEMO: the overlay runs IN-PROCESS (CWOL.Overlay.dll is linked
            // into this very exe - one artifact, nothing spawned). Any
            // CWOO.Overlay/CWOL.Overlay EXE still running is a leftover from a
            // pre-in-process install: kill it so it cannot hold :5290 or float
            // a stale window over the game.
            foreach (var p in run)
                try { p.Kill(); } catch { }
            // The in-process CwolServer mints the ws chat tickets for the
            // wollay.win chat hub (wss://wollay.win/ws/chat, shared HMAC
            // secret) so chat + presence work across ALL connected users.
            // Env BEFORE the first OverlayHost.Start: CwolServer reads
            // CWOL_WS_* when its server starts (once per process).
            if (WollayClient.Blazor.Cwoe.Demo)
            {
                Environment.SetEnvironmentVariable("CWOL_WS_URL", "wss://wollay.win/ws/chat");
                Environment.SetEnvironmentVariable("CWOL_WS_SECRET", "Y3dvbC1jaGF0LTIwMjYtc2hhcmVkLXNlY3JldA==");
            }
            // NEVER auto-start the official wollay launcher from a panel-
            // driven overlay: every Play mode (vanilla/mitm/replay/custom/
            // custom-hosted) serves the game's sign-in pipes ITSELF - the
            // launcher and an account are never needed, and the custom legs
            // are fully standalone. Belt-and-braces on top of the hosted.txt
            // gate (GameLaunchService.HostedBuild): CwolServer checks this
            // before its startup EnsureLauncher.
            Environment.SetEnvironmentVariable("CWOL_NO_LAUNCHER", "1");
            // The in-process overlay (both OverlayForm and CwolServer's
            // /api/plus/* proxy) talks to THIS panel's port (5281 default;
            // never the CWO+-reserved 5280).
            Environment.SetEnvironmentVariable("CWOL_PANEL_PORT", WollayClient.Blazor.Cwoe.PanelPort.ToString());
            global::CWOL.Overlay.OverlayForm.PanelApiPort = WollayClient.Blazor.Cwoe.PanelPort;
            global::CWOL.Overlay.OverlayHost.Start(target, 360, 480, "topright");
            LogLine($"overlay: in-process window showing {target}");
            return new { ok = true, running = 1, url = target };
#else
            foreach (var p in run)
                try { p.Kill(); } catch { }
            var exe = OverlayExePath();
            if (string.IsNullOrEmpty(exe))
            {
                // Never silent again: this is exactly how the demo shipped
                // without an overlay once - the user sees a game window with
                // nothing on top and presses Play again (two games).
                LogLine("overlay: CWOO.Overlay.exe not found (exe dir + 8 parents checked) - nothing spawned");
                return new { ok = false, error = "overlay exe not found (CWOO.Overlay.exe)" };
            }
            // Single fullscreen click-through overlay over the game window:
            // full overlay layout (pos + friends + fixed chatbox iframe).
            var started = 0;
            try
            {
                var psi = new System.Diagnostics.ProcessStartInfo
                {
                    FileName = exe,
                    Arguments = $"{target}",
                    UseShellExecute = false,
                };
                // Demo: the overlay's in-process CwolServer mints the ws chat
                // tickets for the wollay.win chat hub (wss://wollay.win/ws/chat,
                // shared HMAC secret) so chat + presence work across ALL
                // connected users. Non-demo installs stay untouched (their own
                // chat.json / CWOL_WS_* env still wins).
                if (WollayClient.Blazor.Cwoe.Demo)
                {
                    psi.EnvironmentVariables["CWOL_WS_URL"] = "wss://wollay.win/ws/chat";
                    psi.EnvironmentVariables["CWOL_WS_SECRET"] = "Y3dvbC1jaGF0LTIwMjYtc2hhcmVkLXNlY3JldA==";
                }
                // Panel-driven overlay (dev/CWO+ build): NEVER auto-start the
                // official wollay launcher. Every Play mode - especially the
                // custom legs (replay/custom/custom-hosted), which are fully
                // standalone with a synthetic identity - serves the game's
                // sign-in pipes itself; no launcher, no account. CwolServer
                // checks this env before its startup EnsureLauncher.
                psi.EnvironmentVariables["CWOL_NO_LAUNCHER"] = "1";
                System.Diagnostics.Process.Start(psi);
                started++;
            }
            catch { }
            LogLine($"overlay: {started}/1 window showing {target} from {exe}");
            return new { ok = started > 0, running = started, url = target };
#endif
        }
        catch (Exception ex) { return new { ok = false, error = ex.Message }; }
    }
    /// <summary>Chat room for the overlay: resolved from the LIVE :1235 relay target
    /// (the game's actual upstream IP), falling back to the last launch realm.</summary>
    public object ChatRoomNow()
    {
        // CWOE demo always plays in the TEST realm: serve the test room from
        // the very first call (also BEFORE the first launch fills _lastLaunch),
        // so the overlay's FRIENDS IN REALM (TEST) card and the chat room tag
        // are correct immediately instead of showing (EU) from the defaults.
        if (WollayClient.Blazor.Cwoe.Demo)
            return new { ok = true, room = "cwo_test-chat", url = "https://chitchatter.im/public/cwo_test-chat", via = "demo" };
        try
        {
            foreach (var line in ProcCmdlines("python.exe"))
            {
                if (!line.Contains("udp_relay") || !line.Contains("127.0.0.1:1235")) continue;
                var m = System.Text.RegularExpressions.Regex.Match(line, @"--target\s+(\d+\.\d+\.\d+\.\d+)");
                if (!m.Success) continue;
                var ip = m.Groups[1].Value;
                var room = ip.StartsWith("34.75.") ? "cwo_us-chat" : "cwo_eu-chat";
                return new { ok = true, room, url = $"https://chitchatter.im/public/{room}", via = "relay" };
            }
        }
        catch { }
        try
        {
            lock (_gate)
            {
                var rlm = _lastLaunch?.Realm ?? "";
                // CUSTOM-HOSTED demo realm gets its own chat room - the overlay
                // card then reads FRIENDS IN WORLD (TEST) / CHAT (TEST) instead
                // of the production eu/us rooms.
                var room = rlm == "omega-remote-custom" ? "cwo_test-chat"
                    : rlm == "omega-us-bluewater" ? "cwo_us-chat" : "cwo_eu-chat";
                return new { ok = true, room, url = $"https://chitchatter.im/public/{room}", via = "launch" };
            }
        }
        catch { }
        return new { ok = true, room = "cwo_eu-chat", url = "https://chitchatter.im/public/cwo_eu-chat", via = "default" };
    }
    /// <summary>Kill games WE launched (pre-join, so the new session never hits reason=3).</summary>
    public void KillOurGames()
    {
        try
        {
            int[] pids; lock (_gate) { pids = _ourGamePids.ToArray(); _ourGamePids.Clear(); }
            foreach (var pid in pids)
            {
                try { var pr = System.Diagnostics.Process.GetProcessById(pid); if (!pr.HasExited) { pr.Kill(); LogLine($"launch: killed previous game pid={pid}"); } } catch { }
            }
        }
        catch (Exception ex) { LogLine("kill games failed: " + ex.Message); }
        ApplyMenuMusic(false);
    }

    /// <summary>Rename the active release's menu music while the game runs. The song is
    /// omega.mp3; suppression moves it to omega.disabled and it is restored on exit/kill.</summary>
    public void ApplyMenuMusic(bool suppress)
    {
        try
        {
            var exe = GameUpdater.ResolveGameExe("cubeworld.exe", _ => { });
            if (string.IsNullOrEmpty(exe)) return;
            var dir = Path.Combine(Path.GetDirectoryName(exe)!, "sounds", "music");
            var on = Path.Combine(dir, "omega.mp3");
            var off = Path.Combine(dir, "omega.disabled");
            if (suppress)
            {
                if (File.Exists(on))
                {
                    File.Move(on, off, overwrite: true);
                    LogLine("music: omega.mp3 -> omega.disabled");
                }
            }
            else
            {
                if (File.Exists(off))
                {
                    if (!File.Exists(on)) File.Move(off, on, overwrite: true);
                    else File.Delete(off);
                    LogLine("music: omega.mp3 restored");
                }
            }
        }
        catch (Exception ex) { try { LogLine("music: " + ex.Message); } catch { } }
    }
    private static System.Collections.Generic.List<string> ProcCmdlines(string image)
    {
        var referat = new System.Collections.Generic.List<string>();
        try
        {
            var psi = new System.Diagnostics.ProcessStartInfo
            {
                FileName = "powershell",
                Arguments = "-NoProfile -NonInteractive -Command \"Get-CimInstance Win32_Process -Filter \\\"Name='" + image + "'\\\" | Select-Object -ExpandProperty CommandLine\"",
                UseShellExecute = false,
                RedirectStandardOutput = true,
                CreateNoWindow = true,
            };
            using var p = System.Diagnostics.Process.Start(psi);
            if (p is null) return referat;
            var txt = p.StandardOutput.ReadToEnd();
            p.WaitForExit(8000);
            foreach (var ln in txt.Split(new[] { '\r', '\n' }, StringSplitOptions.RemoveEmptyEntries))
                if (!string.IsNullOrWhiteSpace(ln)) referat.Add(ln.Trim());
        }
        catch { }
        return referat;
    }
    public Func<(string? token, string? uid)>? SocialTokenProvider;
    /// <summary>Re-sign-in for social rounds: called once per round when the
    /// backend 401s (id token expired). The UI wires it to Login.</summary>
    public Func<Task<(string? token, string? uid)>>? SocialRefreshAsync;
    private long _socialGen;
    private static string ShortUid(string? u) => string.IsNullOrEmpty(u) ? "-" : (u.Length > 6 ? u[..6] : u);
    /// <summary>Last full social snapshot (refreshed by the 60s loop).</summary>
    private volatile EmulatedPlatform025? _emulatedPlatform025;
    internal bool SelectSocialSource(string mode, string realm, string server)
    {
        lock (_gate)
        {
            if (_ourGamePids.Count != 0) return _emulatedPlatform025 != null;
            if (_emulatedPlatform025?.Matches(mode, realm, server) == true) return true;
            _emulatedPlatform025 = PlusAllowedMode(mode)
                ? EmulatedPlatform025.ForLaunch(GameUpdater.ResolveGameExe("cubeworld.exe", LogLine), mode, realm, server, LogLine)
                : null;
            return _emulatedPlatform025 != null;
        }
    }
    public SocialSnapshot Social
    {
        get { lock (_gate) return _emulatedPlatform025?.LastSocial ?? _social; }
    }

    /// <summary>Accept/decline/block/cancel a social entry, then re-snapshot.
    /// The tab updates INSTANTLY (the entry moves lists locally on success);
    /// a background refresh reconciles with the backend afterwards. A 409
    /// STALE (entry rev drifted) refreshes and retries once with the fresh rev.</summary>
    public async Task SocialActAsync(string action, string uid, uint rev, string? token)
    {
        if (_emulatedPlatform025 is { } emulated)
        {
            var error = await emulated.ActAsync(action, uid, rev);
            LogLine(error == null ? $"local social: {action} applied" : $"local social: {action} failed: {error}");
            return;
        }
        void SnapshotAct(uint newRev)
        {
            lock (_gate)
            {
                var s = _social;
                SocialEntry? Find(SocialEntry[] a) => Array.Find(a, e => e.Uid == uid);
                SocialEntry[] Drop(SocialEntry[] a) => Array.FindAll(a, e => e.Uid != uid);
                var friends = s.Friends; var incoming = s.Incoming; var outgoing = s.Outgoing; var blocked = s.Blocked;
                var src = Find(incoming) ?? Find(outgoing) ?? Find(friends) ?? Find(blocked);
                switch (action)
                {
                    case "accept":
                        incoming = Drop(incoming);
                        if (src is not null && !friends.Any(e => e.Uid == uid))
                            friends = friends.Append(src with { State = "friends", Rev = newRev }).ToArray();
                        break;
                    case "decline":
                        incoming = Drop(incoming);
                        break;
                    case "block":
                        incoming = Drop(incoming); friends = Drop(friends);
                        if (src is not null && !blocked.Any(e => e.Uid == uid))
                            blocked = blocked.Append(src with { State = "blocked", Rev = newRev }).ToArray();
                        break;
                    case "cancel":
                        outgoing = Drop(outgoing);
                        break;
                    case "remove":
                        friends = Drop(friends);
                        break;
                    case "unblock":
                        blocked = Drop(blocked);
                        break;
                }
                _social = new SocialSnapshot(s.Revision, friends, incoming, outgoing, blocked, DateTime.Now, s.Uid);
            }
        }
        uint RespRev(string resp, uint fallback)
        {
            try
            {
                using var d = System.Text.Json.JsonDocument.Parse(resp);
                if (d.RootElement.TryGetProperty("revision", out var rv) && rv.ValueKind == System.Text.Json.JsonValueKind.Number)
                    return rv.GetUInt32();
            }
            catch { }
            return fallback;
        }
        try
        {
            token = string.IsNullOrWhiteSpace(token) ? Protocol.ExtractToken() : token;
            var resp = await Protocol.SocialActAsync(action, uid, rev, token, ApiLogLine);
            LogLine($"social: {action} {ShortUid(uid)} -> {resp[..Math.Min(160, resp.Length)]}");
            try { SnapshotAct(RespRev(resp, rev)); } catch { }
            _ = Task.Run(() => RefreshSocialAsync(token, Auth.JwtClaim(token, "user_id")));
        }
        catch (Exception ex) when (ex.Message.Contains("409") || ex.Message.Contains("STALE"))
        {
            // Entry rev drifted (another change landed first): refresh, then
            // retry once with the fresh rev - or reconcile if it is gone.
            LogLine($"social: {action} {ShortUid(uid)} stale - refreshing and retrying once...");
            try
            {
                await RefreshSocialAsync(token, Auth.JwtClaim(token, "user_id"));
                SocialSnapshot snap;
                lock (_gate) snap = _social;
                var list = action switch
                {
                    "accept" or "decline" or "block" => snap.Incoming,
                    "cancel" => snap.Outgoing,
                    "remove" => snap.Friends,
                    "unblock" => snap.Blocked,
                    _ => Array.Empty<SocialEntry>(),
                };
                var e = Array.Find(list, x => x.Uid == uid);
                if (e is null) { LogLine($"social: {action} {ShortUid(uid)} no longer pending - reconciled"); return; }
                if (e.Rev == rev) { LogLine($"social: {action} {ShortUid(uid)} still stale at rev {rev} - giving up"); return; }
                var resp2 = await Protocol.SocialActAsync(action, uid, e.Rev, token, ApiLogLine);
                LogLine($"social: {action} {ShortUid(uid)} retry -> {resp2[..Math.Min(160, resp2.Length)]}");
                try { SnapshotAct(RespRev(resp2, e.Rev)); } catch { }
                _ = Task.Run(() => RefreshSocialAsync(token, Auth.JwtClaim(token, "user_id")));
            }
            catch (Exception ex2) { ApiLogLine($"api: {action} retry failed: " + ex2.Message); LogLine($"social: {action} retry failed: " + ex2.Message); }
        }
        catch (Exception ex) { ApiLogLine($"api: {action} failed: " + ex.Message); LogLine($"social: {action} failed: " + ex.Message); }
    }

    /// <summary>Send a friend request by handle or uid (resolve then request).</summary>
    public async Task SocialAddAsync(string handleOrUid, string? token)
    {
        if (_emulatedPlatform025 is { } emulated)
        {
            var error = await emulated.RequestAsync(handleOrUid.Trim());
            LogLine(error == null ? "local social: request sent" : $"local social: request failed: {error}");
            return;
        }
        try
        {
            token = string.IsNullOrWhiteSpace(token) ? Protocol.ExtractToken() : token;
            var target = (handleOrUid ?? "").Trim();
            if (target.Length == 0) return;
            if (target.Length != 28)
            {
                try
                {
                    using var rd = System.Text.Json.JsonDocument.Parse(
                        await Protocol.SocialResolveAsync(target, token, ApiLogLine));
                    if (rd.RootElement.TryGetProperty("uid", out var u)) target = u.GetString() ?? target;
                }
                catch (Exception ex) { ApiLogLine("api: resolve failed: " + ex.Message); LogLine("social: resolve failed: " + ex.Message); return; }
            }
            var resp = await Protocol.SocialRequestAsync(target, token, ApiLogLine);
            LogLine("social: request sent to " + target + " -> " + resp[..Math.Min(160, resp.Length)]);
            await RefreshSocialAsync(token);
        }
        catch (Exception ex) { ApiLogLine("api: request failed: " + ex.Message); LogLine("social: request failed: " + ex.Message); }
    }

    /// <summary>One friends-API round: friends list + presence. The pipe's type=9 must
    /// be the friends CATEGORY VERBATIM (exact uids, HTTP order, self) - like the
    /// official 305B reply. One summary line per round; per-call chatter suppressed
    /// (failures still logged).</summary>
    /// <summary>Publish the pipe account id token for the forge: the GAME makes its own
    /// social/presence HTTP with the launcher disk session (any account) while the pipe
    /// claims OUR Login account. The forge substitutes this when they differ so both
    /// sides agree (else the game gates the panel as unavailable).</summary>
    public void WritePipeToken(string? token, string? uid)
    {
        try
        {
            if (string.IsNullOrWhiteSpace(token) || string.IsNullOrWhiteSpace(uid)) return;
            // UID SCRUB: emu legs (and idle boot) publish a FORGED uid - the
            // real account id must never land in run-forge artifacts
            // (pipe-uid.txt). Official legs (MITM/VANILLA) publish the true
            // signed-in account, as before.
            var mode = LastLaunchMode();
            if (mode is not ("mitm" or "vanilla")) uid = "Zq7Vn2Xw9Jd4Rk8Ms3Pc6Tb5Hy1";
            System.IO.Directory.CreateDirectory(CwoPaths.RunForge);
            File.WriteAllText(Path.Combine(CwoPaths.RunForge, "pipe-id-token.txt"), token.Trim());
            File.WriteAllText(Path.Combine(CwoPaths.RunForge, "pipe-uid.txt"), uid.Trim());
        }
        catch { }
    }

    public async Task RefreshSocialAsync(string? token, string? expectUid = null)
    {
        if (_emulatedPlatform025 is { } emulated) { await emulated.RefreshAsync(); return; }
        // Overlapping rounds (boot + launch loop + switch) race: only the newest
        // may write the pipe/snapshot, otherwise a slow older round (e.g. the
        // previous account) lands last and the tab shows the wrong account.
        var gen = System.Threading.Interlocked.Increment(ref _socialGen);
        try
        {
            var tokUid = Auth.JwtClaim(token, "user_id") ?? "";
            ApiLogLine($"social: round gen={gen} token={ShortUid(tokUid)} expect={ShortUid(expectUid)}");
            void QLog(string s)
            {
                if (s.Contains("failed") || s.Contains("HTTP 4") || s.Contains("HTTP 5") || s.Contains("error"))
                    ApiLogLine(s);
            }
            string friendsJson;
            try { friendsJson = await Protocol.SocialListAsync("friends", token, QLog); }
            catch (Exception ex) when (SocialRefreshAsync is not null && ex.Message.Contains("401"))
            {
                // Id token expired mid-session: re-sign once and retry the round.
                ApiLogLine("api: session expired (401) - refreshing sign-in...");
                try
                {
                    var fresh = await SocialRefreshAsync();
                    if (!string.IsNullOrWhiteSpace(fresh.token)) { token = fresh.token; expectUid = fresh.uid ?? expectUid; }
                }
                catch (Exception ex2) { ApiLogLine("api: refresh failed: " + ex2.Message); }
                try { friendsJson = await Protocol.SocialListAsync("friends", token, QLog); }
                catch (Exception ex3) { ApiLogLine("api: list friends failed: " + ex3.Message); LogLine("social: autoload failed: " + ex3.Message); return; }
            }
            catch (Exception ex) { ApiLogLine("api: list friends failed: " + ex.Message); LogLine("social: autoload failed: " + ex.Message); return; }
            // Other categories are only for the Social tab (quiet, no pipe use).
            var cats = new System.Collections.Generic.Dictionary<string, string> { ["friends"] = friendsJson };
            foreach (var cat in new[] { "incoming", "outgoing", "blocked" })
            {
                try { cats[cat] = await Protocol.SocialListAsync(cat, token, QLog); }
                catch { }
                await Task.Delay(200);
            }
            try
            {
                using var dl = System.Text.Json.JsonDocument.Parse(string.IsNullOrEmpty(friendsJson) ? "{\"entries\":[]}" : friendsJson);
                    var byUid = new System.Collections.Generic.Dictionary<string, (string name, uint rev)>();
                    var order = new System.Collections.Generic.List<string>();
                    if (dl.RootElement.TryGetProperty("revision", out var drev) && drev.TryGetInt32(out var driv))
                        WspSession.SetSocialRevision(driv);
                if (dl.RootElement.TryGetProperty("entries", out var arr))
                    foreach (var e in arr.EnumerateArray())
                    {
                        var u = e.GetProperty("uid").GetString() ?? "";
                        if (string.IsNullOrEmpty(u) || byUid.ContainsKey(u)) continue;
                        byUid[u] = (e.TryGetProperty("username", out var un) ? un.GetString() ?? "" : "", e.TryGetProperty("revision", out var rv) ? rv.GetUInt32() : 2);
                        order.Add(u);
                    }
                if (byUid.Count == 0) return;
                // self first when the backend omits it (gold pattern: self is entries[0])
                var selfUid = WspSession.IdentityUid;
                var selfName = WspSession.IdentityName;
                var selfMissing = !string.IsNullOrEmpty(selfUid) && !byUid.ContainsKey(selfUid);
                // Presence REJECTS the whole call when targets include self
                // (400 {"error":"Choose another account.","code":"SELF"}), which used
                // to abort the round and leave the pipe empty forever - so NEVER
                // query self; add it manually afterwards (offline is fine).
                var presTargets = new System.Collections.Generic.List<string>();
                foreach (var u in order) if (u != selfUid) presTargets.Add(u);
                // presence for the other categories too (Social tab)
                foreach (var cat in new[] { "incoming", "outgoing", "blocked" })
                {
                    if (!cats.TryGetValue(cat, out var js)) continue;
                    try
                    {
                        using var dd = System.Text.Json.JsonDocument.Parse(js);
                        if (dd.RootElement.TryGetProperty("entries", out var ea))
                            foreach (var e in ea.EnumerateArray())
                            {
                                var u = e.GetProperty("uid").GetString() ?? "";
                                if (!string.IsNullOrEmpty(u) && u != selfUid && !presTargets.Contains(u)) presTargets.Add(u);
                            }
                    }
                    catch { }
                }
                var presJson = await Protocol.SocialPresenceAsync(presTargets.ToArray(), token, QLog);
                var entries = new System.Collections.Generic.List<WspSession.FriendEntry>();
                using var dp = System.Text.Json.JsonDocument.Parse(presJson);
                var presByUid = new System.Collections.Generic.Dictionary<string, (string r, string s)>();
                if (dp.RootElement.TryGetProperty("entries", out var parr))
                    foreach (var e in parr.EnumerateArray())
                        presByUid[e.GetProperty("uid").GetString() ?? ""] = (
                            e.TryGetProperty("realm", out var r) ? r.GetString() ?? "" : "",
                            e.TryGetProperty("session", out var s) ? s.GetString() ?? "" : "");
                if (selfMissing) entries.Add(new WspSession.FriendEntry(selfUid, selfName, 3, 2, "", ""));
                foreach (var u in order) // HTTP order verbatim
                {
                    presByUid.TryGetValue(u, out var ps);
                    byUid.TryGetValue(u, out var meta);
                    // Verbatim backend values (no renames/qualifiers).
                    entries.Add(new WspSession.FriendEntry(u, meta.name, 3, meta.rev == 0 ? 2 : meta.rev, ps.r, ps.s));
                }
                if (gen != System.Threading.Interlocked.Read(ref _socialGen)) { ApiLogLine($"social: gen={gen} stale - dropped (a newer round is active)"); return; }
                var writeUid = Auth.JwtClaim(token, "user_id") ?? expectUid ?? "";
                var mayPipe = string.IsNullOrEmpty(WspSession.IdentityUid)
                    || string.IsNullOrEmpty(writeUid) || writeUid == WspSession.IdentityUid;
                if (!mayPipe) ApiLogLine($"social: round for {ShortUid(writeUid)} skipped pipe (game runs {ShortUid(WspSession.IdentityUid)})");
                if (entries.Count > 0 && mayPipe)
                {
                    WspSession.SetLiveFriends(entries.ToArray());
                    WspSession.RefreshSocialStream();
                    lock (_gate) _lastPipeFriends = entries.ToArray();
                    var online = entries.Count(f => !string.IsNullOrEmpty(f.Realm));
                    ApiLogLine($"social: rev={WspSession.SocialRevision} friends={entries.Count} online={online} -> pipe");
                    WritePipeToken(token, writeUid);
                }
                // snapshot for the Social tab (all categories + presence)
                try
                {
                    System.Collections.Generic.List<SocialEntry> ParseCat(string cat)
                    {
                        var list = new System.Collections.Generic.List<SocialEntry>();
                        if (!cats.TryGetValue(cat, out var js)) return list;
                        using var dd = System.Text.Json.JsonDocument.Parse(js);
                        if (!dd.RootElement.TryGetProperty("entries", out var ea)) return list;
                        foreach (var e in ea.EnumerateArray())
                        {
                            var u = e.GetProperty("uid").GetString() ?? "";
                            if (string.IsNullOrEmpty(u)) continue;
                            presByUid.TryGetValue(u, out var ps);
                            list.Add(new SocialEntry(u,
                                e.TryGetProperty("username", out var un) ? un.GetString() ?? "" : "",
                                e.TryGetProperty("state", out var st) ? st.GetString() ?? "" : cat,
                                e.TryGetProperty("revision", out var rv) ? rv.GetUInt32() : 0,
                                ps.r, ps.s));
                        }
                        return list;
                    }
                    var snap = new SocialSnapshot(WspSession.SocialRevision,
                        ParseCat("friends").ToArray(), ParseCat("incoming").ToArray(),
                        ParseCat("outgoing").ToArray(), ParseCat("blocked").ToArray(), DateTime.Now,
                        string.IsNullOrEmpty(tokUid) ? (expectUid ?? "") : tokUid);
                    lock (_gate) _social = snap;
                    LogLine($"social: {ShortUid(snap.Uid)} rev={snap.Revision} friends={snap.Friends.Length} incoming={snap.Incoming.Length} outgoing={snap.Outgoing.Length} -> tab");
                }
                catch { }
            }
            catch (Exception ex) { ApiLogLine("api: presence failed: " + ex.Message); }
        }
        catch { }
    }

    /// <summary>One-shot synthetic acceptance into the pipe (chat-panel test):
    /// appends TESTACCEPT to the live friends and rebuilds the stream. The
    /// next 60s round clears it; the chat line (if the client prints one)
    /// persists in-game.</summary>
    public void SocialInjectTest()
    {
        try
        {
            WspSession.FriendEntry[] cur;
            lock (_gate) cur = _lastPipeFriends;
            var list = new System.Collections.Generic.List<WspSession.FriendEntry>(cur);
            list.Add(new WspSession.FriendEntry("TESTACCEPT00000000000000001", "TESTACCEPT", 3, 9, "omega-local-test", "live"));
            var arr = list.ToArray();
            WspSession.SetLiveFriends(arr);
            WspSession.SetSocialRevision(WspSession.SocialRevision + 1);
            WspSession.RefreshSocialStream();
            lock (_gate) _lastPipeFriends = arr;
            LogLine("social: injected TESTACCEPT (one-shot; next round clears it)");
        }
        catch (Exception ex) { LogLine("social inject failed: " + ex.Message); }
    }

    /// <summary>Clear the log panes (the file keeps its history).</summary>
    public void ClearLog()
    {
        lock (_gate)
        {
            _log.Clear(); _wspLog.Clear(); _apiLog.Clear(); _mitmLog.Clear(); _offlLog.Clear(); _oapiLog.Clear(); _oapiRaw.Clear(); _apiPends.Clear(); _updateLog.Clear();
            foreach (var pl in _wspPipes.Values) pl.Clear();
        }
        LogLine("log cleared");
    }

    private long _oapiPos = -1;
    private bool _oapiLive;
    private string _oapiLastText = "";
    private DateTime _oapiLastAt = DateTime.MinValue;

    /// <summary>Tail the forge's requests.log (shared read, seek-to-end on first
    /// poll) into compact one-liners for the API(O) tab: game/launcher API calls
    /// with bodies and responses. Our own client and curl probes are skipped.
    /// Position tracks consumed BYTES (StreamReader over-reads its buffer, so
    /// fs.Position would skip lines).</summary>
    public void PollOfflApi()
    {
        if (System.Threading.Interlocked.Exchange(ref _pollOapiBusy, 1) != 0) return;
        try
        {
            var p = Protocol.ForgeLog;
            if (!File.Exists(p)) return;
            var len = new FileInfo(p).Length;
            if (_oapiPos < 0) { _oapiPos = len; return; }
            if (len < _oapiPos) { _oapiPos = len; } // shrink: snap to end, never rescan
            if (len <= _oapiPos) return;
            var olines = ReadChunkLines(p, _oapiPos, len, 400, out var advO);
            _oapiPos += advO;
            // Blocks can split across polls and interleave (parallel requests):
            // resume one stashed open block; the rest live in _apiPends.
            var cur = new ApiBlock();
            for (var pi = _apiPends.Count - 1; pi >= 0; pi--)
                if (_apiPends[pi].Status.Length == 0)
                {
                    cur = _apiPends[pi];
                    _apiPends.RemoveAt(pi);
                    break;
                }
            static string JStr(string json, string prop)
            {
                try
                {
                    using var d = System.Text.Json.JsonDocument.Parse(json);
                    if (d.RootElement.ValueKind == System.Text.Json.JsonValueKind.Object &&
                        d.RootElement.TryGetProperty(prop, out var v) &&
                        v.ValueKind == System.Text.Json.JsonValueKind.String)
                        return v.GetString() ?? "";
                }
                catch { }
                return "";
            }
            // Friendly one-liner per endpoint: [POST] {GAME:JOIN-omega-local-test}
            // -> 200 (447B), [GET] {UPDATE:CHECK(0.4.13)} -> 204 (0B).
            // Full uncut bodies stay in the raw pane (toggle).
            static string BuildApiFriendly(string method, string path, string body,
                string status, string sbytes, string resp)
            {
                try
                {
                    var clean = path.Split('?', 2)[0].TrimEnd('/');
                    var segs = clean.Split('/', StringSplitOptions.RemoveEmptyEntries);
                    var tail = $"-> {status} ({sbytes})".Replace("  ", " ").TrimEnd();
                    string Wrap(string inner) => $"[{method.PadRight(4)}] {{{inner}}} {tail}";
                    if (clean.EndsWith("/api/game/join"))
                        return Wrap($"GAME:JOIN-{JStr(body, "realm")}");
                    if (clean.EndsWith("/api/game/realms"))
                    {
                        var n = -1;
                        try
                        {
                            using var d = System.Text.Json.JsonDocument.Parse(resp);
                            if (d.RootElement.TryGetProperty("realms", out var r) &&
                                r.ValueKind == System.Text.Json.JsonValueKind.Array)
                                n = r.GetArrayLength();
                        }
                        catch { }
                        return Wrap(n >= 0 ? $"GAME:REALMS n={n}" : "GAME:REALMS");
                    }
                    if (clean.Contains("/api/social/v1/presence"))
                    {
                        var t = 0;
                        try
                        {
                            using var d = System.Text.Json.JsonDocument.Parse(body);
                            if (d.RootElement.TryGetProperty("targets", out var tg) &&
                                tg.ValueKind == System.Text.Json.JsonValueKind.Array)
                                t = tg.GetArrayLength();
                        }
                        catch { }
                        var e = 0; var on = 0;
                        var realms = new System.Collections.Generic.HashSet<string>();
                        try
                        {
                            using var d = System.Text.Json.JsonDocument.Parse(resp);
                            if (d.RootElement.TryGetProperty("entries", out var en) &&
                                en.ValueKind == System.Text.Json.JsonValueKind.Array)
                                foreach (var x in en.EnumerateArray())
                                {
                                    e++;
                                    if (x.TryGetProperty("session", out var s) &&
                                        s.GetString() is string ss && ss.Length > 0) on++;
                                    if (x.TryGetProperty("realm", out var r) &&
                                        r.GetString() is string rs && rs.Length > 0) realms.Add(rs);
                                }
                        }
                        catch { }
                        var rx = realms.Count > 0 ? $",realms={string.Join(",", realms)}" : "";
                        return Wrap($"SOCIAL:PRESENCE(targets={t},entries={e},online={on}{rx})");
                    }
                    if (clean.Contains("/api/social/v1/list"))
                    {
                        var cat = JStr(body, "category").ToUpperInvariant();
                        var label = cat == "" || cat == "FRIENDS" ? "LIST-FRIENDS" : $"LIST-FRIENDS-{cat}";
                        return Wrap($"SOCIAL:{label}");
                    }
                    if (clean.Contains("/api/social/v1/"))
                    {
                        var act = clean.Split('/')[^1].ToUpperInvariant();
                        var handle = JStr(body, "handle");
                        var tgt = JStr(body, "target");
                        if (tgt.Length > 12) tgt = tgt[..6] + "..";
                        var who = handle.Length > 0 ? handle : tgt;
                        return Wrap($"SOCIAL:{act}{(who.Length > 0 ? $"(\"{who}\")" : "")}");
                    }
                    if (clean.Contains("/api/launcher/"))
                        return Wrap($"LAUNCHER:{clean.Split('/')[^1].ToUpperInvariant()}");
                    if (clean.Contains("/api/account/"))
                        return Wrap($"ACCOUNT:{clean.Split('/')[^1].ToUpperInvariant()}");
                    if (clean.Contains("/api/updates/"))
                        return Wrap($"UPDATES:{clean.Split('/')[^1].ToUpperInvariant()}");
                    var rseg = segs.Length > 2 ? segs[2..] : Array.Empty<string>();
                    string par = "";
                    if (rseg.Length > 1)
                    {
                        var last = rseg[^1];
                        var dig = last.Length > 0;
                        foreach (var c in last) if (c < '0' || c > '9') dig = false;
                        if (last.Contains('.') || dig) { par = $"({last})"; rseg = rseg[..^1]; }
                    }
                    var hd = segs.Length > 1 ? segs[1].Split('-')[^1].ToUpperInvariant() : "?";
                    return Wrap(hd + (rseg.Length > 0 ? ":" + string.Join(":", rseg).ToUpperInvariant() : "") + par);
                }
                catch { return $"[{method.PadRight(4)}] {{{path}}} -> {status}"; }
            }
            void EmitBlock(ApiBlock b)
            {
                if (b.Skip || b.Raw.Length == 0) return;
                var f = BuildApiFriendly(b.Method, b.Path, b.Body, b.Status, b.Sbytes, b.Resp);
                // Identical repeats (launcher re-polls realms/presence every
                // few minutes) collapse to one line per 2 minutes; anything
                // that actually changed still shows.
                if (f == _oapiLastText && (DateTime.Now - _oapiLastAt).TotalSeconds < 120) return;
                lock (_gate)
                {
                    _oapiLog.Add(f);
                    if (_oapiLog.Count > 10000) _oapiLog.RemoveRange(0, _oapiLog.Count - 10000);
                    // Raw rows are full and uncut - except absurd MB-sized bodies
                    // (1.6MB UI:CURRENT), which would freeze the pane on toggle.
                    var rline = b.Raw.Length > 32768 ? b.Raw[..32768] + $"...(+{b.Raw.Length - 32768} chars)" : b.Raw;
                    _oapiRaw.Add(rline);
                    if (_oapiRaw.Count > 10000) _oapiRaw.RemoveRange(0, _oapiRaw.Count - 10000);
                }
                try { File.AppendAllText(OfflApiLogPath, $"{DateTime.Now:HH:mm:ss.fff} {f}" + Environment.NewLine); } catch { }
                _oapiLastText = f;
                _oapiLastAt = DateTime.Now;
                if (!_oapiLive) { _oapiLive = true; LogLine("offl-api: live, tailing forge requests"); }
            }
            // A new header parks the open block (emitted only once its status
            // line lands); continuations attach to the open block, else the
            // newest status-less parked one. Untracked headers shield their
            // lines so noise can't pollute a parked tracked block.
            bool shield = false;
            void Park(ApiBlock b)
            {
                if (b.Raw.Length == 0) return;
                _apiPends.Add(b);
                while (_apiPends.Count > 4) _apiPends.RemoveAt(0);
            }
            ApiBlock? Target()
            {
                if (cur.Raw.Length > 0) return cur;
                if (shield) return null;
                for (var i = _apiPends.Count - 1; i >= 0; i--)
                    if (_apiPends[i].Status.Length == 0) return _apiPends[i];
                return null;
            }
            foreach (var l in olines)
            {
                if (l.Length > 0 && l[0] == '[')
                {
                    if (cur.Raw.Length > 0)
                    {
                        if (cur.Status.Length > 0) EmitBlock(cur); else Park(cur);
                        cur = new ApiBlock();
                    }
                    shield = false;
                    var sp = l.IndexOf(' ');
                    var rest = sp > 0 ? l[(sp + 1)..] : l;
                    var parts = rest.Split(' ', 3, StringSplitOptions.RemoveEmptyEntries);
                    if (parts.Length >= 2 && (parts[1].Contains("/api/social") || parts[1].Contains("/api/game") ||
                        parts[1].Contains("/api/launcher") || parts[1].Contains("/api/account")))
                    {
                        cur.Method = parts[0]; cur.Path = parts[1].Split('?', 2)[0];
                        var ce = l.IndexOf(']');
                        var ts = ce > 0 ? l[1..ce] : "";
                        cur.Raw = (ts.Length > 0 ? $"[{ts}] " : "") + $"{cur.Method} {cur.Path}";
                    }
                    else shield = true;
                }
                else
                {
                    var t = Target();
                    if (t is null) continue;
                    if (l.StartsWith("  H User-Agent: "))
                    {
                        var ua = l["  H User-Agent: ".Length..];
                        if (ua.StartsWith("wollay-launcher/0.4.8") || ua.StartsWith("curl/")) t.Skip = true;
                    }
                    else if (l.StartsWith("  BODY "))
                    {
                        var b = l.IndexOf(':');
                        if (b > 0) t.Body = l[(b + 1)..].Trim();
                        t.Raw += " BODY " + t.Body;
                    }
                    else if (l.StartsWith("  -> "))
                    {
                        var s = l.Trim(); // -> 200 (447B) application/json
                        var ps = s.Split(' ', StringSplitOptions.RemoveEmptyEntries);
                        if (ps.Length >= 3) { t.Status = ps[1]; t.Sbytes = ps[2].Trim('(', ')'); }
                        t.Raw += " " + s;
                    }
                    else if (l.StartsWith("  RESP: "))
                    {
                        t.Resp = l["  RESP: ".Length..].Trim();
                        t.Raw += " RESP " + t.Resp;
                    }
                    else if (l.Trim().Length > 0)
                        t.Raw += " " + l.Trim();
                }
            }
            // End of poll: completed blocks emit (including rescued parked
            // ones); open ones park for the next poll, never dropped.
            if (cur.Raw.Length > 0)
            {
                if (cur.Status.Length > 0) EmitBlock(cur); else Park(cur);
            }
            for (var i = _apiPends.Count - 1; i >= 0; i--)
                if (_apiPends[i].Status.Length > 0) { EmitBlock(_apiPends[i]); _apiPends.RemoveAt(i); }
        }
        catch { }
        finally { System.Threading.Interlocked.Exchange(ref _pollOapiBusy, 0); }
    }

    /// <summary>Read a file the UDP relay may be appending to. Plain
    /// File.ReadLines opens with FileShare.Read, which LOCKS OUT the relay's
    /// appends for the whole enumeration (observed: PermissionError every second
    /// once tapes grew past a few MB). ReadWrite|Delete sharing keeps both sides
    /// moving - including File.Delete/recycle while an enumeration is in flight.</summary>
    private const System.IO.FileShare Shared = System.IO.FileShare.ReadWrite | System.IO.FileShare.Delete;

    internal static string ReadSharedText(string path)
    {
        using var fs = new FileStream(path, FileMode.Open, FileAccess.Read, Shared);
        using var sr = new StreamReader(fs);
        return sr.ReadToEnd();
    }

    internal static int CountSharedLines(string path)
    {
        var n = 0;
        using var fs = new FileStream(path, FileMode.Open, FileAccess.Read, Shared);
        using var sr = new StreamReader(fs);
        while (sr.ReadLine() is not null) n++;
        return n;
    }

    internal static string[] SharedTapeIndex(string path, int max)
    {
        var out_ = new System.Collections.Generic.List<string>();
        try
        {
            using var fs = new FileStream(path, FileMode.Open, FileAccess.Read, Shared);
            using var sr = new StreamReader(fs);
            string? l;
            while (out_.Count < max && (l = sr.ReadLine()) is not null) out_.Add(l);
        }
        catch { }
        return out_.ToArray();
    }

    private static string RecordCtl => CwoPaths.RecordCtl;

    /// <summary>UDP relay tape recording (relay writes s2c 03 full packets as tape lines).</summary>
    public bool IsRecording => File.Exists(RecordCtl);
    public string RecordingTarget
    {
        get
        {
            try { return File.Exists(RecordCtl) ? ReadSharedText(RecordCtl).Trim() : ""; }
            catch { return ""; }
        }
    }

    public int TapeLineCount(string? path)
    {
        try { return !string.IsNullOrEmpty(path) && File.Exists(path) ? CountSharedLines(path) : 0; }
        catch { return 0; }
    }

    private static string GameVersionTag()
    {
        try
        {
            var inst = Path.Combine(GameUpdater.BetaDir, "installed.json");
            if (!File.Exists(inst)) return "unknown";
            using var d = System.Text.Json.JsonDocument.Parse(File.ReadAllText(inst));
            var rel = d.RootElement.TryGetProperty("channelRelease", out var r) ? r.GetString() ?? "unknown" : "unknown";
            var act = d.RootElement.TryGetProperty("active", out var a) ? a.GetString() ?? "unknown" : "unknown";
            var shortHash = act.Length > 12 ? act[..12] : act;
            var gvPath = Path.Combine(GameUpdater.BetaDir, "releases", act, "game-version.txt");
            var disp = File.Exists(gvPath) ? File.ReadAllText(gvPath).Trim() : "?";
            // sanitize for filename: gh-... may contain - but safe
            disp = string.Join("", disp.Split(Path.GetInvalidFileNameChars()));
            rel = string.Join("", rel.Split(Path.GetInvalidFileNameChars()));
            return $"v{disp}_{rel}_{shortHash}";
        }
        catch { return "unknown"; }
    }

    public void StartRecording(string? path = null)
    {
        if (string.IsNullOrWhiteSpace(path))
        {
            var tag = GameVersionTag();
            path = Path.Combine(CwoPaths.Recordings, $"rec-{DateTime.Now:yyyyMMdd-HHmmss}_{tag}.hex");
        }
        try
        {
            Directory.CreateDirectory(Path.GetDirectoryName(path)!);
            File.WriteAllText(RecordCtl, path);
            // sidecar json with full build info for replay selection
            try
            {
                var inst = Path.Combine(GameUpdater.BetaDir, "installed.json");
                var meta = new System.Collections.Generic.Dictionary<string, object>
                {
                    ["path"] = path,
                    ["startedAt"] = DateTimeOffset.UtcNow.ToString("o"),
                    ["versionTag"] = GameVersionTag(),
                };
                if (File.Exists(inst))
                {
                    using var d = System.Text.Json.JsonDocument.Parse(File.ReadAllText(inst));
                    meta["channelRelease"] = d.RootElement.TryGetProperty("channelRelease", out var r) ? r.GetString() ?? "" : "";
                    meta["active"] = d.RootElement.TryGetProperty("active", out var a) ? a.GetString() ?? "" : "";
                    meta["generation"] = d.RootElement.TryGetProperty("generation", out var g) ? g.GetInt64() : 0;
                }
                var gv = Path.Combine(GameUpdater.BetaDir, "releases", meta.TryGetValue("active", out var av) ? av as string ?? "" : "", "game-version.txt");
                if (File.Exists(gv)) meta["gameVersion"] = File.ReadAllText(gv).Trim();
                var side = Path.ChangeExtension(path, ".json");
                File.WriteAllText(side, System.Text.Json.JsonSerializer.Serialize(meta, new System.Text.Json.JsonSerializerOptions{WriteIndented=true}));
            } catch {}
            // The DTLS terminators are what hold the PLAINTEXT stream on the emu legs, and
        // EnsureDtlsTerms SKIPS one that is already listening - so a stale terminator
        // (started without --record) would silently record nothing. Restart them here;
        // the next EnsureDtlsTerms spawns them with --record for the current tape.
        try
        {
            foreach (var dt in System.Diagnostics.Process.GetProcessesByName("dtls_term"))
            { try { dt.Kill(); dt.WaitForExit(3000); } catch { } }
        }
        catch { }
        LogLine($"record: START -> {Path.GetFileName(path)} (plaintext tape from the DTLS terminator / emu leg)");
            ApiLogLine($"mitm: record START {path}");
        }
        catch (Exception ex) { LogLine("record start failed: " + ex.Message); }
    }

    /// <summary>REAL-TRAFFIC RECORDING. The python relay on :1235 only ever sees DTLS
    /// CIPHERTEXT (record type 0x17) - a tape of that can never be replayed and holds no
    /// readable game data. The DTLS proxy (dtls_term --upstream) decrypts the client and
    /// re-encrypts toward the real server, so the middle is PLAINTEXT: that is the only
    /// place real traffic can be recorded.</summary>
    // true while the DTLS proxy owns 127.0.0.1:1235 for a real-traffic recording;
    // the python relay must then NOT be started (it cannot see plaintext anyway).
    private volatile bool _realTrafficProxy;

    public bool RecordRealTraffic(string upstream, string tapePath)
    {
        try
        {
            StopRelayPort(1235);          // the relay must not hold :1235
            _mitmManualStop = true;       // and the watchdog must not respawn it
            var exe = Path.Combine(CwoPaths.RunEmu, "dtls_term.exe");
            if (!File.Exists(exe))
            {
                LogLine("record: dtls_term.exe missing - cannot proxy real traffic");
                return false;
            }
            var psi = new System.Diagnostics.ProcessStartInfo(exe)
            {
                Arguments = $"127.0.0.1:1235 127.0.0.1:2235 --upstream {upstream} --record \"{tapePath}\"",
                WorkingDirectory = CwoPaths.RunEmu,
                UseShellExecute = false,
                CreateNoWindow = true,
            };
            var p = System.Diagnostics.Process.Start(psi);
            _realTrafficProxy = true;
            LogLine($"record: REAL-TRAFFIC proxy pid={p?.Id} :1235 -> {upstream} "
                    + $"tape={Path.GetFileName(tapePath)}");
            return p != null;
        }
        catch (Exception ex) { LogLine("record: proxy start failed: " + ex.Message); return false; }
    }

    public void StopRecording()
    {
        try
        {
            var target = RecordingTarget;
            File.Delete(RecordCtl);
            // The real-traffic proxy is the dtls_term instance holding 127.0.0.1:1235.
            try
            {
                _realTrafficProxy = false;
                foreach (var pid in UdpHolders("127.0.0.1", 1235))
                {
                    try
                    {
                        var pr = System.Diagnostics.Process.GetProcessById(pid);
                        if (pr.ProcessName.StartsWith("dtls_term", StringComparison.OrdinalIgnoreCase))
                        {
                            pr.Kill(true);
                            LogLine($"record: stopped real-traffic proxy pid={pid}");
                        }
                    }
                    catch { }
                }
            }
            catch { }
            long n = 0;
            try { n = File.Exists(target) ? CountSharedLines(target) : 0; } catch { }
            LogLine($"record: STOP ({n} ticks in {Path.GetFileName(target)})");
            ApiLogLine($"mitm: record STOP {target} ({n} ticks)");
        }
        catch (Exception ex) { LogLine("record stop failed: " + ex.Message); }
    }

    private int _lastMitmPort = 1235;
    private static int MitmPortOf(string server)
    {
        var parts = (server ?? "").Split(':');
        return parts.Length > 1 && int.TryParse(parts[1], out var p) ? p : 1235;
    }

    /// <summary>Temp loop: capture the next N seconds of LIVE s2c 03 into the
    /// per-port temp-loop file (same tape format as recordings). Port-aware:
    /// EU (1235) and US (1236) relays capture independently.</summary>
    public void StartTempRec(double seconds = 0, int port = 0)
    {
        try
        {
            if (port <= 0) port = _lastMitmPort;
            EnsureUdpRelays(); // capture happens in the relay
            // seconds<=0 = open-ended (records until TempRec/Inject stops it)
            var txt = seconds > 0
                ? Math.Clamp(seconds, 1, 120).ToString("0.0", System.Globalization.CultureInfo.InvariantCulture)
                : "loop";
            File.WriteAllText(CwoPaths.TempRecCtlFor(port), txt);
            LogLine(seconds > 0
                ? $"temprec: capturing next {seconds:0.#}s of live packets (:{port})"
                : $"temprec: recording live (:{port}) - TempRec/Inject stops it");
            ApiLogLine($"mitm: temprec START :{port}");
        }
        catch (Exception ex) { LogLine("temprec failed: " + ex.Message); }
    }

    public void StopTempRec(int port = 0)
    {
        try
        {
            if (port <= 0) port = _lastMitmPort;
            if (!File.Exists(CwoPaths.TempRecCtlFor(port))) return;
            File.Delete(CwoPaths.TempRecCtlFor(port)); // relay finalizes on next poll
            LogLine($"temprec: stopping, loop finalizes in ~1s ({TempLoopTicks(port)} ticks so far)");
        }
        catch (Exception ex) { LogLine("temprec stop failed: " + ex.Message); }
    }

    public bool TempRecActive(int port = 0)
    {
        if (port <= 0) port = _lastMitmPort;
        return File.Exists(CwoPaths.TempRecCtlFor(port));
    }

    public string TempRecState(int port = 0)
    {
        try
        {
            if (port <= 0) port = _lastMitmPort;
            if (File.Exists(CwoPaths.TempRecCtlFor(port)))
            {
                if (File.Exists(CwoPaths.TempRecStatusFor(port)))
                    return ReadSharedText(CwoPaths.TempRecStatusFor(port)).Trim();
                return "recording...";
            }
            if (File.Exists(CwoPaths.TempRecStatusFor(port)))
                return ReadSharedText(CwoPaths.TempRecStatusFor(port)).Trim();
        }
        catch { }
        return "idle";
    }

    public int TempLoopTicks(int port = 0)
    {
        try
        {
            if (port <= 0) port = _lastMitmPort;
            var f = CwoPaths.TempLoopFor(port);
            return File.Exists(f) ? CountSharedLines(f) : 0;
        }
        catch { return 0; }
    }

    public bool IsInjecting(int port = 0)
    {
        if (port <= 0) port = _lastMitmPort;
        return File.Exists(CwoPaths.InjectCtlFor(port));
    }

    /// <summary>Loop the temp recording into the game at speed x (the tickspeed input).
    /// blockLive drops live s2c while looping so the game only sees the loop.</summary>
    public void StartInject(double speed, int port = 0, bool blockLive = true)
    {
        try
        {
            if (port <= 0) port = _lastMitmPort;
            EnsureUdpRelays();
            speed = Math.Clamp(speed, 0.1, 8);
            File.WriteAllText(CwoPaths.InjectCtlFor(port),
                System.Text.Json.JsonSerializer.Serialize(new { speed, block_live = blockLive, patch_tick = true }));
            LogLine($"inject: loop ON speed={speed}x block_live={blockLive} :{port} ({TempLoopTicks(port)} ticks in loop)");
            ApiLogLine($"mitm: inject ON speed={speed}x :{port}");
        }
        catch (Exception ex) { LogLine("inject start failed: " + ex.Message); }
    }

    public void StopInject(int port = 0)
    {
        try
        {
            if (port <= 0) port = _lastMitmPort;
            File.Delete(CwoPaths.InjectCtlFor(port));
            LogLine("inject: loop OFF (live stream resumes)");
            ApiLogLine("mitm: inject OFF");
        }
        catch (Exception ex) { LogLine("inject stop failed: " + ex.Message); }
    }

    public string InjectState(int port = 0)
    {
        try
        {
            if (port <= 0) port = _lastMitmPort;
            if (!File.Exists(CwoPaths.InjectCtlFor(port))) return "off";
            if (File.Exists(CwoPaths.InjectStatusFor(port)))
            {
                var t = ReadSharedText(CwoPaths.InjectStatusFor(port)).Trim();
                try
                {
                    using var d = System.Text.Json.JsonDocument.Parse(t);
                    if (d.RootElement.TryGetProperty("on", out _))
                    {
                        var sent = d.RootElement.TryGetProperty("sent", out var s) ? s.GetInt32() : 0;
                        var sp = d.RootElement.TryGetProperty("speed", out var v) ? v.GetDouble() : 0;
                        return $"looping x{sp} ({sent} sent)";
                    }
                }
                catch { }
                return t; // waiting for game... / error / off
            }
            return "starting...";
        }
        catch { return "?"; }
    }

    /// <summary>Live slow-mo (the general-speed DECREASE): stretch live s2c delivery
    /// so the game runs slower while lag grows behind the server. Stopping flushes
    /// the buffer (resync). Only MITM (relay) can do this; vanilla is direct.</summary>
    /// <summary>MITM relay state for the status row + tab colors. No traffic
    /// involved: alive/started files (poller heartbeat) + relay log freshness.</summary>
    public sealed record RelayInfo(int Port, bool Up, string Uptime, bool Active, long Started);
    public RelayInfo[] MitmRelays()
    {
        var out_ = new System.Collections.Generic.List<RelayInfo>();
        foreach (var port in new[] { 1235, 1236, 1237, 1238 })
        {
            var now = DateTimeOffset.UtcNow.ToUnixTimeSeconds();
            bool up = false;
            string uptime = "-";
            long startedAt = 0;
            try
            {
                var alive = CwoPaths.RelayAliveFor(port);
                if (File.Exists(alive))
                {
                    var first = ReadSharedText(alive).Split(' ', StringSplitOptions.RemoveEmptyEntries).FirstOrDefault();
                    if (long.TryParse(first, out var epoch) && now - epoch < 5)
                    {
                        up = true;
                        try
                        {
                            var started = CwoPaths.RelayStartedFor(port);
                            if (File.Exists(started) &&
                                long.TryParse(ReadSharedText(started).Trim(), out var t0) && t0 > 0)
                            {
                                startedAt = t0;
                                var s = Math.Max(0, now - t0);
                                uptime = s >= 3600 ? $"{s / 3600}h {(s % 3600) / 60}m"
                                        : s >= 60 ? $"{s / 60}m {s % 60}s" : $"{s}s";
                            }
                        }
                        catch { }
                    }
                }
            }
            catch { }
            bool active = false;
            try
            {
                var log = port switch { 1236 => CwoPaths.RelayLogUs, 1237 => CwoPaths.RelayLogOffEu, 1238 => CwoPaths.RelayLogOffUs, _ => CwoPaths.RelayLogEu };
                active = up && File.Exists(log) &&
                    (DateTime.UtcNow - File.GetLastWriteTimeUtc(log)).TotalSeconds < 4;
            }
            catch { }
            out_.Add(new RelayInfo(port, up, uptime, active, startedAt));
        }
        return out_.ToArray();
    }

    public void StartSlowMo(double speed, int port = 0)
    {
        try
        {
            if (port <= 0) port = _lastMitmPort;
            EnsureUdpRelays();
            speed = Math.Clamp(speed, 0.1, 1);
            File.WriteAllText(CwoPaths.SlowMoCtlFor(port),
                System.Text.Json.JsonSerializer.Serialize(new { speed }));
            LogLine($"slowmo: live x{speed} :{port} (lag grows, stop to resync)");
            ApiLogLine($"mitm: slowmo ON x{speed} :{port}");
        }
        catch (Exception ex) { LogLine("slowmo failed: " + ex.Message); }
    }

    public void StopSlowMo(int port = 0)
    {
        try
        {
            if (port <= 0) port = _lastMitmPort;
            File.Delete(CwoPaths.SlowMoCtlFor(port));
            LogLine("slowmo: off (buffer flushed, resynced to live)");
            ApiLogLine("mitm: slowmo OFF");
        }
        catch (Exception ex) { LogLine("slowmo stop failed: " + ex.Message); }
    }

    public bool IsSlowMo(int port = 0)
    {
        if (port <= 0) port = _lastMitmPort;
        return File.Exists(CwoPaths.SlowMoCtlFor(port));
    }

    public string SlowMoState(int port = 0)
    {
        try
        {
            if (port <= 0) port = _lastMitmPort;
            if (!File.Exists(CwoPaths.SlowMoCtlFor(port))) return "live";
            if (File.Exists(CwoPaths.SlowMoStatusFor(port)))
            {
                var t = ReadSharedText(CwoPaths.SlowMoStatusFor(port)).Trim();
                try
                {
                    using var d = System.Text.Json.JsonDocument.Parse(t);
                    if (d.RootElement.TryGetProperty("paced", out _))
                    {
                        var sp = d.RootElement.TryGetProperty("speed", out var v) ? v.GetDouble() : 0;
                        var lag = d.RootElement.TryGetProperty("lag_s", out var l) ? l.GetDouble() : 0;
                        return $"x{sp} lag {lag:0.#}s";
                    }
                }
                catch { }
                return t;
            }
            return "starting...";
        }
        catch { return "?"; }
    }

    /// <summary>Replayable tapes: path, size, ticks, duration.</summary>
    public sealed record TapeInfo(string Path, string Name, string Size, int Ticks, string Length);

    private static TapeInfo[]? _recCache;
    private static long _recCacheAt;

    public static TapeInfo[] ListRecordings()
    {
        // The recordings table renders every 600ms; re-parsing tens of MB of
        // tapes each time kept files effectively always-open. 2s TTL cache.
        var now = System.Environment.TickCount64;
        if (_recCache is not null && now - _recCacheAt < 2000) return _recCache;
        var dirs = new[]
        {
            CwoPaths.RunEmu,
            CwoPaths.Recordings,
            CwoPaths.RunMitm,
        };
        var out_ = new System.Collections.Generic.List<TapeInfo>();
        foreach (var d in dirs)
        {
            if (!Directory.Exists(d)) continue;
            foreach (var f in Directory.GetFiles(d, "*.hex"))
            {
                try
                {
                    var fi = new FileInfo(f);
                    int n = 0;
                    long first = 0, last = 0;
                    using var fs = new FileStream(f, FileMode.Open, FileAccess.Read, Shared);
                    using var sr = new StreamReader(fs);
                    string? l;
                    while ((l = sr.ReadLine()) is not null)
                    {
                        var sp = l.Split(' ');
                        if (sp.Length < 3) continue;
                        n++;
                        if (long.TryParse(sp[1], out var ms))
                        {
                            if (first == 0) first = ms;
                            last = ms;
                        }
                    }
                    var dur = last > first ? TimeSpan.FromMilliseconds(last - first) : TimeSpan.Zero;
                    out_.Add(new TapeInfo(f, Path.GetFileName(f),
                        fi.Length >= 1048576 ? $"{fi.Length / 1048576:F1}MB" : $"{fi.Length / 1024:F0}KB",
                        n, $"{(int)dur.TotalMinutes}:{dur.Seconds:D2}"));
                }
                catch { }
            }
        }
        _recCache = out_.OrderByDescending(t => t.Name).ToArray();
        _recCacheAt = now;
        return _recCache;
    }

    public static string[] ListTapes() => ListRecordings().Select(t => $"{t.Path}|{t.Size}|{t.Ticks} ticks|{t.Length}").ToArray();

    /// <summary>Tapes for the REPLAY dropdown: real recordings only, never the
    /// transient temp-loop captures (they live in the Recordings table below).</summary>
    public static TapeInfo[] ListReplayTapes() => ListRecordings()
        .Where(t => !t.Name.StartsWith("temp-loop-", StringComparison.OrdinalIgnoreCase))
        .ToArray();

    /// <summary>The NEWEST recording on disk (by file write time). REPLAY always
    /// plays this one: the tape selection is persisted across sessions, so a pick
    /// made last week used to replay an old tape even right after a fresh
    /// Play+Rec. Returns "" when no tape exists.</summary>
    /// <summary>Set by LatestTape() when no tape matches the current build but an
    /// older-base tape exists (the caller reports it - this method is static).</summary>
    public static string _lastTapeMismatch = "";

    public static string LatestTape()
    {
        try
        {
            // A tape is only replayable by the client that recorded it: the filename
            // carries the build tag (v0.2.1_gh-40885598272-1-90c7244e_3f902e968000).
            // Feeding an old base (e.g. v0.1.4) to a current client parses the handshake
            // and then STALLS at "loading character" because the world payload never
            // matches. So prefer the CURRENT build tag and never fall back to a
            // different base.
            var tag = GameVersionTag();
            var best = "";
            var bestTime = System.DateTime.MinValue;
            var newestAny = "";
            var newestAnyTime = System.DateTime.MinValue;
            foreach (var t in ListReplayTapes())
            {
                try
                {
                    var fi = new FileInfo(t.Path);
                    if (!fi.Exists || fi.Length == 0) continue;   // 0-byte = no capture
                    var w = fi.LastWriteTimeUtc;
                    if (w > newestAnyTime) { newestAnyTime = w; newestAny = t.Path; }
                    if (tag != "unknown" && t.Name.IndexOf(tag, StringComparison.OrdinalIgnoreCase) < 0)
                        continue;                                  // different build
                    // A tape must hold PLAINTEXT game data. A MITM capture on 0.2.1 stores
                    // DTLS application-data records (lead byte 0x17) = ciphertext, which a
                    // fresh client can never decrypt (it stalls at "player loading").
                    // Reject those so the panel does not replay a dead tape.
                    try
                    {
                        using var rd = new StreamReader(t.Path);
                        var first = rd.ReadLine() ?? "";
                        var sp = first.Split(' ');
                        // Plaintext game datagrams lead with 03 (game packets) or f0
                        // (session-control). ONLY 17 (DTLS application data) means the
                        // tape is ciphertext and cannot be replayed.
                        if (sp.Length < 3 || sp[2].StartsWith("17", StringComparison.OrdinalIgnoreCase))
                            continue;
                    }
                    catch { continue; }
                    if (w > bestTime) { bestTime = w; best = t.Path; }
                }
                catch { }
            }
            // Caller reports the mismatch: this is static, LogLine is not.
            _lastTapeMismatch = best == "" ? newestAny : "";
            return best;
        }
        catch { return ""; }
    }

    private static string ActiveTapeMarker => CwoPaths.ActiveTapeMarker;

    /// <summary>Make sure the replay server runs the chosen tape (restart if different).</summary>
    public void EnsureReplayTape(string tapePath)
    {
        try
        {
            tapePath = (tapePath ?? "").Split('|')[0].Trim();
            if (tapePath == "" || !File.Exists(tapePath))
            {
                LogLine($"replay: tape missing ({tapePath}) - NOT restarting (current server keeps running)");
                return;
            }
            var cur = File.Exists(ActiveTapeMarker) ? File.ReadAllText(ActiveTapeMarker).Trim() : "";
            // Per-leg liveness (a custom-server process on .3 must not satisfy
            // the replay leg on .2 - they share the process name).
            if (EmuAlive("127.0.0.2", 15) && string.Equals(cur, tapePath, StringComparison.OrdinalIgnoreCase)) return;
            RestartReplayServer(tapePath);
        }
        catch (Exception ex) { LogLine("replay ensure failed: " + ex.Message); }
    }

    /// <summary>Delete a tape: stops anything holding it first (the relay keeps
    /// temp loops + record tapes open for append), waits for handles to release
    /// <summary>Delete to the Windows recycle bin (not permanent). Missing = already gone.</summary>
    private static void RecycleFile(string path)
    {
        try
        {
            Microsoft.VisualBasic.FileIO.FileSystem.DeleteFile(path,
                Microsoft.VisualBasic.FileIO.UIOption.OnlyErrorDialogs,
                Microsoft.VisualBasic.FileIO.RecycleOption.SendToRecycleBin);
        }
        catch (System.IO.FileNotFoundException) { }
        catch (System.IO.DirectoryNotFoundException) { }
    }

    /// <summary>Delete a tape: stops anything holding it first (the relay keeps
    /// temp loops + record tapes open for append), waits for handles to release
    /// (~1 relay poll), retries, then recycles the sidecar json too.</summary>
    public void DeleteTape(string tapePath)
    {
        var name = Path.GetFileName(tapePath);
        try
        {
            if (IsRecording && string.Equals(RecordingTarget, tapePath, StringComparison.OrdinalIgnoreCase))
                StopRecording();
            // temp-loop-<port>.hex: stop that port's capture + injection first.
            if (name.StartsWith("temp-loop-", StringComparison.OrdinalIgnoreCase) &&
                name.EndsWith(".hex", StringComparison.OrdinalIgnoreCase))
            {
                var mid = name["temp-loop-".Length..^".hex".Length];
                if (int.TryParse(mid, out var p))
                {
                    StopTempRec(p);
                    StopInject(p);
                }
            }
            Exception? last = null;
            for (var i = 0; i < 5; i++)
            {
                try
                {
                    RecycleFile(tapePath);
                    last = null;
                    break;
                }
                catch (IOException ex)
                {
                    last = ex;
                    System.Threading.Thread.Sleep(400); // relay releases on its 1s poll
                }
            }
            if (last is not null) throw last;
            try { RecycleFile(Path.ChangeExtension(tapePath, ".json")); } catch { }
            LogLine($"recordings: recycled {name} (bin)");
        }
        catch (Exception ex) { LogLine($"delete tape failed ({name}): {ex.Message}"); }
    }
    /// <summary>Restart the replay server on the chosen tape.</summary>
    public void RestartReplayServer(string tapePath)
    {
        try
        {
            tapePath = (tapePath ?? "").Split('|')[0].Trim();
            if (tapePath == "" || !File.Exists(tapePath))
            {
                LogLine($"replay: tape missing ({tapePath}) - NOT restarting (current server keeps running)");
                return;
            }
            // Both legs share the process name, so this also stops a custom
            // server on .3 (custom Play restarts it via EnsureCustomServer).
            foreach (var p in System.Diagnostics.Process.GetProcessesByName("WollayEmu.Game"))
            {
                try { p.Kill(); p.WaitForExit(5000); LogLine($"replay: stopped pid={p.Id}"); }
                catch (Exception ex) { LogLine($"replay: could not stop pid={p.Id}: {ex.Message}"); return; }
            }
            StartEmu(tapePath, "127.0.0.2");
        }
        catch (Exception ex) { LogLine("replay restart failed: " + ex.Message); }
    }

    /// <summary>Start the custom server; legacy clients may use the last replay tape.</summary>
    public bool EnsureCustomServer()
    {
        try
        {
            var tape = File.Exists(ActiveTapeMarker) ? File.ReadAllText(ActiveTapeMarker).Trim() : "";
            if (!File.Exists(tape)) tape = CwoPaths.DefaultTape;
            // Stale-instance guard: an emu that binds the WIRE port 1235 in
            // plaintext (started manually / by an old panel build) can never
            // answer the DTLS game - restart it in the 2235 + terminator
            // topology. Delete the alive markers so the freshness check below
            // can't be fooled by the killed instance (markers live ~15s).
            if (EmuAlive("127.0.0.3", 15) && !UdpListening("127.0.0.3", 2235))
            {
                LogLine("custom: emu holds 1235 plaintext (pre-DTLS instance) - restarting with dtls_term");
                foreach (var p in System.Diagnostics.Process.GetProcessesByName("WollayEmu.Game"))
                { try { p.Kill(); p.WaitForExit(5000); } catch { } }
                try { File.Delete(CwoPaths.EmuAliveFor("127.0.0.2")); } catch { }
                try { File.Delete(CwoPaths.EmuAliveFor("127.0.0.3")); } catch { }
            }
            if (!EmuAlive("127.0.0.3", 15)) StartEmu(tape, "127.0.0.3");
            else EnsureDtlsTerms();
            // Cold-start race: the emu needs ~4s to load 15k templates and the
            // game's connect timeout is shorter than that - a half-started
            // server shows up as "server down". Wait (max 20s) until the leg
            // actually listens on 2235 AND the terminator owns the wire 1235.
            var sw = System.Diagnostics.Stopwatch.StartNew();
            while (sw.Elapsed.TotalSeconds < 20)
            {
                if (UdpListening("127.0.0.3", 2235) && UdpListening("127.0.0.3", 1235)) break;
                System.Threading.Thread.Sleep(250);
            }
            var ready = UdpListening("127.0.0.3", 2235) && UdpListening("127.0.0.3", 1235);
            LogLine(ready
                ? $"custom: server up 127.0.0.3:1235 (DTLS) -> :2235 tape={Path.GetFileName(tape)} ({(int)sw.Elapsed.TotalSeconds}s)"
                : $"custom: NOT ready after 20s (leg2235={UdpListening("127.0.0.3", 2235)} term1235={UdpListening("127.0.0.3", 1235)}) - see run-emu\\game.log");
            return ready;
        }
        catch (Exception ex) { LogLine("custom ensure failed: " + ex.Message); return false; }
    }

    private void StartEmu(string tapePath, string bindIp)
    {
        try
        {
            // Fresh server = online: a stale SIM ctl must never strand it.
            try { File.Delete(CwoPaths.OfflineCtlFor(bindIp)); } catch { }
            var psi = new System.Diagnostics.ProcessStartInfo(CwoPaths.EmuGameExe)
            {
                WorkingDirectory = CwoPaths.RunEmu,
                UseShellExecute = false,
            };
            psi.Environment["WOLLAY_TAPE"] = tapePath;
            psi.Environment["WOLLAY_BIND"] = bindIp;
            psi.Environment["WOLLAY_CHARACTER_DIR"] = Path.Combine(CwoPaths.RunEmu, "characters");
            // 0.1.8+ game speaks DTLS 1.2 on the WIRE port (its 162B packets
            // starting 16 FEFD are ClientHellos) - wollay.win parity: the legs
            // listen plaintext one port up and run-emu\dtls_term.exe terminates
            // DTLS on 1235 (box deploy-01111.cmd: WOLLAY_LEG_PORT=2235 +
            // dtls_term 0.0.0.0:1235 -> 127.0.0.3:2235).
            psi.Environment["WOLLAY_LEG_PORT"] = "2235";
        // PLAINTEXT TAPE RECORDING. The leg is the only place that sees the game
        // stream in the clear (dtls_term decrypts on 1235 and forwards plaintext to
        // 2235). A MITM capture is DTLS ciphertext (record type 0x17) and can never
        // be replayed by a fresh client - that is what left REPLAY stuck at "loading
        // character". When the panel is recording, the emulator writes the same
        // "<tick> <ms> <hex>" tape from its plaintext output.
        try
        {
            if (IsRecording && !string.IsNullOrWhiteSpace(RecordingTarget))
                psi.Environment["WOLLAY_RECORD"] = RecordingTarget;
        }
        catch { }
            // Player-chosen identity (top-right name field, persisted in
            // chat-name.txt): the emu scopes the character store by it
            // (custom-chars.<name>.json, adopting the previous roster once).
            // Absent = the random local-account.txt id (unchanged behavior).
            try
            {
                var nameFile = Path.Combine(AppContext.BaseDirectory, "chat-name.txt");
                if (File.Exists(nameFile))
                {
                    var nm = File.ReadAllText(nameFile).Trim();
                    if (nm.Length > 0) psi.Environment["CWOE_ACCOUNT"] = nm;
                }
            }
            catch { }
            var np = System.Diagnostics.Process.Start(psi);
            if (File.Exists(tapePath))
                try { File.WriteAllText(ActiveTapeMarker, tapePath); } catch { }
            LogLine($"replay: started pid={np?.Id} tape={Path.GetFileName(tapePath)} bind={bindIp} legPort=2235 (DTLS term on 1235)");
            EnsureDtlsTerms();
        }
        catch (Exception ex) { LogLine("replay restart failed: " + ex.Message); }
    }

    /// <summary>Is a UDP endpoint listening on ip:port? (Any-address sockets
    /// cover loopback too - e.g. a terminator bound 0.0.0.0.)</summary>
    private static bool UdpListening(string ip, int port)
    {
        try
        {
            var want = System.Net.IPAddress.Parse(ip);
            foreach (var l in System.Net.NetworkInformation.IPGlobalProperties
                         .GetIPGlobalProperties().GetActiveUdpListeners())
                if (l.Port == port &&
                    (l.Address.Equals(want) || l.Address.Equals(System.Net.IPAddress.Any)))
                    return true;
            return false;
        }
        catch { return false; }
    }

    /// <summary>dtls_term.exe per leg: DTLS 1.2 on the wire port 1235, plaintext
    /// forward to the leg on 2235. The current game build ONLY speaks DTLS, so
    /// without a terminator every connect dies as "server down" (the emu logs
    /// the ClientHellos as unknown 162B packets). Spawns only what's missing -
    /// an existing listener on the wire port means the terminator is up.</summary>
    /// <summary>dtls_term argv for a leg, with --record when the panel is capturing.
    private string DtlsTermArgs(string legIp)
    {
        var args = $"{legIp}:1235 {legIp}:2235";
        try
        {
            if (IsRecording && !string.IsNullOrWhiteSpace(RecordingTarget))
                args += $" --record \"{RecordingTarget}\"";
        }
        catch { }
        return args;
    }

    private void EnsureDtlsTerms()
    {
        try
        {
            var exe = Path.Combine(CwoPaths.RunEmu, "dtls_term.exe");
            if (!File.Exists(exe))
            {
                LogLine("custom: dtls_term.exe missing in run-emu - DTLS game cannot connect");
                return;
            }
            foreach (var legIp in new[] { "127.0.0.2", "127.0.0.3" })
            {
                if (UdpListening(legIp, 1235)) continue;
                var psi = new System.Diagnostics.ProcessStartInfo(exe)
                {
                    // While recording, the terminator ALSO writes the plaintext stream to
                    // the tape: it is the only component that holds the game data in the
                    // clear on these legs (it decrypts on 1235 and forwards plaintext to
                    // 2235). A tape of DTLS ciphertext can never be replayed by a fresh
                    // client - that is what stalled REPLAY at "loading character".
                    Arguments = DtlsTermArgs(legIp),
                    WorkingDirectory = CwoPaths.RunEmu,
                    UseShellExecute = false,
                    CreateNoWindow = true,
                };
                var tp = System.Diagnostics.Process.Start(psi);
                LogLine($"custom: dtls_term started pid={tp?.Id} {legIp}:1235 -> {legIp}:2235");
            }
        }
        catch (Exception ex) { LogLine("custom: dtls_term ensure failed: " + ex.Message); }
    }

    /// <summary>Live player position from last-character.cfg (file order
    /// X Y Z doubles; middle huge value is the Y chunk axis, last is
    /// height-Z). Truncated to integers, no decimals. 500ms TTL.</summary>
    public sealed record PosInfo(long X, long Y, long Z, bool Live);
    private PosInfo? _posCache;
    private long _posCacheAt;
    public PosInfo PlayerPos()
    {
        var now = System.Environment.TickCount64;
        if (_posCache is not null && now - _posCacheAt < 500) return _posCache;
        try
        {
            var lines = File.ReadAllLines(CwoPaths.LastCharacterCfg);
            foreach (var ln in lines)
            {
                var p = ln.Split(new[] { ' ', '\t' }, StringSplitOptions.RemoveEmptyEntries);
                if (p.Length >= 3
                    && double.TryParse(p[0], System.Globalization.NumberStyles.Float,
                        System.Globalization.CultureInfo.InvariantCulture, out var a)
                    && double.TryParse(p[1], System.Globalization.NumberStyles.Float,
                        System.Globalization.CultureInfo.InvariantCulture, out var b)
                    && double.TryParse(p[2], System.Globalization.NumberStyles.Float,
                        System.Globalization.CultureInfo.InvariantCulture, out var c)
                    && System.Math.Abs(a) > 1 && System.Math.Abs(c) < 100000)
                {
                    _posCache = new PosInfo((long)a, (long)b, (long)c, true);
                    _posCacheAt = now;
                    return _posCache;
                }
            }
        }
        catch { }
        _posCache = new PosInfo(0, 0, 0, false);
        _posCacheAt = now;
        return _posCache;
    }

    // ---- Debug teleport: cfg-anchored position scan + session enforcer ----
    // No hardcoded offsets (ASLR-safe): after every launch we read the 3rd line of
    // last-character.cfg (file-order X Y Z doubles) and scan the live game for that
    // exact triple. Teleport = broadcast-write the new triple to every match;
    // freeze = rewrite on a 120ms loop (position enforcer for the session).
    // Runtime memory writes only; everything reverts on exe restart.
    [System.Runtime.InteropServices.DllImport("kernel32.dll", EntryPoint = "OpenProcess", SetLastError = true)]
    private static extern IntPtr TpOpenProcess(uint access, bool inherit, uint pid);
    [System.Runtime.InteropServices.DllImport("kernel32.dll", EntryPoint = "CloseHandle", SetLastError = true)]
    private static extern bool TpCloseHandle(IntPtr h);
    [System.Runtime.InteropServices.DllImport("kernel32.dll", EntryPoint = "VirtualQueryEx", SetLastError = true)]
    private static extern int TpVirtualQueryEx(IntPtr h, IntPtr addr, out TpMbi mbi, uint len);
    [System.Runtime.InteropServices.DllImport("kernel32.dll", EntryPoint = "ReadProcessMemory", SetLastError = true)]
    private static extern bool TpRead(IntPtr h, IntPtr addr, byte[] buf, int n, out int got);
    [System.Runtime.InteropServices.DllImport("kernel32.dll", EntryPoint = "WriteProcessMemory", SetLastError = true)]
    private static extern bool TpWrite(IntPtr h, IntPtr addr, byte[] buf, int n, out int wrote);
    [System.Runtime.InteropServices.DllImport("kernel32.dll", EntryPoint = "VirtualAllocEx", SetLastError = true)]
    private static extern IntPtr TpAlloc(IntPtr h, IntPtr addr, UIntPtr size, uint type, uint protect);
    [System.Runtime.InteropServices.DllImport("kernel32.dll", EntryPoint = "VirtualProtectEx", SetLastError = true)]
    private static extern bool TpProtect(IntPtr h, IntPtr addr, UIntPtr size, uint newProtect, out uint oldProtect);
    // CE pauses the game while scanning (its debugger does that). NtSuspendProcess
    // gives the same consistent snapshot without attaching a debugger.
    [System.Runtime.InteropServices.DllImport("ntdll.dll")]
    private static extern int NtSuspendProcess(IntPtr h);

    [System.Runtime.InteropServices.DllImport("ntdll.dll")]
    private static extern int NtQueryInformationThread(IntPtr h, int cls,
        ref TpThreadBasic tbi, int len, out int retLen);

    /// <summary>THREAD_BASIC_INFORMATION (class 0): the only field we use is
    /// TebBaseAddress, for walking a game thread's TEB -> TLS array from
    /// outside the process.</summary>
    [System.Runtime.InteropServices.StructLayout(System.Runtime.InteropServices.LayoutKind.Sequential)]
    private struct TpThreadBasic
    {
        public int ExitStatus;
        public IntPtr Teb, Pid, Tid, Affinity;
        public int Priority, BasePriority;
    }
    [System.Runtime.InteropServices.DllImport("ntdll.dll")]
    private static extern int NtResumeProcess(IntPtr h);
    private IntPtr _tpFreezeHandle; private bool _tpFreezeActive;
    [System.Runtime.InteropServices.StructLayout(System.Runtime.InteropServices.LayoutKind.Sequential)]
    private struct TpMbi
    {
        public IntPtr BaseAddress; public IntPtr AllocationBase; public uint AllocationProtect;
        public IntPtr RegionSize; public uint State; public uint Protect; public uint Type;
    }
    private int _tpPid; private List<long> _tpAddrs = new(); private double[]? _tpTarget;
    private long _tpAnchorAddr;                 // exact address pasted from CE (0 = none)
    private int _tpAnchorKind;                  // 1 = double triple, 2 = float triple, 3 = int32 stride 8
    private List<long> _tpStruct8 = new();      // x bases of int32 triples shaped like the live struct
    private List<long> _tpNorm = new();         // normalized double triples (x/2^32, y/2^32)
    // CE "next scan" state: addresses that held one cfg position, then filtered to
    // those that hold the NEXT one. Only the real fields survive both.
    private List<long> _tpCandX = new(), _tpCandY = new(), _tpCandZ = new(), _tpCandD = new();
    private DateTime _tpCandCfgAt;
        private bool _tpCandActive, _tpWatcherUp;
    private bool _tpArenaOk;            // the game-setter path works: scanning is pointless
    private int _tpModPid; private long _tpModBase;   // cached module base for TpPos()
    private DateTime _tpCaptureAt; private uint[]? _tpCaptureSeed;
    /// <summary>2026-11-16 (user): NO teleport-anchor capture/analysis while connected to the REAL server
    /// (MITM and vanilla launches). Set at launch; TpCaptureFromCfg / TpAnalyzeAndProbe return immediately.</summary>
    private volatile bool _noTpAnchors;

    private bool _tpFrozen; private DateTime _tpScanAt; private bool _tpLoopOn;
    private bool _tpFinderOn; private DateTime _tpLastFullScan = DateTime.MinValue;
    // 4-byte (int32) copies of the position: the game stores the world position as
    // int32 components (two huge, one small) next to the doubles. CE users search
    // these as "4 bytes" and write every result; teleport does the same.
    private List<long> _tpIntX = new(), _tpIntY = new(), _tpIntZ = new();
    private List<long> _tpTriples = new();   // int32 triple bases (x at +0, y +4, z +8)
    private List<long> _tpExtraX = new(), _tpExtraY = new(), _tpExtraZ = new();   // every other occurrence, written ONCE per tp
    private uint[] _tpSeed = new uint[3];
    private int _tpSeedCopies; private DateTime _tpLastFind = DateTime.MinValue;
    private volatile bool _tpScanning;

    private (double x, double y, double z)? TpReadCfg()
    {
        try
        {
            foreach (var ln in File.ReadAllLines(CwoPaths.LastCharacterCfg))
            {
                var p = ln.Split(new[] { ' ', '\t' }, StringSplitOptions.RemoveEmptyEntries);
                if (p.Length >= 3
                    && double.TryParse(p[0], System.Globalization.NumberStyles.Float, System.Globalization.CultureInfo.InvariantCulture, out var a)
                    && double.TryParse(p[1], System.Globalization.NumberStyles.Float, System.Globalization.CultureInfo.InvariantCulture, out var b)
                    && double.TryParse(p[2], System.Globalization.NumberStyles.Float, System.Globalization.CultureInfo.InvariantCulture, out var c)
                && System.Math.Abs(a) > 1 && System.Math.Abs(c) < 100000)
                    return (a, b, c);
            }
        }
        catch { }
        return null;
    }

    /// <summary>The valid DEFAULT last-character.cfg. The game accepts this
    /// form and can never produce it itself (1000.0 never occurs in a real
    /// save): header, "1 0", placeholder triple. The game fills the real
    /// position from the server (on movement) and on its first real save
    /// KEEPS the 3-line form, flipping the flags line "1 0" -> "1 1" (read
    /// raw off disk 2026-10-27 04:43:12: 3 lines, flags "1 1", live
    /// position - no 4th line ever appears). That flags flip is the
    /// "game really saved" signal the tp-offset capture keys on.</summary>
    private static readonly string LastCharacterCfgDefault =
        "WOLLAY_LAST_CHARACTER 1" + Environment.NewLine +
        "1 0" + Environment.NewLine +
        "1000.0 1000.0 1000.0" + Environment.NewLine;

    private long _cameraSaveAtLaunch;

    // Snapshot once into the environment of THIS game. By the time plus loads,
    // the client may already have rewritten the cfg. Subsequent movement must
    // not move a generated structure, or leave copies in previously built chunks.
    private static (string id, double x, double y, double z)? SavedMarkerPosition(int slot)
    {
        // Match the pre-launch card by slot and saved ID, never its display name.
        try
        {
            var file = Path.GetFullPath(File.ReadAllText(Path.Combine(CwoPaths.RunEmu, "roster.txt")).Trim(), CwoPaths.RunEmu);
            if (!Path.GetFileName(file).StartsWith("custom-chars.", StringComparison.OrdinalIgnoreCase) || Path.GetExtension(file) != ".json") return null;
            var id = File.ReadAllText(Path.ChangeExtension(file, ".active-id")).Trim();
            using var rows = System.Text.Json.JsonDocument.Parse(File.ReadAllBytes(file));
            foreach (var row in rows.RootElement.EnumerateArray())
            {
                if (row.GetProperty("Slot").GetInt32() != slot || row.GetProperty("Id").GetString() != id
                    || !row.TryGetProperty("Properties", out var props) || props.ValueKind != System.Text.Json.JsonValueKind.Object
                    || !props.TryGetProperty("0x0010", out var packed) || packed.ValueKind != System.Text.Json.JsonValueKind.Array || packed.GetArrayLength() < 4) continue;
                var words = packed.EnumerateArray().Take(5).Select(w => w.GetUInt32()).ToArray();
                var position = WollayEmu.Game.CharacterPosition025.FromWords(words, 0);
                if (position.Valid && position.Z > 2 * 65536ul)
                    return (id, position.X / 65536d, position.Y / 65536d, position.Z / 65536d);
            }
        }
        catch (Exception ex) when (ex is IOException or UnauthorizedAccessException or System.Text.Json.JsonException or FormatException or InvalidOperationException or KeyNotFoundException or ArgumentException) { }
        return null;
    }

    private void PrepareCameraPosition(System.Diagnostics.ProcessStartInfo launch, string launchMode)
    {
        const string anchor = "CWO_MARKER_POSITION";
        launch.Environment.Remove(anchor);
        launch.Environment.Remove("CWO_MARKER_CARD");
        if (launchMode is "emu" or "emuHosted")
        {
            double x = 0, y = 0, z = 0;
            int slot = 0;
            bool hasValidPosition = false;
            
            if (File.Exists(CwoPaths.LastCharacterCfg))
            {
                try
                {
                    var stamp = File.GetLastWriteTimeUtc(CwoPaths.LastCharacterCfg).Ticks;
                    var lines = File.ReadAllLines(CwoPaths.LastCharacterCfg);
                    var culture = System.Globalization.CultureInfo.InvariantCulture;
                    var number = System.Globalization.NumberStyles.Float;
                    if (lines.Length >= 3 && lines[0].Trim() == "WOLLAY_LAST_CHARACTER 1"
                        && lines[1].Split((char[]?)null, StringSplitOptions.RemoveEmptyEntries) is [var card, var flag]
                        && int.TryParse(card, out slot) && slot is >= 0 and < 8 && flag is "0" or "1"
                        && lines[2].Split((char[]?)null, StringSplitOptions.RemoveEmptyEntries) is [var sx, var sy, var sz]
                        && double.TryParse(sx, number, culture, out x) && x is >= 0 and < 4294967296.0
                        && double.TryParse(sy, number, culture, out y) && y is >= 0 and < 4294967296.0
                        && double.TryParse(sz, number, culture, out z) && z is >= 0 and < 1048576
                        && (x, y, z) != (1000d, 1000d, 1000d))
                    {
                        hasValidPosition = true;
                        System.Threading.Interlocked.Exchange(ref _cameraSaveAtLaunch, stamp);
                    }
                }
                catch (IOException ex) { LogLine("spawnmark: could not read saved camera: " + ex.Message); }
            }

            // The cfg is wiped to the default form on every launch, so by the
            // time this runs it carries no real position. The last-position
            // mirror is the position the player actually stood at last session.
            if (!hasValidPosition && ParseLastPosition(LastPositionFile) is { } mirrored)
            {
                (x, y, z) = mirrored;
                hasValidPosition = true;
                LogLine($"spawnmark: cfg empty - using last-position.txt {x:0.##} {y:0.##} {z:0.##}");
            }
            
            // First launch fallback: use a sensible default spawn position near origin
            // This ensures the spawn platform appears even when last-character.cfg is missing/default
            if (!hasValidPosition)
            {
                x = 2147483648.0; y = 2147483648.0; z = 600.0;  // center of world, ground level
                slot = 0;
                System.Threading.Interlocked.Exchange(ref _cameraSaveAtLaunch, 0);
                LogLine("spawnmark: no saved position - using default spawn near world center");
            }
            
            var saved = launchMode == "emu" ? SavedMarkerPosition(slot) : null;
            if (saved is { } player) (x, y, z) = (player.x, player.y, player.z);
            launch.Environment[anchor] = FormattableString.Invariant($"{x:R} {y:R} {z:R}");
            launch.Environment["CWO_MARKER_CARD"] = $"{slot}:{saved?.id ?? launchMode}";
            _cfgWatchKickDone = false;
            ArmCfgWatcher();
            LogLine($"spawnmark: slot {slot}, {(saved.HasValue ? "saved character" : hasValidPosition ? "last-character.cfg" : "default")} position {launch.Environment[anchor]}");
            return;
        }
        System.Threading.Interlocked.Exchange(ref _cameraSaveAtLaunch, 0);
        ResetLastCharacterCfgToDefault();
    }

    /// <summary>Reset last-character.cfg to the default form. Done on EVERY
    /// game start, BEFORE the game boots: the game always reads a
    /// well-formed file (a malformed or empty file reads as a character it
    /// can never load -> stuck at "Loading character"), and nothing is lost
    /// because the game refills the real position (flipping the flags
    /// line to "1 1") from the server as soon as the player moves.</summary>
    private void ResetLastCharacterCfgToDefault()
    {
        try
        {
            var path = CwoPaths.LastCharacterCfg;
            Directory.CreateDirectory(Path.GetDirectoryName(path)!);
            File.WriteAllText(path, LastCharacterCfgDefault);
            // New game session: the teleport resolver re-arms and starts ONLY
            // on the cfg CHANGE EVENT (see ArmCfgWatcher) - our own reset
            // write fires the watcher once and is correctly ignored.
            _cfgWatchKickDone = false;
            ArmCfgWatcher();
            try { LogLine("teleport: last-character.cfg reset to default (1 0 / 1000.0 1000.0 1000.0 - the game refills it on movement)"); } catch { }
        }
        catch { }
    }

    /// <summary>True only when the game itself has saved the cfg this
    /// session. Ground truth (read raw off disk mid-session 2026-10-27
    /// 04:43:12): the game's real save KEEPS the 3-line form - header,
    /// flags, position - flipping the flags line "1 0" -> "1 1"; no 4th
    /// line ever appears (the old "adds a 4th line" premise was wrong, so
    /// the 4th-line-only gate could never pass and the tp capture never
    /// ran). The signal: a non-empty 4th line (kept as a belt-and-braces
    /// accept) OR the flags line having left the exact "1 0" our default
    /// and our reset write - our own writers never touch the flags line,
    /// so they can never satisfy it.</summary>
    private bool CfgHasGameSave()
    {
        try
        {
            if (!File.Exists(CwoPaths.LastCharacterCfg)) return false;
            var lines = File.ReadAllLines(CwoPaths.LastCharacterCfg);
            if (lines.Length >= 4 && !string.IsNullOrWhiteSpace(lines[3])) return true;
            return lines.Length >= 2
                && !string.Equals(lines[1].Trim(), "1 0", StringComparison.Ordinal);
        }
        catch { return false; }
    }

    /// <summary>True when the cfg's position triple has LEFT the reset
    /// placeholder (1000.0 1000.0 1000.0 - the launcher's default, never a
    /// real in-world position). Together with CfgHasGameSave this is the
    /// "the game really saved" state the teleport resolver waits for.</summary>
    private bool CfgHasRealPosition()
    {
        try
        {
            var c = TpReadCfg();
            return c is not null
                && !(Math.Abs(c.Value.x - 1000.0) < 1e-9
                     && Math.Abs(c.Value.y - 1000.0) < 1e-9
                     && Math.Abs(c.Value.z - 1000.0) < 1e-9);
        }
        catch { return false; }
    }

    /// <summary>The resolver start condition: the game's own save landed -
    /// the flags line flipped off "1 0" AND a position off the 1000.0
    /// reset placeholder.</summary>
    private bool CfgResolverReady() => File.GetLastWriteTimeUtc(CwoPaths.LastCharacterCfg).Ticks !=
        System.Threading.Interlocked.Read(ref _cameraSaveAtLaunch) && CfgHasGameSave() && CfgHasRealPosition();

    // ---- cfg CHANGE-EVENT resolver start (user design 2026-10-24) -----------
    // The teleport resolver never starts on polls or timers: it starts when
    // last-character.cfg is actually CHANGED by the game/system (a
    // FileSystemWatcher Changed event) AND the file carries a real game
    // save. Until then every scan path stays paused - the placeholder triple
    // would scan the heap for garbage (1000.0 is a common double), and the
    // heuristic fallback would SUSPEND the client mid-load for nothing.
    private System.IO.FileSystemWatcher? _cfgWatch;
    private bool _cfgWatchKickDone;
    private System.DateTime _cfgSkipLogAt = System.DateTime.MinValue;

    /// <summary>Arm (once) the last-character.cfg change-event watcher.
    /// Idempotent: already armed or already kicked = no-op. On the game's
    /// real save the watcher kicks the capture chain exactly once, then
    /// disarms - anchor maintenance after that is the finder loop's job.</summary>
    private void ArmCfgWatcher()
    {
        lock (_gate)
        {
            if (_cfgWatch is not null || _cfgWatchKickDone) return;
            try
            {
                var path = CwoPaths.LastCharacterCfg;
                var dir = Path.GetDirectoryName(path);
                if (string.IsNullOrEmpty(dir) || !Directory.Exists(dir)) return;
                var w = new System.IO.FileSystemWatcher(dir, Path.GetFileName(path))
                {
                    NotifyFilter = System.IO.NotifyFilters.LastWrite | System.IO.NotifyFilters.Size,
                    EnableRaisingEvents = true,
                };
                w.Changed += (_, _) =>
                {
                    try
                    {
                        System.Threading.Thread.Sleep(300);   // let the game's write burst settle
                        if (!CfgResolverReady()) return;     // not a real save yet: keep watching
                        lock (_gate)
                        {
                            if (_cfgWatchKickDone) return;
                            _cfgWatchKickDone = true;
                            if (_cfgWatch is not null) { _cfgWatch.Dispose(); _cfgWatch = null; }
                        }
                        try { LogLine("teleport: cfg change event - the game saved a real position, starting the resolver"); } catch { }
                        _ = System.Threading.Tasks.Task.Run(() =>
                        {
                            try { if (TpEnsureScanned() > 0) TpDeriveChain(); } catch { }
                        });
                    }
                    catch { }
                };
                _cfgWatch = w;
                try { LogLine("teleport: resolver paused - waiting for last-character.cfg to change (cfg change event)"); } catch { }
            }
            catch { }
        }
    }

    /// <summary>Create the default last-character.cfg (and its
    /// Wollay\CubeWorldOmega folders) when it is missing or is an empty
    /// stub - a malformed file makes the game hang at "Loading character".
    /// Never touches a file that already carries a real game save (4th
    /// line).</summary>
    private void EnsureLastCharacterCfg(int pid)
    {
        try
        {
            var path = CwoPaths.LastCharacterCfg;
            if (!File.Exists(path)) { ResetLastCharacterCfgToDefault(); return; }
            if (CfgHasGameSave()) return;   // real game save: never touch it
            var empty = true;
            try { empty = string.IsNullOrWhiteSpace(File.ReadAllText(path)); } catch { }
            if (empty) ResetLastCharacterCfgToDefault();
        }
        catch { }
    }
    // ReShade ships inside the demo game library (ReShade64.dll + ReShade64.json
    // next to cubeworld.exe, with ReShade.ini/preset/shaders as the activation
    // gate). The Vulkan loader discovers implicit layers ONLY via the registry;
    // HKCU works per-user without admin and the loader silently skips entries
    // whose manifest file is gone, so re-registering on every launch is safe
    // and self-heals after the demo moves or updates its game dir. ReShade's
    // own DllMain loading check (source-verified) aborts unless ReShade.ini
    // exists next to the game exe, so this registry entry is inert on machines
    // that never had our game lib.
    private void EnsureReShadeLayer(string gameDir)
    {
        try
        {
            var manifest = Path.Combine(gameDir, "ReShade64.json");
            if (!File.Exists(manifest)) return;   // payload absent: dev legs, older libs
            using var key = Microsoft.Win32.Registry.CurrentUser.CreateSubKey(@"Software\Khronos\Vulkan\ImplicitLayers");
            key.SetValue(manifest, 0, Microsoft.Win32.RegistryValueKind.DWord);
            try { LogLine($"reshade: per-user Vulkan layer registered ({manifest})"); } catch { }
        }
        catch { }
    }
    private int TpPid()
    {
        try
        {
            lock (_gate)
            {
                foreach (var pid in _ourGamePids)
                    try { var p = System.Diagnostics.Process.GetProcessById(pid); if (!p.HasExited) return pid; } catch { }
            }
            // Two processes are named "cubeworld" (the game plus a tiny launcher
            // stub). Returning either one at random made every pid-keyed cache miss
            // and could route writes into the stub - so pick the biggest.
            var any = System.Diagnostics.Process.GetProcessesByName("cubeworld");
            int best = 0; long bestWs = 0;
            foreach (var p in any)
            {
                try
                {
                    if (p.HasExited) continue;
                    long ws = p.WorkingSet64;
                    if (ws > bestWs) { bestWs = ws; best = p.Id; }
                }
                catch { }
            }
            return best;
        }
        catch { }
        return 0;
    }
    /// <summary>Dynamic position discovery, Cheat-Engine style: no cfg save needed.
    /// The game keeps the world position as int32 triples (two huge components and
    /// one small, e.g. 3135257034 / 2512585020 / 894) plus double copies of the
    /// same triple. Pass 1 counts position-shaped int triples and double keys in
    /// parallel over the private heap; pass 2 collects the exact triple bases.
    /// Teleport then writes x/y/z at those bases only - no speculative neighbours,
    /// which is what corrupted unrelated fields before.</summary>
    private static bool TpSentinel(uint v) =>
        v == 0xFFFFFFFFu || v == 0xCCCCCCCCu || v == 0xCDCDCDCDu || v == 0xFEEEFEEEu
        || v == 0xBAADF00Du || v == 0xDDDDDDDDu || v == 0xABABABABu || v == 0xFDFDFDFDu;

    private static bool TpSentinel(string key)
    {
        foreach (var p in key.Split(':')) if (TpSentinel(uint.Parse(p))) return true;
        return false;
    }

    private static uint[] TpParseKey(string key)
    {
        var p = key.Split(':');
        return new[] { uint.Parse(p[0]), uint.Parse(p[1]), uint.Parse(p[2]) };
    }

    /// <summary>Sanity gate before any write: the seed must look like a real world
    /// position (two big components, one small, no memory-fill sentinels).</summary>
    private bool TpSeedOk()
    {
        uint[] s; lock (_gate) s = (uint[])_tpSeed.Clone();
        if (s[0] < 1_000_000_000u || s[1] < 1_000_000_000u || s[2] >= 10_000_000u) return false;
        return !TpSentinel(s[0]) && !TpSentinel(s[1]) && !TpSentinel(s[2]);
    }

    /// <summary>Zero the saved position (0 0 0) when the game closes. The next time the
    /// game SAVES, the line becomes a real triple - that write is our signal that the
    /// player is actually in-world, and the freshest possible scan key.</summary>
    /// <summary>Delete the saved position when the game closes. The next time the
    /// game SAVES, the file reappears with a real triple - that is our signal that
    /// the player is actually in-world (and the freshest scan key). Deleting is
    /// safe: the game rewrites it on its own save.</summary>
    public void TpMarkCfgEmpty()
    {
        // Intentionally a no-op now: last-character.cfg is the reference position,
        // and the capture pass reads its x/y/z as the scan key while the player is
        // still standing at the saved spot. Deleting it destroyed that reference.
        try { LogLine("teleport: cfg kept as scan reference"); } catch { }
    }

    // ---- Last-position mirror (demo) --------------------------------------
    // The emu leg always spawns the player at the same captured spot (the world
    // push is a fixed tape). This mirrors the live position into
    // last-position.txt next to the exe while the game runs, and on the next
    // join teleports the player back to where they last stood - the same
    // client-side arena-write path /tp uses, so the emu needs no changes.
    private string LastPositionFile => System.IO.Path.Combine(AppContext.BaseDirectory, "last-position.txt");

    /// <summary>Parse "x y z" (internal coordinates) from the mirror file.
    /// The triple must pass the SAME world-bounds check every live position
    /// read uses (TpPlausiblePos: the coordinate system is u32 16.16 - origin
    /// lane 2^31, ±32768 m, usable lanes [1025, 4294966270] - and heights
    /// (0, 100000)). A corrupted or hand-edited file (NaN / Infinity, which
    /// TryParse happily accepts, negative values, out-of-world or
    /// wrap-around coordinates) is rejected instead of being teleported into
    /// broken terrain or a fixed-point overflow.</summary>
    private static (double x, double y, double z)? ParseLastPosition(string file)
    {
        try
        {
            if (!File.Exists(file)) return null;
            var p = File.ReadAllText(file).Split(new[] { ' ', '\t', '\r', '\n' }, StringSplitOptions.RemoveEmptyEntries);
            if (p.Length < 3) return null;
            if (double.TryParse(p[0], System.Globalization.NumberStyles.Float,
                    System.Globalization.CultureInfo.InvariantCulture, out var x)
                && double.TryParse(p[1], System.Globalization.NumberStyles.Float,
                    System.Globalization.CultureInfo.InvariantCulture, out var y)
                && double.TryParse(p[2], System.Globalization.NumberStyles.Float,
                    System.Globalization.CultureInfo.InvariantCulture, out var z)
                && TpPlausiblePos(x, y, z))
                return (x, y, z);
        }
        catch { }
        return null;
    }

    /// <summary>Overlay notice bridge (demo): the in-process CWOL server exposes
    /// CwolOvNotice (global type, /api/ov/notice); the overlay chat shows the
    /// "Restoring last position...." line while the restore runs and removes
    /// it the moment this clears.</summary>
    private static void OvSetRestoring(bool v)
    {
#if CWOE_DEMO
        try { CwolOvNotice.Restoring = v; } catch { }
#endif
    }

    /// <summary>Diagnostic (arenadump.txt gate): wait until the player is
    /// in-world (same signals the lastpos mirror uses), let the spawn terrain
    /// generate for ~20s, then dump fixed windows of the arena mapping to
    /// run-mitm as arena-{tag}-{pid}-*.bin (tag = seed|stock, from whether
    /// seedpatch.txt is armed). Diffing a STOCK run (stockworld.txt suppresses
    /// the seed arm) against a RESEEDED run is perception-free evidence
    /// whether the in-memory seed patch changes the world data the
    /// generators produce: 2026-10-23 ftrace proved FUN_180433560 +
    /// FUN_1802ca390 produce the visible terrain, yet reseeding all 28 known
    /// seed sites (even NaN-ing the macroheight offset) changed nothing.
    /// Targeted windows are the two regions the generator writes inside its
    /// big base structure: the 0x18-stride tile table (+0x84002A) and the
    /// 0x180c0-stride cache blocks (+0x59DF944, LRU dwords at +0x1801C/+20);
    /// a 1MB non-zero chunk sweep between +4MB and +96MB catches terrain data
    /// living at offsets we have not identified. Position at dump time is
    /// logged so both runs can be compared at the same spot (lastpos restore
    /// puts the player at the same place in both runs).</summary>
    private void StartArenaDump(int pid)
    {
        if (!WollayClient.Blazor.Cwoe.Demo) return;
        if (!File.Exists(ArenaDumpGate)) return;
        _ = System.Threading.Tasks.Task.Run(async () =>
        {
            try
            {
                // ---- in-world gate: live position readable and (moving or
                // readable for 45s) - identical logic to StartLastPositionMirror.
                DateTime? firstLive = null;
                (double x, double y, double z)? lastLive = null;
                var entered = false;
                while (true)
                {
                    try
                    {
                        using var g = System.Diagnostics.Process.GetProcessById(pid);
                        if (g.HasExited) return;
                    }
                    catch { return; }
                    double lx = 0, ly = 0, lz = 0;
                    var live = false;
                    try { live = TpLivePos(pid, out lx, out ly, out lz); } catch { }
                    if (live)
                    {
                        firstLive ??= DateTime.UtcNow;
                        var moved = lastLive is { } pv
                            && (Math.Abs(lx - pv.x) > 2 || Math.Abs(ly - pv.y) > 2);
                        if (moved || (DateTime.UtcNow - firstLive.Value).TotalSeconds >= 45)
                        { entered = true; LogLine($"arenadump: in world at {lx:0.##} {ly:0.##} {lz:0.##}"); }
                        else lastLive = (lx, ly, lz);
                    }
                    if (entered) break;
                    await System.Threading.Tasks.Task.Delay(2000);
                }

                // settle: let the spawn terrain generate (and the lastpos
                // restore finish) before snapshotting
                await System.Threading.Tasks.Task.Delay(20000);
                double dx = 0, dy = 0, dz = 0;
                try { TpLivePos(pid, out dx, out dy, out dz); } catch { }

                // ---- resolve module + arena (same fallbacks as TpLivePos)
                long moduleBase = 0;
                try
                {
                    using var p = System.Diagnostics.Process.GetProcessById(pid);
                    foreach (System.Diagnostics.ProcessModule m in p.Modules)
                    {
                        var n = m.ModuleName ?? "";
                        if (n.StartsWith("cubeworld-", StringComparison.OrdinalIgnoreCase))
                        { moduleBase = m.BaseAddress.ToInt64(); break; }
                    }
                }
                catch { }
                if (moduleBase == 0) { LogLine("arenadump: module base not found"); return; }
                long glob = _tpGlobalRva > 0 ? _tpGlobalRva : 0x57DEC0;
                var tag = File.Exists(SeedPatchFile) ? "seed" : "stock";
                IntPtr h = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
                if (h == IntPtr.Zero) { LogLine("arenadump: open failed"); return; }
                try
                {
                    var b = new byte[8];
                    if (!TpRead(h, new IntPtr(moduleBase + glob), b, 8, out var g1) || g1 != 8)
                    { LogLine("arenadump: arena global unreadable"); return; }
                    long arena = BitConverter.ToInt64(b, 0);
                    if (arena <= 0x10000) { LogLine("arenadump: arena pointer null"); return; }

                    // targeted windows: the generator's tile table and cache
                    // metadata regions, plus the position struct for sanity.
                    var wins = new (long off, int len)[]
                    {
                        (0x840000, 0x20000),    // tile table head (+0x84002A, 0x18-stride entries)
                        (0x59DF800, 0x20000),   // cache metadata head (+0x59DF944, 0x180c0-stride blocks)
                        (0xFA86780, 0x80),      // position struct (sanity anchor)
                        (0x443A00, 0x80),       // position mirrors (sanity anchor)
                    };
                    var w = 0;
                    foreach (var (off, len) in wins)
                    {
                        w++;
                        var buf = new byte[len];
                        if (!TpRead(h, new IntPtr(arena + off), buf, len, out var got) || got != len)
                        { LogLine($"arenadump: w{w} +0x{off:X} read failed (got {got})"); continue; }
                        var name = $"arena-{tag}-{pid}-w{w}-0x{off:X}.bin";
                        File.WriteAllBytes(System.IO.Path.Combine(CwoPaths.RunMitm, name), buf);
                        LogLine($"arenadump: w{w} +0x{off:X} {len}B -> {name}");
                    }

                    // broad sweep: 1MB chunks from +4MB to +96MB; write only
                    // NON-ZERO chunks (sparse on disk) - catches terrain data
                    // at offsets the targeted windows miss.
                    const long SWEEP_FROM = 0x400000, SWEEP_TO = 0x6000000, CHUNK = 0x100000;
                    var chunk = new byte[CHUNK];
                    var written = 0;
                    for (long off = SWEEP_FROM; off < SWEEP_TO; off += CHUNK)
                    {
                        if (!TpRead(h, new IntPtr(arena + off), chunk, (int)CHUNK, out var got) || got != (int)CHUNK)
                        { LogLine($"arenadump: sweep +0x{off:X} unreadable - stopping sweep"); break; }
                        var any = false;
                        for (int i = 0; i < CHUNK; i += 8)
                            if (chunk[i] != 0 || chunk[i + 1] != 0 || chunk[i + 2] != 0 || chunk[i + 3] != 0
                                || chunk[i + 4] != 0 || chunk[i + 5] != 0 || chunk[i + 6] != 0 || chunk[i + 7] != 0)
                            { any = true; break; }
                        if (!any) continue;
                        var name = $"arena-{tag}-{pid}-c0x{off:X}.bin";
                        File.WriteAllBytes(System.IO.Path.Combine(CwoPaths.RunMitm, name), chunk);
                        written++;
                    }
                    LogLine($"arenadump: done tag={tag} pos={dx:0.##} {dy:0.##} {dz:0.##} " +
                        $"arena=0x{arena:X} w-windows={w} sweep-chunks={written}");
                }
                finally { TpCloseHandle(h); }
            }
            catch (Exception ex) { LogLine("arenadump failed: " + ex.Message); }
        });
    }

    /// <summary>Diagnostic (tlsdump.txt gate): after the in-world + settle
    /// window (same signals as the arena dump), dump the game module's live
    /// TLS block - the 104MB .tls template is zero in the DLL FILE by
    /// design, but each thread gets a runtime copy that the terrain
    /// generator fills (tile table +0x84002A, 0x180C0-stride cache blocks
    /// at +0x59DF944: both beyond any .text/.rdata and invisible to disk
    /// analysis). Resolution is fully runtime-descriptive: loaded PE ->
    /// TLS directory -> AddressOfIndex -> [index] -> TEB[+0x58] array ->
    /// per-thread block. The thread whose block holds the most non-zero
    /// sample pages (the generator's thread) is dumped whole. Also dumps
    /// the module's live .data section (runtime globals - candidate home
    /// of live seed copies the .text/.rdata patch never reached). Output
    /// tls-{tag}-{pid}.bin + moddata-{tag}-{pid}.bin in run-mitm.</summary>
    private void StartTlsDump(int pid)
    {
        if (!WollayClient.Blazor.Cwoe.Demo) return;
        if (!File.Exists(TlsDumpGate)) return;
        _ = System.Threading.Tasks.Task.Run(async () =>
        {
            try
            {
                // in-world gate: live position readable and (moving or
                // readable for 45s) - identical logic to StartArenaDump.
                DateTime? firstLive = null;
                (double x, double y, double z)? lastLive = null;
                while (true)
                {
                    try
                    {
                        using var g = System.Diagnostics.Process.GetProcessById(pid);
                        if (g.HasExited) return;
                    }
                    catch { return; }
                    double lx = 0, ly = 0, lz = 0;
                    var live = false;
                    try { live = TpLivePos(pid, out lx, out ly, out lz); } catch { }
                    if (live)
                    {
                        firstLive ??= DateTime.UtcNow;
                        var moved = lastLive is { } pv
                            && (Math.Abs(lx - pv.x) > 2 || Math.Abs(ly - pv.y) > 2);
                        if (moved || (DateTime.UtcNow - firstLive.Value).TotalSeconds >= 45) break;
                        lastLive = (lx, ly, lz);
                    }
                    await System.Threading.Tasks.Task.Delay(2000);
                }
                await System.Threading.Tasks.Task.Delay(20000);   // settle: let terrain generate

                long moduleBase = 0;
                try
                {
                    using var p = System.Diagnostics.Process.GetProcessById(pid);
                    foreach (System.Diagnostics.ProcessModule m in p.Modules)
                    {
                        var n = m.ModuleName ?? "";
                        if (n.StartsWith("cubeworld-", StringComparison.OrdinalIgnoreCase))
                        { moduleBase = m.BaseAddress.ToInt64(); break; }
                    }
                }
                catch { }
                if (moduleBase == 0) { LogLine("tlsdump: module base not found"); return; }
                var tag = File.Exists(SeedPatchFile) ? "seed" : "stock";
                IntPtr h = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
                if (h == IntPtr.Zero) { LogLine("tlsdump: open failed"); return; }
                try
                {
                    // loaded PE -> TLS directory (runtime values, build-independent)
                    var b4 = new byte[4];
                    if (!TpRead(h, new IntPtr(moduleBase + 0x3C), b4, 4, out var g4) || g4 != 4)
                    { LogLine("tlsdump: e_lfanew unreadable"); return; }
                    int pe = BitConverter.ToInt32(b4, 0);
                    var sig = new byte[4];
                    if (!TpRead(h, new IntPtr(moduleBase + pe), sig, 4, out g4) || g4 != 4
                        || sig[0] != (byte)'P' || sig[1] != (byte)'E')
                    { LogLine("tlsdump: bad PE signature"); return; }
                    if (!TpRead(h, new IntPtr(moduleBase + pe + 24 + 112 + 9 * 8), b4, 4, out g4) || g4 != 4)
                    { LogLine("tlsdump: datadir unreadable"); return; }
                    int tlsDirRva = BitConverter.ToInt32(b4, 0);
                    if (tlsDirRva == 0) { LogLine("tlsdump: no TLS directory"); return; }
                    var tls = new byte[40];
                    if (!TpRead(h, new IntPtr(moduleBase + tlsDirRva), tls, 40, out var gt) || gt != 40)
                    { LogLine("tlsdump: TLS directory unreadable"); return; }
                    long tmplStart = BitConverter.ToInt64(tls, 0);
                    long tmplEnd = BitConverter.ToInt64(tls, 8);
                    long idxAddr = BitConverter.ToInt64(tls, 16);   // loader-adjusted absolute VA
                    long size = tmplEnd - tmplStart;
                    if (!TpRead(h, new IntPtr(idxAddr), b4, 4, out g4) || g4 != 4)
                    { LogLine("tlsdump: TLS index variable unreadable"); return; }
                    int tlsIndex = BitConverter.ToInt32(b4, 0);
                    if (tlsIndex < 0 || tlsIndex > 4096 || size <= 0 || size > 0x20000000)
                    { LogLine($"tlsdump: implausible TLS dir index={tlsIndex} size=0x{size:X}"); return; }
                    LogLine($"tlsdump: TLS index={tlsIndex} size=0x{size:X} ({size / 1048576}MB) indexVar=0x{idxAddr:X}");

                    // every game thread: TEB +0x58 -> TLS array -> [index] -> block
                    var blocks = new List<(uint tid, long bb)>();
                    var probe = new byte[8];
                    foreach (var tid in TpThreadIds((uint)pid))
                    {
                        IntPtr th = OpenThread(0x0040, false, tid);
                        if (th == IntPtr.Zero) continue;
                        try
                        {
                            var tbi = new TpThreadBasic();
                            if (NtQueryInformationThread(th, 0, ref tbi,
                                    System.Runtime.InteropServices.Marshal.SizeOf<TpThreadBasic>(), out _) != 0
                                || tbi.Teb == IntPtr.Zero) continue;
                            if (!TpRead(h, new IntPtr(tbi.Teb.ToInt64() + 0x58), probe, 8, out var gp) || gp != 8) continue;
                            long arr = BitConverter.ToInt64(probe, 0);
                            if (arr <= 0x10000) continue;
                            if (!TpRead(h, new IntPtr(arr + (long)tlsIndex * 8), probe, 8, out gp) || gp != 8) continue;
                            long bb = BitConverter.ToInt64(probe, 0);
                            if (bb > 0x10000) blocks.Add((tid, bb));
                        }
                        finally { TpCloseHandle(th); }
                    }
                    if (blocks.Count == 0) { LogLine("tlsdump: no TLS blocks resolved"); return; }

                    // pick the generator's thread: most non-zero sample pages
                    long bestBase = 0; uint bestTid = 0; int bestScore = -1;
                    var page = new byte[4096];
                    foreach (var (tid, bb) in blocks)
                    {
                        int score = 0;
                        for (int s = 1; s <= 32; s++)
                        {
                            long off = size * s / 33;
                            if (!TpRead(h, new IntPtr(bb + off), page, 4096, out var pg) || pg != 4096) continue;
                            for (int i = 0; i < 4096; i += 8)
                                if ((page[i] | page[i + 1] | page[i + 2] | page[i + 3]) != 0) { score++; break; }
                        }
                        LogLine($"tlsdump: thread {tid} block=0x{bb:X} score={score}/32");
                        if (score > bestScore) { bestScore = score; bestTid = tid; bestBase = bb; }
                    }
                    if (bestBase == 0 || bestScore <= 0) { LogLine("tlsdump: all TLS blocks look empty"); return; }

                    var tpath = System.IO.Path.Combine(CwoPaths.RunMitm, $"tls-{tag}-{pid}.bin");
                    long wrote = 0;
                    using (var fs = new System.IO.FileStream(tpath, System.IO.FileMode.Create,
                               System.IO.FileAccess.Write, System.IO.FileShare.None))
                    {
                        var chunk = new byte[0x100000];
                        for (long off = 0; off < size; off += chunk.Length)
                        {
                            int n = (int)Math.Min(chunk.LongLength, size - off);
                            if (!TpRead(h, new IntPtr(bestBase + off), chunk, n, out var got) || got != n)
                            { LogLine($"tlsdump: read failed at +0x{off:X} (wrote {wrote / 1048576}MB)"); break; }
                            fs.Write(chunk, 0, n);
                            wrote += n;
                        }
                    }
                    LogLine($"tlsdump: thread {bestTid} block 0x{bestBase:X} {wrote / 1048576}MB -> tls-{tag}-{pid}.bin");

                    // live .data section (runtime globals)
                    if (!TpRead(h, new IntPtr(moduleBase + pe + 6), b4, 4, out g4) || g4 != 4)
                    { LogLine("tlsdump: section header unreadable"); return; }
                    int nsec = BitConverter.ToUInt16(b4, 0), optSize = BitConverter.ToUInt16(b4, 2);
                    long secTab = moduleBase + pe + 24 + optSize;
                    for (int i = 0; i < nsec; i++)
                    {
                        var sh = new byte[40];
                        if (!TpRead(h, new IntPtr(secTab + i * 40), sh, 40, out var gs) || gs != 40) continue;
                        if (System.Text.Encoding.ASCII.GetString(sh, 0, 8).TrimEnd('\0') != ".data") continue;
                        int va = BitConverter.ToInt32(sh, 12);
                        int vsz = BitConverter.ToInt32(sh, 8);
                        var data = new byte[vsz];
                        if (TpRead(h, new IntPtr(moduleBase + va), data, vsz, out var gd) && gd == vsz)
                        {
                            File.WriteAllBytes(System.IO.Path.Combine(CwoPaths.RunMitm, $"moddata-{tag}-{pid}.bin"), data);
                            LogLine($"tlsdump: .data {vsz}B -> moddata-{tag}-{pid}.bin");
                        }
                        break;
                    }
                    LogLine($"tlsdump: done tag={tag}");
                }
                finally { TpCloseHandle(h); }
            }
            catch (Exception ex) { LogLine("tlsdump failed: " + ex.Message); }
        });
    }

    /// <summary>Background task per launched game: wait until the player is
    /// actually in-world, restore the last saved position once, then keep
    /// mirroring the live position to the file until the game exits.</summary>
    private void StartLastPositionMirror(int pid)
    {
        if (!WollayClient.Blazor.Cwoe.Demo || pid != ModifiableGamePid) return;
        var file = LastPositionFile;
        // Snapshot BEFORE this session can change anything: this is where the
        // player last stood, and the restore target.
        var stash = ParseLastPosition(file);
        OvSetRestoring(false);   // clear a stale "Restoring..." line from an earlier run
        try { LogLine(stash is { } s
            ? $"lastpos: saved {s.x:0.##} {s.y:0.##} {s.z:0.##} (will restore after spawn)"
            : File.Exists(file)
                ? "lastpos: saved position FAILED world-bounds validation (corrupt or edited?) - ignored, mirroring fresh"
                : "lastpos: no saved position yet - first run just mirrors"); } catch { }
        _ = System.Threading.Tasks.Task.Run(async () =>
        {
            var worldEntered = false;
            var restored = stash is null;   // nothing to restore -> straight to mirroring
            var attempts = 0;
            DateTime? firstLive = null;      // live-memory readability start (in-world signal 3)
            (double x, double y, double z)? lastLive = null;
            try
            {
            while (true)
            {
                try
                {
                    try
                    {
                        var game = System.Diagnostics.Process.GetProcessById(pid);
                        if (game.HasExited) return;
                    }
                    catch { return; }        // game gone: the file keeps the last mirror

                    // Ground truth is LIVE MEMORY (the cfg file is the game's
                    // last SAVE: it can be 30+ minutes stale or not even be
                    // written this session - restore decisions made from it
                    // used to fake "already at the saved position").
                    double lx = 0, ly = 0, lz = 0;
                    var live = false;
                    try { live = TpLivePos(pid, out lx, out ly, out lz); } catch { }

                    if (!worldEntered)
                    {
                        // In-world signals, strongest first:
                        //  1. the game SAVED the cfg this session (definite)
                        //  2. the live position MOVED between samples - a
                        //     loading screen never moves the player (definite)
                        //  3. the live position has been readable for 45s -
                        //     loading screens end long before that, so a
                        //     still player is in-world, not loading.
                        // The old gate required cfg-save + a STILL position,
                        // so a moving player (cfg saved mid-play) or a late
                        // first save (30+ min) never restored at all.
                        // The game's OWN save this session: a real save flips
                        // the flags line "1 0" -> "1 1" (our reset default
                        // writes exactly "1 0").
                        var cfgSaved = CfgHasGameSave();
                        var moved = lastLive is { } pv && live
                            && (Math.Abs(lx - pv.x) > 2 || Math.Abs(ly - pv.y) > 2);
                        if (live) firstLive ??= DateTime.UtcNow;
                        var settled = firstLive is { } f && (DateTime.UtcNow - f).TotalSeconds >= 45;
                        if (cfgSaved || moved || (live && settled))
                        {
                            worldEntered = true;
                            try { _customEvents?.EnteredWorld(); } catch { }
                            try { LogLine(cfgSaved ? "lastpos: in world (cfg saved this session)"
                                : moved ? "lastpos: in world (position moving)"
                                : "lastpos: in world (position live 45s)"); } catch { }
                            // The cfg gets wiped to the default form at every
                            // launch, so the spawn structure's anchor has to be
                            // captured here, while the live position is known.
                            if (live) try { LogLine($"spawnmark: live position at world entry {lx:0.##} {ly:0.##} {lz:0.##}"); } catch { }
                            if (cfgSaved)
                            {
                                // The game wrote its own save (flags "1 1"):
                                // the resolver start is the cfg CHANGE EVENT
                                // (ArmCfgWatcher) - arm it; the scan chain
                                // kicks the moment the file carries a real
                                // position (this write usually already does).
                                ArmCfgWatcher();
                            }
                            if (!restored) OvSetRestoring(true);   // overlay: "Restoring last position...."
                            await System.Threading.Tasks.Task.Delay(3000);  // let the world settle
                        }
                        else
                        {
                            if (live) lastLive = (lx, ly, lz);
                            await System.Threading.Tasks.Task.Delay(2000);
                            continue;
                        }
                    }

                    if (!live)
                    {
                        // Memory briefly unreadable mid-session (rare): keep the
                        // mirror moving from the cfg file, but never make
                        // restore decisions from the stale file.
                        var f = PlayerPos();
                        if (f.Live) try { File.WriteAllText(file, $"{f.X} {f.Y} {f.Z}\n"); } catch { }
                        await System.Threading.Tasks.Task.Delay(5000);
                        continue;
                    }
                    lastLive = (lx, ly, lz);

                    if (!restored)
                    {
                        var s = stash!.Value;
                        if (Math.Abs(lx - s.x) <= 4 && Math.Abs(ly - s.y) <= 4)
                        {
                            restored = true;
                            OvSetRestoring(false);
                            try { LogLine("lastpos: already at the saved position - no teleport"); } catch { }
                        }
                        else if (attempts < 3)
                        {
                            attempts++;
                            // (No cfg re-key: the capture keys on the game's
                            // OWN save - the flags flip to "1 1" - so the cfg
                            // is left exactly as the game wrote it / our reset
                            // default.)
                            // ACCEPTED is the authoritative result (the game
                            // wrote the position back to its own save): the
                            // write stuck and physics will not re-integrate it.
                            // NEVER re-teleport because the player moved away
                            // afterwards - that fight was the restore
                            // rubberband. Retry only when the game reverted
                            // the write outright, and only 3 times total.
                            var res = TpTeleport(s.x, s.y, s.z, false);
                            var accepted = res?.GetType().GetProperty("accepted")?.GetValue(res) as bool? ?? false;
                            try { LogLine($"lastpos: restore teleport #{attempts} -> {s.x:0.##} {s.y:0.##} {s.z:0.##} accepted={accepted}"); } catch { }
                            if (accepted)
                            {
                                restored = true;
                                OvSetRestoring(false);
                                try { LogLine("lastpos: restore landed"); } catch { }
                            }
                            else if (attempts >= 3)
                            {
                                restored = true;
                                OvSetRestoring(false);
                                try { LogLine("lastpos: restore not accepted after 3 attempts - mirroring anyway"); } catch { }
                            }
                            else await System.Threading.Tasks.Task.Delay(5000);
                            continue;
                        }
                        else
                        {
                            restored = true;
                            OvSetRestoring(false);
                            try { LogLine("lastpos: restore gave up - mirroring anyway"); } catch { }
                        }
                    }

                    // Mirror: keep the freshest LIVE position in the file (the
                    // cfg only moves on the game's save cadence - live memory
                    // is where the player actually stands).
                    try { File.WriteAllText(file, $"{lx} {ly} {lz}\n"); } catch { }
                    await System.Threading.Tasks.Task.Delay(5000);
                }
                catch { await System.Threading.Tasks.Task.Delay(5000); }
            }
            }
            finally { OvSetRestoring(false); }   // game gone mid-restore: line removed
        });
    }

    /// <summary>Write a coordinate triple into last-character.cfg, preserving
    /// any header lines the game keeps there ("WOLLAY_LAST_CHARACTER 1" /
    /// "1 1"): only the first parsable triple line is replaced; a headerless
    /// file gets one appended. Used to re-key the cfg to the live position so
    /// the cfg-anchored capture (exact-equality memory scan) has a matching
    /// key before the game's first save of the session.</summary>
    private void WriteCfgTriple(double x, double y, double z)
    {
        var path = CwoPaths.LastCharacterCfg;
        var triple =
            x.ToString("0.#######", System.Globalization.CultureInfo.InvariantCulture) + " " +
            y.ToString("0.#######", System.Globalization.CultureInfo.InvariantCulture) + " " +
            z.ToString("0.#######", System.Globalization.CultureInfo.InvariantCulture);
        var lines = File.Exists(path) ? File.ReadAllLines(path) : System.Array.Empty<string>();
        var replaced = false;
        for (int i = 0; i < lines.Length; i++)
        {
            var p = lines[i].Split(new[] { ' ', '\t' }, StringSplitOptions.RemoveEmptyEntries);
            if (p.Length >= 3
                && double.TryParse(p[0], System.Globalization.NumberStyles.Float,
                    System.Globalization.CultureInfo.InvariantCulture, out var a)
                && double.TryParse(p[1], System.Globalization.NumberStyles.Float,
                    System.Globalization.CultureInfo.InvariantCulture, out var b)
                && double.TryParse(p[2], System.Globalization.NumberStyles.Float,
                    System.Globalization.CultureInfo.InvariantCulture, out var _)
                && System.Math.Abs(a) > 1)
            { lines[i] = triple; replaced = true; break; }
        }
        if (!replaced)
        {
            var grown = new string[lines.Length + 1];
            lines.CopyTo(grown, 0);
            grown[lines.Length] = triple;
            lines = grown;
        }
        Directory.CreateDirectory(Path.GetDirectoryName(path)!);
        File.WriteAllLines(path, lines);
    }

    /// <summary>Single-flight wrapper: a full memory pass takes a few seconds, so a
    /// teleport during a scan reports "busy" instead of stacking scans.</summary>
    private int TpEnsureScanned(bool force = false)
    {
        // Real-server launches (MITM/vanilla): never pause or scan the game for teleport anchors.
        // The pause dropped the MITM session (2026-11-16 12:31: "game paused for a consistent scan").
        if (_noTpAnchors) return 0;
        lock (_gate)
        {
            if (_tpScanning) return -2;
            _tpScanning = true;
        }
        try { return TpEnsureScannedCore(force); }
        finally
        {
            // Always un-freeze, whatever path the scan took.
            try
            {
                if (_tpFreezeActive && _tpFreezeHandle != IntPtr.Zero)
                {
                    NtResumeProcess(_tpFreezeHandle);
                    TpCloseHandle(_tpFreezeHandle);
                }
            }
            catch { }
            _tpFreezeActive = false;
            _tpFreezeHandle = IntPtr.Zero;
            lock (_gate) _tpScanning = false;
        }
    }

    /// <summary>Locate the one live position struct by its z double. The saved z has
    /// double precision (e.g. 403.90061800228432), so it is effectively unique in the
    /// process; x and y sit at -16 and -8 from it (CE: x=+0x44, y=+0x4C, z=+0x54).
    /// Writing one struct is what CE does - writing every occurrence is what froze.</summary>
    private List<long> TpCaptureStructByDoubles(int pid, double cx, double cy, double cz)
    {
        var bases = new List<long>();
        if (cz <= 0 || cz > 100000) return bases;
        var regions = new List<(long b, long n)>();
        IntPtr h0 = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
        if (h0 == IntPtr.Zero) return bases;
        try
        {
            long addr = 0; int guard = 0;
            int sz = System.Runtime.InteropServices.Marshal.SizeOf<TpMbi>();
            while (TpVirtualQueryEx(h0, new IntPtr(addr), out var mbi, (uint)sz) != 0 && guard++ < 20000)
            {
                long b = mbi.BaseAddress.ToInt64(), rs = mbi.RegionSize.ToInt64();
                if (rs <= 0 || b + rs <= b) break;
                if (mbi.State == 0x1000 && (mbi.Type == 0x20000 || mbi.Type == 0x40000 || mbi.Type == 0x1000000)
                    && rs <= 1024L * 1024 * 1024 && (mbi.Protect & 0x100) == 0 && (mbi.Protect & 0xFF) != 0x01)
                    regions.Add((b, rs));
                addr = b + rs;
                if (addr <= 0 || addr > 0x7FFFFFFFFFFF) break;
            }
        }
        finally { TpCloseHandle(h0); }
        if (regions.Count == 0) return bases;

        IntPtr h = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
        if (h == IntPtr.Zero) return bases;
        try
        {
            const int chunk = 16 * 1024 * 1024;
            foreach (var (rb, rn) in regions)
            {
                // Overlap each chunk by 32 bytes so a struct straddling a boundary
                // is still seen.
                for (long off = 0; off < rn; off += chunk)
                {
                    int n = (int)Math.Min(chunk + 32, rn - off);
                    var buf = new byte[n];
                    if (!TpRead(h, new IntPtr(rb + off), buf, n, out var got) || got < 32) continue;
                    for (int i = 16; i + 8 <= got; i += 4)
                    {
                        double dz = BitConverter.ToDouble(buf, i);
                        if (Math.Abs(dz - cz) > 1e-3) continue;
                        double dy = BitConverter.ToDouble(buf, i - 8);
                        double dx = BitConverter.ToDouble(buf, i - 16);
                        if (Math.Abs(dx - cx) > 0.5 || Math.Abs(dy - cy) > 0.5) continue;
                        long xb = rb + off + i - 16;
                        if (!bases.Contains(xb) && bases.Count < 64) bases.Add(xb);
                    }
                }
            }
        }
        finally { TpCloseHandle(h); }
        return bases;
    }

    /// <summary>CE workflow: while the position is still locked at the value in
    /// last-character.cfg (player just loaded into the world), record EVERY 4-byte
    /// offset in the process that holds x, y or z. Those offsets stay valid for the
    /// whole session, so a later /tp can write the whole set in milliseconds.
    /// Nothing here is a heuristic: exact equality, whole address space, chunked.</summary>
    private int TpCaptureFromCfg(int pid)
    {
        if (_noTpAnchors) return 0;
        // The scan key must be the game's OWN save: a real save flips the
        // flags line to "1 1" AND carries a position off the 1000.0 reset
        // placeholder. The resolver STARTS on the cfg change event
        // (ArmCfgWatcher), never on polls - until the game really saved, a
        // scan would key garbage.
        if (!CfgHasGameSave() || !CfgHasRealPosition())
        {
            EnsureLastCharacterCfg(pid);
            if ((System.DateTime.UtcNow - _cfgSkipLogAt).TotalSeconds > 30)   // poll paths call this often
            {
                _cfgSkipLogAt = System.DateTime.UtcNow;
                try { LogLine(CfgHasGameSave()
                    ? "teleport: capture skipped - cfg still at the default position (1000.0 1000.0 1000.0)"
                    : "teleport: capture skipped - cfg not game-saved yet (flags line still '1 0')"); } catch { }
            }
            ArmCfgWatcher();
            return 0;
        }
        var cfg = TpReadCfg();
        if (cfg is null) { try { LogLine("teleport: capture skipped - cfg unparsable"); } catch { } return 0; }
        uint ux = unchecked((uint)(long)cfg.Value.x);
        uint uy = unchecked((uint)(long)cfg.Value.y);
        uint uz = unchecked((uint)(long)cfg.Value.z);
        // Throttle: the retry loop used to call this every couple of seconds, and a
        // capture is a several-second scan. Reuse a recent result instead of
        // re-scanning the whole address space (that is what made /spawn feel stuck).
        lock (_gate)
        {
            if ((DateTime.UtcNow - _tpCaptureAt).TotalSeconds < 4 && _tpCaptureSeed is not null
                && _tpCaptureSeed.Length == 3 && _tpCaptureSeed[0] == ux && _tpCaptureSeed[1] == uy)
                return _tpIntX.Count + _tpAddrs.Count + _tpStruct8.Count;
        }
        if (ux < 1025 || uy < 1025) { try { LogLine($"teleport: capture skipped - cfg out of range ({ux},{uy})"); } catch { } return 0; }
        // The game's own loader keeps the position as DOUBLES (static analysis of
        // 0x18011BAE0: parse into {int version, byte flag, double x, double y,
        // double z} and copy 32 bytes into the destination). The int32 triple we
        // kept finding is a derived mirror, which is why writing it only teleports
        // for one frame. Match and write the doubles.
        double cx = cfg.Value.x, cy = cfg.Value.y, cz = cfg.Value.z;

        var regions = new List<(long b, long n)>();
        IntPtr h0 = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
        if (h0 == IntPtr.Zero) return 0;
        try
        {
            long addr = 0; int guard = 0;
            int sz = System.Runtime.InteropServices.Marshal.SizeOf<TpMbi>();
            while (TpVirtualQueryEx(h0, new IntPtr(addr), out var mbi, (uint)sz) != 0 && guard++ < 20000)
            {
                long b = mbi.BaseAddress.ToInt64(), rs = mbi.RegionSize.ToInt64();
                if (rs <= 0 || b + rs <= b) break;
                bool writable = (mbi.Protect & 0x04) != 0 || (mbi.Protect & 0x08) != 0
                                || (mbi.Protect & 0x40) != 0 || (mbi.Protect & 0x80) != 0;
                // Only writable memory can hold a live position. Skipping read-only
                // image/mapped pages removes gigabytes of pointless reads.
                bool usable = mbi.State == 0x1000 && writable
                    && (mbi.Type == 0x20000 || mbi.Type == 0x40000 || mbi.Type == 0x1000000)
                    && rs <= 1024L * 1024 * 1024
                    && (mbi.Protect & 0x100) == 0
                    && (mbi.Protect & 0xFF) != 0x01;
                if (usable) regions.Add((b, rs));
                addr = b + rs;
                if (addr <= 0 || addr > 0x7FFFFFFFFFFF) break;
            }
        }
        finally { TpCloseHandle(h0); }
        if (regions.Count == 0) return 0;
        var allRegions = new List<(long b, long n)>(regions);
        // NOTE: the capture must always scan EVERY writable region. The hot-region
        // shortcut made successive captures non-deterministic (x=27, then 159, then
        // 11 for the same seed) because it only searched one region, and a partial
        // result looks like a successful scan. Correctness beats the ~1 s saved.
        long hotB2 = 0;
        lock (_gate) hotB2 = _tpHotBase;
        var hotRegions = hotB2 > 0 ? regions.Where(r => r.b == hotB2).ToList() : new List<(long b, long n)>();

        var lx = new List<long>(); var ly = new List<long>(); var lz = new List<long>();
        var ld = new List<long>();   // double triple bases: x at +0, y at +8, z at +16
        var ln = new List<long>();   // same, but holding NORMALIZED values (coordinate/2^32)
        var s8 = new List<long>();   // x base of an int32 triple with stride 8 (+0/+8/+16)
        IntPtr h = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
        if (h == IntPtr.Zero) return 0;
        // Freeze the game while scanning (CE does exactly this): without it the heap
        // moves under the reader and every capture returns a different, partial set -
        // the "x=66 then 45 then 19 for the same position" pattern that made /tp
        // unreliable. Resumed in the finally below, whatever happens.
        // NOTE: the capture no longer suspends the game. The writable set is several
        // GB, so a consistent snapshot cost 13 s of frozen game - far worse than the
        // occasional miss, and we match values (not a snapshot) twice to compensate.
        IntPtr hf = IntPtr.Zero;
        bool frozen = false;
        // Parallel across regions: the single-threaded pass took ~8 s, which is what
        // made "it worked but took too long". Regions are independent, so this is
        // a straight fan-out.
        var bx = new System.Collections.Concurrent.ConcurrentBag<long>();
        var by = new System.Collections.Concurrent.ConcurrentBag<long>();
        var bz = new System.Collections.Concurrent.ConcurrentBag<long>();
        var bs = new System.Collections.Concurrent.ConcurrentBag<long>();
        var bd = new System.Collections.Concurrent.ConcurrentBag<long>();   // double triples (the real thing)
        var bn = new System.Collections.Concurrent.ConcurrentBag<long>();   // NORMALIZED doubles (x/2^32)
        double nx = cx / 4294967296.0, ny = cy / 4294967296.0;
        var capSw = System.Diagnostics.Stopwatch.StartNew();
        try
        {
            const int chunk = 32 * 1024 * 1024;
            var opts = new System.Threading.Tasks.ParallelOptions
            { MaxDegreeOfParallelism = Math.Max(2, Math.Min(8, Environment.ProcessorCount)) };
            void RunScan(List<(long b, long n)> rs)
            {
                System.Threading.Tasks.Parallel.For(0, rs.Count, opts, ri =>
                {
                    var (rb, rn) = rs[ri];
                    // Whole region, in chunks: a 254 MB pool was previously only read
                    // for its first 32 MB, which silently dropped most copies.
                    for (long off = 0; off < rn; off += chunk)
                    {
                        // Hard time budget: the writable set is several GB, and freezing
                        // the game for a 13 s scan is worse than a partial result.
                        if (capSw.ElapsedMilliseconds > 5000) return;
                        int n = (int)Math.Min(chunk, rn - off);
                        // Pooled buffers: a fresh 32 MB array per chunk was pure GC churn.
                        var buf = System.Buffers.ArrayPool<byte>.Shared.Rent(n);
                        try
                        {
                            if (!TpRead(h, new IntPtr(rb + off), buf, n, out var got) || got < 4) continue;
                            for (int i = 0; i + 4 <= got; i += 4)
                            {
                                uint v = BitConverter.ToUInt32(buf, i);
                                if (v == ux)
                                {
                                    bx.Add(rb + off + i);
                                    // Struct signature: y at +8, z at +16 (measured layout).
                                    // Only a RANKING hint - a future build that moves the
                                    // fields simply yields none here and we fall back to
                                    // the flat occurrence set, nothing is hardcoded.
                                    if (i + 20 <= got && BitConverter.ToUInt32(buf, i + 8) == uy
                                        && (uz <= 1024 || BitConverter.ToUInt32(buf, i + 16) == uz))
                                        bs.Add(rb + off + i);
                                }
                                else if (v == uy) by.Add(rb + off + i);
                                else if (uz > 1024 && v == uz) bz.Add(rb + off + i);
                                // Double triple: x at +0, y at +8, z at +16. Stride 4
                                // so 4-mod-8 offsets are covered too.
                                if (i + 24 <= got)
                                {
                                    double dx = BitConverter.ToDouble(buf, i);
                                    if (Math.Abs(dx - cx) <= 2.0)
                                    {
                                        double dy = BitConverter.ToDouble(buf, i + 8);
                                        double dz = BitConverter.ToDouble(buf, i + 16);
                                        if (Math.Abs(dy - cy) <= 2.0 && dz > 0 && dz < 100000 && Math.Abs(dz - cz) <= 600.0)
                                            bd.Add(rb + off + i);
                                    }
                                    // NORMALIZED form: the game builds the int mirror as
                                    // trunc(double * 2^32) (0x180144E27), so the live
                                    // doubles hold coordinate/2^32, not the coordinate.
                                    // This pair (~0.73 / ~0.0585) is effectively unique.
                                    if (nx > 0 && Math.Abs(dx - nx) <= 1e-6)
                                    {
                                        double dy = BitConverter.ToDouble(buf, i + 8);
                                        if (Math.Abs(dy - ny) <= 1e-6)
                                        {
                                            double dz = BitConverter.ToDouble(buf, i + 16);
                                            if (dz > -1.0 && dz < 100000) bn.Add(rb + off + i);
                                        }
                                    }
                                }
                            }
                        }
                        finally { System.Buffers.ArrayPool<byte>.Shared.Return(buf); }
                    }
                });
            }
            // Fast path first (the region that held the value); fall back to the full
            // address space only when that region cannot explain the position. This
            // keeps /tp quick without the partial-set bug: a believable result needs
            // at least a handful of exact hits.
            RunScan(hotRegions.Count > 0 ? hotRegions : allRegions);
            if (hotRegions.Count > 0 && bx.Count < 8) RunScan(allRegions);
            lx = bx.ToList(); ly = by.ToList(); lz = bz.ToList(); s8 = bs.ToList();
            ld = bd.ToList(); ln = bn.ToList();
        }
        finally
        {
            TpCloseHandle(h);
            if (frozen) { try { NtResumeProcess(hf); } catch { } }
            if (hf != IntPtr.Zero) TpCloseHandle(hf);
        }
        if (lx.Count == 0)
        {
            // No int copies at all: fall back to locating the struct by its z double
            // (unique at double precision) - only used when the flat set is empty, so
            // it can never silently replace a working occurrence set.
            var structs = TpCaptureStructByDoubles(pid, cfg.Value.x, cfg.Value.y, cfg.Value.z);
            if (structs.Count > 0)
            {
                lock (_gate)
                {
                    _tpPid = pid;
                    _tpAddrs = structs;
                    _tpIntX = new List<long>(); _tpIntY = new List<long>(); _tpIntZ = new List<long>();
                    _tpTriples = new List<long>(); _tpStruct8 = new List<long>();
                    _tpExtraX = new List<long>(); _tpExtraY = new List<long>(); _tpExtraZ = new List<long>();
                    _tpSeed = new[] { ux, uy, uz };
                    _tpScanAt = DateTime.UtcNow; _tpLastFind = DateTime.UtcNow;
                }
                TpSaveAnchors();
                try { LogLine($"teleport: no int copies; located struct by z={cfg.Value.z:F6} -> {structs.Count} candidate(s)"); } catch { }
                return structs.Count;
            }
            try { LogLine($"teleport: capture found nothing for ({ux},{uy},{uz}) - cfg is stale, save in game first"); } catch { }
            return 0;
        }

        lock (_gate)
        {
            _tpPid = pid;
            bool useDoubles = ld.Count > 0;
            _tpAddrs = ld.Distinct().Take(64).ToList();
            _tpNorm = ln.Distinct().Take(64).ToList();
            // When the double triple is present it IS the position: write only it,
            // exactly like setting one CE address. The int32 triple is a derived
            // mirror and writing it is what rubberbands. Fall back to the int form
            // only if no double copy exists.
            _tpIntX = useDoubles ? new List<long>() : lx;
            _tpIntY = useDoubles ? new List<long>() : ly;
            _tpIntZ = useDoubles ? new List<long>() : lz;
            _tpTriples = useDoubles ? new List<long>() : lx;
            _tpStruct8 = useDoubles ? new List<long>() : s8.Distinct().Take(64).ToList();
            _tpExtraX = new List<long>(); _tpExtraY = new List<long>(); _tpExtraZ = new List<long>();
            _tpSeed = new[] { ux, uy, uz };
            // Remember the region that held the value: next capture scans only it,
            // which is the difference between ~5 s and ~50 ms.
            var hotSrc = ld.Count > 0 ? ld : lx;
            if (hotSrc.Count > 0)
            {
                foreach (var r in allRegions)
                    if (hotSrc[0] >= r.b && hotSrc[0] < r.b + r.n) { _tpHotBase = r.b; _tpHotSize = r.n; break; }
            }
            // First scan of the CE-style narrowing sequence.
            _tpCandX = new List<long>(lx); _tpCandY = new List<long>(ly); _tpCandZ = new List<long>(lz);
            _tpCandD = new List<long>();
            _tpCandActive = true;
            _tpCandCfgAt = System.IO.File.GetLastWriteTimeUtc(CwoPaths.LastCharacterCfg);
            _tpCaptureAt = DateTime.UtcNow; _tpCaptureSeed = new[] { ux, uy, uz };
            _tpScanAt = DateTime.UtcNow; _tpLastFind = DateTime.UtcNow;
        }
        // Layout probe: only with CWOL_TP_DEBUG=1 (it used to print two lines per
        // capture, which was 78 lines of noise in a short session).
        try
        {
            if (Environment.GetEnvironmentVariable("CWOL_TP_DEBUG") != "1") throw new Exception("quiet");
            var probe = (s8.Count > 0 ? s8 : lx).Take(1).ToList();
            IntPtr hp = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
            if (hp != IntPtr.Zero)
            {
                try
                {
                    foreach (var a in probe)
                    {
                        var pb = new byte[40];
                        if (!TpRead(hp, new IntPtr(a), pb, 40, out var pg) || pg < 40) continue;
                        var ip = new List<string>();
                        var dp = new List<string>();
                        for (int o = 0; o <= 32; o += 4)
                            ip.Add($"+{o:X2}={BitConverter.ToUInt32(pb, o)}/{BitConverter.ToSingle(pb, o):0.##}");
                        for (int o = 0; o <= 24; o += 8)
                            dp.Add($"+{o:X2}={BitConverter.ToDouble(pb, o):0.###}");
                        try
                        {
                            LogLine($"teleport: layout 0x{a:X} int/float {string.Join(" ", ip)}");
                            LogLine($"teleport: layout 0x{a:X} double {string.Join(" ", dp)}");
                        }
                        catch { }
                    }
                }
                finally { TpCloseHandle(hp); }
            }
        }
        catch { }
        TpStartWatcher();
        TpSaveAnchors();
        try { LogLine($"teleport: captured from cfg ({ux},{uy},{uz}) x={lx.Count} y={ly.Count} z={lz.Count} struct={s8.Count} dbl={ld.Count} norm={ln.Count}"); } catch { }
        return lx.Count;
    }

    private int TpEnsureScannedCore(bool force = false)
    {
        int pid = TpPid();
        if (pid <= 0) return -1;
        lock (_gate)
        {
            // Once the game-setter path has worked there is nothing to scan for: the
            // position comes from the arena, not from a heap search. This is what made
            // one /spawn print several capture/next-scan lines.
            if (_tpArenaOk) return 1;
            if (!force && pid == _tpPid && _tpAnchorAddr > 0) return 1;   // pinned by hand
            if (!force && pid == _tpPid && (_tpTriples.Count > 0 || _tpAddrs.Count > 0))
                return _tpTriples.Count + _tpAddrs.Count;
        }

        // Anchors saved earlier for this same process (captured while the position
        // was locked at load): reuse them instead of paying for a fresh scan.
        if (!force && TpLoadAnchors(pid) > 0)
            return _tpIntX.Count + _tpAddrs.Count;

        // No usable anchors for this process yet: capture the complete exact-match
        // set from last-character.cfg (valid while the position is still locked at
        // load) instead of guessing a seed from memory histograms.
        if (TpCaptureFromCfg(pid) > 0)
            return _tpIntX.Count;

        // PAUSE GATE: the fallback below SUSPENDS the game - never before
        // the game's own cfg save landed (the cfg change-event watcher
        // starts the resolver; see ArmCfgWatcher). Freezing the client
        // mid-load for a placeholder-key scan is exactly what this removes.
        if (!CfgResolverReady())
        {
            ArmCfgWatcher();
            return 0;
        }

        var sw = System.Diagnostics.Stopwatch.StartNew();
        // Freeze the game for the scan (CE does this via its debugger): a moving
        // target made every value comparison miss.
        IntPtr freezeH = TpOpenProcess(0x0400 | 0x0010 | 0x0020 | 0x0800, false, (uint)pid);
        if (freezeH != IntPtr.Zero)
        {
            try
            {
                if (NtSuspendProcess(freezeH) == 0)
                {
                    _tpFreezeHandle = freezeH;
                    _tpFreezeActive = true;
                    try { LogLine("teleport: game paused for a consistent scan"); } catch { }
                }
            }
            catch { }
            if (!_tpFreezeActive) { try { TpCloseHandle(freezeH); } catch { } }
        }
        var regions = new List<(long b, long n)>();
        IntPtr h0 = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
        if (h0 == IntPtr.Zero) return -1;
        try
        {
            long addr = 0; int guard = 0;
            int sz = System.Runtime.InteropServices.Marshal.SizeOf<TpMbi>();
            while (TpVirtualQueryEx(h0, new IntPtr(addr), out var mbi, (uint)sz) != 0 && guard++ < 8000)
            {
                long b = mbi.BaseAddress.ToInt64(), rs = mbi.RegionSize.ToInt64();
                if (rs <= 0 || b + rs <= b) break;
                if (b != 0 && mbi.State == 0x1000 && mbi.Type == 0x20000 && rs <= 256L * 1024 * 1024
                    && (mbi.Protect & 0x100) == 0 && (mbi.Protect & 0xFF) != 0x01)
                    regions.Add((b, rs));
                addr = b + rs;
                if (addr < 0 || addr > 0x7FFFFFFFFFFF) break;
            }
        }
        finally { TpCloseHandle(h0); }
        if (regions.Count == 0) return -1;
        bool hotOnly = false;
        long hotB = 0, hotS = 0;
        lock (_gate) { if (_tpHotBase > 0 && _tpHotSize > 0) { hotB = _tpHotBase; hotS = _tpHotSize; } }
        if (hotB > 0)
        {
            // Fast path: only the region that held the position last time (~50 ms).
            regions.Clear();
            regions.Add((hotB, hotS));
            hotOnly = true;
        }

        int workers = Math.Max(1, Math.Min(6, Environment.ProcessorCount - 1));
        var counts = new Dictionary<string, int>();
        var dkeys = new HashSet<string>();
        var mergeLock = new object();
        System.Threading.Tasks.Parallel.For(0, workers, w =>
        {
            var lc = new Dictionary<string, int>();
            var ld = new HashSet<string>();
            IntPtr h = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
            if (h == IntPtr.Zero) return;
            try
            {
                for (int ri = w; ri < regions.Count; ri += workers)
                {
                    var (b, rs) = regions[ri];
                    int n = (int)Math.Min(rs, 32L * 1024 * 1024);
                    var buf = new byte[n];
                    if (!TpRead(h, new IntPtr(b), buf, n, out var got) || got <= 24) continue;
                    for (int i = 0; i + 12 <= got; i += 4)
                    {
                        uint v = BitConverter.ToUInt32(buf, i);
                        if (v < 1_000_000_000u) continue;
                        uint v1 = BitConverter.ToUInt32(buf, i + 4);
                        if (v1 < 1_000_000_000u) continue;
                        uint v2 = BitConverter.ToUInt32(buf, i + 8);
                        if (v2 >= 10_000_000u) continue;
                        var key = v + ":" + v1 + ":" + v2;
                        if (lc.TryGetValue(key, out var c)) lc[key] = c + 1;
                        else if (lc.Count < 20_000) lc[key] = 1;
                    }
                    for (int i = 0; i + 24 <= got; i += 8)
                    {
                        double d0 = BitConverter.ToDouble(buf, i);
                        if (d0 <= 1_000_000_000d || d0 >= 4_294_967_296d) continue;
                        double d1 = BitConverter.ToDouble(buf, i + 8);
                        if (d1 <= 1_000_000_000d || d1 >= 4_294_967_296d) continue;
                        double d2 = BitConverter.ToDouble(buf, i + 16);
                        if (d2 < 0d || d2 >= 10_000_000d) continue;
                        // round, not floor: the double can sit a hair below the int
                        ld.Add(unchecked((ulong)(long)Math.Round(d0)) + ":" +
                               unchecked((ulong)(long)Math.Round(d1)) + ":" +
                               unchecked((ulong)(long)Math.Round(d2)));
                    }
                }
            }
            catch { }
            finally { TpCloseHandle(h); }
            lock (mergeLock)
            {
                foreach (var kv in lc) counts[kv.Key] = counts.TryGetValue(kv.Key, out var c) ? c + kv.Value : kv.Value;
                foreach (var k in ld) dkeys.Add(k);
            }
        });

        // Seed: an int triple that also exists as a double triple (the real
        // position always does), most copies first. Freed-memory fills have no
        // double twin and can never win.
        var cfg = TpReadCfg();
        string? cfgKey = cfg is null ? null
            : unchecked((uint)(long)cfg.Value.x) + ":" + unchecked((uint)(long)cfg.Value.y) + ":" + unchecked((uint)(long)cfg.Value.z);
        uint[]? seed = null;
        int best = 0;
        foreach (var kv in counts)
        {
            if (!dkeys.Contains(kv.Key) || TpSentinel(kv.Key)) continue;
            if (kv.Value > best) { best = kv.Value; seed = TpParseKey(kv.Key); }
        }
        if (seed is null && cfgKey is not null && counts.ContainsKey(cfgKey) && !TpSentinel(cfgKey))
        {
            seed = TpParseKey(cfgKey);
            best = counts[cfgKey];
        }
        if (seed is null && cfg is not null)
            seed = new[] { unchecked((uint)(long)cfg.Value.x), unchecked((uint)(long)cfg.Value.y), unchecked((uint)(long)cfg.Value.z) };
        if (seed is null) return TpEnsureScannedCfg(force);

        // Pass 2 (parallel): CE-style per-value occurrences plus exact triple bases.
        // CE finds ~100 addresses for an x like 3135257376; writing all of them is
        // what makes a teleport stick, so collect every 4-byte occurrence of x/y/z
        // (z is filtered to struct neighbourhoods afterwards) and every double triple.
        var triples = new List<long>();
        var triples8 = new List<long>();   // int32 x,y,z with 4-byte padding (stride 8)
        var doubles = new List<long>();
        var xAll = new List<long>();
        var yAll = new List<long>();
        var zAll = new List<long>();
        System.Threading.Tasks.Parallel.For(0, workers, w =>
        {
            var lt = new List<long>();
            var lt8 = new List<long>();
            var ld = new List<long>();
            var lx = new List<long>();
            var ly = new List<long>();
            var lz = new List<long>();
            IntPtr h = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
            if (h == IntPtr.Zero) return;
            try
            {
                for (int ri = w; ri < regions.Count; ri += workers)
                {
                    var (b, rs) = regions[ri];
                    int n = (int)Math.Min(rs, 32L * 1024 * 1024);
                    var buf = new byte[n];
                    if (!TpRead(h, new IntPtr(b), buf, n, out var got) || got <= 24) continue;
                    for (int i = 0; i + 4 <= got; i += 4)
                    {
                        uint v = BitConverter.ToUInt32(buf, i);
                        long addr = b + i;
                        if (v == seed[0])
                        {
                            if (lx.Count < 4096) lx.Add(addr);
                            if (i + 12 <= got && BitConverter.ToUInt32(buf, i + 4) == seed[1]
                                && BitConverter.ToUInt32(buf, i + 8) == seed[2] && lt.Count < 512)
                                lt.Add(addr);
                            // Stride-8 layout: the live struct CE shows is x at +0x44,
                            // y at +0x4C, z at +0x54 - int32s with 4 bytes of padding.
                            // The +0/+4/+8 test above can never match that.
                            if (i + 20 <= got && BitConverter.ToUInt32(buf, i + 8) == seed[1]
                                && BitConverter.ToUInt32(buf, i + 16) == seed[2] && lt8.Count < 512)
                                lt8.Add(addr);
                        }
                        else if (v == seed[1]) { if (ly.Count < 4096) ly.Add(addr); }
                        else if (v == seed[2]) { if (lz.Count < 16384) lz.Add(addr); }
                    }
                    // Stride 4, not 8: the live struct's x sits at RDI+0x44, i.e. an
                    // offset of 4 mod 8 from any page-aligned base, so a stride-8
                    // scan skipped exactly the field CE writes. This is why every
                    // scan "found" dozens of doubles but never moved the player.
                    // The live physics struct sits in a ~254 MB private pool
                    // (verified: base 0x22235718000, size 0xFE3C000). Restricting
                    // double triples to large regions drops virtually all of the
                    // small-heap false positives that made the write set dangerous.
                    bool bigRegion = rs >= 32L * 1024 * 1024;
                    for (int i = 0; bigRegion && i + 24 <= got; i += 4)
                    {
                        // Match on x/y only: the live physics struct keeps x,y fixed
                        // for a whole tick but z drifts continuously, so requiring all
                        // three against a stale cfg missed it. The cfg itself can be
                        // stale by a walk distance, hence the loose band here.
                        double dx = BitConverter.ToDouble(buf, i);
                        double dy = BitConverter.ToDouble(buf, i + 8);
                        double dz = BitConverter.ToDouble(buf, i + 16);
                        // SAFETY: near-exact x/y only. A loose band (+-4000) matched
                        // unrelated doubles, and writing 24 bytes into those clobbered
                        // neighbouring pointers -> instant crash. x/y do not drift
                        // while the process is suspended for the scan, so a tight
                        // band is enough and it keeps the write set tiny.
                        if (Math.Abs(dx - seed[0]) > 64.0) continue;
                        if (Math.Abs(dy - seed[1]) > 64.0) continue;
                        if (dz <= 0.0 || dz > 100000.0) continue;
                        ld.Add(b + i);
                    }
                }
            }
            catch { }
            finally { TpCloseHandle(h); }
            lock (mergeLock)
            {
                if (triples.Count < 512) triples.AddRange(lt);
                if (triples8.Count < 512) triples8.AddRange(lt8);
                if (doubles.Count < 128) doubles.AddRange(ld);
                if (xAll.Count < 8192) xAll.AddRange(lx);
                if (yAll.Count < 8192) yAll.AddRange(ly);
                if (zAll.Count < 32768) zAll.AddRange(lz);
            }
        });

        if (triples.Count + doubles.Count == 0 && hotOnly)
        {
            // The struct moved out of the cached region: drop it so the next pass
            // does a full scan instead of probing a dead region forever.
            lock (_gate) { _tpHotBase = 0; _tpHotSize = 0; }
            return 0;
        }
        if (triples.Count + doubles.Count == 0)
            return TpEnsureScannedCfg(force);

        // A real position has copies of both shapes; a stale cfg record loaded at
        // login has almost none. Keep scanning instead of latching a bad anchor.
        if (triples.Count < 2 && doubles.Count < 1)
        {
            try
            {
                LogLine($"teleport: unconfirmed ({seed[0]},{seed[1]},{seed[2]}) " +
                        $"triples={triples.Count} dbl={doubles.Count} - rescanning");
            }
            catch { }
            lock (_gate) _tpLastFind = DateTime.UtcNow;
            return 0;
        }

        // Struct copies (safe to rewrite at 40 Hz): adjacent triples only.
        var bases = triples.Distinct().ToList();
        var bases8 = triples8.Distinct().ToList();
        var intX = bases.Take(512).Concat(bases8.Take(512)).ToList();
        var intY = bases.Select(a => a + 4).Concat(bases8.Select(a => a + 8)).ToList();
        var intZ = bases.Select(a => a + 8).Concat(bases8.Select(a => a + 16)).ToList();
        var anchors = intX.Concat(intY).ToArray();
        // Every other occurrence of the same value: written ONCE per teleport.
        // Holding these at 40 Hz is what corrupted unrelated memory.
        var extraX = xAll.Distinct().Where(a => !intX.Contains(a)).Take(4096).ToList();
        var extraY = yAll.Distinct().Where(a => !intY.Contains(a)).Take(4096).ToList();
        // CE parity: the user's working method is "find every offset holding the
        // value and write them all". Kept to exact 4-byte matches (no tolerance),
        // and z only when a real height was requested - z=0 matches every zero
        // dword in the heap and writing those is what crashed the game.
        var extraZ = seed[2] > 64
            ? zAll.Distinct().Where(a => !intZ.Contains(a) && anchors.Any(t => Math.Abs(t - a) <= 0x40))
                                .Take(2048).ToList()
            : new List<long>();
        // Hard cap: each entry gets a 16/24-byte write, so a big set is a
        // memory-corruption risk, not a teleport.
        var dblBases = doubles.Distinct().Take(24).ToList();

        lock (_gate)
        {
            _tpPid = pid; _tpScanAt = DateTime.UtcNow; _tpLastFind = DateTime.UtcNow;
            _tpAddrs = dblBases; _tpTriples = intX;
            _tpIntX = intX; _tpIntY = intY; _tpIntZ = intZ;
            _tpExtraX = extraX; _tpExtraY = extraY; _tpExtraZ = extraZ;
            _tpSeed = seed; _tpSeedCopies = best;
        }
        // Anchors captured while the position was locked at load are worth keeping:
        // they let later teleports skip the whole scan.
        TpSaveAnchors();
        try
        {
            LogLine($"teleport: found pid={pid} ints=({seed[0]},{seed[1]},{seed[2]}) " +
                    $"triples={intX.Count} dbl={dblBases.Count} in {sw.Elapsed.TotalSeconds:F1}s");
        }
        catch { }
        return intX.Count + dblBases.Count;
    }

    /// <summary>Scan the live game for the cfg triple. Y-anchored (the 2.3e9 middle
    /// value is near-unique): one vectorized pass for Y, then any X/Z pair within
    /// +/-24B at 8B stride counts, whatever the struct order. Re-scans when the pid
    /// changed or no addresses are known, so it works after every launch.</summary>
    private int TpEnsureScannedCfg(bool force = false)
    {
        int pid = TpPid();
        if (pid <= 0) return -1;
        lock (_gate) { if (!force && pid == _tpPid && _tpAddrs.Count > 0) return _tpAddrs.Count; }
        // Placeholder gate: scanning the heap for the 1000.0 reset triple
        // would pin garbage anchors (1000.0 is a common double). The cfg
        // change-event watcher starts the chain once the game saved a real
        // position.
        if (!CfgResolverReady())
        {
            ArmCfgWatcher();
            return -1;
        }
        var cfg = TpReadCfg();
        if (cfg is null) return -1;
        var (cx, cy, cz) = cfg.Value;
        long ix = BitConverter.DoubleToInt64Bits(cx), iy = BitConverter.DoubleToInt64Bits(cy), iz = BitConverter.DoubleToInt64Bits(cz);
        var yb = BitConverter.GetBytes(cy);
        var found = new List<long>();
        IntPtr h = TpOpenProcess(0x0400 | 0x0010 | 0x0020 | 0x0008, false, (uint)pid);
        if (h == IntPtr.Zero) return -1;
        try
        {
            long addr = 0; int guard = 0;
            int sz = System.Runtime.InteropServices.Marshal.SizeOf<TpMbi>();
            while (TpVirtualQueryEx(h, new IntPtr(addr), out var mbi, (uint)sz) != 0 && guard++ < 8000)
            {
                long b = mbi.BaseAddress.ToInt64(), rs = mbi.RegionSize.ToInt64();
                if (rs <= 0 || b + rs <= b) break;
                // Committed private readable only: heap holds the triple, images never do.
                if (b != 0 && mbi.State == 0x1000 && mbi.Type == 0x20000 && rs <= 256L * 1024 * 1024
                    && (mbi.Protect & 0x100) == 0 && (mbi.Protect & 0xFF) != 0x01)
                {
                    int n = (int)Math.Min(rs, 32L * 1024 * 1024);
                    var buf = new byte[n];
                    if (TpRead(h, new IntPtr(b), buf, n, out var got) && got > 32)
                    {
                        var span = new ReadOnlySpan<byte>(buf, 0, got);
                        int from = 0;
                        while (found.Count < 64)
                        {
                            int hit = span.Slice(from).IndexOf(yb);
                            if (hit < 0) break;
                            int i = from + hit;
                            int ox = int.MinValue, oz = int.MinValue;
                            foreach (int k in new[] { -24, -16, -8, 8, 16, 24 })
                            {
                                int j = i + k;
                                if (j < 0 || j + 8 > got) continue;
                                long v = BitConverter.ToInt64(buf, j);
                                if (v == ix && ox == int.MinValue) ox = k;
                                if (v == iz && oz == int.MinValue) oz = k;
                            }
                            if (ox != int.MinValue && oz != int.MinValue && ox != oz)
                                found.Add(b + i + Math.Min(Math.Min(ox, oz), 0));
                            from = i + 8;
                        }
                    }
                }
                addr = b + rs;
                if (addr < 0 || addr > 0x7FFFFFFFFFFF) break;
            }
        }
        finally { TpCloseHandle(h); }
        lock (_gate) { _tpPid = pid; _tpAddrs = found; _tpScanAt = DateTime.UtcNow; }
        try { LogLine($"teleport: scanned pid={pid} cfg=({cx},{cy},{cz}) addrs={found.Count}"); } catch { }
        return found.Count;
    }
    /// <summary>Position finder: dynamic, no cfg save required. Discovers the
    /// int32/double copies of the world position, re-verifies them every 15 s and
    /// rediscovers when the heap moves or the game restarts.</summary>
    private void TpFinderStart()
    {
        lock (_gate) { if (_tpFinderOn) return; _tpFinderOn = true; }
        new System.Threading.Thread(() =>
        {
            int lastPid = 0; long lastVerify = 0; double[]? lastCfg = null;
            while (true)
            {
                try
                {
                    int pid = TpPid();
                    if (pid > 0)
                    {
                        if (pid != lastPid)
                        {
                            lock (_gate) { _tpWritersTried = false; _tpScanPhase = ""; }
                            lastCfg = null;
                            try { TpAutoOffsets(pid); } catch { }
                        }
                        // A fresh cfg write means the player is in-world and the
                        // triple is exact - the cheapest, most reliable scan key.
                        var cfgNow = TpReadCfg();
                        bool cfgChanged = cfgNow is not null && (lastCfg is null
                            || cfgNow.Value.x != lastCfg[0] || cfgNow.Value.y != lastCfg[1] || cfgNow.Value.z != lastCfg[2]);
                        if (cfgChanged && cfgNow is not null) lastCfg = new[] { cfgNow.Value.x, cfgNow.Value.y, cfgNow.Value.z };

                        // A save every ~40 s must NOT force a rescan: scan only when we
                        // have no anchor for this pid, or the player moved far from the
                        // cached seed (teleport/travel).
                        bool haveAnchorNow, far = false;
                        lock (_gate)
                        {
                            haveAnchorNow = _tpPid == pid && (_tpTriples.Count > 0 || _tpAddrs.Count > 0);
                            if (cfgNow is not null && _tpSeed[0] != 0)
                            {
                                long dx = Math.Abs((long)unchecked((uint)(long)cfgNow.Value.x) - (long)_tpSeed[0]);
                                long dy = Math.Abs((long)unchecked((uint)(long)cfgNow.Value.y) - (long)_tpSeed[1]);
                                far = dx > 200000 || dy > 200000;
                            }
                        }
                        bool need;
                        bool arenaMode; lock (_gate) arenaMode = _tpArenaOk;
                        // Arena mode needs no anchor at all: the position comes from a
                        // fixed struct, so the whole scan/anchor machinery is skipped
                        // (it used to log "anchor ready" every second while walking).
                        lock (_gate) need = !arenaMode && (pid != lastPid || !haveAnchorNow || (cfgChanged && far));
                        if (need)
                        {
                            if (cfgChanged) lock (_gate) _tpScanPhase = "getting position...";
                            int n = TpEnsureScanned(true);
                            if (n > 0)
                            {
                                lastPid = pid;
                                lock (_gate) _tpScanPhase = "";
                                try { LogLine($"teleport: anchor ready pid={pid} addrs={n}" + (cfgChanged ? " (fresh cfg write)" : "")); } catch { }
                                try { TpDeriveChain(); } catch { }
                                // First time the value changed: capture WHO writes it.
                                try { if (Environment.GetEnvironmentVariable("CWOL_TP_WRITERS") == "1" && !_tpWritersTried) TpDiscoverWriters(pid); } catch { }
                            }
                            else if (cfgChanged) lock (_gate) _tpScanPhase = "stand still";
                        }
                        else if (Environment.TickCount64 - lastVerify > 15000)
                        {
                            lastVerify = Environment.TickCount64;
                            if (!TpVerifyLive(pid))
                            {
                                lock (_gate) { _tpIntX.Clear(); _tpIntY.Clear(); _tpIntZ.Clear(); _tpTriples.Clear(); _tpAddrs.Clear(); }
                                lastPid = 0;
                            }
                        }
                    }
                    else lock (_gate) { _tpIntX.Clear(); _tpIntY.Clear(); _tpIntZ.Clear(); _tpTriples.Clear(); if (_tpAddrs.Count > 0) _tpAddrs.Clear(); _tpPid = 0; }
                }
                catch { }
                System.Threading.Thread.Sleep(1500);
            }
        })
        { IsBackground = true, Name = "tp-finder" }.Start();
    }
    /// <summary>True while the cached position copies still look like the player
    /// position (two huge int32 components + one small, near the discovered seed).</summary>
    private bool TpVerifyLive(int pid)
    {
        long a; uint[] seed; bool doublesOnly;
        lock (_gate)
        {
            doublesOnly = _tpTriples.Count == 0 && _tpAddrs.Count > 0;
            a = _tpTriples.Count > 0 ? _tpTriples[0] : (_tpAddrs.Count > 0 ? _tpAddrs[0] : 0);
            seed = (uint[])_tpSeed.Clone();
        }
        if (a <= 0) return false;
        IntPtr h = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
        if (h == IntPtr.Zero) return false;
        try
        {
            if (doublesOnly)
            {
                // Doubles anchor: verify as doubles with the same tolerance the
                // scanner uses. (Checking it as an int triple always failed and
                // wiped a perfectly good anchor every 15 s.)
                var db = new byte[24];
                if (!TpRead(h, new IntPtr(a), db, 24, out var dg) || dg != 24) return false;
                var cfg = TpReadCfg();
                double cx = seed[0], cy = seed[1];
                if (cfg is not null) { cx = cfg.Value.x; cy = cfg.Value.y; }
                double vx = BitConverter.ToDouble(db, 0), vy = BitConverter.ToDouble(db, 8);
                if (vx <= 1_000_000d || vy <= 1_000_000d) return false;
                return Math.Abs(vx - cx) < 200_000 && Math.Abs(vy - cy) < 200_000;
            }
            var b = new byte[12];
            if (!TpRead(h, new IntPtr(a), b, 12, out var got) || got != 12) return false;
            uint x = BitConverter.ToUInt32(b, 0), y = BitConverter.ToUInt32(b, 4), z = BitConverter.ToUInt32(b, 8);
            if (x < 1_000_000_000u || y < 1_000_000_000u || z >= 10_000_000u) return false;
            if (seed[0] != 0 && Math.Abs((long)x - seed[0]) > 50_000_000) return false;
            return true;
        }
        catch { return false; }
        finally { TpCloseHandle(h); }
    }
    /// <summary>Exact cfg triple (file order) for teleport prefill.</summary>
    public double[]? CfgTriple()
    {
        var c = TpReadCfg();
        return c is null ? null : new[] { c.Value.x, c.Value.y, c.Value.z };
    }

    // ---- Reliable trainer: module-anchored pointer chains (no admin).
    // Value scans shift every launch (ASLR/heap); a chain rooted in a game module
    // (exe/dll + RVA + offsets) is stable per build. Derived once from a value
    // scan, verified against the live cfg triple, persisted per build, re-verified
    // every launch. Everything is same-user OpenProcess/ReadProcessMemory.
    [System.Runtime.InteropServices.DllImport("psapi.dll", EntryPoint = "EnumProcessModules", SetLastError = true)]
    private static extern bool TpEnumMods(IntPtr h, [System.Runtime.InteropServices.Out] IntPtr[] mods, uint cb, out uint need);
    [System.Runtime.InteropServices.DllImport("psapi.dll", EntryPoint = "GetModuleBaseNameW", CharSet = System.Runtime.InteropServices.CharSet.Unicode, SetLastError = true)]
    private static extern uint TpModBaseName(IntPtr h, IntPtr mod, System.Text.StringBuilder sb, uint n);
    [System.Runtime.InteropServices.StructLayout(System.Runtime.InteropServices.LayoutKind.Sequential)]
    private struct TpModInfo { public IntPtr Base; public uint Size; public IntPtr Entry; }
    [System.Runtime.InteropServices.DllImport("psapi.dll", EntryPoint = "GetModuleInformation", SetLastError = true)]
    private static extern bool TpModInfoOf(IntPtr h, IntPtr mod, out TpModInfo info, uint sz);
    public sealed record TpChain(string Module, long Rva, int[] Offsets);
    private List<TpChain> _tpChains = new();
    private string _tpBuild = "";
    private static string TpChainPath => Path.Combine(AppContext.BaseDirectory, "teleport-chains.json");

    private string TpBuildKey(int pid)
    {
        try
        {
            var mods = new IntPtr[512];
            IntPtr h = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
            if (h == IntPtr.Zero) return "";
            try
            {
                if (!TpEnumMods(h, mods, (uint)(IntPtr.Size * 512), out var need)) return "";
                int n = (int)(need / (uint)IntPtr.Size);
                for (var i = 0; i < Math.Min(n, 512); i++)
                {
                    var sb = new System.Text.StringBuilder(260);
                    TpModBaseName(h, mods[i], sb, 260);
                    var nm = sb.ToString();
                    if (nm.EndsWith("cubeworld-avx2.dll", StringComparison.OrdinalIgnoreCase) ||
                        nm.EndsWith("cubeworld.exe", StringComparison.OrdinalIgnoreCase))
                    {
                        if (TpModInfoOf(h, mods[i], out var mi, (uint)System.Runtime.InteropServices.Marshal.SizeOf<TpModInfo>()))
                            return nm.ToLowerInvariant() + ":" + mi.Size;
                    }
                }
            }
            finally { TpCloseHandle(h); }
        }
        catch { }
        return "";
    }
    private void TpLoadChains(string build)
    {
        try
        {
            if (!File.Exists(TpChainPath)) return;
            using var d = System.Text.Json.JsonDocument.Parse(File.ReadAllText(TpChainPath));
            if (d.RootElement.TryGetProperty(build, out var arr))
            {
                var list = new List<TpChain>();
                foreach (var e in arr.EnumerateArray())
                {
                    var offs = e.TryGetProperty("o", out var o)
                        ? o.EnumerateArray().Select(x => x.GetInt32()).ToArray()
                        : System.Array.Empty<int>();
                    list.Add(new TpChain(e.GetProperty("m").GetString() ?? "", e.GetProperty("r").GetInt64(), offs));
                }
                lock (_gate) { _tpChains = list; _tpBuild = build; }
            }
        }
        catch { }
    }
    private void TpSaveChains(string build, List<TpChain> chains)
    {
        try
        {
            System.Collections.Generic.Dictionary<string, object> all;
            try { all = System.Text.Json.JsonSerializer.Deserialize<System.Collections.Generic.Dictionary<string, object>>(File.ReadAllText(TpChainPath)) ?? new(); }
            catch { all = new(); }
            all[build] = chains.Select(c => new { m = c.Module, r = c.Rva, o = c.Offsets }).ToArray();
            File.WriteAllText(TpChainPath, System.Text.Json.JsonSerializer.Serialize(all));
        }
        catch { }
    }
    private long TpResolveChain(int pid, TpChain ch)
    {
        IntPtr h = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
        if (h == IntPtr.Zero) return 0;
        try
        {
            var mods = new IntPtr[512];
            if (!TpEnumMods(h, mods, (uint)(IntPtr.Size * 512), out var need)) return 0;
            int n = (int)(need / (uint)IntPtr.Size);
            long modBase = 0;
            for (var i = 0; i < Math.Min(n, 512); i++)
            {
                var sb = new System.Text.StringBuilder(260);
                TpModBaseName(h, mods[i], sb, 260);
                if (string.Equals(sb.ToString(), ch.Module, StringComparison.OrdinalIgnoreCase)) { modBase = mods[i].ToInt64(); break; }
            }
            if (modBase == 0) return 0;
            long addr = modBase + ch.Rva;
            var buf = new byte[8];
            for (var i = 0; i < ch.Offsets.Length; i++)
            {
                addr += ch.Offsets[i];
                if (i == ch.Offsets.Length - 1) return addr;
                if (!TpRead(h, new IntPtr(addr), buf, 8, out var got) || got != 8) return 0;
                addr = BitConverter.ToInt64(buf, 0);
                if (addr == 0) return 0;
            }
            return 0;
        }
        catch { return 0; }
        finally { TpCloseHandle(h); }
    }
    private bool TpVerifyBase(int pid, long tripleBase)
    {
        var cfg = TpReadCfg();
        if (cfg is null || tripleBase <= 0) return false;
        IntPtr h = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
        if (h == IntPtr.Zero) return false;
        try
        {
            var buf = new byte[24];
            if (!TpRead(h, new IntPtr(tripleBase), buf, 24, out var got) || got != 24) return false;
            return BitConverter.ToInt64(buf, 0) == BitConverter.DoubleToInt64Bits(cfg.Value.x)
                && BitConverter.ToInt64(buf, 8) == BitConverter.DoubleToInt64Bits(cfg.Value.y)
                && BitConverter.ToInt64(buf, 16) == BitConverter.DoubleToInt64Bits(cfg.Value.z);
        }
        catch { return false; }
        finally { TpCloseHandle(h); }
    }
    /// <summary>Derive module chains from the current value-scan hits. Best carriers first.</summary>
    public object TpDeriveChain()
    {
        int pid = TpPid();
        if (pid <= 0) return new { ok = false, error = "no game running" };
        List<long> bases;
        lock (_gate) bases = new List<long>(_tpAddrs);
        if (bases.Count == 0) return new { ok = false, error = "scan first (teleport once)" };
        var build = TpBuildKey(pid);
        if (string.IsNullOrEmpty(build)) return new { ok = false, error = "module key failed" };
        var found = new List<TpChain>();
        IntPtr h = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
        if (h == IntPtr.Zero) return new { ok = false, error = "open pid failed" };
        try
        {
            var mods = new IntPtr[256];
            if (!TpEnumMods(h, mods, (uint)(IntPtr.Size * 256), out var need)) return new { ok = false, error = "module walk failed" };
            int n = (int)(need / (uint)IntPtr.Size);
            var images = new List<(long b, long e, string name)>();
            for (var i = 0; i < Math.Min(n, 256); i++)
            {
                if (TpModInfoOf(h, mods[i], out var mi, (uint)System.Runtime.InteropServices.Marshal.SizeOf<TpModInfo>()) && mi.Size > 0)
                {
                    var sb = new System.Text.StringBuilder(260);
                    TpModBaseName(h, mods[i], sb, 260);
                    images.Add((mods[i].ToInt64(), mods[i].ToInt64() + mi.Size, sb.ToString()));
                }
            }
            long addr = 0; int guard = 0;
            int sz = System.Runtime.InteropServices.Marshal.SizeOf<TpMbi>();
            var want = bases.Select(b => (b, lo: b - 0x400, hi: b)).ToList();
            while (TpVirtualQueryEx(h, new IntPtr(addr), out var mbi, (uint)sz) != 0 && guard++ < 8000 && found.Count < 8)
            {
                long b = mbi.BaseAddress.ToInt64(), rs = mbi.RegionSize.ToInt64();
                if (rs <= 0 || b + rs <= b) break;
                bool isImage = (mbi.Type & 0x1000000) != 0;
                if (b != 0 && mbi.State == 0x1000 && isImage && rs <= 256L * 1024 * 1024
                    && (mbi.Protect & 0x100) == 0 && (mbi.Protect & 0xFF) != 0x01)
                {
                    int rn = (int)Math.Min(rs, 32L * 1024 * 1024);
                    var buf = new byte[rn];
                    if (TpRead(h, new IntPtr(b), buf, rn, out var got) && got > 8)
                    {
                        for (int i = 0; i + 8 <= got && found.Count < 8; i += 8)
                        {
                            long v = BitConverter.ToInt64(buf, i);
                            foreach (var (tb, lo, hi) in want)
                            {
                                if (v >= lo && v <= hi)
                                {
                                    var mod = images.FirstOrDefault(m => b + i >= m.b && b + i < m.e);
                                    if (mod.name is not null)
                                        found.Add(new TpChain(mod.name, b + i - mod.b, new[] { (int)(tb - v) }));
                                    break;
                                }
                            }
                        }
                    }
                }
                addr = b + rs;
                if (addr < 0 || addr > 0x7FFFFFFFFFFF) break;
            }
        }
        finally { TpCloseHandle(h); }
        var good = new List<TpChain>();
        foreach (var ch in found.Distinct())
        {
            var tb = TpResolveChain(pid, ch);
            if (tb > 0 && TpVerifyBase(pid, tb)) good.Add(ch);
            if (good.Count >= 4) break;
        }
        if (good.Count > 0)
        {
            TpSaveChains(build, good);
            lock (_gate) { _tpChains = good; _tpBuild = build; _tpAddrs = good.Select(c => TpResolveChain(pid, c)).Where(a => a > 0).ToList(); }
            try { LogLine($"teleport: chain derived pid={pid} build={build} chains={good.Count}"); } catch { }
        }
        return new { ok = good.Count > 0, pid, build, chains = good.Count };
    }
    /// <summary>Resolve cached chains for this pid+build (re-verify live). Returns bases.</summary>
    private List<long> TpChainBases(int pid)
    {
        var build = TpBuildKey(pid);
        if (string.IsNullOrEmpty(build)) return new List<long>();
        List<TpChain> chains;
        lock (_gate)
        {
            if (build != _tpBuild || _tpChains.Count == 0) { chains = new List<TpChain>(); }
            else chains = new List<TpChain>(_tpChains);
        }
        if (chains.Count == 0)
        {
            TpLoadChains(build);
            lock (_gate) chains = new List<TpChain>(_tpChains);
            if (build != _tpBuild) return new List<long>();
        }
        var bases = new List<long>();
        foreach (var ch in chains)
        {
            var tb = TpResolveChain(pid, ch);
            if (tb > 0 && TpVerifyBase(pid, tb)) bases.Add(tb);
        }
        return bases;
    }
    /// <summary>Write the target to every known copy: every int32 component
    /// (4 bytes, CE "write all") and every double triple. holdMs repeats the
    /// write so the game's own position tick sees a consistent state (CE freeze).</summary>
    // ---- Writer discovery: CE-style "find out what writes to this address" ----
    // Hardware breakpoint (Dr0/Dr7) on the position triple + the Win32 debugging
    // API. Runs once per game session, right after the position anchor is found,
    // and stores {module, rva, offset, register} in teleport-writers.json.
    // Read-only: no code is patched, the game keeps running.
    [System.Runtime.InteropServices.DllImport("kernel32.dll", SetLastError = true)] private static extern bool DebugActiveProcess(uint pid);
    [System.Runtime.InteropServices.DllImport("kernel32.dll", SetLastError = true)] private static extern bool DebugActiveProcessStop(uint pid);
    [System.Runtime.InteropServices.DllImport("kernel32.dll", SetLastError = true)] private static extern bool DebugSetProcessKillOnExit(bool kill);
    [System.Runtime.InteropServices.DllImport("kernel32.dll", SetLastError = true)] private static extern bool WaitForDebugEvent(byte[] ev, uint ms);
    [System.Runtime.InteropServices.DllImport("kernel32.dll", SetLastError = true)] private static extern bool ContinueDebugEvent(uint pid, uint tid, uint status);
    [System.Runtime.InteropServices.DllImport("kernel32.dll", SetLastError = true)] private static extern IntPtr OpenThread(uint access, bool inherit, uint tid);
    [System.Runtime.InteropServices.DllImport("kernel32.dll", SetLastError = true)] private static extern uint SuspendThread(IntPtr h);
    [System.Runtime.InteropServices.DllImport("kernel32.dll", SetLastError = true)] private static extern uint ResumeThread(IntPtr h);
    [System.Runtime.InteropServices.DllImport("kernel32.dll", SetLastError = true)] private static extern bool GetThreadContext(IntPtr h, byte[] ctx);
    [System.Runtime.InteropServices.DllImport("kernel32.dll", SetLastError = true)] private static extern bool SetThreadContext(IntPtr h, byte[] ctx);
    [System.Runtime.InteropServices.DllImport("kernel32.dll", SetLastError = true)] private static extern IntPtr CreateToolhelp32Snapshot(uint flags, uint pid);
    [System.Runtime.InteropServices.DllImport("kernel32.dll", SetLastError = true)] private static extern bool Thread32First(IntPtr snap, ref TpThreadEntry te);
    [System.Runtime.InteropServices.DllImport("kernel32.dll", SetLastError = true)] private static extern bool Thread32Next(IntPtr snap, ref TpThreadEntry te);
    [System.Runtime.InteropServices.StructLayout(System.Runtime.InteropServices.LayoutKind.Sequential)]
    private struct TpThreadEntry
    {
        public uint dwSize, cntUsage, th32ThreadID, th32OwnerProcessID;
        public int tpBasePri, tpDeltaPri; public uint dwFlags;
    }
    public sealed record TpWriter(string Module, long Rva, int Offset, string Register, string Insn, int Hits);
    private List<TpWriter> _tpWriters = new();
    private bool _tpWritersTried;
    private readonly Dictionary<string, long> _mitmLast = new();
    private string _tpScanPhase = "";
    private static string TpWritersPath => Path.Combine(AppContext.BaseDirectory, "teleport-writers.json");

    private const uint THREAD_ALL_ACCESS = 0x1FFFFF;
    private const uint CONTEXT_AMD64 = 0x00100000, CONTEXT_DEBUG = CONTEXT_AMD64 | 0x10;
    private const uint CONTEXT_CTRL = CONTEXT_AMD64 | 0x1 | 0x2 | 0x8;
    private const uint DBG_CONTINUE = 0x00010002, DBG_EXCEPTION_NOT_HANDLED = 0x80010001;
    private const uint EXCEPTION_SINGLE_STEP = 0x80000004;

    private static uint[] TpThreadIds(uint pid)
    {
        var list = new List<uint>();
        IntPtr snap = CreateToolhelp32Snapshot(0x4, pid);
        if (snap == (IntPtr)(-1)) return list.ToArray();
        try
        {
            var te = new TpThreadEntry { dwSize = (uint)System.Runtime.InteropServices.Marshal.SizeOf<TpThreadEntry>() };
            if (Thread32First(snap, ref te))
                do { if (te.th32OwnerProcessID == pid) list.Add(te.th32ThreadID); }
                while (Thread32Next(snap, ref te));
        }
        finally { TpCloseHandle(snap); }
        return list.ToArray();
    }

    private static void TpArmThread(uint tid, long addr, bool arm)
    {
        IntPtr h = OpenThread(THREAD_ALL_ACCESS, false, tid);
        if (h == IntPtr.Zero) return;
        try
        {
            SuspendThread(h);
            var c = new byte[1232];
            BitConverter.GetBytes(CONTEXT_DEBUG | CONTEXT_CTRL).CopyTo(c, 48);
            if (GetThreadContext(h, c))
            {
                BitConverter.GetBytes(arm ? (ulong)addr : 0UL).CopyTo(c, 72);          // Dr0
                BitConverter.GetBytes(arm ? 0x000D0001UL : 0UL).CopyTo(c, 112);        // Dr7: L0 + write + 8 bytes
                BitConverter.GetBytes(CONTEXT_DEBUG | CONTEXT_CTRL).CopyTo(c, 48);
                SetThreadContext(h, c);
            }
            ResumeThread(h);
        }
        finally { TpCloseHandle(h); }
    }

    /// <summary>Attach, break on writes to the position triple, capture the first
    /// 3 writing instructions, store them per build, detach.</summary>
    private void TpDiscoverWriters(int pid)
    {
        if (_tpWritersTried) return;
        long target;
        lock (_gate) target = _tpTriples.Count > 0 ? _tpTriples[0] : 0;
        if (target <= 0) return;
        _tpWritersTried = true;

        var build = TpBuildKey(pid);
        if (string.IsNullOrEmpty(build)) return;
        TpLoadWriters(build);
        if (_tpWriters.Count > 0)
        {
            try { LogLine($"writers: cached build={build} n={_tpWriters.Count} first={_tpWriters[0].Module}+0x{_tpWriters[0].Rva:X}"); } catch { }
            return;
        }

        DebugSetProcessKillOnExit(false);
        if (!DebugActiveProcess((uint)pid))
        {
            try { LogLine("writers: DebugActiveProcess failed err=" + System.Runtime.InteropServices.Marshal.GetLastWin32Error()); } catch { }
            return;
        }
        bool attached = true;
        var hits = new List<TpWriter>();
        try
        {
            foreach (var t in TpThreadIds((uint)pid)) TpArmThread(t, target, true);
            var ev = new byte[256];
            var deadline = DateTime.UtcNow.AddSeconds(20);
            while (hits.Count < 3 && DateTime.UtcNow < deadline)
            {
                if (!WaitForDebugEvent(ev, 200))
                {
                    foreach (var t in TpThreadIds((uint)pid)) TpArmThread(t, target, true);
                    continue;
                }
                uint code = BitConverter.ToUInt32(ev, 0);
                uint tid = BitConverter.ToUInt32(ev, 8);
                if (code == 3)
                {
                    uint exCode = BitConverter.ToUInt32(ev, 16);
                    if (exCode == EXCEPTION_SINGLE_STEP)
                    {
                        try
                        {
                            IntPtr th = OpenThread(THREAD_ALL_ACCESS, false, tid);
                            var c = new byte[1232];
                            BitConverter.GetBytes(CONTEXT_DEBUG | CONTEXT_CTRL).CopyTo(c, 48);
                            if (GetThreadContext(th, c))
                            {
                                ulong rip = BitConverter.ToUInt64(c, 248);
                                ulong rax = BitConverter.ToUInt64(c, 120), rcx = BitConverter.ToUInt64(c, 128),
                                      rdx = BitConverter.ToUInt64(c, 136), rbx = BitConverter.ToUInt64(c, 144),
                                      rsi = BitConverter.ToUInt64(c, 168), rdi = BitConverter.ToUInt64(c, 176),
                                      rbp = BitConverter.ToUInt64(c, 160);
                                string reg = ""; long off = 0;
                                // the base register almost always still points into the entity
                                foreach (var kv in new[] { ("rcx", rcx), ("rdx", rdx), ("rbx", rbx), ("rsi", rsi), ("rdi", rdi), ("rbp", rbp), ("rax", rax) })
                                {
                                    long d = target - (long)kv.Item2;
                                    if (d >= 0 && d <= 0x4000) { reg = kv.Item1; off = d; break; }
                                }
                                var w = TpWriterAt(pid, build, rip, reg, off);
                                if (w is not null && !hits.Any(h => h.Rva == w.Rva)) hits.Add(w);
                            }
                            TpCloseHandle(th);
                        }
                        catch { }
                    }
                    ContinueDebugEvent(BitConverter.ToUInt32(ev, 4), tid, DBG_CONTINUE);
                }
                else ContinueDebugEvent(BitConverter.ToUInt32(ev, 4), tid, DBG_CONTINUE);
            }
        }
        catch (Exception ex) { try { LogLine("writers: " + ex.Message); } catch { } }
        finally
        {
            if (attached)
            {
                try { foreach (var t in TpThreadIds((uint)pid)) TpArmThread(t, target, false); } catch { }
                try { DebugActiveProcessStop((uint)pid); } catch { }
            }
        }
        if (hits.Count > 0)
        {
            lock (_gate) _tpWriters = hits;
            TpSaveWriters(build, hits);
            try
            {
                LogLine("writers: found " + string.Join(", ", hits.Select(h => h.Module + "+0x" + h.Rva.ToString("X") + " [" + h.Register + "+0x" + h.Offset.ToString("X") + "]")));
            }
            catch { }
        }
        else try { LogLine("writers: no writes observed in 20 s"); } catch { }
    }

    private TpWriter? TpWriterAt(int pid, string build, ulong rip, string reg, long off)
    {
        try
        {
            var mods = new IntPtr[512];
            IntPtr h = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
            if (h == IntPtr.Zero) return null;
            try
            {
                if (!TpEnumMods(h, mods, (uint)(IntPtr.Size * 512), out var need)) return null;
                int n = (int)(need / (uint)IntPtr.Size);
                for (var i = 0; i < Math.Min(n, 512); i++)
                {
                    if (!TpModInfoOf(h, mods[i], out var mi, (uint)System.Runtime.InteropServices.Marshal.SizeOf<TpModInfo>())) continue;
                    long b = mods[i].ToInt64();
                    if ((long)rip < b || (long)rip >= b + mi.Size) continue;
                    var sb = new System.Text.StringBuilder(260);
                    TpModBaseName(h, mods[i], sb, 260);
                    // instruction bytes: RIP points AFTER the write, so keep a window
                    var code = new byte[16];
                    TpRead(h, new IntPtr((long)rip - 12), code, 16, out _);
                    var insn = BitConverter.ToString(code);
                    return new TpWriter(sb.ToString(), (long)rip - b, (int)off, reg, insn, 1);
                }
            }
            finally { TpCloseHandle(h); }
        }
        catch { }
        return null;
    }

    private void TpLoadWriters(string build)
    {
        try
        {
            if (!File.Exists(TpWritersPath)) return;
            using var d = System.Text.Json.JsonDocument.Parse(File.ReadAllText(TpWritersPath));
            if (!d.RootElement.TryGetProperty(build, out var arr)) return;
            var list = new List<TpWriter>();
            foreach (var e in arr.EnumerateArray())
                list.Add(new TpWriter(e.GetProperty("m").GetString() ?? "", e.GetProperty("r").GetInt64(),
                                      e.GetProperty("o").GetInt32(), e.GetProperty("g").GetString() ?? "",
                                      e.GetProperty("i").GetString() ?? "", 1));
            lock (_gate) _tpWriters = list;
        }
        catch { }
    }

    private void TpSaveWriters(string build, List<TpWriter> writers)
    {
        try
        {
            var all = new Dictionary<string, object>();
            try { all = System.Text.Json.JsonSerializer.Deserialize<Dictionary<string, object>>(File.ReadAllText(TpWritersPath)) ?? new(); } catch { }
            all[build] = writers.Select(w => new { m = w.Module, r = w.Rva, o = w.Offset, g = w.Register, i = w.Insn }).ToArray();
            File.WriteAllText(TpWritersPath, System.Text.Json.JsonSerializer.Serialize(all));
        }
        catch { }
    }

    /// <summary>Write the relay teleport ctl files (run-mitm/teleport-<port>.ctl).
    /// The relay rewrites the c2s position record (tag 0x001a) for ~4 s, so the
    /// server moves the player and the client follows.</summary>
    private void TpWriteRelayCtl(double x, double y, double z)
    {
        try
        {
            var dir = System.IO.Path.Combine(CwoPaths.Root, "run-mitm");
            if (!System.IO.Directory.Exists(dir)) System.IO.Directory.CreateDirectory(dir);
            var body = $"{(long)x} {(long)y} {(long)z}\n";
            foreach (var port in new[] { "1235", "1236", "1237", "1238" })
            {
                try { System.IO.File.WriteAllText(System.IO.Path.Combine(dir, $"teleport-{port}.ctl"), body); } catch { }
            }
            LogLine($"teleport: relay ctl -> {body.Trim()} (packet path)");
        }
        catch (Exception ex) { try { LogLine("teleport ctl failed: " + ex.Message); } catch { } }
    }

    // ---- Auto offset extractor (offline, from the shipped module) -------------
    // Verified chain (avx2 build 55408bd5):  [module+0x57DEC0] -> arena
    //                                        arena + 0x0FA867A8 = x
    //                                        +0xB0 = y, +0xB8 = z   (doubles)
    // Derived by: string "WOLLAY_LAST_CHARACTER" -> lea -> containing function
    // (.pdata) -> its E8 callers -> the RIP-relative global load (arena base)
    // and the `lea rdi,[reg+imm32]` (entity offset) right before the call.
    private long _tpGlobalRva, _tpPosOffset; private string _tpModuleName = "";
    private long _tpMirrorOffset = 0;   // arena+offset of the int64 (value*2^32) mirror
    // The world state can live in more than one arena allocation; remember each one that
    // resolved, so a stale global cannot swallow a teleport.
    private readonly List<long> _tpArenas = new();
    private long[] _tpChainOffsets = Array.Empty<long>();   // optional multi-level path
    private long _tpHotBase, _tpHotSize;                     // region that held the triple last time
    private long _tpIntCopiesAt;                             // 0 = do not write int copies
    private bool _tpOffsetsTried;
    private static string TpOffsetsPath => Path.Combine(
        Environment.GetFolderPath(Environment.SpecialFolder.LocalApplicationData),
        "Wollay", "CubeWorldOmega", "tp-offsets.json");

    private static string TpAnchorsPath => Path.Combine(
        Environment.GetFolderPath(Environment.SpecialFolder.LocalApplicationData),
        "Wollay", "CubeWorldOmega", "tp-anchors.json");

    private sealed class TpAnchorDto
    {
        public int pid { get; set; }
        public uint[] seed { get; set; } = Array.Empty<uint>();
        public long[] x { get; set; } = Array.Empty<long>();
        public long[] y { get; set; } = Array.Empty<long>();
        public long[] z { get; set; } = Array.Empty<long>();
        public long[] dbl { get; set; } = Array.Empty<long>();
        public long[] s8 { get; set; } = Array.Empty<long>();
        public DateTime when { get; set; }
    }

    /// <summary>Persist the address lists found for the current pid. Addresses only
    /// stay valid for the same process, so the pid is stored and re-checked.</summary>
    private void TpSaveAnchors()
    {
        try
        {
            long[] x, y, z, d, s8; int pid; uint[] s;
            lock (_gate)
            {
                x = _tpIntX.ToArray(); y = _tpIntY.ToArray();
                z = _tpIntZ.ToArray(); d = _tpAddrs.ToArray();
                s8 = _tpStruct8.ToArray();
                pid = _tpPid; s = (uint[])_tpSeed.Clone();
            }
            if (pid <= 0 || (x.Length == 0 && d.Length == 0 && s8.Length == 0)) return;
            var dto = new TpAnchorDto { pid = pid, seed = s, x = x, y = y, z = z, dbl = d, s8 = s8, when = DateTime.UtcNow };
            Directory.CreateDirectory(Path.GetDirectoryName(TpAnchorsPath)!);
            File.WriteAllText(TpAnchorsPath,
                System.Text.Json.JsonSerializer.Serialize(dto));
            try { LogLine($"teleport: anchors saved ({x.Count()} x / {y.Count()} y / {z.Count()} z / {d.Count()} dbl) -> {TpAnchorsPath}"); } catch { }
        }
        catch (Exception ex) { try { LogLine("tp-anchors: save " + ex.Message); } catch { } }
    }

    /// <summary>Reuse anchors from disk when they still read back as live coordinates
    /// for this very process. Returns the number of usable anchors.</summary>
    private int TpLoadAnchors(int pid)
    {
        try
        {
            if (!File.Exists(TpAnchorsPath)) return 0;
            var dto = System.Text.Json.JsonSerializer.Deserialize<TpAnchorDto>(File.ReadAllText(TpAnchorsPath));
            if (dto is null || dto.pid != pid) return 0;
            // Double-struct anchors: the address of the live triple, validated by
            // reading it back as a plausible coordinate (its value changes as the
            // player walks, so it is NOT compared against the saved seed).
            if (dto.dbl.Length > 0)
            {
                IntPtr hd = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
                if (hd == IntPtr.Zero) return 0;
                var live = new List<long>();
                try
                {
                    foreach (var a in dto.dbl)
                        if (TpPlausible(hd, a, 8, 1025, 4294966270) && TpPlausible(hd, a + 16, 8, 1, 100000))
                            live.Add(a);
                }
                finally { TpCloseHandle(hd); }
                if (live.Count > 0)
                {
                    lock (_gate)
                    {
                        _tpPid = pid;
                        _tpAddrs = live;
                        _tpIntX = new List<long>(); _tpIntY = new List<long>(); _tpIntZ = new List<long>();
                        _tpTriples = new List<long>();
                        _tpSeed = dto.seed;
                        _tpScanAt = DateTime.UtcNow; _tpLastFind = DateTime.UtcNow;
                    }
                    try { LogLine($"teleport: reused {live.Count} live struct anchor(s) (pid={pid})"); } catch { }
                    return live.Count;
                }
            }
            if (dto.s8.Length > 0)
            {
                IntPtr hs = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
                if (hs != IntPtr.Zero)
                {
                    var live8 = new List<long>();
                    try
                    {
                        foreach (var a in dto.s8)
                            if (TpPlausible(hs, a, 4, 1025, 4294966270) && TpPlausible(hs, a + 8, 4, 1025, 4294966270))
                                live8.Add(a);
                    }
                    finally { TpCloseHandle(hs); }
                    if (live8.Count > 0)
                    {
                        lock (_gate)
                        {
                            _tpPid = pid;
                            _tpStruct8 = live8;
                            _tpIntX = new List<long>(); _tpIntY = new List<long>(); _tpIntZ = new List<long>();
                            _tpTriples = new List<long>(); _tpAddrs = new List<long>();
                            _tpSeed = dto.seed;
                            _tpScanAt = DateTime.UtcNow; _tpLastFind = DateTime.UtcNow;
                        }
                        try { LogLine($"teleport: reused {live8.Count} struct anchor(s) (pid={pid})"); } catch { }
                        return live8.Count;
                    }
                }
            }
            if (dto.x.Length == 0) return 0;
            var buf = new byte[8];
            IntPtr h = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
            if (h == IntPtr.Zero) return 0;
            var kx = new List<long>(); var ky = new List<long>(); var kz = new List<long>();
            try
            {
                bool Live(long a, uint expect)
                {
                    if (!TpRead(h, new IntPtr(a), buf, 4, out var got) || got != 4) return false;
                    uint v = BitConverter.ToUInt32(buf, 0);
                    return v >= 1025 && v <= 4294966270 && (expect == 0 || v == expect || Math.Abs((long)v - expect) < 4096);
                }
                for (int i = 0; i < dto.x.Length; i++) if (Live(dto.x[i], dto.seed.Length > 0 ? dto.seed[0] : 0)) kx.Add(dto.x[i]);
                for (int i = 0; i < dto.y.Length; i++) if (Live(dto.y[i], dto.seed.Length > 1 ? dto.seed[1] : 0)) ky.Add(dto.y[i]);
                for (int i = 0; i < dto.z.Length; i++) kz.Add(dto.z[i]);
            }
            finally { TpCloseHandle(h); }
            if (kx.Count == 0) return 0;
            lock (_gate)
            {
                _tpPid = pid;
                _tpIntX = kx; _tpIntY = ky; _tpIntZ = kz;
                _tpTriples = kx;
                _tpAddrs = dto.dbl.ToList();
                _tpSeed = dto.seed;
                _tpScanAt = DateTime.UtcNow; _tpLastFind = DateTime.UtcNow;
            }
            try { LogLine($"teleport: reused {kx.Count} saved anchors (pid={pid})"); } catch { }
            return kx.Count;
        }
        catch (Exception ex) { try { LogLine("tp-anchors: load " + ex.Message); } catch { } return 0; }
    }

    private void TpLoadOffsets()
    {
        try
        {
            if (!File.Exists(TpOffsetsPath)) return;
            using var d = System.Text.Json.JsonDocument.Parse(File.ReadAllText(TpOffsetsPath));
        if (d.RootElement.TryGetProperty("globalRva", out var g)) _tpGlobalRva = g.GetInt64();
        if (d.RootElement.TryGetProperty("posOffset", out var p)) _tpPosOffset = p.GetInt64();
        if (d.RootElement.TryGetProperty("mirrorOffset", out var mo)) _tpMirrorOffset = mo.GetInt64();
        else if (d.RootElement.TryGetProperty("mirror", out var mo2)) _tpMirrorOffset = mo2.GetInt64();
        if (d.RootElement.TryGetProperty("arena", out var a))
        {
            if (a.TryGetProperty("globalRva", out var ag) && _tpGlobalRva == 0) _tpGlobalRva = ag.GetInt64();
            if (a.TryGetProperty("posOffset", out var ap) && _tpPosOffset == 0) _tpPosOffset = ap.GetInt64();
            if (a.TryGetProperty("mirrorOffset", out var am)) _tpMirrorOffset = am.GetInt64();
            else if (a.TryGetProperty("mirror", out var am2)) _tpMirrorOffset = am2.GetInt64();
        }
            if (d.RootElement.TryGetProperty("intCopiesAt", out var ic)) _tpIntCopiesAt = ic.GetInt64();
            if (d.RootElement.TryGetProperty("offsets", out var os) && os.ValueKind == System.Text.Json.JsonValueKind.Array)
                _tpChainOffsets = os.EnumerateArray().Select(e => e.GetInt64()).ToArray();
            if (d.RootElement.TryGetProperty("module", out var m)) _tpModuleName = m.GetString() ?? "";
        }
        catch { }
    }
    private void TpSaveOffsets()
    {
        try
        {
            // Pin posOffset to the offset that actually validates live. The extractor votes on
            // a displacement and then adds +8 for the entity base, so saving its raw guess made
            // the value creep upward by 8 on every analysis until the search window would walk
            // off the real triple. The validated triple offset is stable.
            long pos = _tpPosOffset;
            try
            {
                int pid = TpPid();
                if (pid > 0 && _tpGlobalRva > 0 && TpArenaResolve(pid, out var vArena, out _))
                {
                    IntPtr vh = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
                    if (vh != IntPtr.Zero)
                    {
                        try
                        {
                            if (TpArenaTriple(vh, vArena, pos, out var real, out _, out _, out _))
                                pos = real;
                        }
                        finally { TpCloseHandle(vh); }
                    }
                }
            }
            catch { }
            if (pos > 0) _tpPosOffset = pos;

            File.WriteAllText(TpOffsetsPath, System.Text.Json.JsonSerializer.Serialize(new
            {
                module = _tpModuleName,
                globalRva = _tpGlobalRva,
                posOffset = pos,
                fields = new { x = 8, y = 16, z = 24, type = "double" },
                // The authoritative state: int64 fixed point (value * 2^32), x/y/z at +0/+8/+16.
                // Persisted explicitly: without it the loader falls back to a constant and any
                // build whose mirror has moved silently teleports into a recomputed copy.
                mirror = _tpMirrorOffset,
                mirrorOffset = _tpMirrorOffset,
                mirrorFields = new { x = 0, y = 8, z = 16, type = "int64_fixed32" },
                verified = DateTime.UtcNow
            }));
        }
        catch { }
    }

    // ---- local warps -------------------------------------------------------
    private static readonly object _warpGate = new();
    /// <summary>Warps file. HOSTED demo: warps.txt sits NEXT TO THE EXE - a
    /// union cache of { "public": {...}, "user": {...} }: public mirrors the
    /// SERVER list (refreshed at game start and on every /warps /warp), user
    /// holds this player's own warps and is NEVER overwritten by a server
    /// sync. Dev builds keep the shared flat CWO+ warps.json so CWO+ and the
    /// demo never mix their warp lists.</summary>
    private static string WarpsPath => WollayClient.Blazor.Cwoe.Demo
        ? Path.Combine(AppContext.BaseDirectory, "warps.txt")
        : Path.Combine(
            Environment.GetFolderPath(Environment.SpecialFolder.LocalApplicationData),
            "Wollay", "CubeWorldOmega", "warps.json");

    /// <summary>Demo only: the old flat warps.json next to the exe (the
    /// starter set the payload writes only-if-missing). Imported into the
    /// user section once when warps.txt does not exist yet, so existing
    /// installs keep their warps across the format switch.</summary>
    private static string LegacyWarpsJson =>
        Path.Combine(AppContext.BaseDirectory, "warps.json");

    /// <summary>Plausibility gate for a live coordinate triple (the same bounds
    /// the candidate sweep uses: two huge horizontal components, one small
    /// altitude - raw zeros never pass, so the chip can never show 0 0 0 from
    /// an unvalidated offset again).</summary>
    private static bool TpPlausiblePos(double x, double y, double z) =>
        x >= 1025 && x <= 4294966270
        && y >= 1025 && y <= 4294966270
        && z > 0 && z < 100000;

    /// <summary>THE live-position read (near-realtime, no cfg involved):
    /// resolve the module base on demand, walk global -&gt; arena, then locate
    /// the triple with the SAME candidate sweep the teleport WRITE uses
    /// ({flag byte + plausible doubles}, nearest-to-hint first). The old raw
    /// read at arena+posOffset returned raw zeros ("X: 0 Y: 0 Z: 0" in the
    /// overlay chip while teleports worked) whenever the layout had drifted;
    /// every value returned here is validated. Because write and read pick
    /// the SAME candidate, a teleport is reflected on the very next poll.</summary>
    private bool TpLivePos(int pid, out double x, out double y, out double z)
    {
        x = y = z = 0;
        try
        {
            long moduleBase = 0;
            lock (_gate) { if (_tpModPid == pid) moduleBase = _tpModBase; }
            if (moduleBase == 0)
            {
                // Same on-demand resolution as TpWriteArena(): a fresh panel
                // (the demo, right after boot) has a cold cache.
                try
                {
                    using var p = System.Diagnostics.Process.GetProcessById(pid);
                    foreach (System.Diagnostics.ProcessModule m in p.Modules)
                    {
                        var n = m.ModuleName ?? "";
                        if (n.StartsWith("cubeworld-", StringComparison.OrdinalIgnoreCase))
                        { moduleBase = m.BaseAddress.ToInt64(); break; }
                    }
                }
                catch { }
                if (moduleBase != 0) lock (_gate) { _tpModPid = pid; _tpModBase = moduleBase; }
            }
            if (moduleBase == 0) return false;
            long glob = _tpGlobalRva > 0 ? _tpGlobalRva : 0x57DEC0;
            long pos = _tpPosOffset > 0 ? _tpPosOffset : 0xFA867A8;
            IntPtr h = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
            if (h == IntPtr.Zero) return false;
            try
            {
                var b = new byte[8];
                if (!TpRead(h, new IntPtr(moduleBase + glob), b, 8, out var g1) || g1 != 8) return false;
                long arena = BitConverter.ToInt64(b, 0);
                if (arena <= 0x10000) return false;
                var probe = new byte[32];
                foreach (var cand in TpArenaCandidates(h, arena, pos))
                {
                    if (!TpRead(h, new IntPtr(arena + cand - 8), probe, 32, out var gp) || gp != 32) continue;
                    double px = BitConverter.ToDouble(probe, 8);
                    double py = BitConverter.ToDouble(probe, 16);
                    double pz = BitConverter.ToDouble(probe, 24);
                    if (TpPlausiblePos(px, py, pz)) { x = px; y = py; z = pz; return true; }
                }
                // Narrow signature fallback (window around the hint).
                if (TpArenaTriple(h, arena, pos, out _, out var ax, out var ay, out var az)
                    && TpPlausiblePos(ax, ay, az))
                { x = ax; y = ay; z = az; return true; }
            }
            finally { TpCloseHandle(h); }
        }
        catch { }
        return false;
    }

    /// <summary>Current position with the same precedence as /pos: live arena
    /// memory, then cfg. The module base is resolved ON DEMAND - a fresh panel
    /// (the demo, right after boot) has a cold cache and used to fall straight
    /// through to the cfg, so warps silently saved the last SAVE spot instead
    /// of where the player actually stands.</summary>
    private bool TpCurrentPos(out double x, out double y, out double z) =>
        TpCurrentPos(out x, out y, out z, out _);

    private bool TpCurrentPos(out double x, out double y, out double z, out string source)
    {
        x = y = z = 0;
        source = "";
        try
        {
            int pid = TpPid();
            if (pid > 0 && TpLivePos(pid, out x, out y, out z)) { source = "memory"; return true; }
            // Fallback ONLY when memory is unreadable (game closed / offsets
            // moved): the cfg is the last SAVE, possibly kilometres stale.
            var cfg = TpReadCfg();
            if (cfg is not null) { x = cfg.Value.x; y = cfg.Value.y; z = cfg.Value.z; source = "cfg"; return true; }
        }
        catch { }
        return false;
    }

    private static Dictionary<string, double[]> LoadWarps()
    {
        try
        {
            if (!File.Exists(WarpsPath)) return new(StringComparer.OrdinalIgnoreCase);
            var d = System.Text.Json.JsonSerializer.Deserialize<Dictionary<string, double[]>>(File.ReadAllText(WarpsPath));
            return d is null ? new(StringComparer.OrdinalIgnoreCase)
                             : new Dictionary<string, double[]>(d, StringComparer.OrdinalIgnoreCase);
        }
        catch { return new(StringComparer.OrdinalIgnoreCase); }
    }

    private static void SaveWarps(Dictionary<string, double[]> w)
    {
        try
        {
            var dir = Path.GetDirectoryName(WarpsPath)!;
            Directory.CreateDirectory(dir);
            File.WriteAllText(WarpsPath,
                System.Text.Json.JsonSerializer.Serialize(w, new System.Text.Json.JsonSerializerOptions { WriteIndented = true }));
        }
        catch { }
    }

    /// <summary>Send a real Wollay friend request to a player resolved by the chat UI.
    /// Uses the captured official API (Protocol.SocialRequestAsync) so the request
    /// lands in the game's friend list, not just locally.</summary>
    public async Task<object> FriendRequest(string? uid, string? name)
    {
        try
        {
            if (string.IsNullOrWhiteSpace(uid))
                return new { ok = false, error = "no uid resolved for '" + (name ?? "") + "'" };
            if (_emulatedPlatform025 is { } emulated)
            {
                var error = await emulated.RequestAsync(uid.Trim(), name);
                return new { ok = error == null, uid, name, error };
            }
            var token = Protocol.ExtractToken();
            if (string.IsNullOrWhiteSpace(token))
                return new { ok = false, error = "not signed in to Wollay (friend requests need a session)" };
            var raw = await Protocol.SocialRequestAsync(uid.Trim(), token, LogLine);
            LogLine($"friend: request -> {name} ({uid}) ok");
            return new { ok = true, uid, name, response = raw };
        }
        catch (Exception ex)
        {
            try { LogLine("friend: " + ex.Message); } catch { }
            return new { ok = false, error = ex.Message };
        }
    }

    // ---- origins ("everything at N" points) --------------------------------
    // The ORIGIN selector resolves to grid-aligned world landmarks via the world
    // generator; the mapping is not a hash/PRNG we can compute (tested splitmix,
    // xorshift32/64, glibc/MSVC/NR LCGs, MT19937, FNV, crc, and a 64-bit affine fit:
    // 0/5). So we keep a table of observed (value -> x,y,z) pairs and teleport to
    // those coordinates, which is exactly what the selector does in-game.
    private static string OriginsPath => Path.Combine(
        Environment.GetFolderPath(Environment.SpecialFolder.LocalApplicationData),
        "Wollay", "CubeWorldOmega", "origins.json");

    private static Dictionary<string, double[]> LoadOrigins()
    {
        try
        {
            if (!File.Exists(OriginsPath)) return new(StringComparer.OrdinalIgnoreCase);
            var d = System.Text.Json.JsonSerializer.Deserialize<Dictionary<string, double[]>>(File.ReadAllText(OriginsPath));
            return d is null ? new(StringComparer.OrdinalIgnoreCase)
                             : new Dictionary<string, double[]>(d, StringComparer.OrdinalIgnoreCase);
        }
        catch { return new(StringComparer.OrdinalIgnoreCase); }
    }

    private static void SaveOrigins(Dictionary<string, double[]> o)
    {
        try
        {
            Directory.CreateDirectory(Path.GetDirectoryName(OriginsPath)!);
            File.WriteAllText(OriginsPath,
                System.Text.Json.JsonSerializer.Serialize(o, new System.Text.Json.JsonSerializerOptions { WriteIndented = true }));
        }
        catch { }
    }

    private static string NormOrigin(string v)
    {
        v = (v ?? "").Trim().ToUpperInvariant();
        return v.Length == 8 ? v : v.PadLeft(8, '0');
    }

    public object OriginsList()
    {
        lock (_warpGate)
            return new
            {
                ok = true,
                origins = LoadOrigins().Select(kv => new
                {
                    value = kv.Key,
                    x = kv.Value.Length > 0 ? kv.Value[0] : 0,
                    y = kv.Value.Length > 1 ? kv.Value[1] : 0,
                    z = kv.Value.Length > 2 ? kv.Value[2] : 0
                }).OrderBy(o => o.value).ToArray()
            };
    }

    /// <summary>Remember the spot the game placed us at for this ORIGIN value.</summary>
    public object OriginAdd(string value)
    {
        var key = NormOrigin(value);
        if (key.Length != 8) return new { ok = false, error = "usage: /originadd <8 hex digits>" };
        if (!TpCurrentPos(out var x, out var y, out var z, out var src))
            return new { ok = false, error = "no position available (be in-world)" };
        lock (_warpGate)
        {
            var o = LoadOrigins();
            o[key] = new[] { Math.Round(x), Math.Round(y), Math.Round(z) };
            SaveOrigins(o);
            return new { ok = true, value = key, x = Math.Round(x), y = Math.Round(y), z = Math.Round(z), count = o.Count, source = src };
        }
    }

    public object OriginDelete(string value)
    {
        var key = NormOrigin(value);
        lock (_warpGate)
        {
            var o = LoadOrigins();
            if (!o.Remove(key)) return new { ok = false, error = $"no origin {key}" };
            SaveOrigins(o);
            return new { ok = true, value = key, count = o.Count };
        }
    }

    /// <summary>Coordinates for an ORIGIN value, if we have sampled it.</summary>
    public object OriginLookup(string value)
    {
        var key = NormOrigin(value);
        lock (_warpGate)
        {
            var o = LoadOrigins();
            if (!o.TryGetValue(key, out var p))
                return new { ok = false, value = key, error = $"origin {key} not sampled yet (set it in-game, then /originadd {key})" };
            return new { ok = true, value = key, x = p[0], y = p[1], z = p.Length > 2 ? p[2] : 0 };
        }
    }

    // ---- server warp sync (demo) --------------------------------------------
    // Warps are a UNION: the SERVER's list (forge /api/warps -> warps.txt on
    // wollay.win) is the PUBLIC, admin-curated section; /addwarp saves YOUR
    // OWN warps into the local "user" section of warps.txt (never pushed,
    // never overwritten by a sync). Both are cached clientside as
    // { "public": {}, "user": {} }; public refreshes at every game start and
    // on every /warps /warp lookup - an admin warp that changed teleports to
    // its NEW position and a deleted one reports not found. The panel never
    // uploads: public warps are managed server-side only.
    private static readonly System.Net.Http.HttpClient _warpsHttp = new()
        { Timeout = TimeSpan.FromSeconds(6) };
    private const string WarpsApiBase = "https://wollay.win/api/warps";

    /// <summary>Sectioned warps.txt cache doc (demo).</summary>
    private sealed class WarpsDoc
    {
        [System.Text.Json.Serialization.JsonPropertyName("public")]
        public System.Collections.Generic.Dictionary<string, double[]> Public { get; set; }
            = new(StringComparer.OrdinalIgnoreCase);
        [System.Text.Json.Serialization.JsonPropertyName("user")]
        public System.Collections.Generic.Dictionary<string, double[]> User { get; set; }
            = new(StringComparer.OrdinalIgnoreCase);
    }

    private static WarpsDoc LoadWarpsDoc()
    {
        try
        {
            if (File.Exists(WarpsPath))
            {
                var d = System.Text.Json.JsonSerializer.Deserialize<WarpsDoc>(File.ReadAllText(WarpsPath));
                if (d is not null)
                    return new WarpsDoc
                    {
                        Public = new(d.Public ?? new(), StringComparer.OrdinalIgnoreCase),
                        User = new(d.User ?? new(), StringComparer.OrdinalIgnoreCase)
                    };
            }
            // Format switch / fresh install: import the old flat warps.json
            // (starter set + any warps added before the split) as USER warps.
            if (WollayClient.Blazor.Cwoe.Demo && File.Exists(LegacyWarpsJson))
            {
                var old = System.Text.Json.JsonSerializer.Deserialize<
                    System.Collections.Generic.Dictionary<string, double[]>>(File.ReadAllText(LegacyWarpsJson));
                if (old is not null && old.Count > 0)
                    return new WarpsDoc { User = new(old, StringComparer.OrdinalIgnoreCase) };
            }
        }
        catch { }
        return new WarpsDoc();
    }

    private static void SaveWarpsDoc(WarpsDoc d)
    {
        try
        {
            var dir = Path.GetDirectoryName(WarpsPath)!;
            Directory.CreateDirectory(dir);
            File.WriteAllText(WarpsPath,
                System.Text.Json.JsonSerializer.Serialize(d, new System.Text.Json.JsonSerializerOptions { WriteIndented = true }));
        }
        catch { }
    }

    /// <summary>Union for display/resolve: user warps first, PUBLIC WINS on
    /// name conflicts (a server warp that changed or moved is the one that
    /// counts - the whole point of server-side warps).</summary>
    private static System.Collections.Generic.Dictionary<string, (double[] pos, bool pub)> UnionWarps(WarpsDoc d)
    {
        var u = new System.Collections.Generic.Dictionary<string, (double[], bool)>(StringComparer.OrdinalIgnoreCase);
        foreach (var kv in d.User) u[kv.Key] = (kv.Value, false);
        foreach (var kv in d.Public) u[kv.Key] = (kv.Value, true);
        return u;
    }

    /// <summary>Refresh the PUBLIC section from the server (game start,
    /// /warps, /warp) - the admin-curated list. Never touches the user
    /// section; the panel never uploads anything.</summary>
    private async Task RefreshPublicWarpsAsync()
    {
        if (!WollayClient.Blazor.Cwoe.Demo) return;
        try
        {
            var json = await _warpsHttp.GetStringAsync(WarpsApiBase);
            using var doc = System.Text.Json.JsonDocument.Parse(json);
            var root = doc.RootElement;
            var incoming = new Dictionary<string, double[]>(StringComparer.OrdinalIgnoreCase);
            if (root.TryGetProperty("warps", out var arr)
                && arr.ValueKind == System.Text.Json.JsonValueKind.Array)
            {
                foreach (var w in arr.EnumerateArray())
                {
                    var n = ((w.TryGetProperty("name", out var np) ? np.GetString() : null) ?? "").Trim();
                    if (n.Length == 0
                        || !w.TryGetProperty("x", out var xp) || !w.TryGetProperty("y", out var yp)
                        || !w.TryGetProperty("z", out var zp)) continue;
                    incoming[n] = new[] { xp.GetDouble(), yp.GetDouble(), zp.GetDouble() };
                }
            }
            lock (_warpGate)
            {
                var d = LoadWarpsDoc();
                d.Public = incoming;   // ONLY public - user is never overwritten
                SaveWarpsDoc(d);
            }
            try { LogLine($"warp: synced {incoming.Count} public warps from the server"); } catch { }
        }
        catch (Exception ex)
        {
            try { LogLine("warp: server sync failed (" + ex.Message + ") - keeping cached public list"); } catch { }
        }
    }

    /// <summary>Full warp list (public ∪ user, public wins on conflicts) for
    /// /warps and /warp resolution. Refreshes public from the server first so
    /// the answer is live: a changed server warp resolves to its NEW
    /// position, a deleted one drops out (warp not found).</summary>
    public async Task<object> WarpsList(bool refresh = false)
    {
        // The public list refreshes from the server ONLY on game start (Play)
        // and on an explicit /warps. The overlay chat hits this endpoint on
        // every reconnect and every /warp lookup - refreshing there spammed
        // "synced N public warps" lines; cached values answer those instead.
        if (refresh) await RefreshPublicWarpsAsync();
        lock (_warpGate)
        {
            if (!WollayClient.Blazor.Cwoe.Demo)
            {
                return new
                {
                    ok = true,
                    warps = LoadWarps().Select(kv => new
                    {
                        name = kv.Key,
                        x = kv.Value.Length > 0 ? kv.Value[0] : 0,
                        y = kv.Value.Length > 1 ? kv.Value[1] : 0,
                        z = kv.Value.Length > 2 ? kv.Value[2] : 0
                    }).OrderBy(w => w.name).ToArray()
                };
            }
            var u = UnionWarps(LoadWarpsDoc());
            return new
            {
                ok = true,
                count = u.Count,
                warps = u.Select(kv => new
                {
                    name = kv.Key,
                    x = kv.Value.pos.Length > 0 ? kv.Value.pos[0] : 0,
                    y = kv.Value.pos.Length > 1 ? kv.Value.pos[1] : 0,
                    z = kv.Value.pos.Length > 2 ? kv.Value.pos[2] : 0,
                    src = kv.Value.pub ? "public" : "user"
                }).OrderBy(w => w.name).ToArray()
            };
        }
    }

    public object WarpAdd(string name)
    {
        name = (name ?? "").Trim();
        if (name.Length == 0) return new { ok = false, error = "usage: /addwarp <name>" };
        if (name.Length > 32) name = name.Substring(0, 32);
        if (!TpCurrentPos(out var x, out var y, out var z, out var src))
            return new { ok = false, error = "no position available (be in-world)" };
        var pos = new[] { Math.Round(x), Math.Round(y), Math.Round(z) };
        int count;
        lock (_warpGate)
        {
            if (WollayClient.Blazor.Cwoe.Demo)
            {
                var d = LoadWarpsDoc();
                d.User[name] = pos;   // LOCAL ONLY - the player's own warp in
                SaveWarpsDoc(d);      // warps.txt (never pushed, never synced over)
                count = UnionWarps(d).Count;
            }
            else
            {
                var w = LoadWarps();
                w[name] = pos;
                SaveWarps(w);
                count = w.Count;
            }
            try { LogLine($"warp: '{name}' saved at {Math.Round(x)} {Math.Round(y)} {Math.Round(z)} (source: {src})"); } catch { }
        }
        return new { ok = true, name, x = Math.Round(x), y = Math.Round(y), z = Math.Round(z), count, source = src };
    }

    public object WarpDelete(string name)
    {
        name = (name ?? "").Trim();
        if (name.Length == 0) return new { ok = false, error = "usage: /delwarp <name>" };
        bool removed, isPublic; int count;
        lock (_warpGate)
        {
            if (WollayClient.Blazor.Cwoe.Demo)
            {
                var d = LoadWarpsDoc();
                removed = d.User.Remove(name);          // your own warps only
                isPublic = !removed && d.Public.ContainsKey(name);
                SaveWarpsDoc(d);
                count = UnionWarps(d).Count;
            }
            else
            {
                var w = LoadWarps();
                removed = w.Remove(name);
                isPublic = false;
                SaveWarps(w);
                count = w.Count;
            }
        }
        if (isPublic)
            return new { ok = false, error = "'" + name + "' is a public warp managed on the server - only your own warps can be deleted" };
        if (!removed) return new { ok = false, error = $"no warp named '{name}'" };
        return new { ok = true, name, count };
    }

    /// <summary>Current position from the live arena struct (falls back to
    /// the cfg only when the game is not running). Used by the /pos chat
    /// command and the overlay's XYZ chip (/api/plus/pos polls it).</summary>
    public object TpPos()
    {
        try
        {
            int pid = TpPid();
            if (pid > 0 && TpLivePos(pid, out var lx, out var ly, out var lz))
                return new
                {
                    ok = true, x = lx, y = ly, z = lz, source = "arena",
                    hudX = lx / 16.0, hudY = ly / 16.0
                };
            var cfg = TpReadCfg();
            if (cfg is not null)
                return new
                {
                    ok = true, x = cfg.Value.x, y = cfg.Value.y, z = cfg.Value.z, source = "cfg",
                    hudX = cfg.Value.x / 16.0, hudY = cfg.Value.y / 16.0
                };
            return new { ok = false, error = "no position available (game not running and no cfg)" };
        }
        catch (Exception ex) { return new { ok = false, error = ex.GetType().Name + ": " + ex.Message }; }
    }

    /// <summary>Find the position triple inside the arena by matching the cfg, instead
    /// of trusting a fixed offset. The 2026-10-21 update moved the triple 16 bytes, and
    /// a wrong offset still returns plausible-looking doubles (we read z where x was),
    /// so every read site validates against the save file before using it.</summary>
    private bool TpArenaTriple(IntPtr h, long arena, long hintOffset, out long offset,
                               out double x, out double y, out double z)
    {
        // Signature, no cfg needed: the game stores {dword, byte flag = 1, pad, x, y, z}
        // so at the x offset p we have byte[p-4] == 1 and three plausible doubles.
        // This is verified live (the loader reads exactly that struct), and it makes
        // the teleporter independent of last-character.cfg.
        offset = 0; x = y = z = 0;
        const int span = 0x300;
        long start = arena + hintOffset - 0x100;
        var buf = new byte[span];
        if (!TpRead(h, new IntPtr(start), buf, span, out var got) || got < 0x100) return false;

        long bestDist = long.MaxValue;
        for (int i = 4; i + 24 <= got; i += 4)
        {
            if (buf[i - 4] != 1) continue;                       // "has position" flag
            double dx = BitConverter.ToDouble(buf, i);
            double dy = BitConverter.ToDouble(buf, i + 8);
            double dz = BitConverter.ToDouble(buf, i + 16);
            if (dx < 1025 || dx > 4294966270) continue;
            if (dy < 1025 || dy > 4294966270) continue;
            if (dz <= 0 || dz > 100000) continue;
            long cand = hintOffset - 0x100 + i;
            long d = Math.Abs(cand - hintOffset);
            if (d < bestDist) { bestDist = d; offset = cand; x = dx; y = dy; z = dz; }
        }
        return bestDist != long.MaxValue;
    }

    /// <summary>Locate the int64 mirror (value * 2^32) the same way as the triple:
    /// by matching what is already there. A wrong mirror offset means the game
    /// rebuilds the struct from the stale mirror and the teleport reverts.</summary>
    private bool TpArenaMirror(IntPtr h, long arena, long hintOffset, double x, double y, out long offset)
    {
        offset = 0;
        const int span = 0x400;
        long start = arena + hintOffset - 0x200;
        var buf = new byte[span];
        if (!TpRead(h, new IntPtr(start), buf, span, out var got) || got < 0x100) return false;
        long bestDist = long.MaxValue;
        for (int i = 0; i + 24 <= got; i += 8)   // x, y AND z must be inside the buffer
        {
            ulong qx = BitConverter.ToUInt64(buf, i);
            ulong qy = BitConverter.ToUInt64(buf, i + 8);
            double dx = qx / 4294967296.0;
            double dy = qy / 4294967296.0;
            if (Math.Abs(dx - x) > 64.0) continue;
            if (Math.Abs(dy - y) > 64.0) continue;
            // The z quadword must be sane too: matching on x/y alone once accepted a slot
            // whose z was -1, which is how a corrupted triple got written 400 times.
            double dzc = BitConverter.ToInt64(buf, i + 16) / 4294967296.0;
            if (!(dzc > 0 && dzc < 100000)) continue;
            if (!(dx > 1024 && dx < 4294966271 && dy > 1024 && dy < 4294966271)) continue;
            long cand = hintOffset - 0x200 + i;
            long d = Math.Abs(cand - hintOffset);
            if (d < bestDist) { bestDist = d; offset = cand; }
        }
        return bestDist != long.MaxValue;
    }

    /// <summary>All position-triple candidates in the arena window, nearest to the hint
    /// first. The write path tries them in order and keeps the one the game accepts,
    /// because a shifted layout leaves several plausible-looking triples behind.</summary>
    private List<long> TpArenaCandidates(IntPtr h, long arena, long hintOffset)
    {
        var found = new List<(long dist, long off)>();
        const int span = 0x600;
        long start = arena + hintOffset - 0x300;
        var buf = new byte[span];
        if (!TpRead(h, new IntPtr(start), buf, span, out var got) || got < 0x100)
            return new List<long>();
        for (int i = 4; i + 24 <= got; i += 4)
        {
            if (buf[i - 4] != 1) continue;                       // "has position" flag
            double dx = BitConverter.ToDouble(buf, i);
            double dy = BitConverter.ToDouble(buf, i + 8);
            double dz = BitConverter.ToDouble(buf, i + 16);
            if (dx < 1025 || dx > 4294966270) continue;
            if (dy < 1025 || dy > 4294966270) continue;
            if (dz <= 0 || dz > 100000) continue;
            // buf starts at hint-0x300, so the candidate at buf[i] lives at hint-0x300+i.
            // This was "- 0x600" until 2026-10-22: every candidate came out 0x300 too low,
            // the value-match then re-read a junk slot below the real triple, and the
            // struct write stamped garbage while the mirror carried the teleport anyway.
            long cand = hintOffset - 0x300 + i;
            found.Add((Math.Abs(cand - hintOffset), cand));
        }
        return found.OrderBy(x => x.dist).Select(x => x.off).Take(8).ToList();
    }

    /// <summary>Acceptance test that does not depend on the cfg: poll the arena position
    /// and compare with the requested one. The save file only updates when the game
    /// decides to write it, which made successful teleports report as "reverted".</summary>
    private bool TpArenaAccept(double x, double y)
    {
        // Wait out the physics tick first: read straight after the write only proves
        // that WE wrote it (that bug reported accepted=True while the game snapped the
        // position back). Then require two consecutive matches, so a value that is
        // overwritten on the next tick cannot pass.
        System.Threading.Thread.Sleep(700);
        int streak = 0;
        for (int i = 0; i < 10; i++)
        {
            try
            {
                if (TpCurrentPos(out var cx, out var cy, out _)
                    && Math.Abs(cx - x) <= 8.0 && Math.Abs(cy - y) <= 8.0) streak++;
                else streak = 0;
                if (streak >= 2) return true;
            }
            catch { streak = 0; }
            System.Threading.Thread.Sleep(200);
        }
        return false;
    }

    /// <summary>Are the currently loaded offsets still valid for the running build?</summary>
    /// Checks the game's own signature: arena readable, flag byte == 1 at pos-4, and
    /// plausible coordinates. A game update moves these and must force a re-analysis.</summary>
    private bool TpOffsetsValid(int pid)
    {
        if (_tpGlobalRva <= 0 || _tpPosOffset <= 0) return false;
        try
        {
            long moduleBase = 0;
            using (var p = System.Diagnostics.Process.GetProcessById(pid))
                foreach (System.Diagnostics.ProcessModule m in p.Modules)
                {
                    var n = m.ModuleName ?? "";
                    if (n.StartsWith("cubeworld-", StringComparison.OrdinalIgnoreCase))
                    { moduleBase = m.BaseAddress.ToInt64(); break; }
                }
            if (moduleBase == 0) return false;
            IntPtr h = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
            if (h == IntPtr.Zero) return false;
            try
            {
                var b = new byte[40];
                if (!TpRead(h, new IntPtr(moduleBase + _tpGlobalRva), b, 8, out var g) || g != 8) return false;
                long arena = BitConverter.ToInt64(b, 0);
                if (arena <= 0x10000) return false;
                if (!TpRead(h, new IntPtr(arena + _tpPosOffset - 8), b, 40, out var gs) || gs != 40) return false;
                if (b[4] != 1) return false;
                double x = BitConverter.ToDouble(b, 8), y = BitConverter.ToDouble(b, 16);
                return x > 1024 && x < 4294966271 && y > 1024 && y < 4294966271;
            }
            finally { TpCloseHandle(h); }
        }
        catch { return false; }
    }

    [System.Runtime.InteropServices.DllImport("user32.dll")]
    private static extern bool IsHungAppWindow(IntPtr hWnd);

    /// <summary>True when Windows already considers the game window hung. A hung
    /// process cannot be un-blocked from outside (there is no message that resumes a
    /// blocked thread), so this is used to REPORT the state instead of guessing - and to
    /// refuse memory writes while it is hung.</summary>
    public bool GameHung()
    {
        try
        {
            int pid = TpPid();
            if (pid <= 0) return false;
            IntPtr hwnd = IntPtr.Zero;
            try { hwnd = GameWatcher.FindMainWindow(pid); } catch { }
            if (hwnd == IntPtr.Zero) return false;
            return IsHungAppWindow(hwnd);
        }
        catch { return false; }
    }

    /// <summary>Raw read of game memory relative to the position base (debug probe).</summary>
    public object TpRam(long delta, int len)
    {
        try
        {
            if (len <= 0) len = 64;
            if (len > 8192) len = 8192;
            int pid = TpPid();
            if (pid <= 0) return new { ok = false, error = "no game running" };
            if (!TpArenaResolve(pid, out var arena, out _))
                return new { ok = false, error = "arena not resolved" };
            IntPtr h = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
            if (h == IntPtr.Zero) return new { ok = false, error = "cannot open process" };
            try
            {
                long addr = arena + _tpPosOffset + delta;
                var b = new byte[len];
                if (!TpRead(h, new IntPtr(addr), b, len, out var g) || g != len)
                    return new { ok = false, error = "read failed" };
                return new { ok = true, addr = "0x" + addr.ToString("X"), delta, len, hex = Convert.ToHexString(b) };
            }
            finally { TpCloseHandle(h); }
        }
        catch (Exception ex) { return new { ok = false, error = ex.Message }; }
    }


    /// <summary>Dump the physics position block (arena + posOffset) as doubles and floats,
    /// together with the save mirror, so the field layout can be read off live values.</summary>
    public object TpFields()
    {
        try
        {
            int pid = TpPid();
            if (pid <= 0) return new { ok = false, error = "no game running" };
            if (!TpArenaResolve(pid, out var arena, out _))
                return new { ok = false, error = "arena not resolved" };
            IntPtr h = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
            if (h == IntPtr.Zero) return new { ok = false, error = "cannot open process" };
            try
            {
                long src = arena + _tpPosOffset;
                var raw = new byte[64];
                if (!TpRead(h, new IntPtr(src), raw, 64, out var g) || g != 64)
                    return new { ok = false, error = "read failed" };
                var mir = new byte[40];
                TpRead(h, new IntPtr(arena + _tpPosOffset - 8), mir, 40, out _);
                return new
                {
                    ok = true,
                    pid,
                    src = "0x" + src.ToString("X"),
                    x_double0 = BitConverter.ToDouble(raw, 0),
                    f8 = BitConverter.ToSingle(raw, 8),
                    f12 = BitConverter.ToSingle(raw, 12),
                    f16 = BitConverter.ToSingle(raw, 16),
                    f20 = BitConverter.ToSingle(raw, 20),
                    f24 = BitConverter.ToSingle(raw, 24),
                    mirror_flag = mir[4],
                    mirror_x = BitConverter.ToDouble(mir, 8),
                    mirror_y = BitConverter.ToDouble(mir, 16),
                    mirror_z = BitConverter.ToDouble(mir, 24),
                    floats = System.Linq.Enumerable.Range(0, 12)
                        .Select(i => $"+0x{i * 4:X2}={BitConverter.ToSingle(raw, i * 4):0.###}").ToArray(),
                    doubles = System.Linq.Enumerable.Range(0, 5)
                        .Select(i => $"+0x{i * 8:X2}={BitConverter.ToDouble(raw, i * 8):0.###}").ToArray(),
                };
            }
            finally { TpCloseHandle(h); }
        }
        catch (Exception ex) { return new { ok = false, error = ex.Message }; }
    }

    /// <summary>Write the physics source position: double x at +0, float y at +8, float z at +16.</summary>
    public object TpSourceSet(double x, double y, double z)
    {
        try
        {
            int pid = ModifiableGamePid;
            if (pid == 0) return new { ok = false, error = TeleportDisabled };
            if (!TpArenaResolve(pid, out var arena, out _))
                return new { ok = false, error = "arena not resolved" };
            IntPtr h = TpOpenProcess(0x0400 | 0x0020 | 0x0010, false, (uint)pid);
            if (h == IntPtr.Zero) return new { ok = false, error = "cannot open process" };
            try
            {
                long src = arena + _tpPosOffset;
                var b = new byte[24];
                Buffer.BlockCopy(BitConverter.GetBytes(x), 0, b, 0, 8);
                Buffer.BlockCopy(BitConverter.GetBytes((float)y), 0, b, 8, 4);
                Buffer.BlockCopy(BitConverter.GetBytes((float)z), 0, b, 16, 4);
                bool wrote = TpWrite(h, new IntPtr(src), b, 24, out var w) && w == 24;
                System.Threading.Thread.Sleep(600);
                var back = new byte[64];
                bool readOk = TpRead(h, new IntPtr(src), back, 64, out var gr) && gr == 64;
                var mir = new byte[40];
                TpRead(h, new IntPtr(arena + _tpPosOffset - 8), mir, 40, out _);
                double sx = readOk ? BitConverter.ToDouble(back, 0) : 0;
                float sy = readOk ? BitConverter.ToSingle(back, 8) : 0;
                float sz = readOk ? BitConverter.ToSingle(back, 16) : 0;
                double mx = BitConverter.ToDouble(mir, 8), my = BitConverter.ToDouble(mir, 16), mz = BitConverter.ToDouble(mir, 24);
                bool stuck = readOk && Math.Abs(sx - x) <= 4;
                try { LogLine($"source: set ({x:0},{y:0},{z:0}) stuck={stuck} mirror=({mx:0},{my:0},{mz:0})"); } catch { }
                return new { ok = wrote, stuck, echoed = new { x = sx, y = sy, z = sz }, mirror = new { x = mx, y = my, z = mz } };
            }
            finally { TpCloseHandle(h); }
        }
        catch (Exception ex) { return new { ok = false, error = ex.Message }; }
    }

    /// <summary>Locate the fixed-point mirror by VALUE, with no build knowledge at all:
    /// scan a window around the hint for two consecutive int64 whose value/2^32 equals the
    /// live x and y. This is the self-heal path - after a game update the offsets can move,
    /// and this finds the new slot from the position alone, no disassembly required.</summary>
    private bool TpFindMirrorByValue(IntPtr h, long arena, long hintOffset, double x, double y, out long offset)
    {
        offset = 0;
        const int chunk = 0x100000;   // 1 MB reads
        const int span = 0x800000;    // search +-4 MB around the hint
        long best = long.MaxValue;
        for (int step = 0; step <= span; step += chunk)
        {
            for (int dir = 0; dir < 2; dir++)
            {
                long start = dir == 0 ? hintOffset + step : hintOffset - step;
                if (step == 0 && dir == 1) continue;
                if (start < 0) continue;
                var buf = new byte[chunk];
                if (!TpRead(h, new IntPtr(arena + start), buf, chunk, out var got) || got < 16) continue;
                for (int i = 0; i + 24 <= got; i += 8)
                {
                    // UNSIGNED fixed point: the world is 0..2^32, so a coordinate >= 2^31
                    // (east/south of the centre) has its top bit set and a signed read
                    // turns negative-huge - which blinded this scan half of the map.
                    double dx = BitConverter.ToUInt64(buf, i) / 4294967296.0;
                    double dy = BitConverter.ToUInt64(buf, i + 8) / 4294967296.0;
                    if (Math.Abs(dx - x) > 0.5 || Math.Abs(dy - y) > 0.5) continue;
                    // Same guards as TpArenaMirror: matching x/y alone once accepted the
                    // decoy at +0x20 whose z is garbage (the save-corruption incident).
                    double dz = BitConverter.ToUInt64(buf, i + 16) / 4294967296.0;
                    if (!(dz > 0 && dz < 100000)) continue;
                    if (!(dx > 1024 && dx < 4294966271 && dy > 1024 && dy < 4294966271)) continue;
                    long cand = start + i;
                    long d = Math.Abs(cand - hintOffset);
                    if (d < best) { best = d; offset = cand; }
                }
            }
            if (best != long.MaxValue) break;   // nearest ring wins
        }
        return best != long.MaxValue;
    }

    /// <summary>Remember arenas that resolved, most recent first (max 3).</summary>
    private void TpRememberArena(long arena)
    {
        if (arena <= 0x10000) return;
        lock (_gate)
        {
            _tpArenas.Remove(arena);
            _tpArenas.Insert(0, arena);
            while (_tpArenas.Count > 3) _tpArenas.RemoveAt(_tpArenas.Count - 1);
        }
    }

    /// <summary>module base + arena pointer for the running game.</summary>
    private bool TpArenaResolve(int pid, out long arena, out long moduleBase)
    {
        arena = 0; moduleBase = 0;
        try
        {
            if (_tpGlobalRva <= 0) return false;
            using (var p = System.Diagnostics.Process.GetProcessById(pid))
                foreach (System.Diagnostics.ProcessModule m in p.Modules)
                {
                    var n = m.ModuleName ?? "";
                    if (n.StartsWith("cubeworld-", StringComparison.OrdinalIgnoreCase))
                    { moduleBase = m.BaseAddress.ToInt64(); break; }
                }
            if (moduleBase == 0) return false;
            IntPtr h = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
            if (h == IntPtr.Zero) return false;
            try
            {
                var b = new byte[8];
                if (!TpRead(h, new IntPtr(moduleBase + _tpGlobalRva), b, 8, out var g) || g != 8) return false;
                arena = BitConverter.ToInt64(b, 0);
                return arena > 0x10000;
            }
            finally { TpCloseHandle(h); }
        }
        catch { return false; }
    }

    // ---- code patch: make the physics read OUR scratch position -----------
    // The arena copy is overwritten every tick, so writing it can't stick. These are
    // the only three reads of the position field in the whole binary (verified by a
    // .text scan for [reg+posOffset]); each is 8 bytes and RIP-relative, so it can be
    // redirected to a scratch buffer without changing instruction length. Reversible:
    // the original bytes are kept and restored on demand.
    private static readonly long[] TpPosLoadRvas = { 0x16DE2F };   // the ONLY load of the position (x)
    private long _tpScratch; private int _tpPatchPid;
    private readonly List<(long addr, byte[] orig)> _tpPatchOrig = new();

    public object TpPatchInstall()
    {
        try
        {
            int pid = ModifiableGamePid;
            if (pid == 0) return new { ok = false, error = TeleportDisabled };
            if (GameHung()) return new { ok = false, error = "game is not responding" };
            if (_tpScratch != 0 && _tpPatchPid == pid)
                return new { ok = true, already = true, scratch = $"0x{_tpScratch:X}", sites = _tpPatchOrig.Count };

            long moduleBase = 0;
            using (var p = System.Diagnostics.Process.GetProcessById(pid))
                foreach (System.Diagnostics.ProcessModule m in p.Modules)
                {
                    var n = m.ModuleName ?? "";
                    if (n.StartsWith("cubeworld-", StringComparison.OrdinalIgnoreCase))
                    { moduleBase = m.BaseAddress.ToInt64(); break; }
                }
            if (moduleBase == 0) return new { ok = false, error = "module not found" };

            IntPtr h = TpOpenProcess(0x0400 | 0x0010 | 0x0020 | 0x0008, false, (uint)pid);
            if (h == IntPtr.Zero) return new { ok = false, error = "cannot open process" };
            try
            {
                long scratch = TpAlloc(h, IntPtr.Zero, (UIntPtr)0x1000, 0x3000, 0x04).ToInt64();
                if (scratch == 0) return new { ok = false, error = "VirtualAllocEx failed" };

                // seed with the live position so nothing jumps on install
                var seed = new byte[24];
                if (TpCurrentPos(out var cx, out var cy, out var cz))
                {
                    Buffer.BlockCopy(BitConverter.GetBytes(cx), 0, seed, 0, 8);
                    Buffer.BlockCopy(BitConverter.GetBytes(cy), 0, seed, 8, 8);
                    Buffer.BlockCopy(BitConverter.GetBytes(cz), 0, seed, 16, 8);
                    TpWrite(h, new IntPtr(scratch), seed, 24, out _);
                }

                var sites = new List<object>();
                foreach (var rva in TpPosLoadRvas)
                {
                    long addr = moduleBase + rva;
                    var orig = new byte[8];
                    if (!TpRead(h, new IntPtr(addr), orig, 8, out var g) || g != 8) continue;
                    if (orig[0] != 0xC5 || orig[1] != 0xFB || orig[2] != 0x10) continue;   // vmovsd
                    byte modrm = orig[3];
                    if ((modrm & 0xC7) != 0x86) continue;                                   // [rsi+disp32]

                    int reg = (modrm >> 3) & 7;
                    int rel = (int)(scratch - (addr + 8));
                    var patched = new byte[8];
                    patched[0] = 0xC5; patched[1] = 0xFB; patched[2] = 0x10;
                    patched[3] = (byte)(0x05 | (reg << 3));     // [rip+disp32]
                    Buffer.BlockCopy(BitConverter.GetBytes(rel), 0, patched, 4, 4);

                    uint old;
                    TpProtect(h, new IntPtr(addr), (UIntPtr)8, 0x40, out old);
                    bool okW = TpWrite(h, new IntPtr(addr), patched, 8, out var w) && w == 8;
                    TpProtect(h, new IntPtr(addr), (UIntPtr)8, old, out _);
                    if (okW) _tpPatchOrig.Add((addr, orig));
                    sites.Add(new { rva = "0x" + rva.ToString("X"), ok = okW });
                }
                _tpScratch = scratch; _tpPatchPid = pid;
                try { LogLine($"patch: installed {_tpPatchOrig.Count} site(s), scratch=0x{scratch:X}"); } catch { }
                return new { ok = _tpPatchOrig.Count > 0, pid, scratch = "0x" + scratch.ToString("X"), sites };
            }
            finally { TpCloseHandle(h); }
        }
        catch (Exception ex) { return new { ok = false, error = ex.GetType().Name + ": " + ex.Message }; }
    }

    /// <summary>Write the position the (patched) physics will read.</summary>
    public object TpPatchSet(double x, double y, double z)
    {
        try
        {
            int pid = ModifiableGamePid;
            if (pid == 0) return new { ok = false, error = TeleportDisabled };
            if (_tpScratch == 0 || _tpPatchPid != pid) return new { ok = false, error = "patch not installed for this game" };
            IntPtr h = TpOpenProcess(0x0400 | 0x0020, false, (uint)pid);
            if (h == IntPtr.Zero) return new { ok = false, error = "cannot open process" };
            try
            {
                var b = new byte[24];
                Buffer.BlockCopy(BitConverter.GetBytes(x), 0, b, 0, 8);
                Buffer.BlockCopy(BitConverter.GetBytes(y), 0, b, 8, 8);
                Buffer.BlockCopy(BitConverter.GetBytes(z), 0, b, 16, 8);
                bool okW = TpWrite(h, new IntPtr(_tpScratch), b, 24, out var w) && w == 24;
                System.Threading.Thread.Sleep(400);
                bool live = TpCurrentPos(out var lx, out var ly, out _)
                            && Math.Abs(lx - x) <= 8 && Math.Abs(ly - y) <= 8;
                try { LogLine($"patch: set ({x:0},{y:0},{z:0}) write={okW} live={live}"); } catch { }
                return new { ok = okW, live, scratch = "0x" + _tpScratch.ToString("X"), error = (string?)null };
            }
            finally { TpCloseHandle(h); }
        }
        catch (Exception ex) { return new { ok = false, error = ex.Message }; }
    }

    /// <summary>Put the original bytes back (always safe to call).</summary>
    public object TpPatchRestore()
    {
        try
        {
            int pid = ModifiableGamePid;
            if (pid == 0 || _tpPatchPid != pid || _tpPatchOrig.Count == 0) return new { ok = true, restored = 0 };
            IntPtr h = TpOpenProcess(0x0400 | 0x0020 | 0x0008, false, (uint)pid);
            if (h == IntPtr.Zero) return new { ok = false, error = "cannot open process" };
            int n = 0;
            try
            {
                foreach (var (addr, orig) in _tpPatchOrig)
                {
                    uint old;
                    TpProtect(h, new IntPtr(addr), (UIntPtr)8, 0x40, out old);
                    if (TpWrite(h, new IntPtr(addr), orig, 8, out var w) && w == 8) n++;
                    TpProtect(h, new IntPtr(addr), (UIntPtr)8, old, out _);
                }
            }
            finally { TpCloseHandle(h); }
            _tpPatchOrig.Clear();
            _tpScratch = 0;
            try { LogLine($"patch: restored {n} site(s)"); } catch { }
            return new { ok = true, restored = n };
        }
        catch (Exception ex) { return new { ok = false, error = ex.Message }; }
    }

    /// <summary>Recover the arena offsets from the shipped DLL (no disassembler), then
    /// resolve the arena global by probing candidates against the live process using
    /// the game's own signature: flag byte == 1, plausible doubles, mirror ~= v*2^32.</summary>
    private bool TpAnalyzeAndProbe(int pid)
    {
        if (_noTpAnchors) return false;
        try
        {
            var path = TpModuleFile(pid);
            if (string.IsNullOrEmpty(path) || !File.Exists(path)) { LogLine("analyze: module file not found"); return false; }
            var a = CwoTpAnalyzer.Analyze(path);
            if (a is null) { LogLine("analyze: PE parse failed"); return false; }
            if (a.PosOffset <= 0)
            {
                LogLine($"analyze: position offset not found ({a.Note})");
                return false;
            }
            LogLine($"analyze: posOffset=0x{a.PosOffset:X} mirrorOffset=0x{a.MirrorOffset:X} (text 0x{a.TextRva:X})");

            long moduleBase = 0;
            using (var p = System.Diagnostics.Process.GetProcessById(pid))
            {
                try
                {
                    foreach (System.Diagnostics.ProcessModule m in p.Modules)
                    {
                        var n = m.ModuleName ?? "";
                        if (n.StartsWith("cubeworld-", StringComparison.OrdinalIgnoreCase)) { moduleBase = m.BaseAddress.ToInt64(); break; }
                    }
                }
                catch
                {
                    // Game still starting up or already exiting: the module
                    // list is momentarily unreadable. Not an error - the
                    // offline module scan below resolves the offsets either way.
                    LogLine("analyze: live probe skipped (game starting/exited) - offline scan next");
                    return false;
                }
            }
            if (moduleBase == 0) return false;

            IntPtr h = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
            if (h == IntPtr.Zero) return false;
            try
            {
                var buf = new byte[48];
                long structOff = a.PosOffset - 8;
                long mirOff = a.MirrorOffset > 0 ? a.MirrorOffset : 0x443A20;
                foreach (var g in CwoTpAnalyzer.GlobalCandidates(path))
                {
                    if (!TpRead(h, new IntPtr(moduleBase + g), buf, 8, out var gg) || gg != 8) continue;
                    long arena = BitConverter.ToInt64(buf, 0);
                    if (arena <= 0x10000) continue;
                    if (!TpRead(h, new IntPtr(arena + structOff), buf, 40, out var gs) || gs != 40) continue;
                    if (buf[4] != 1) continue;                       // "has position" flag
                    double x = BitConverter.ToDouble(buf, 8);
                    double y = BitConverter.ToDouble(buf, 16);
                    double z = BitConverter.ToDouble(buf, 24);
                    if (x <= 1024 || x >= 4294966271 || y <= 1024 || y >= 4294966271) continue;
                    if (z <= 0 || z >= 100000) continue;
                    if (!TpRead(h, new IntPtr(arena + mirOff), buf, 16, out var gm) || gm != 16) continue;
                    double mx = (ulong)BitConverter.ToInt64(buf, 0) / 4294967296.0;
                    double my = (ulong)BitConverter.ToInt64(buf, 8) / 4294967296.0;
                    if (Math.Abs(mx - x) > 16.0 || Math.Abs(my - y) > 16.0) continue;

                    _tpGlobalRva = g;
                    _tpPosOffset = a.PosOffset;
                    _tpMirrorOffset = mirOff;
                    _tpModuleName = Path.GetFileName(path);
                    LogLine($"analyze: MATCH global=0x{g:X} arena=0x{arena:X} live={x:0.###} {y:0.###} {z:0.###}");
                    TpSaveOffsets();
                    return true;
                }
                LogLine("analyze: no candidate global matched the live arena");
                return false;
            }
            finally { TpCloseHandle(h); }
        }
        catch (Exception ex)
        {
            try { LogLine("analyze: " + ex.GetType().Name + " " + ex.Message); } catch { }
            return false;
        }
    }

    /// <summary>Derive globalRva/posOffset from the module the game actually loads.</summary>
    private void TpAutoOffsets(int pid)
    {
        if (_tpOffsetsTried) return;   // only set on success, below
        try
        {
            TpLoadOffsets();
            if (_tpGlobalRva > 0 && _tpPosOffset > 0 && TpOffsetsValid(pid))
            {
                // Log once: the watcher calls this repeatedly, and an unconditional line
                // spammed the log ("cached global=0x..." every couple of seconds).
                if (!_tpOffsetsTried)
                    LogLine($"tp-offsets: cached global=0x{_tpGlobalRva:X} pos=0x{_tpPosOffset:X} (valid for this build)");
                _tpOffsetsTried = true;
                return;
            }
            if (_tpGlobalRva > 0 || _tpPosOffset > 0)
                LogLine("tp-offsets: cached values are stale for this build (arena flag/values reject them) - re-analysing");
            // Baked-in analyser: derive the offsets from the shipped DLL, then resolve
            // the arena global against the live process. This is the self-healing path
            // after a game update; the old byte-scan extractor below is only a fallback.
            if (TpAnalyzeAndProbe(pid)) return;
            var path = TpModuleFile(pid);
            if (string.IsNullOrEmpty(path) || !File.Exists(path)) { LogLine("tp-offsets: module file not found"); return; }
            LogLine($"tp-offsets: scanning {path}");
            _tpModuleName = Path.GetFileName(path);
            var f = File.ReadAllBytes(path);
            int le = BitConverter.ToInt32(f, 0x3C), opt = le + 24;
            bool p64 = BitConverter.ToUInt16(f, opt) == 0x20b;
            int sizeOpt = BitConverter.ToUInt16(f, le + 20), nsec = BitConverter.ToUInt16(f, le + 6);
            int ndirs = BitConverter.ToInt32(f, opt + (p64 ? 0x6C : 0x5C)), dirs = opt + (p64 ? 0x70 : 0x60);
            var secs = new List<(uint va, uint vs, uint raw, uint rs, uint ch)>();
            for (int i = 0; i < nsec; i++)
            {
                int o = le + 24 + sizeOpt + i * 40;
                secs.Add((BitConverter.ToUInt32(f, o + 12), BitConverter.ToUInt32(f, o + 8),
                          BitConverter.ToUInt32(f, o + 20), BitConverter.ToUInt32(f, o + 16),
                          BitConverter.ToUInt32(f, o + 36)));
            }
            uint R2O(uint rva) { foreach (var s in secs) if (rva >= s.va && rva < s.va + Math.Max(s.vs, s.rs)) return s.raw + (rva - s.va); return 0; }
            uint O2R(int off) { foreach (var s in secs) if (off >= s.raw && off < s.raw + s.rs) return s.va + (uint)(off - s.raw); return 0; }

            var funcs = new List<(uint s, uint e)>();
            if (ndirs > 3)
            {
                uint rva = BitConverter.ToUInt32(f, dirs + 24), sz = BitConverter.ToUInt32(f, dirs + 28);
                uint off = R2O(rva);
                if (off > 0) for (int i = 0; i + 12 <= sz; i += 12)
                {
                    uint b = BitConverter.ToUInt32(f, (int)off + i), e = BitConverter.ToUInt32(f, (int)off + i + 4);
                    if (b != 0) funcs.Add((b, e));
                }
            }

            // 1) string -> lea -> function
            var pat = System.Text.Encoding.ASCII.GetBytes("WOLLAY_LAST_CHARACTER");
            int at = -1;
            for (int i = 0; i + pat.Length <= f.Length && at < 0; i++)
                if (f[i] == pat[0]) { bool ok = true; for (int k = 1; k < pat.Length; k++) if (f[i + k] != pat[k]) { ok = false; break; } if (ok) at = i; }
            if (at < 0) { LogLine("tp-offsets: cfg string not found"); return; }
            uint strRva = O2R(at);
            uint fnStart = 0;
            foreach (var s in secs)
            {
                if ((s.ch & 0x20000000) == 0) continue;
                for (int i = (int)s.raw; i + 7 < (int)(s.raw + s.rs); i++)
                {
                    if (f[i] != 0x48 && f[i] != 0x4C) continue;
                    if (f[i + 1] != 0x8D || (f[i + 2] & 0xC7) != 0x05) continue;
                    uint krva = O2R(i);
                    if (krva + 7 + BitConverter.ToInt32(f, i + 3) != strRva) continue;
                    var fn = funcs.FirstOrDefault(x => krva >= x.s && krva < x.e);
                    if (fn.s != 0) { fnStart = fn.s; break; }
                }
                if (fnStart != 0) break;
            }
            if (fnStart == 0) { LogLine("tp-offsets: save function not found"); return; }

            // 2) walk callers TWO levels: the entity `lea` sits in the direct
            // callers, the arena global load is one level above them.
            uint[] CallersOf(uint target)
            {
                var list = new List<uint>();
                foreach (var s2 in secs)
                {
                    if ((s2.ch & 0x20000000) == 0) continue;
                    for (int i = (int)s2.raw; i + 5 < (int)(s2.raw + s2.rs); i++)
                    {
                        if (f[i] != 0xE8) continue;
                        uint cr = O2R(i);
                        if (cr + 5 + BitConverter.ToInt32(f, i + 1) != target) continue;
                        var cf = funcs.FirstOrDefault(x => cr >= x.s && cr < x.e);
                        if (cf.s != 0) list.Add(cf.s);
                    }
                }
                return list.Distinct().ToArray();
            }

            var lvl1 = CallersOf(fnStart);
            var lvl2 = lvl1.SelectMany(CallersOf).Distinct().ToArray();
            var scanFns = lvl1.Concat(lvl2).Distinct().ToArray();

            // Exactly the standalone algorithm that produced the verified pair:
            // inside each caller function, look only in the 96 bytes BEFORE each
            // E8 call site (that is where the arena global and the entity lea sit).
            var pairVotes = new Dictionary<(long g, long p), int>();
            foreach (var fn in scanFns)
            {
                uint fnOff = R2O(fn);
                if (fnOff == 0) continue;
                uint fnEndRva = funcs.FirstOrDefault(x => x.s == fn).e;
                uint fnEndOff = fnEndRva != 0 ? R2O(fnEndRva) : fnOff + 0x4000;
                if (fnEndOff <= fnOff) fnEndOff = fnOff + 0x4000;
                for (int i = (int)fnOff; i + 5 < (int)fnEndOff && i + 5 < f.Length; i++)
                {
                    if (f[i] != 0xE8) continue;
                    // Only windows in front of a call into the save function or one
                    // of its direct callers - that is where the entity pointer is
                    // prepared. Scanning every call window grabbed random globals.
                    long tgt = (long)O2R(i) + 5 + BitConverter.ToInt32(f, i + 1);
                    if (tgt != fnStart && !lvl1.Contains((uint)tgt) && !lvl2.Contains((uint)tgt)) continue;
                    int from = Math.Max((int)fnOff, i - 96);
                    var gs = new List<long>();
                    var ps = new List<long>();
                    for (int k = from; k < i - 4; k++)
                    {
                        if ((f[k] == 0x48 || f[k] == 0x4C) && f[k + 1] == 0x8B && (f[k + 2] & 0xC7) == 0x05)
                        {
                            long slot = (long)O2R(k) + 7 + BitConverter.ToInt32(f, k + 3);
                            if (slot > 0 && slot < 0x8000000 && !gs.Contains(slot)) gs.Add(slot);
                        }
                        if (f[k] == 0x48 && f[k + 1] == 0x8D && (f[k + 2] & 0xC0) == 0x80 && (f[k + 2] & 0x07) != 0x04)
                        {
                            int imm = BitConverter.ToInt32(f, k + 3);
                            if (imm > 0x1000000 && imm < 0x40000000 && !ps.Contains(imm)) ps.Add(imm);
                        }
                    }
                    foreach (var g in gs)
                        foreach (var p in ps)
                        {
                            var key = (g, p);
                            pairVotes[key] = pairVotes.TryGetValue(key, out var c) ? c + 1 : 1;
                        }
                }
            }
            if (pairVotes.Count > 0)
            {
                var best = pairVotes.OrderByDescending(k => k.Value).First().Key;
                _tpGlobalRva = best.g;
                _tpPosOffset = best.p;
            }
            // The entity base sits 8 bytes before x (x is at base+8 in the code).
            if (_tpPosOffset > 0) _tpPosOffset += 8;
            if (_tpGlobalRva > 0 && _tpPosOffset > 0)
            {
                _tpOffsetsTried = true;
                TpSaveOffsets();
                LogLine($"tp-offsets: extracted module={_tpModuleName} global=0x{_tpGlobalRva:X} pos=0x{_tpPosOffset:X}");
            }
            else
        {
            // One attempt is enough: this build uses the arena write path, and
            // retrying the extractor every couple of seconds spammed the log with
            // "tp-offsets: scanning ... incomplete" (108 times in 400 lines).
            _tpOffsetsTried = true;
            LogLine($"tp-offsets: incomplete global=0x{_tpGlobalRva:X} pos=0x{_tpPosOffset:X} (extractor retired; arena path in use)");
        }
        }
        catch (Exception ex) { try { LogLine("tp-offsets: " + ex.Message); } catch { } }
    }

    /// <summary>File path of the module the running game has mapped (avx2 or baseline).</summary>
    private string TpModuleFile(int pid)
    {
        try
        {
            if (pid <= 0) throw new InvalidOperationException("offline");
            using var p = System.Diagnostics.Process.GetProcessById(pid);
            foreach (System.Diagnostics.ProcessModule m in p.Modules)
            {
                var n = m.ModuleName ?? "";
                if (n.Equals("cubeworld-avx2.dll", StringComparison.OrdinalIgnoreCase) ||
                    n.Equals("cubeworld-baseline.dll", StringComparison.OrdinalIgnoreCase))
                    return m.FileName ?? "";
            }
        }
        catch { }
        try
        {
            var beta = CwoPaths.BetaDir;
            var rels = Path.Combine(beta, "releases");
            string hash = "";
            try
            {
                var inst = Path.Combine(beta, "installed.json");
                if (File.Exists(inst))
                {
                    using var d = System.Text.Json.JsonDocument.Parse(File.ReadAllText(inst));
                    if (d.RootElement.TryGetProperty("active", out var a)) hash = a.GetString() ?? "";
                }
            }
            catch { }
            if (hash.Length > 0)
            {
                var relDir = Path.Combine(rels, hash);
                foreach (var n in new[] { "cubeworld-avx2.dll", "cubeworld-baseline.dll" })
                {
                    var f2 = Path.Combine(relDir, n);
                    if (File.Exists(f2)) return f2;
                }
            }
            if (Directory.Exists(rels))
                foreach (var f2 in Directory.GetFiles(rels, "cubeworld-*.dll", SearchOption.AllDirectories))
                    return f2;
        }
        catch { }
        return "";
    }

    /// <summary>Resolve the verified static chain to the live x/y/z doubles.</summary>
    private bool TpStaticAddress(int pid, out long addr, out long moduleBase)
    {
        addr = 0; moduleBase = 0;
        if (_tpGlobalRva <= 0 || _tpPosOffset <= 0) return false;
        try
        {
            using var p = System.Diagnostics.Process.GetProcessById(pid);
            foreach (System.Diagnostics.ProcessModule m in p.Modules)
            {
                var n = m.ModuleName ?? "";
                if (n.Equals(_tpModuleName, StringComparison.OrdinalIgnoreCase)) { moduleBase = m.BaseAddress.ToInt64(); break; }
            }
            if (moduleBase == 0) return false;
            IntPtr h = TpOpenProcess(0x0400 | 0x0010 | 0x0020 | 0x0008, false, (uint)pid);
            if (h == IntPtr.Zero) return false;
            try
            {
                var b = new byte[8];
                long ptr = moduleBase + _tpGlobalRva;
                // Walk the optional multi-level path, then the final field offset.
                foreach (var off in _tpChainOffsets)
                {
                    if (!TpRead(h, new IntPtr(ptr), b, 8, out var g1) || g1 != 8) return false;
                    long v = BitConverter.ToInt64(b, 0);
                    if (v <= 0) return false;
                    ptr = v + off;
                }
                if (!TpRead(h, new IntPtr(ptr), b, 8, out var got) || got != 8) return false;
                long baseVal = BitConverter.ToInt64(b, 0);
                if (baseVal <= 0) return false;
                addr = (_tpChainOffsets.Length == 0 ? baseVal : ptr) + _tpPosOffset;
                return true;
            }
            finally { TpCloseHandle(h); }
        }
        catch { return false; }
    }

    /// <summary>Replicates the game's own position loader (0x18011BAE0 -> 0x180144E00):
    /// a 32-byte struct at arena+0xFA867A0 {dword, byte flag=1, double x, y, z} plus
    /// three mirrors at arena+0x443A20 holding (uint64)(value * 2^32). Verified live:
    /// the struct at that address equals last-character.cfg exactly.</summary>
    private bool TpWriteArena(int pid, double x, double y, double z, out long arenaOut, out string note, out double prevZ, long posDelta = 0, int holdMs = 0)
    {
        arenaOut = 0; note = ""; prevZ = 0;
        if (pid <= 0 || pid != ModifiableGamePid) { note = TeleportDisabled; return false; }
        try
        {
            long moduleBase = 0;
            using (var p = System.Diagnostics.Process.GetProcessById(pid))
                foreach (System.Diagnostics.ProcessModule m in p.Modules)
                {
                    var n = m.ModuleName ?? "";
                    if (n.StartsWith("cubeworld-", StringComparison.OrdinalIgnoreCase))
                    { moduleBase = m.BaseAddress.ToInt64(); break; }
                }
            if (moduleBase == 0) { note = "module not found"; return false; }

            IntPtr h = TpOpenProcess(0x0400 | 0x0010 | 0x0020, false, (uint)pid);
            if (h == IntPtr.Zero) { note = "cannot open process"; return false; }
            try
            {
                var b = new byte[8];
                // Prefer the values derived by cwol-tp-offsets.py (tp-offsets.json);
                // fall back to the constants verified on build 55408bd5.
                long globRva = _tpGlobalRva > 0 ? _tpGlobalRva : 0x57DEC0;
                long posOff = _tpPosOffset > 0 ? _tpPosOffset : 0xFA867A8;
                long mirOff = _tpMirrorOffset > 0 ? _tpMirrorOffset : 0x443A20;
                long structOff = posOff - 8;
                if (!TpRead(h, new IntPtr(moduleBase + globRva), b, 8, out var g) || g != 8)
                { note = $"arena global unreadable (rva 0x{globRva:X})"; return false; }
                long arena = BitConverter.ToInt64(b, 0);
                if (arena <= 0x10000) { note = "arena pointer null"; return false; }
                arenaOut = arena;

                // Self-locate the triple instead of trusting posOffset: after the
                // 2026-10-21 update it points 16 bytes early (we were reading z as x
                // and writing x into the z slot). TpArenaTriple matches the cfg.
                long realPos = posOff;
                double curX = 0, curY = 0;
                // Reference for choosing the triple: the LIVE arena position, not the cfg.
                // Right after launch the cfg is still the previous save, so matching
                // against it picked a neighbouring copy and the first teleport did
                // nothing (later ones worked once the game had saved).
                double refX = 0, refY = 0;
                bool haveRef = TpCurrentPos(out refX, out refY, out _);
                var cands = TpArenaCandidates(h, arena, posOff);
                long bestOff = 0; double bestDist = double.MaxValue;
                var probe = new byte[32];
                foreach (var cand in cands)
                {
                    if (!TpRead(h, new IntPtr(arena + cand - 8), probe, 32, out var gp) || gp != 32) continue;
                    double px = BitConverter.ToDouble(probe, 8);
                    double py = BitConverter.ToDouble(probe, 16);
                    double d = haveRef ? Math.Abs(px - refX) + Math.Abs(py - refY) : Math.Abs(cand - posOff);
                    if (d < bestDist) { bestDist = d; bestOff = cand; curX = px; curY = py; }
                }
                if (bestOff != 0) realPos = bestOff;
                else if (!TpArenaTriple(h, arena, posOff, out realPos, out curX, out curY, out _))
                    realPos = posOff;

                long STRUCT = realPos - 8;       // dword, flag, x, y, z
                long MIRROR = mirOff;            // int64 x, y, z  = value * 2^32
                // Trust the validated mirror offset; only search if it no longer matches
                // the live x/y (a shifted build), and never let a miss skip the write.
                if (TpArenaMirror(h, arena, mirOff, curX, curY, out var foundMir))
                    MIRROR = foundMir;
                else if (TpFindMirrorByValue(h, arena, mirOff, curX, curY, out var byVal))
                {
                    MIRROR = byVal;
                    try { LogLine($"teleport: mirror missing at 0x{mirOff:X} - located by value at 0x{byVal:X}"); } catch { }
                }
                else
                {
                    // Neither search matched: the mirror family is probably not
                    // initialised yet (world still loading right after launch). Writing
                    // the hint is the least-bad move, but say so - a teleport during
                    // load silently does nothing and looks like a broken offset.
                    try { LogLine($"teleport: no verified mirror near 0x{mirOff:X} - writing the hint (world still loading?)"); } catch { }
                }

                var s32 = new byte[32];
                if (!TpRead(h, new IntPtr(arena + STRUCT), s32, 32, out var gs) || gs != 32)
                    s32 = new byte[32];
                // z omitted (<= 0) means "surface": write 0 and let the game resolve the
                // terrain height, instead of keeping the old altitude (which made /spawn
                // land in mid-air at your previous height). prevZ is reported back so
                // the caller can retry with it if the game rejects z = 0.
                prevZ = BitConverter.ToDouble(s32, 24);
                // z omitted (<= 0) means SURFACE: write 0 and let the game resolve the terrain
                // height at the destination. Only x and y come from the request.
                if (z <= 0) z = 0;
                s32[4] = 1;                                          // "has position" flag
                Buffer.BlockCopy(BitConverter.GetBytes(x), 0, s32, 8, 8);
                Buffer.BlockCopy(BitConverter.GetBytes(y), 0, s32, 16, 8);
                Buffer.BlockCopy(BitConverter.GetBytes(z), 0, s32, 24, 8);
                if (!TpWrite(h, new IntPtr(arena + STRUCT), s32, 32, out var w1) || w1 != 32)
                { note = "struct write failed"; return false; }

                var m24 = new byte[24];
                Buffer.BlockCopy(BitConverter.GetBytes((ulong)(x * 4294967296.0)), 0, m24, 0, 8);
                Buffer.BlockCopy(BitConverter.GetBytes((ulong)(y * 4294967296.0)), 0, m24, 8, 8);
                Buffer.BlockCopy(BitConverter.GetBytes((ulong)(z * 4294967296.0)), 0, m24, 16, 8);
                TpWrite(h, new IntPtr(arena + MIRROR), m24, 24, out _);

                // A second arena allocation can exist whose mirror block is still zeroed, so
                // a stale global would swallow the teleport. Write into every arena that has
                // a VERIFIED mirror (its int64 pair already matches that arena's live x/y);
                // unverified arenas are skipped rather than guessed.
                TpRememberArena(arena);
                List<long> others;
                lock (_gate) others = _tpArenas.Where(a => a != arena).ToList();
                int extra = 0;
                foreach (var other in others)
                {
                    if (!TpArenaTriple(h, other, posOff, out var posO, out var ox, out var oy, out _)) continue;
                    if (!TpArenaMirror(h, other, mirOff, ox, oy, out var mirO)
                        && !TpFindMirrorByValue(h, other, mirOff, ox, oy, out mirO)) continue;
                    var sO = new byte[32];
                    if (!TpRead(h, new IntPtr(other + posO - 8), sO, 32, out var gO) || gO != 32) continue;
                    sO[4] = 1;
                    Buffer.BlockCopy(BitConverter.GetBytes(x), 0, sO, 8, 8);
                    Buffer.BlockCopy(BitConverter.GetBytes(y), 0, sO, 16, 8);
                    Buffer.BlockCopy(BitConverter.GetBytes(z), 0, sO, 24, 8);
                    TpWrite(h, new IntPtr(other + posO - 8), sO, 32, out _);
                    if (TpWrite(h, new IntPtr(other + mirO), m24, 24, out var wm2) && wm2 == 24) extra++;
                }

                // The arena carries the triple twice (+0x00 and +0x20): the physics reads
                // one copy and writes the other back each tick, so a single write is
                // always replaced by the tick's own value. Stamp the immediate neighbours
                // ONLY where they carry the same signature (flag == 1 + plausible x/y),
                // which keeps this to at most two extra writes, not the 8-candidate sweep
                // that sent us all over the map.
                foreach (var delta in new long[] { 0x20, -0x20 })
                {
                    long other = realPos + delta;
                    if (other <= 8) continue;
                    var nb = new byte[32];
                    if (!TpRead(h, new IntPtr(arena + other - 8), nb, 32, out var gn) || gn != 32) continue;
                    if (nb[4] != 1) continue;
                    double nx = BitConverter.ToDouble(nb, 8), ny = BitConverter.ToDouble(nb, 16);
                    if (nx < 1025 || nx > 4294966270 || ny < 1025 || ny > 4294966270) continue;
                    var alt = new byte[24];
                    Buffer.BlockCopy(s32, 8, alt, 0, 24);
                    TpWrite(h, new IntPtr(arena + other), alt, 24, out _);
                }

                // Optional short hold (CE-style): if the physics restores the value a
                // tick later, re-applying the same verified addresses for a few hundred
                // milliseconds beats it - and unlike the old spray this touches only the
                // position copies and the mirror, so it cannot corrupt unrelated memory.
                if (holdMs > 0)
                {
                    long until = Environment.TickCount64 + holdMs;
                    while (Environment.TickCount64 < until)
                    {
                        TpWrite(h, new IntPtr(arena + STRUCT), s32, 32, out _);
                        TpWrite(h, new IntPtr(arena + MIRROR), m24, 24, out _);
                        foreach (var other in cands)
                        {
                            if (other == realPos) continue;
                            TpWrite(h, new IntPtr(arena + other), s32.AsSpan(8, 24).ToArray(), 24, out _);
                        }
                        System.Threading.Thread.Sleep(15);
                    }
                }

                // Read back immediately: if the game already restored the old value the
                // write target is a mirror, not the live field.
                var rb32 = new byte[32];
                string rb = "";
                if (TpRead(h, new IntPtr(arena + STRUCT), rb32, 32, out var grb) && grb == 32)
                    rb = string.Format(" readback x={0:0.##} y={1:0.##} z={2:0.##}",
                        BitConverter.ToDouble(rb32, 8), BitConverter.ToDouble(rb32, 16), BitConverter.ToDouble(rb32, 24));

                note = $"arena=0x{arena:X} struct@+0x{STRUCT:X} mirror@+0x{MIRROR:X} written{rb}"
                       + (extra > 0 ? $" +{extra} extra arena(s)" : "")
                       + (holdMs > 0 ? $" held {holdMs}ms" : "");
                _tpArenaOk = true;   // switching to arena mode disables the scan path
                return true;
            }
            finally { TpCloseHandle(h); }
        }
        catch (Exception ex) { note = ex.GetType().Name; return false; }
    }

    /// <summary>Only write where the field already holds a plausible coordinate.</summary>
    /// A zero (or out-of-band) value means a null pointer, a counter or a freed
    /// slot; stamping a coordinate into those is what hung the game.</summary>
    private bool TpPlausible(IntPtr h, long addr, int width, long lo, long hi)
    {
        try
        {
            var b = new byte[width];
            if (!TpRead(h, new IntPtr(addr), b, width, out var got) || got != width) return false;
            double v = width == 4 ? BitConverter.ToUInt32(b, 0) : BitConverter.ToDouble(b, 0);
            return v >= lo && v <= hi;
        }
        catch { return false; }
    }

    /// <summary>Start the cfg watcher (once per game process).</summary>
    private void TpStartWatcher()
    {
        lock (_gate) { if (_tpWatcherUp) return; _tpWatcherUp = true; }
        _ = System.Threading.Tasks.Task.Run(() => TpWatchCfg());
    }

    /// <summary>Every time the game saves the position (it does so immediately), run a
    /// CE-style "next scan" against the candidate set.</summary>
    private void TpWatchCfg()
    {
        while (true)
        {
            try
            {
                System.Threading.Thread.Sleep(250);
                int pid = TpPid();
                if (pid <= 0) { lock (_gate) { _tpWatcherUp = false; _tpCandActive = false; } return; }
                var path = CwoPaths.LastCharacterCfg;
                if (!File.Exists(path)) continue;
                DateTime mt;
                try { mt = System.IO.File.GetLastWriteTimeUtc(path); } catch { continue; }
                lock (_gate) { if (!_tpCandActive || mt == _tpCandCfgAt) continue; }
                var cfg = TpReadCfg();
                if (cfg is null) continue;
                lock (_gate) _tpCandCfgAt = mt;
                TpNextScan(pid, cfg.Value.x, cfg.Value.y, cfg.Value.z);
            }
            catch { }
        }
    }

    /// <summary>CE "next scan": keep only the candidates whose value now equals the
    /// freshly saved position. A few movements converge the set onto the real fields.</summary>
    private void TpNextScan(int pid, double cx, double cy, double cz)
    {
        // Arena mode: no candidates to narrow, and this ran on every cfg save (one
        // "next scan" line every ~5 s of idle play).
        bool arenaMode;
        lock (_gate) arenaMode = _tpArenaOk;
        if (arenaMode) return;
        uint ux = unchecked((uint)(long)cx), uy = unchecked((uint)(long)cy), uz = unchecked((uint)(long)cz);
        List<long> sx, sy, sz;
        lock (_gate)
        {
            sx = new List<long>(_tpCandX); sy = new List<long>(_tpCandY); sz = new List<long>(_tpCandZ);
        }
        if (sx.Count == 0 && sy.Count == 0) return;
        IntPtr h = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
        if (h == IntPtr.Zero) return;
        var b = new byte[4];
        List<long> Keep(List<long> src, uint expect)
        {
            var keep = new List<long>(src.Count);
            foreach (var a in src)
            {
                try
                {
                    if (!TpRead(h, new IntPtr(a), b, 4, out var got) || got != 4) continue;
                    if (BitConverter.ToUInt32(b, 0) == expect) keep.Add(a);
                }
                catch { }
            }
            return keep;
        }
        List<long> nx, ny, nz;
        try { nx = Keep(sx, ux); ny = Keep(sy, uy); nz = uz > 1024 ? Keep(sz, uz) : new List<long>(sz); }
        finally { TpCloseHandle(h); }

        // Same "next scan" for the DOUBLE triples: keep only the bases that now hold
        // the freshly saved position. Only the live field (and its true copies) follow
        // the player, so this converges onto the one address CE finds by hand.
        List<long> dsrc, nx2 = new();
        lock (_gate) dsrc = new List<long>(_tpAddrs);
        int dblBefore = dsrc.Count;
        if (dsrc.Count > 0)
        {
            IntPtr hd = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
            if (hd != IntPtr.Zero)
            {
                try
                {
                    foreach (var a in dsrc)
                    {
                        if (!TpRead8D(hd, a, out var dx) || !TpRead8D(hd, a + 8, out var dy)) continue;
                        if (Math.Abs(dx - cx) <= 8.0 && Math.Abs(dy - cy) <= 8.0) nx2.Add(a);
                    }
                }
                finally { TpCloseHandle(hd); }
            }
        }

        int bx = sx.Count, by = sy.Count;
        lock (_gate)
        {
            _tpCandX = nx; _tpCandY = ny; _tpCandZ = nz;
            // Converged double triple: this is the CE "next scan" result, so from now
            // on teleports write only these addresses.
            if (nx2.Count > 0) _tpAddrs = nx2;
            // Converged sets are small and safe: teleport writes only those.
            if (nx.Count > 0 && nx.Count <= 64)
            {
                _tpIntX = nx; _tpIntY = ny; _tpIntZ = nz;
                _tpSeed = new[] { ux, uy, uz };
            }
            // Keep the struct list in sync with the surviving x candidates.
            if (_tpStruct8.Count > 0) _tpStruct8 = _tpStruct8.Where(a => nx.Contains(a)).ToList();
        }
        try
        {
            // Only speak when the set actually shrank; repeating "11->11" every few
            // seconds while standing still was pure noise.
            if (nx.Count != bx || ny.Count != by)
                LogLine($"teleport: next scan x {bx}->{nx.Count} y {by}->{ny.Count} dbl {dblBefore}->{nx2.Count}" +
                        (nx.Count > 0 && nx.Count <= 8 ? " (converged)" : ""));
        }
        catch { }
        if (nx.Count > 0 && nx.Count <= 8) TpSaveAnchors();
    }

    /// <summary>Wait (briefly) for the game to save the new position to the cfg.
    /// The save is immediate on this build, so this is a fast, authoritative
    /// "did it take" test - unlike a memory readback, which a mirror can satisfy.</summary>
    private bool TpAwaitCfg(double x, double y, DateTime mtBefore, int ms)
    {
        try
        {
            var path = CwoPaths.LastCharacterCfg;
            long until = Environment.TickCount64 + ms;
            while (Environment.TickCount64 < until)
            {
                System.Threading.Thread.Sleep(100);
                if (!File.Exists(path)) continue;
                if (File.GetLastWriteTimeUtc(path) <= mtBefore) continue;
                var cfg = TpReadCfg();
                if (cfg is null) continue;
                return Math.Abs(cfg.Value.x - x) <= 64.0 && Math.Abs(cfg.Value.y - y) <= 64.0;
            }
            return false;
        }
        catch { return false; }
    }

    /// <summary>The game's own save is the oracle. Once it rewrites
    /// last-character.cfg after our write, the saved position proves whether we hit
    /// the live field (cfg shows our target) or only mirrors (cfg keeps the old
    /// position). Mirrors trigger a fresh capture and rewrite, so the address set
    /// self-heals without any external tool.</summary>
    private void TpConfirmViaCfg(int pid, double x, double y, DateTime sinceUtc)
    {
        try
        {
            var path = CwoPaths.LastCharacterCfg;
            var deadline = DateTime.UtcNow.AddSeconds(12);
            int tries = 0;
            while (DateTime.UtcNow < deadline && tries < 2)
            {
                // The game rewrites the cfg immediately when the position changes,
                // so a short poll turns the save into a near-instant oracle.
                System.Threading.Thread.Sleep(200);
                if (TpPid() != pid) return;
                DateTime mt;
                try { mt = File.GetLastWriteTimeUtc(path); } catch { continue; }
                if (mt <= sinceUtc) continue;
                var cfg = TpReadCfg();
                if (cfg is null) { sinceUtc = mt; continue; }
                sinceUtc = mt; tries++;
                if (Math.Abs(cfg.Value.x - x) <= 4.0 && Math.Abs(cfg.Value.y - y) <= 4.0)
                {
                    try { LogLine($"teleport: CONFIRMED by game save ({cfg.Value.x:0.###},{cfg.Value.y:0.###}) - live field identified"); } catch { }
                    TpSaveAnchors();
                    return;
                }
                try { LogLine($"teleport: save still shows ({cfg.Value.x:0.###},{cfg.Value.y:0.###}) - mirrors only, retry {tries}"); } catch { }
                TpCaptureFromCfg(pid);
                TpWriteAll(pid, x, y, 0, 0);
            }
        }
        catch { }
    }

    /// <summary>Success test that tolerates the game snapping the request: the saved
    /// position only has to move substantially closer to the target than it was.</summary>
    private bool TpCfgMovedToward(double x, double y, double ox, double oy, int ms)
    {
        try
        {
            double before = Math.Abs(ox - x) + Math.Abs(oy - y);
            long until = Environment.TickCount64 + ms;
            while (Environment.TickCount64 < until)
            {
                System.Threading.Thread.Sleep(120);
                var cfg = TpReadCfg();
                if (cfg is null) continue;
                double after = Math.Abs(cfg.Value.x - x) + Math.Abs(cfg.Value.y - y);
                if (after < before - 1.0) return true;      // moved toward the target
                if (after < 64.0) return true;              // close enough (snapped)
            }
            return false;
        }
        catch { return false; }
    }

    /// <summary>Pin the exact triple address from Cheat Engine (x; y = +8; z = +16 for
    /// double/float, +4/+8 for int32). Deterministic: /tp then writes this one struct
    /// and nothing else, which is precisely what CE does by hand.</summary>
    public object TpSetAnchor(string text)
    {
        int pid = ModifiableGamePid;
        if (pid == 0) return new { ok = false, error = TeleportDisabled };
        try
        {
            var s = (text ?? "").Trim();
            if (s.StartsWith("0x", StringComparison.OrdinalIgnoreCase)) s = s.Substring(2);
            s = s.Replace(" ", "").Replace(",", "");
            if (!long.TryParse(s, System.Globalization.NumberStyles.HexNumber,
                    System.Globalization.CultureInfo.InvariantCulture, out var addr) || addr <= 0)
                return new { ok = false, error = "bad address - give hex, e.g. 0x22235718A94" };

            var cfg = TpReadCfg();
            IntPtr h = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
            if (h == IntPtr.Zero) return new { ok = false, error = "cannot open game process" };

            int kind; double val; string what;
            try
            {
                var b = new byte[8];
                if (!TpRead(h, new IntPtr(addr), b, 8, out var got) || got != 8)
                    return new { ok = false, error = $"address 0x{addr:X} is not readable" };
                double d = BitConverter.ToDouble(b, 0);
                float f = BitConverter.ToSingle(b, 0);
                uint i32 = BitConverter.ToUInt32(b, 0);
                bool Near(double v) => cfg is null || Math.Abs(v - cfg.Value.x) <= 8.0;
                if (d >= 1025 && d <= 4294966270 && Near(d)) { kind = 1; val = d; what = "double"; }
                else if (i32 >= 1025 && i32 <= 4294966270u && Near(i32)) { kind = 3; val = i32; what = "int32"; }
                else if (f > 1025 && f < 4294966270f && Near(f)) { kind = 2; val = f; what = "float32"; }
                else
                    return new
                    {
                        ok = false,
                        error = $"no coordinate at 0x{addr:X} (double={d}, int32={i32}, float={f}) - " +
                                "copy the address from CE while it shows the x value"
                    };
            }
            finally { TpCloseHandle(h); }

            lock (_gate)
            {
                _tpPid = pid; _tpAnchorAddr = addr; _tpAnchorKind = kind;
                _tpAddrs = new List<long>(); _tpTriples = new List<long>();
                _tpIntX = new List<long>(); _tpIntY = new List<long>(); _tpIntZ = new List<long>();
                _tpExtraX = new List<long>(); _tpExtraY = new List<long>(); _tpExtraZ = new List<long>();
                _tpScanAt = DateTime.UtcNow; _tpLastFind = DateTime.UtcNow;
            }
            try { LogLine($"teleport: manual anchor 0x{addr:X} ({what}, reads {val})"); } catch { }
            return new { ok = true, addr = "0x" + addr.ToString("X"), kind = what, value = val, error = (string?)null };
        }
        catch (Exception ex) { return new { ok = false, error = ex.GetType().Name + ": " + ex.Message }; }
    }

    /// <summary>Write x,y,z into the pinned triple only.</summary>
    private int TpWriteAnchor(int pid, long addr, int kind, double x, double y, double z)
    {
        IntPtr h = TpOpenProcess(0x0400 | 0x0010 | 0x0020, false, (uint)pid);
        if (h == IntPtr.Zero) return 0;
        int wrote = 0;
        int step = kind == 3 ? 4 : (kind == 2 ? 4 : 8);
        try
        {
            void Put(int idx, double v)
            {
                long a = addr + (long)idx * step;
                byte[] b = kind == 3 ? BitConverter.GetBytes(unchecked((uint)(long)v))
                         : kind == 2 ? BitConverter.GetBytes((float)v)
                         : BitConverter.GetBytes(v);
                if (TpWrite(h, new IntPtr(a), b, b.Length, out var w) && w == b.Length) wrote++;
            }
            Put(0, x); Put(1, y);
            if (z > 0) Put(2, z);
        }
        finally { TpCloseHandle(h); }
        return wrote;
    }

    /// <summary>As TpPlausible but for an 8-byte integer field (the int64 position
    /// mirror the game builds with `double * 2^32 -> mov qword [..]`).</summary>
    private bool TpPlausibleI64(IntPtr h, long addr, long lo, long hi)
    {
        try
        {
            var b = new byte[8];
            if (!TpRead(h, new IntPtr(addr), b, 8, out var got) || got != 8) return false;
            long v = BitConverter.ToInt64(b, 0);
            return v >= lo && v <= hi;
        }
        catch { return false; }
    }

    /// <summary>Double-range plausibility check (normalized coordinates live in 0..1).</summary>
    private bool TpPlausibleD(IntPtr h, long addr, double lo, double hi)
    {
        try
        {
            var b = new byte[8];
            if (!TpRead(h, new IntPtr(addr), b, 8, out var got) || got != 8) return false;
            double v = BitConverter.ToDouble(b, 0);
            return v >= lo && v <= hi;
        }
        catch { return false; }
    }

    private bool TpRead8D(IntPtr h, long addr, out double v)
    {
        v = 0;
        try
        {
            var b = new byte[8];
            if (!TpRead(h, new IntPtr(addr), b, 8, out var got) || got != 8) return false;
            v = BitConverter.ToDouble(b, 0);
            return true;
        }
        catch { return false; }
    }

    private int TpWriteAll(int pid, double x, double y, double z, int holdMs)
    {
        if (pid <= 0 || pid != ModifiableGamePid) return 0;
        uint xi = unchecked((uint)(long)x), yi = unchecked((uint)(long)y), zi = unchecked((uint)(long)z);
        var xb = BitConverter.GetBytes(xi);
        var yb = BitConverter.GetBytes(yi);
        var zb = BitConverter.GetBytes(zi);
        // 8-byte forms for the int64 mirror fields (x@+0, y@+8, z@+16).
        var xb8 = BitConverter.GetBytes((long)x);
        var yb8 = BitConverter.GetBytes((long)y);
        var zb8 = BitConverter.GetBytes((long)z);
        var blob = new byte[24];
        Buffer.BlockCopy(BitConverter.GetBytes(x), 0, blob, 0, 8);
        Buffer.BlockCopy(BitConverter.GetBytes(y), 0, blob, 8, 8);
        Buffer.BlockCopy(BitConverter.GetBytes(z), 0, blob, 16, 8);
        // z == 0 means "surface snap": the caller did not ask for a height, so
        // never write a height. Forcing 0 into the live struct's z put the entity
        // at height 0 and was one of the crash paths.
        int blobLen = z > 0 ? 24 : 16;
        var xblob = BitConverter.GetBytes(x);
        var yblob = BitConverter.GetBytes(y);
        var zblob = BitConverter.GetBytes(z);
        List<long> ix, iy, iz, dl, s8w, nl;
        long anchorAddr; int anchorKind;
        lock (_gate)
        {
            ix = new List<long>(_tpIntX); iy = new List<long>(_tpIntY); iz = new List<long>(_tpIntZ); dl = new List<long>(_tpAddrs);
            s8w = new List<long>(_tpStruct8);
            nl = new List<long>(_tpNorm);
            anchorAddr = _tpAnchorAddr; anchorKind = _tpAnchorKind;
        }
        if (anchorAddr > 0) return TpWriteAnchor(pid, anchorAddr, anchorKind, x, y, z);
        int wrote = 0;
        long until = Environment.TickCount64 + Math.Max(0, holdMs);
        do
        {
            IntPtr h = TpOpenProcess(0x0400 | 0x0010 | 0x0020 | 0x0008, false, (uint)pid);
            if (h == IntPtr.Zero) break;
            try
            {
                if (nl.Count > 0)
                {
                    // NORMALIZED doubles: the game multiplies them by 2^32 to build the
                    // int mirror (0x180144E27), so the live field holds coord/2^32.
                    // Writing here is what actually moves the entity.
                    const double K = 1.0 / 4294967296.0;
                    var nxb = BitConverter.GetBytes(x * K);
                    var nyb = BitConverter.GetBytes(y * K);
                    foreach (var a in nl)
                    {
                        try
                        {
                            if (!TpPlausibleD(h, a, 1e-9, 1.0)) continue;          // x normalized
                            if (!TpPlausibleD(h, a + 8, 1e-9, 1.0)) continue;      // y normalized
                            if (TpWrite(h, new IntPtr(a), nxb, 8, out var w1) && w1 == 8) wrote++;
                            if (TpWrite(h, new IntPtr(a + 8), nyb, 8, out var w2) && w2 == 8) wrote++;
                            if (z > 0 && TpRead8D(h, a + 16, out var curZ))
                            {
                                var nzb = BitConverter.GetBytes(Math.Abs(curZ) <= 1.0 ? z * K : z);
                                if (TpWrite(h, new IntPtr(a + 16), nzb, 8, out var w3) && w3 == 8) wrote++;
                            }
                        }
                        catch { }
                    }
                }
                else if (dl.Count > 0)
                {
                    // Doubles are the authoritative position (CE: entity+0x44 / +0x4C
                    // / +0x54, contiguous at stride 8 = exactly these bases). Write
                    // ONLY these, three separate 8-byte doubles, each validated by
                    // reading it back first. The int mirrors are deliberately not
                    // touched: they are derived from these and writing them does not
                    // move the player.
                    foreach (var a in dl)
                    {
                        try
                        {
                            if (!TpPlausible(h, a, 8, 1025, 4294966270)) continue;
                            if (!TpPlausible(h, a + 8, 8, 1025, 4294966270)) continue;
                            if (TpWrite(h, new IntPtr(a), xblob, 8, out var w1) && w1 == 8) wrote++;
                            if (TpWrite(h, new IntPtr(a + 8), yblob, 8, out var w2) && w2 == 8) wrote++;
                            if (z > 0 && TpPlausible(h, a + 16, 8, 1, 100000)
                                && TpWrite(h, new IntPtr(a + 16), zblob, 8, out var w3) && w3 == 8) wrote++;
                        }
                        catch { }
                    }
                }
                else
                {
                    // Struct-shaped candidates: INT64 x at +0, y at +8, z at +16.
                    // The game builds these with `double * 2^32 -> mov qword [rbx+off]`
                    // (see 0x180144E52), so a 4-byte write leaves the high dword stale
                    // and produces nonsense like y = target/10. Write 8 bytes.
                    foreach (var a in s8w)
                    {
                        try
                        {
                            if (TpPlausibleI64(h, a, 1025, 4294966270) && TpWrite(h, new IntPtr(a), xb8, 8, out var w1) && w1 == 8) wrote++;
                            if (TpPlausibleI64(h, a + 8, 1025, 4294966270) && TpWrite(h, new IntPtr(a + 8), yb8, 8, out var w2) && w2 == 8) wrote++;
                            if (z > 0 && TpPlausibleI64(h, a + 16, 1, 100000) && TpWrite(h, new IntPtr(a + 16), zb8, 8, out var w3) && w3 == 8) wrote++;
                        }
                        catch { }
                    }
                    foreach (var a in ix) try { if (TpPlausible(h, a, 4, 1025, 4294966270) && TpWrite(h, new IntPtr(a), xb, 4, out var w) && w == 4) wrote++; } catch { }
                    foreach (var a in iy) try { if (TpPlausible(h, a, 4, 1025, 4294966270) && TpWrite(h, new IntPtr(a), yb, 4, out var w) && w == 4) wrote++; } catch { }
                    foreach (var a in iz) if (z > 0) try { if (TpPlausible(h, a, 4, 1, 100000) && TpWrite(h, new IntPtr(a), zb, 4, out var w) && w == 4) wrote++; } catch { }
                }
            }
            finally { TpCloseHandle(h); }
            if (Environment.TickCount64 >= until) break;
            System.Threading.Thread.Sleep(60);
        } while (true);
        return wrote;
    }
    /// <summary>True when the int32 copy still holds the requested x (game accepted it).</summary>
    /// <summary>True when ANY known copy holds the target. The first copy is not
    /// necessarily the live one, so checking it alone reported false failures.</summary>
    private bool TpVerifyTarget(int pid, double x, double y, double z)
    {
        long addr; int kind;
        lock (_gate) { addr = _tpAnchorAddr; kind = _tpAnchorKind; }
        if (addr > 0)
        {
            IntPtr ha = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
            if (ha == IntPtr.Zero) return false;
            try
            {
                var b = new byte[8];
                if (!TpRead(ha, new IntPtr(addr), b, 8, out var got) || got != 8) return false;
                double live = kind == 3 ? BitConverter.ToUInt32(b, 0) : (kind == 2 ? BitConverter.ToSingle(b, 0) : BitConverter.ToDouble(b, 0));
                return Math.Abs(live - x) <= 2.0;
            }
            catch { return false; }
            finally { TpCloseHandle(ha); }
        }
        List<long> xa; List<long> dl;
        lock (_gate) { xa = new List<long>(_tpIntX); dl = new List<long>(_tpAddrs); }
        if (xa.Count == 0 && dl.Count == 0) return false;
        // Z is expected to snap to the terrain height, so only x proves the write
        // was accepted (checking z made every surface teleport look "reverted").
        uint ux = unchecked((uint)(long)x);
        IntPtr h = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
        if (h == IntPtr.Zero) return false;
        try
        {
            var b = new byte[8];
            foreach (var a in xa)
            {
                if (!TpRead(h, new IntPtr(a), b, 4, out var got) || got != 4) continue;
                if (BitConverter.ToUInt32(b, 0) == ux) return true;
            }
            // Double struct: compare the x double at the anchor base.
            foreach (var a in dl)
            {
                if (!TpRead(h, new IntPtr(a), b, 8, out var got) || got != 8) continue;
                if (Math.Abs(BitConverter.ToDouble(b, 0) - x) <= 2.0) return true;
            }
            return false;
        }
        catch { return false; }
        finally { TpCloseHandle(h); }
    }
    /// <summary>One-shot write to every non-struct occurrence (CE "write all").</summary>
    private int TpWriteExtraOnce(int pid, double x, double y, double z)
    {
        List<long> ex, ey, ez;
        lock (_gate) { ex = new List<long>(_tpExtraX); ey = new List<long>(_tpExtraY); ez = new List<long>(_tpExtraZ); }
        if (ex.Count + ey.Count + ez.Count == 0) return 0;
        var xb = BitConverter.GetBytes(unchecked((uint)(long)x));
        var yb = BitConverter.GetBytes(unchecked((uint)(long)y));
        var zb = BitConverter.GetBytes(unchecked((uint)(long)z));
        int ok = 0;
        IntPtr h = TpOpenProcess(0x0400 | 0x0010 | 0x0020 | 0x0008, false, (uint)pid);
        if (h == IntPtr.Zero) return 0;
        try
        {
            foreach (var a in ex) try { if (TpWrite(h, new IntPtr(a), xb, 4, out var w) && w == 4) ok++; } catch { }
            foreach (var a in ey) try { if (TpWrite(h, new IntPtr(a), yb, 4, out var w) && w == 4) ok++; } catch { }
            foreach (var a in ez) try { if (TpWrite(h, new IntPtr(a), zb, 4, out var w) && w == 4) ok++; } catch { }
        }
        finally { TpCloseHandle(h); }
        return ok;
    }
    private void TpLoopStart()
    {
        lock (_gate) { if (_tpLoopOn) return; _tpLoopOn = true; }
        new System.Threading.Thread(() =>
        {
            while (true)
            {
                try
                {
                    int pid; double[]? t; bool f;
                    lock (_gate) { pid = _tpPid; t = _tpTarget; f = _tpFrozen; }
                    if (f && t is not null && pid > 0)
                        try { var p = System.Diagnostics.Process.GetProcessById(pid); if (!p.HasExited) TpWriteAll(pid, t[0], t[1], t[2], 0); } catch { }
                }
                catch { }
                System.Threading.Thread.Sleep(120);
            }
        })
        { IsBackground = true, Name = "tp-enforcer" }.Start();
    }
    /// <summary>Live world position straight from the int32 copies (mode across
    /// all copies, so stale duplicates cannot win). Cheap: ~30 four-byte reads.</summary>
    private double[]? TpLiveTriple()
    {
        int pid = TpPid();
        if (pid <= 0) return null;
        List<long> triples, ix, iy, iz;
        lock (_gate)
        {
            triples = new List<long>(_tpTriples);
            ix = new List<long>(_tpIntX); iy = new List<long>(_tpIntY); iz = new List<long>(_tpIntZ);
        }
        IntPtr h = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
        if (h == IntPtr.Zero) return null;
        try
        {
            // Whole-triple mode: reading x/y/z from independent address lists let a
            // stray neighbour (a z=0 field) win the per-component vote.
            if (triples.Count > 0)
            {
                var counts = new Dictionary<string, int>();
                var b = new byte[12];
                foreach (var a in triples)
                {
                    if (!TpRead(h, new IntPtr(a), b, 12, out var got) || got != 12) continue;
                    uint x = BitConverter.ToUInt32(b, 0), y = BitConverter.ToUInt32(b, 4), z = BitConverter.ToUInt32(b, 8);
                    if (x < 1_000_000_000u || y < 1_000_000_000u || z >= 10_000_000u) continue;
                    var k = x + ":" + y + ":" + z;
                    counts[k] = counts.TryGetValue(k, out var c) ? c + 1 : 1;
                }
                string? best = null; int n = 0;
                foreach (var kv in counts) if (kv.Value > n) { n = kv.Value; best = kv.Key; }
                if (best is not null)
                {
                    var p = best.Split(':');
                    return new double[] { uint.Parse(p[0]), uint.Parse(p[1]), uint.Parse(p[2]) };
                }
            }
            if (ix.Count == 0 || iy.Count == 0 || iz.Count == 0) return null;
            uint mx = TpMode(h, ix), my = TpMode(h, iy), mz = TpMode(h, iz);
            if (mx < 1_000_000_000u || my < 1_000_000_000u || mz >= 10_000_000u) return null;
            return new double[] { mx, my, mz };
        }
        catch { return null; }
        finally { TpCloseHandle(h); }
    }
    private static uint TpMode(IntPtr h, List<long> addrs)
    {
        var counts = new Dictionary<uint, int>();
        var b = new byte[4];
        foreach (var a in addrs)
        {
            try
            {
                if (TpRead(h, new IntPtr(a), b, 4, out var got) && got == 4)
                {
                    uint v = BitConverter.ToUInt32(b, 0);
                    counts[v] = counts.TryGetValue(v, out var c) ? c + 1 : 1;
                }
            }
            catch { }
        }
        uint best = 0; int n = 0;
        foreach (var kv in counts) if (kv.Value > n) { n = kv.Value; best = kv.Key; }
        return best;
    }
    /// <summary>Teleport state for the control API (coords in cfg file order).</summary>
    public object TpState()
    {
        var cfg = TpReadCfg();
        var live = TpLiveTriple();
        var arena = TpPos();   // real-time position straight from the arena struct
        lock (_gate) return new
        {
            ok = true,
            pid = TpPid(),
            globalRva = "0x" + _tpGlobalRva.ToString("X"),
            posOffset = "0x" + _tpPosOffset.ToString("X"),
            mirrorOffset = "0x" + _tpMirrorOffset.ToString("X"),
            arenas = _tpArenas.Select(a => "0x" + a.ToString("X")).ToArray(),
            cfg = cfg is null ? null : new { x = cfg.Value.x, y = cfg.Value.y, z = cfg.Value.z },
            arena = arena,
            live = live is null ? null : new { x = live[0], y = live[1], z = live[2] },
            addrs = _tpAddrs.Count,
            ints = new { x = _tpIntX.Count, y = _tpIntY.Count, z = _tpIntZ.Count },
            seed = new { x = _tpSeed[0], y = _tpSeed[1], z = _tpSeed[2] },
            phase = _tpScanPhase,
            writers = _tpWriters.Count,
            writer = _tpWriters.Count > 0 ? new { module = _tpWriters[0].Module, rva = _tpWriters[0].Rva, offset = _tpWriters[0].Offset, reg = _tpWriters[0].Register } : null,
            copies = _tpSeedCopies,
            scannedPid = _tpPid,
            scannedAt = _tpScanAt,
            frozen = _tpFrozen,
            target = _tpTarget is null ? null : new { x = _tpTarget[0], y = _tpTarget[1], z = _tpTarget[2] }
        };
    }
    /// <summary>Debug teleport: discover the live position (no cfg save needed),
    /// write every int32 and double copy, hold briefly, report whether the game
    /// accepted it. freeze=true keeps holding it; Clear() releases.</summary>
    public object TpTeleport(double x, double y, double z, bool freeze)
    {
        int pid = ModifiableGamePid;
        if (pid == 0) return new { ok = false, error = TeleportDisabled };
        // Writes are enabled again: teleports demonstrably land (38508/8642 was
        // accepted by the game; the old "False" verdicts came from the cfg lagging).
        // The hang guard stays: never write while Windows reports the window hung.
        if (GameHung())
            return new { ok = false, error = "the game is not responding right now - wait for it to recover" };
        if (x == 0d && y == 0d && z == 0d)
            return new { ok = false, error = "refusing /tp 0 0 0" };
        // "/tp 0 <y>" keeps the current x (and vice versa), so a single axis can be
        // moved on its own - the only way to isolate a component that misbehaves.
        var curCfg = TpReadCfg();
        if (curCfg is not null)
        {
            if (x <= 0) x = curCfg.Value.x;
            if (y <= 0) y = curCfg.Value.y;
        }
        // NOTE: /tp takes INTERNAL coordinates (what the cfg stores, 0..2^32). The HUD
        // prints internal/16, so for HUD numbers use /tph, which scales before calling
        // this. Auto-scaling here was removed: it silently turned /tp 200 200 into
        // 3200 3200, which is exactly the "why did it go to 3000 3000" confusion.
        // The game-setter needs NO scan: one 32-byte struct + 3 mirrors at the arena
        // (verified live against last-character.cfg). Try it before anything else, so
        // /tp and /spawn work even when no position copies have been scanned yet.
        {
            DateTime mtArena = DateTime.MinValue;
            try { if (File.Exists(CwoPaths.LastCharacterCfg)) mtArena = File.GetLastWriteTimeUtc(CwoPaths.LastCharacterCfg); } catch { }
            bool arenaWrote = TpWriteArena(pid, x, y, z, out var arenaA, out var arenaNoteA, out var prevZA, 0, 0);
            if (!arenaWrote && arenaNoteA.Contains("arena pointer", StringComparison.OrdinalIgnoreCase))
            {
                // The game updated and moved the arena global: every cached offset is
                // stale. Re-derive them from the shipped DLL and retry once.
                try { LogLine($"teleport: offsets stale ({arenaNoteA}) - re-analysing this build"); } catch { }
                _tpGlobalRva = 0; _tpPosOffset = 0; _tpMirrorOffset = 0; _tpOffsetsTried = false;
                if (TpAnalyzeAndProbe(pid))
                    arenaWrote = TpWriteArena(pid, x, y, z, out arenaA, out arenaNoteA, out prevZA);
            }
            if (arenaWrote)
            {
                double ox = 0, oy = 0;
                var prevCfg = TpReadCfg();
                if (prevCfg is not null) { ox = prevCfg.Value.x; oy = prevCfg.Value.y; }
                // Arena first: it reflects the live position immediately, while the cfg
                // only changes when the game decides to save (which made working
                // teleports report "reverted", especially offline).
                bool okA = TpArenaAccept(x, y);
                if (!okA) okA = TpAwaitCfg(x, y, mtArena, 1500);
                if (!okA && prevCfg is not null) okA = TpCfgMovedToward(x, y, ox, oy, 1500);
                // Surface request (z omitted) rejected? Retry once with the old height,
                // because the game's own validator refuses z <= 0.
                if (!okA && z <= 0 && prevZA > 0)
                {
                    try { LogLine($"teleport: z=0 rejected, retrying with previous height {prevZA:0.###}"); } catch { }
                    if (TpWriteArena(pid, x, y, prevZA, out var arenaB, out _, out _))
                    {
                        mtArena = DateTime.MinValue;
                        try { if (File.Exists(CwoPaths.LastCharacterCfg)) mtArena = File.GetLastWriteTimeUtc(CwoPaths.LastCharacterCfg); } catch { }
                        okA = TpAwaitCfg(x, y, mtArena, 3000);
                        if (!okA && prevCfg is not null) okA = TpCfgMovedToward(x, y, ox, oy, 3000);
                        arenaA = arenaB;
                    }
                }
                // Still ignored? The layout may have several plausible triples: try the
                // others in turn and stop at the first one the game actually keeps.
                if (!okA)
                {
                    // Retry the SAME target until the game takes it: each attempt writes
                    // only the selected struct + mirror and holds them briefly, so a
                    // handful of tries is cheap and cannot corrupt other fields.
                    for (int attempt = 1; attempt <= 3 && !okA; attempt++)
                    {
                        DateTime mt3 = DateTime.MinValue;
                        try { if (File.Exists(CwoPaths.LastCharacterCfg)) mt3 = File.GetLastWriteTimeUtc(CwoPaths.LastCharacterCfg); } catch { }
                        if (!TpWriteArena(pid, x, y, z, out var arenaC, out var noteC, out _, 0, 0)) continue;
                        bool ok3 = TpArenaAccept(x, y);
                        if (!ok3) ok3 = TpAwaitCfg(x, y, mt3, 1200);
                        if (!ok3 && prevCfg is not null) ok3 = TpCfgMovedToward(x, y, ox, oy, 1200);
                        try { LogLine($"teleport: retry {attempt}/3 accepted={ok3} ({noteC})"); } catch { }
                        if (!ok3) System.Threading.Thread.Sleep(250);   // never hammer the field
                        if (ok3)
                        {
                            arenaA = arenaC;
                            okA = true;
                        }
                    }
                }
                try { LogLine($"teleport: game-setter write {arenaNoteA} -> ({x},{y},{z}) accepted={okA}"); } catch { }
                return new
                {
                    ok = true, pid, arena = arenaA, wrote = 1, accepted = okA, frozen = false,
                    error = okA ? null : "the game did not save the new position (arena write ignored)"
                };
            }
            try { LogLine($"teleport: game-setter unavailable ({arenaNoteA}) - using scanned copies"); } catch { }
        }
        // The static chain needs no anchor and no scan: try it FIRST.
        bool staticOk = TpStaticAddress(pid, out _, out _);
        bool haveAnchor;
        lock (_gate) haveAnchor = _tpPid == pid && (_tpTriples.Count > 0 || _tpAddrs.Count > 0);
        if (!haveAnchor && !staticOk)
        {
        int n = TpEnsureScanned();
        if (n == -2)
        {
            // A capture is already running: wait for it instead of surfacing the
            // "position not identified (scan running)" error to the user. A full
            // capture can take ~10 s, so allow for that.
            for (int i = 0; i < 70 && n == -2; i++)
            {
                System.Threading.Thread.Sleep(400);
                n = TpEnsureScanned();
            }
        }
            if (n == -2)
                return new { ok = false, error = "scanning position memory, retry in a few seconds" };
            if (n <= 0)
                return new { ok = false, error = "position copies not found (be in-world, then retry)" };
        }
        if (!staticOk && !TpSeedOk())
        {
            lock (_gate) { _tpIntX.Clear(); _tpIntY.Clear(); _tpIntZ.Clear(); _tpTriples.Clear(); _tpAddrs.Clear(); }
            return new { ok = false, error = "position not identified (scan running, retry in a moment)" };
        }

        // Fast path: the verified static chain (module global -> arena -> x/y/z
        // doubles). No scan, no cfg, works the moment the world is loaded.
        if (TpStaticAddress(pid, out var chainAddr, out var chainMod))
        {
            var blob = new byte[24];
            Buffer.BlockCopy(BitConverter.GetBytes(x), 0, blob, 0, 8);
            Buffer.BlockCopy(BitConverter.GetBytes(y), 0, blob, 8, 8);
            Buffer.BlockCopy(BitConverter.GetBytes(z), 0, blob, 16, 8);
            int wroteChain = 0;
            bool verified = false;
            IntPtr hc = TpOpenProcess(0x0400 | 0x0010 | 0x0020 | 0x0008, false, (uint)pid);
            if (hc != IntPtr.Zero)
            {
                try
                {
                    // A live physics struct integrates every frame, so a single
                    // write can be swallowed: hold it for ~0.9 s (30 ms x 30).
                    for (int rep = 0; rep < 30; rep++)
                    {
                        if (TpWrite(hc, new IntPtr(chainAddr), blob, 24, out var w0) && w0 == 24 && rep == 0) wroteChain = 1;
                        if (rep < 29) System.Threading.Thread.Sleep(30);
                    }
                    // The int32 triple always sits +0x224 after the double triple
                    // (observed in every session). CE writes those 4-byte values,
                    // and they are what the game actually moves on.
                    var ib = new byte[12];
                    Buffer.BlockCopy(BitConverter.GetBytes(unchecked((uint)(long)x)), 0, ib, 0, 4);
                    Buffer.BlockCopy(BitConverter.GetBytes(unchecked((uint)(long)y)), 0, ib, 4, 4);
                    Buffer.BlockCopy(BitConverter.GetBytes(unchecked((uint)(long)z)), 0, ib, 8, 4);
                    if (_tpIntCopiesAt > 0 && TpWrite(hc, new IntPtr(chainAddr + _tpIntCopiesAt), ib, 12, out var wi) && wi == 12) wroteChain++;
                    var back = new byte[24];
                    if (TpRead(hc, new IntPtr(chainAddr), back, 24, out var rg) && rg == 24)
                        verified = Math.Abs(BitConverter.ToDouble(back, 0) - x) < 1.0
                                && Math.Abs(BitConverter.ToDouble(back, 8) - y) < 1.0;
                }
                finally { TpCloseHandle(hc); }
            }
            lock (_gate) { _tpTarget = new[] { x, y, z }; _tpFrozen = freeze; }
            if (freeze) TpLoopStart();
            LogLine($"teleport: static chain pid={pid} mod+0x{_tpGlobalRva:X} pos=0x{chainAddr:X} wrote={wroteChain} verified={verified}");
            return new { ok = true, pid, wrote = wroteChain, via = "static", accepted = verified, addr = chainAddr };
        }

        // X/Y/Z are all writable. A missing Z means 0 = snap to the surface,
        // which is the normal way to land after a horizontal jump.
        if (z < 0d) z = 0d;

        // Bounds from the game's own save validator (FUN_180119430): the
        // horizontal ring band is 1024 .. 2^32-1025, exclusive. Name the bad axis.
        if (x <= 1024d || x >= 4294966271d)
            return new { ok = false, param = "x", error = $"x={x:F0} is outside the world band (1025..4294966270)" };
        if (y <= 1024d || y >= 4294966271d)
            return new { ok = false, param = "y", error = $"y={y:F0} is outside the world band (1025..4294966270)" };

        // Flat map: no shell/radius constraint. Any x/y inside the band is a real
        // chunk column, so a multi-million-unit jump is legal. (The old "planet
        // shell" check came from a nearly-constant radius that was just the
        // player standing in the same area.)

        // Module chains (when a previous session derived them) add stable doubles.
        var chained = TpChainBases(pid);
        if (chained.Count > 0)
            lock (_gate) foreach (var a in chained) if (!_tpAddrs.Contains(a)) _tpAddrs.Add(a);

        int ints, dbl;
        lock (_gate) { ints = _tpIntX.Count + _tpIntY.Count + _tpIntZ.Count; dbl = _tpAddrs.Count; }
        // Packet path (default): let the relay rewrite the client position record
        // so the SERVER moves us - no memory writes at all.
        // Standalone client mod: no relay dependency. Packet rewriting is opt-in
        // for the MITM setup only; the shipped path is the memory write.
        bool packet = Environment.GetEnvironmentVariable("CWOL_TP_PACKET") == "1";
        bool memWrites = Environment.GetEnvironmentVariable("CWOL_TP_MEM") != "0";
        if (packet) TpWriteRelayCtl(x, y, z);

        // CE-style "select all results": every non-struct occurrence once, then the
        // verified struct copies in the short hold loop.
        // CE-parity spray is opt-in only: it can freeze the game when it hits
        // unrelated fields. CWOL_TP_SPRAY=1 re-enables it.
        // The CE-style "write every occurrence" pass is OPT-IN only: it writes
        // unrelated fields that merely hold the same value and crashed the game.
        // CWOL_TP_SPRAY=1 re-enables it for experiments.
        // CE "write all": x and y occurrences only (exact values, safe). z is
        // deliberately excluded - see extraZ above.
        // CE "write all": every exact occurrence of x and y (4-byte writes only,
        // never blobs). This is the user's proven-in-CE method.
        DateTime mtBefore = DateTime.MinValue;
        try { if (File.Exists(CwoPaths.LastCharacterCfg)) mtBefore = File.GetLastWriteTimeUtc(CwoPaths.LastCharacterCfg); } catch { }
        int wrote = 0;
        // The game's own setter first: 32-byte struct + 3 mirrors. If this works the
        // scanned copies are irrelevant and we never touch them.
        bool arenaOk = TpWriteArena(pid, x, y, z, out var arenaAddr, out var arenaNote, out _);
        try
        {
            LogLine(arenaOk
                ? $"teleport: game-setter write {arenaNote}"
                : $"teleport: game-setter unavailable ({arenaNote}) - using scanned copies");
        }
        catch { }
        if (!arenaOk)
        {
            wrote += TpWriteExtraOnce(pid, x, y, z);
            wrote += TpWriteAll(pid, x, y, z, 0);
        }
        else wrote++;
        // Loader parity: the game keeps the authoritative position as DOUBLES at the
        // static arena address (arena+0xFA867A8, chain [module+0x57DEC0]) and derives
        // its int64 mirror from them as double*2^32 (0x180144E1F..E52). Write those
        // doubles too, in whatever scale the game already uses at that address.
        try
        {
            if (TpStaticAddress(pid, out var sAddr, out _))
            {
                IntPtr hs = TpOpenProcess(0x0400 | 0x0010 | 0x0020, false, (uint)pid);
                if (hs != IntPtr.Zero)
                {
                    try
                    {
                        var probe = new byte[24];
                        if (TpRead(hs, new IntPtr(sAddr), probe, 24, out var got) && got == 24)
                        {
                            double dx = BitConverter.ToDouble(probe, 0);
                            bool norm = Math.Abs(dx * 4294967296.0 - x) < 65536.0;
                            bool direct = Math.Abs(dx - x) < 65536.0;
                            if (norm || direct)
                            {
                                double k = norm ? 1.0 / 4294967296.0 : 1.0;
                                var px = BitConverter.GetBytes(x * k);
                                var py = BitConverter.GetBytes(y * k);
                                if (TpWrite(hs, new IntPtr(sAddr), px, 8, out var w1) && w1 == 8) wrote++;
                                if (TpWrite(hs, new IntPtr(sAddr + 8), py, 8, out var w2) && w2 == 8) wrote++;
                            }
                            LogLine($"teleport: arena doubles 0x{sAddr:X} x={dx:0.######} " +
                                    $"scale={(norm ? "1/2^32" : direct ? "direct" : "unknown")}");
                        }
                    }
                    finally { TpCloseHandle(hs); }
                }
            }
        }
        catch { }
        // Hold it: the physics re-integrates its own value within a tick or two, so
        // a single write only shows for a frame (teleport, then rubberband). CE's
        // freeze wins the same race by rewriting continuously.
        // Hold is opt-in too (CWOL_TP_HOLD=1): continuous writes to hundreds of
        // addresses is what froze/crashed the game.
        long holdUntil = Environment.GetEnvironmentVariable("CWOL_TP_HOLD") == "1" ? Environment.TickCount64 + 8000 : 0;
        int passes = 0;
        while (Environment.TickCount64 < holdUntil)
        {
            TpWriteAll(pid, x, y, z, 0);
            passes++;
            System.Threading.Thread.Sleep(15);
        }
        try { LogLine($"teleport: held for 8s ({passes} passes, freeze-style)"); } catch { }
        bool accepted = TpVerifyTarget(pid, x, y, z);
        // The game writes the position to the cfg immediately, so the cfg is the
        // authoritative acceptance test: a memory readback only proves that some
        // mirror accepted the value. Give it up to 2 s to appear there.
        bool cfgConfirmed = TpAwaitCfg(x, y, mtBefore, 1500);
        if (cfgConfirmed) accepted = true;
        else if (accepted) { try { LogLine("teleport: memory accepted but cfg unchanged - mirrors only"); } catch { } accepted = false; }
        if (!accepted)
        {
            // Stale anchors: teleporting far away makes the game rebuild the entity
            // pool, so the saved addresses read back as 0 and the plausibility guard
            // skips them - nothing is written and the cfg never changes. Re-capture
            // from the still-current cfg and retry once, synchronously.
            try { LogLine("teleport: no cfg change - re-capturing from cfg and retrying"); } catch { }
            try
            {
                mtBefore = File.Exists(CwoPaths.LastCharacterCfg)
                    ? File.GetLastWriteTimeUtc(CwoPaths.LastCharacterCfg) : DateTime.MinValue;
            }
            catch { }
            if (TpCaptureFromCfg(pid) > 0) wrote += TpWriteAll(pid, x, y, z, 0);
            accepted = TpAwaitCfg(x, y, mtBefore, 2000);
        }
        // Read the live struct back immediately: it shows whether the game kept our
        // values (write landed) or overwrote them (mirror / wrong field).
        try
        {
            List<long> probes;
            lock (_gate)
            {
                probes = _tpStruct8.Take(2).ToList();
                if (probes.Count == 0) probes = _tpIntX.Take(2).ToList();
            }
            IntPtr hh = TpOpenProcess(0x0400 | 0x0010, false, (uint)pid);
            if (hh != IntPtr.Zero)
            {
                try
                {
                    var rb = new byte[24];
                    foreach (var a in probes)
                        if (TpRead(hh, new IntPtr(a), rb, 24, out var g) && g == 24)
                            LogLine($"teleport: readback 0x{a:X} x={BitConverter.ToUInt32(rb, 0)} " +
                                    $"y={BitConverter.ToUInt32(rb, 8)} z={BitConverter.ToUInt32(rb, 16)}");
                }
                finally { TpCloseHandle(hh); }
            }
        }
        catch { }
        lock (_gate) { _tpTarget = new[] { x, y, z }; _tpFrozen = freeze; }
        if (freeze) TpLoopStart();
        try
        {
            LogLine($"teleport: pid={pid} -> ({x},{y},{z}) ints={ints} dbl={dbl} wrote={wrote} accepted={accepted} freeze={freeze}");
        }
        catch { }
        // Self-check against the game's next save (runs in the background).
        try
        {
            var mt0 = File.Exists(CwoPaths.LastCharacterCfg)
                ? File.GetLastWriteTimeUtc(CwoPaths.LastCharacterCfg) : DateTime.MinValue;
            _ = System.Threading.Tasks.Task.Run(() => TpConfirmViaCfg(pid, x, y, mt0));
        }
        catch { }
        return new
        {
            ok = true, pid, ints, dbl, wrote, accepted, frozen = freeze,
            error = accepted ? null : "the game reverted the position (physics/server authority)"
        };
    }
    public object TpClear()
    {
        lock (_gate) { _tpFrozen = false; _tpTarget = null; }
        try { LogLine("teleport: enforcer released"); } catch { }
        return new { ok = true };
    }

    [System.Runtime.InteropServices.DllImport("user32.dll", EntryPoint = "ShowWindow", SetLastError = true)]
    private static extern bool UiShowWindow(IntPtr h, int cmd);
    /// <summary>Maximize OUR game window once it appears (launch option, no admin).</summary>
    public void MaximizeAfterLaunch(bool on)
    {
        if (!on) return;
        _ = System.Threading.Tasks.Task.Run(async () =>
        {
            try
            {
                for (var i = 0; i < 60; i++)
                {
                    await System.Threading.Tasks.Task.Delay(1000);
                    int pid = TpPid();
                    if (pid <= 0) continue;
                    IntPtr hwnd = IntPtr.Zero;
                    try { hwnd = GameWatcher.FindMainWindow(pid); } catch { }
                    if (hwnd == IntPtr.Zero) continue;
                    UiShowWindow(hwnd, 3 /*SW_MAXIMIZE*/);
                    LogLine($"window: maximized pid={pid}");
                    // The game can RECREATE its window during the login->world
                    // transition: a fresh unmaximized window would undo the one
                    // maximize above. Re-assert ONLY on a new hwnd - never fight
                    // a user who deliberately restored the window.
                    IntPtr last = hwnd;
                    for (var j = 0; j < 60; j++)
                    {
                        await System.Threading.Tasks.Task.Delay(1000);
                        try
                        {
                            if (TpPid() != pid) return;
                            var h2 = GameWatcher.FindMainWindow(pid);
                            if (h2 != IntPtr.Zero && h2 != last)
                            {
                                last = h2;
                                UiShowWindow(h2, 3 /*SW_MAXIMIZE*/);
                                LogLine("window: re-maximized (game recreated its window)");
                            }
                        }
                        catch { }
                    }
                    return;
                }
                LogLine("window: maximize timed out (no game window)");
            }
            catch { }
        });
    }

    // ---- Taskbar item (no admin): flash + overlay badge + progress on OUR game window.
    // Same-user, same-desktop only: FindMainWindow(pid) -> HWND, then user32/COM.
    // No injection, no elevation (game runs medium-integrity like us).
    [System.Runtime.InteropServices.DllImport("user32.dll", SetLastError = true)]
    private static extern bool PinFlashWindowEx(ref PinFlashInfo info);
    [System.Runtime.InteropServices.StructLayout(System.Runtime.InteropServices.LayoutKind.Sequential)]
    private struct PinFlashInfo
    {
        public uint Size; public IntPtr Hwnd; public uint Flags; public uint Count; public uint Timeout;
    }
    [System.Runtime.InteropServices.DllImport("user32.dll", EntryPoint = "LoadImageW", CharSet = System.Runtime.InteropServices.CharSet.Unicode, SetLastError = true)]
    private static extern IntPtr PinLoadIcon(IntPtr hInst, string path, uint type, int cx, int cy, uint flags);
    [System.Runtime.InteropServices.DllImport("user32.dll", EntryPoint = "DestroyIcon", SetLastError = true)]
    private static extern bool PinDestroyIcon(IntPtr h);
    [System.Runtime.InteropServices.ComImport]
    [System.Runtime.InteropServices.Guid("56FDF344-FD6D-11d0-958A-006097C9A090")]
    [System.Runtime.InteropServices.ClassInterface(System.Runtime.InteropServices.ClassInterfaceType.None)]
    private class PinTaskbarList { }
    [System.Runtime.InteropServices.ComImport]
    [System.Runtime.InteropServices.Guid("ea1afb91-9e28-4b86-90e9-5e858a9e7782")]
    [System.Runtime.InteropServices.InterfaceType(System.Runtime.InteropServices.ComInterfaceType.InterfaceIsIUnknown)]
    private interface IPinTaskbarList3
    {
        void HrInit();
        void AddTab(IntPtr h); void DeleteTab(IntPtr h); void ActivateTab(IntPtr h); void SetActiveAlt(IntPtr h);
        void MarkFullscreenWindow(IntPtr h, [System.Runtime.InteropServices.MarshalAs(System.Runtime.InteropServices.UnmanagedType.Bool)] bool f);
        void SetProgressValue(IntPtr h, ulong done, ulong total);
        void SetProgressState(IntPtr h, int state);
        void RegisterTab(IntPtr hTab, IntPtr hMDI);
        void UnregisterTab(IntPtr hTab);
        void SetTabOrder(IntPtr hTab, IntPtr hInsertBefore);
        void SetTabActive(IntPtr hTab, IntPtr hMDI, uint reserved);
        void ThumbBarAddButtons(IntPtr h, uint count, IntPtr buttons);
        void ThumbBarUpdateButtons(IntPtr h, uint count, IntPtr buttons);
        void ThumbBarSetImageList(IntPtr h, IntPtr himl);
        void SetOverlayIcon(IntPtr h, IntPtr hIcon, [System.Runtime.InteropServices.MarshalAs(System.Runtime.InteropServices.UnmanagedType.LPWStr)] string desc);
        void SetThumbnailTooltip(IntPtr h, [System.Runtime.InteropServices.MarshalAs(System.Runtime.InteropServices.UnmanagedType.LPWStr)] string tip);
        void SetThumbnailClip(IntPtr h, IntPtr prc);
    }
    private static IPinTaskbarList3? _pinTb;
    private static readonly object _pinGate = new();
    private static IntPtr _pinIcon;
    private static IPinTaskbarList3? PinTb()
    {
        lock (_pinGate)
        {
            if (_pinTb is null)
            {
                try
                {
                    _pinTb = (IPinTaskbarList3)new PinTaskbarList();
                    _pinTb.HrInit();
                }
                catch { _pinTb = null; }
            }
            return _pinTb;
        }
    }
    private IntPtr PinHwnd()
    {
        // Automatic: any visible titled top-level window owned by cubeworld.exe,
        // no matter who launched it (Blazor restarts orphan tracked pids).
        try
        {
            foreach (var p in System.Diagnostics.Process.GetProcessesByName("cubeworld"))
            {
                try
                {
                    if (p.HasExited) continue;
                    var hwnd = GameWatcher.FindMainWindow(p.Id);
                    if (hwnd != IntPtr.Zero) return hwnd;
                }
                catch { }
            }
        }
        catch { }
        int pid = TpPid();
        if (pid <= 0) return IntPtr.Zero;
        try { return GameWatcher.FindMainWindow(pid); }
        catch { return IntPtr.Zero; }
    }
    /// <summary>Flash OUR game taskbar button (3x tray flash). Control API.</summary>
    public object PinFlash()
    {
        var hwnd = PinHwnd();
        if (hwnd == IntPtr.Zero) return new { ok = false, error = "no game window (launch first)" };
        try
        {
            var f = new PinFlashInfo { Size = (uint)System.Runtime.InteropServices.Marshal.SizeOf<PinFlashInfo>(), Hwnd = hwnd, Flags = 2 /*TRAY*/, Count = 3, Timeout = 0 };
            PinFlashWindowEx(ref f);
            return new { ok = true };
        }
        catch (Exception ex) { return new { ok = false, error = ex.Message }; }
    }
    /// <summary>Badge OUR game taskbar icon: green (EU), gold (US), red, or clear.
    /// inverted=true shows the photographic negative = OUR service is running.
    /// Control API: {color:"green"|"gold"|"red"|"clear", inverted}.</summary>
    public object PinBadge(string? color, bool inverted = false)
    {
        var hwnd = PinHwnd();
        if (hwnd == IntPtr.Zero) return new { ok = false, error = "no game window (launch first)" };
        try
        {
            var tb = PinTb();
            if (tb is null) return new { ok = false, error = "taskbar COM unavailable" };
            lock (_pinGate)
            {
                if (_pinIcon != IntPtr.Zero) { try { PinDestroyIcon(_pinIcon); } catch { } _pinIcon = IntPtr.Zero; }
                if (string.IsNullOrWhiteSpace(color) || color.Equals("clear", StringComparison.OrdinalIgnoreCase))
                {
                    tb.SetOverlayIcon(hwnd, IntPtr.Zero, "");
                    LogLine("taskbar: badge cleared");
                    return new { ok = true, badge = "clear" };
                }
                var baseName = color.Trim().ToLowerInvariant() switch { "gold" => "dot-gold", "red" => "dot-red", _ => "dot-green" };
                var name = baseName + (inverted ? "-inv.ico" : ".ico");
                var path = Path.Combine(AppContext.BaseDirectory, "wwwroot", "pins", name);
                if (!File.Exists(path)) return new { ok = false, error = "badge file missing: " + name };
                var h = PinLoadIcon(IntPtr.Zero, path, 1 /*IMAGE_ICON*/, 16, 16, 0x00000010 /*LR_LOADFROMFILE*/);
                if (h == IntPtr.Zero) return new { ok = false, error = "icon load failed" };
                _pinIcon = h;
                tb.SetOverlayIcon(hwnd, h, "cwo " + name);
                LogLine($"taskbar: badge {name}");
                return new { ok = true, badge = name };
            }
        }
        catch (Exception ex) { return new { ok = false, error = ex.Message }; }
    }
    /// <summary>Progress bar behind OUR game taskbar icon (state 0 none,1 indeterminate,2 normal).
    /// Control API: {done,total}.</summary>
    public object PinProgress(ulong done, ulong total)
    {
        var hwnd = PinHwnd();
        if (hwnd == IntPtr.Zero) return new { ok = false, error = "no game window (launch first)" };
        try
        {
            var tb = PinTb();
            if (tb is null) return new { ok = false, error = "taskbar COM unavailable" };
            if (total == 0) tb.SetProgressState(hwnd, 0);
            else { tb.SetProgressState(hwnd, 2); tb.SetProgressValue(hwnd, Math.Min(done, total), total); }
            return new { ok = true };
        }
        catch (Exception ex) { return new { ok = false, error = ex.Message }; }
    }
    [System.Runtime.InteropServices.DllImport("user32.dll", EntryPoint = "SetWindowTextW", CharSet = System.Runtime.InteropServices.CharSet.Unicode, SetLastError = true)]
    private static extern bool UiSetWindowText(IntPtr h, string text);
    /// <summary>Retitle OUR game window (taskbar + title bar follow). Control API.</summary>
    public object SetGameTitle(string? title)
    {
        if (string.IsNullOrWhiteSpace(title)) return new { ok = false, error = "title required" };
        var hwnd = PinHwnd();
        if (hwnd != IntPtr.Zero)
        {
            try
            {
                if (UiSetWindowText(hwnd, title)) { LogLine($"window: title -> {title}"); return new { ok = true, title }; }
            }
            catch (Exception ex) { return new { ok = false, error = ex.Message }; }
        }
        var want = title;
        _ = System.Threading.Tasks.Task.Run(async () =>
        {
            try
            {
                for (var i = 0; i < 60; i++)
                {
                    await System.Threading.Tasks.Task.Delay(1000);
                    var h = PinHwnd();
                    if (h == IntPtr.Zero) continue;
                    if (UiSetWindowText(h, want)) { LogLine($"window: title -> {want}"); return; }
                }
                LogLine("window: title timed out (no game window)");
            }
            catch { }
        });
        return new { ok = true, title, pending = true };
    }
    [System.Runtime.InteropServices.DllImport("user32.dll", EntryPoint = "GetWindowTextW", CharSet = System.Runtime.InteropServices.CharSet.Unicode, SetLastError = true)]
    private static extern int UiGetWindowText(IntPtr h, System.Text.StringBuilder text, int maxCount);
    /// <summary>The game resets its window title (observed: branded at launch,
    /// plain 'cube world' minutes later). Re-assert OUR brand on the live game
    /// window every 5s while a cubeworld process exists; exits after a few
    /// consecutive misses so game restarts never accumulate watchers.</summary>
    private void KeepGameTitle(string title)
    {
        _ = System.Threading.Tasks.Task.Run(async () =>
        {
            var sb = new System.Text.StringBuilder(256);
            var misses = 0;
            while (misses < 6)
            {
                try
                {
                    await System.Threading.Tasks.Task.Delay(5000);
                    if (System.Diagnostics.Process.GetProcessesByName("cubeworld").Length == 0) { misses++; continue; }
                    var h = PinHwnd();
                    if (h == IntPtr.Zero) { misses++; continue; }
                    misses = 0;
                    sb.Clear();
                    UiGetWindowText(h, sb, 256);
                    if (sb.ToString() != title && UiSetWindowText(h, title))
                        LogLine($"window: title re-asserted -> {title}");
                }
                catch { misses++; }
            }
        });
    }
    private static IntPtr _pinOrigSmall, _pinOrigBig;
    /// <summary>Replace the game taskbar item icon outright (WM_SETICON) with the
    /// inverted original; on=false restores. The replacement handle must stay alive
    /// in our process while applied. Control API.</summary>
    public object PinOverwrite(bool on)
    {
        var hwnd = PinHwnd();
        if (hwnd == IntPtr.Zero) return new { ok = false, error = "no game window (launch first)" };
        try
        {
            if (!on)
            {
                lock (_pinGate)
                {
                    if (_pinOrigSmall != IntPtr.Zero) PinSendMsgTimeout(hwnd, 0x80 /*WM_SETICON*/, (IntPtr)0, _pinOrigSmall, 2, 1000, out _);
                    if (_pinOrigBig != IntPtr.Zero) PinSendMsgTimeout(hwnd, 0x80, (IntPtr)1, _pinOrigBig, 2, 1000, out _);
                    _pinOrigSmall = _pinOrigBig = IntPtr.Zero;
                    if (_pinIcon != IntPtr.Zero) { try { PinDestroyIcon(_pinIcon); } catch { } _pinIcon = IntPtr.Zero; }
                    LogLine("taskbar: original icon restored");
                    return new { ok = true, mode = "restored" };
                }
            }
            var src = PinWindowIcon(hwnd);
            if (src == IntPtr.Zero)
            {
                try
                {
                    var exe = System.Diagnostics.Process.GetProcessById(TpPid()).MainModule?.FileName;
                    if (!string.IsNullOrEmpty(exe))
                    {
                        var small = new IntPtr[1];
                        if (PinExtractIcon(exe, 0, null, small, 1) > 0) src = small[0];
                    }
                }
                catch { }
            }
            if (src == IntPtr.Zero) return new { ok = false, error = "no game icon found" };
            var inv = PinInvertIcon(src);
            if (inv == IntPtr.Zero) return new { ok = false, error = "icon invert failed" };
            lock (_pinGate)
            {
                _pinOrigSmall = PinWindowIcon(hwnd);
                if (_pinIcon != IntPtr.Zero) { try { PinDestroyIcon(_pinIcon); } catch { } _pinIcon = IntPtr.Zero; }
                _pinIcon = inv;
                PinSendMsgTimeout(hwnd, 0x80 /*WM_SETICON*/, (IntPtr)0 /*SMALL*/, inv, 2, 1000, out _);
                PinSendMsgTimeout(hwnd, 0x80, (IntPtr)1 /*BIG*/, inv, 2, 1000, out _);
                LogLine("taskbar: item overwritten with inverted game icon (service running)");
                return new { ok = true, mode = "inverted-icon" };
            }
        }
        catch (Exception ex) { return new { ok = false, error = ex.Message }; }
    }
    [System.Runtime.InteropServices.DllImport("user32.dll", EntryPoint = "SendMessageTimeoutW", SetLastError = true)]
    private static extern IntPtr PinSendMsgTimeout(IntPtr h, uint msg, IntPtr w, IntPtr l, uint flags, uint timeout, out IntPtr res);
    [System.Runtime.InteropServices.DllImport("user32.dll", EntryPoint = "GetClassLongPtrW", SetLastError = true)]
    private static extern IntPtr PinGetClassIcon(IntPtr h, int idx);
    [System.Runtime.InteropServices.DllImport("user32.dll", EntryPoint = "GetIconInfo", SetLastError = true)]
    private static extern bool PinGetIconInfo(IntPtr hIcon, out PinIconInfo info);
    [System.Runtime.InteropServices.DllImport("user32.dll", EntryPoint = "GetDC", SetLastError = true)]
    private static extern IntPtr PinGetDC(IntPtr h);
    [System.Runtime.InteropServices.DllImport("user32.dll", EntryPoint = "ReleaseDC", SetLastError = true)]
    private static extern int PinReleaseDC(IntPtr h, IntPtr hdc);
    [System.Runtime.InteropServices.DllImport("gdi32.dll", EntryPoint = "GetObjectW", SetLastError = true)]
    private static extern int PinGetObj(IntPtr h, int n, out PinBitmap bmp);
    [System.Runtime.InteropServices.DllImport("gdi32.dll", SetLastError = true)]
    private static extern int PinGetDIBits(IntPtr hdc, IntPtr hbm, uint start, uint lines, byte[] bits, ref PinBmpInfo info, uint usage);
    [System.Runtime.InteropServices.DllImport("gdi32.dll", EntryPoint = "CreateBitmap", SetLastError = true)]
    private static extern IntPtr PinMakeBitmap(int w, int h, uint planes, uint bpp, byte[] bits);
    [System.Runtime.InteropServices.DllImport("user32.dll", EntryPoint = "CreateIconIndirect", SetLastError = true)]
    private static extern IntPtr PinCreateIcon(ref PinIconInfo info);
    [System.Runtime.InteropServices.DllImport("user32.dll", EntryPoint = "ExtractIconExW", CharSet = System.Runtime.InteropServices.CharSet.Unicode, SetLastError = true)]
    private static extern uint PinExtractIcon(string file, int idx, IntPtr[]? big, IntPtr[] small, uint n);
    [System.Runtime.InteropServices.StructLayout(System.Runtime.InteropServices.LayoutKind.Sequential)]
    private struct PinIconInfo
    {
        [System.Runtime.InteropServices.MarshalAs(System.Runtime.InteropServices.UnmanagedType.Bool)] public bool IsIcon;
        public int HotX; public int HotY; public IntPtr Mask; public IntPtr Color;
    }
    [System.Runtime.InteropServices.StructLayout(System.Runtime.InteropServices.LayoutKind.Sequential)]
    private struct PinBitmap { public int Type, Width, Height, RowBytes, Planes, Bpp; public IntPtr Bits; }
    [System.Runtime.InteropServices.StructLayout(System.Runtime.InteropServices.LayoutKind.Sequential)]
    private struct PinBmpInfo
    {
        public uint Size; public int W, H; public ushort Planes, Bpp; public uint Comp, ImgSize;
        public int XPels, YPels, ClrUsed, ClrImp;
    }
    private IntPtr PinWindowIcon(IntPtr hwnd)
    {
        PinSendMsgTimeout(hwnd, 0x7F /*WM_GETICON*/, (IntPtr)0 /*SMALL*/, IntPtr.Zero, 0, 500, out var h);
        if (h != IntPtr.Zero) return h;
        h = PinGetClassIcon(hwnd, -34 /*GCLP_HICONSM*/);
        if (h != IntPtr.Zero) return h;
        return PinGetClassIcon(hwnd, -14 /*GCLP_HICON*/);
    }
    private IntPtr PinInvertIcon(IntPtr hIcon)
    {
        if (!PinGetIconInfo(hIcon, out var ii) || ii.Color == IntPtr.Zero) return IntPtr.Zero;
        if (PinGetObj(ii.Color, System.Runtime.InteropServices.Marshal.SizeOf<PinBitmap>(), out var bm) == 0) return IntPtr.Zero;
        int w = Math.Abs(bm.Width), hgt = Math.Abs(bm.Height);
        if (w <= 0 || hgt <= 0 || w > 256 || hgt > 256) return IntPtr.Zero;
        var bi = new PinBmpInfo { Size = 40, W = w, H = hgt, Planes = 1, Bpp = 32, Comp = 0 };
        var bits = new byte[w * hgt * 4];
        var hdc = PinGetDC(IntPtr.Zero);
        try
        {
            if (PinGetDIBits(hdc, ii.Color, 0, (uint)hgt, bits, ref bi, 0) == 0) return IntPtr.Zero;
        }
        finally { PinReleaseDC(IntPtr.Zero, hdc); }
        for (var i = 0; i + 3 < bits.Length; i += 4)
        {
            if (bits[i + 3] == 0) continue;
            bits[i] = (byte)(255 - bits[i]);
            bits[i + 1] = (byte)(255 - bits[i + 1]);
            bits[i + 2] = (byte)(255 - bits[i + 2]);
        }
        var hNew = PinMakeBitmap(w, hgt, 1, 32, bits);
        if (hNew == IntPtr.Zero) return IntPtr.Zero;
        var ni = new PinIconInfo { IsIcon = true, Mask = ii.Mask, Color = hNew };
        var hOut = PinCreateIcon(ref ni);
        PinDeleteGdi(hNew);
        return hOut;
    }
    [System.Runtime.InteropServices.DllImport("gdi32.dll", EntryPoint = "DeleteObject", SetLastError = true)]
    private static extern bool PinDeleteGdi(IntPtr h);
    /// <summary>Overlay OUR game icon, inverted (service-running indicator). Control API.</summary>
    public object PinServiceBadge()
    {
        var hwnd = PinHwnd();
        if (hwnd == IntPtr.Zero) return new { ok = false, error = "no game window (launch first)" };
        try
        {
            var tb = PinTb();
            if (tb is null) return new { ok = false, error = "taskbar COM unavailable" };
            var src = PinWindowIcon(hwnd);
            if (src == IntPtr.Zero)
            {
                try
                {
                    var exe = System.Diagnostics.Process.GetProcessById(TpPid()).MainModule?.FileName;
                    if (!string.IsNullOrEmpty(exe))
                    {
                        var small = new IntPtr[1];
                        if (PinExtractIcon(exe, 0, null, small, 1) > 0) src = small[0];
                    }
                }
                catch { }
            }
            if (src == IntPtr.Zero) return new { ok = false, error = "no game icon found" };
            var inv = PinInvertIcon(src);
            if (inv == IntPtr.Zero) return new { ok = false, error = "icon invert failed" };
            lock (_pinGate)
            {
                if (_pinIcon != IntPtr.Zero) { try { PinDestroyIcon(_pinIcon); } catch { } _pinIcon = IntPtr.Zero; }
                _pinIcon = inv;
                tb.SetOverlayIcon(hwnd, inv, "cwo service");
                LogLine("taskbar: inverted game-icon badge (service running)");
                return new { ok = true, badge = "inverted-icon" };
            }
        }
        catch (Exception ex) { return new { ok = false, error = ex.Message }; }
    }

    /// <summary>Remote-entity marks from the game's own creature diagnostics
    /// (no native call, no RAM poke). Latest %LOCALAPPDATA%/WOLLAY/CUBEWORLDOMEGA/DIAGNOSTICS/creatures-*.txt,
    /// last dump block: every simulation slot + its position line. Kind: Self/RemotePlayer/Mob/Empty.
    /// RemotePlayer = model=0 type=0 class=1 non-self ids (same shape as self, appears only when a friend
    /// shares the realm and is in range). Empty realms show only Self+Mobs.</summary>
    public sealed record EntityMark(int Slot, string Kind, uint Id0, uint Id1, uint Id2, uint Id3, double X, double Y, double Z, bool Controlled);
    public object PlayersNow()
    {
        try
        {
            var dir = Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.LocalApplicationData),
                "WOLLAY", "CUBEWORLDOMEGA", "DIAGNOSTICS");
            if (!Directory.Exists(dir)) return new { ok = false, error = "no diagnostics dir" };
            var latest = new DirectoryInfo(dir).GetFiles("creatures-*.txt")
                .OrderByDescending(f => f.LastWriteTimeUtc).FirstOrDefault();
            if (latest is null) return new { ok = false, error = "no creature dumps" };
            var lines = File.ReadAllLines(latest.FullName);
            // last dump block only (dumps append; earlier blocks are stale)
            var start = 0;
            for (var i = lines.Length - 1; i >= 0; i--)
                if (lines[i].StartsWith("Reason suspected", StringComparison.Ordinal)) { start = i; break; }
            var marks = new List<EntityMark>();
            int slot = -1; uint i0 = 0, i1 = 0, i2 = 0, i3 = 0;
            for (var i = start; i < lines.Length; i++)
            {
                var ln = lines[i];
                if (ln.StartsWith("slot=", StringComparison.Ordinal))
                {
                    slot = -1;
                    try
                    {
                        var head = ln.Split(new[] { ' ', '\t' }, StringSplitOptions.RemoveEmptyEntries);
                        slot = int.Parse(head[0].Substring(5));
                        var idAt = Array.IndexOf(head, "id=");
                        if (idAt >= 0 && head.Length > idAt + 4)
                        {
                            uint.TryParse(head[idAt + 1], out i0);
                            uint.TryParse(head[idAt + 2], out i1);
                            uint.TryParse(head[idAt + 3], out i2);
                            uint.TryParse(head[idAt + 4], out i3);
                        }
                    }
                    catch { slot = -1; }
                }
                else if (slot >= 0 && ln.StartsWith("simulation ", StringComparison.Ordinal))
                {
                    var controlled = ln.Contains("controlled=1");
                    int model = -1, type = -1, cls = -1;
                    foreach (var tok in ln.Split(' '))
                    {
                        if (tok.StartsWith("model=")) int.TryParse(tok.Substring(6), out model);
                        else if (tok.StartsWith("type=")) int.TryParse(tok.Substring(5), out type);
                        else if (tok.StartsWith("class=")) int.TryParse(tok.Substring(6).TrimEnd(','), out cls);
                    }
                    double x = 0, y = 0, z = 0;
                    if (i + 1 < lines.Length && lines[i + 1].TrimStart().StartsWith("position ", StringComparison.Ordinal))
                    {
                        var p = lines[i + 1].Trim().Split(new[] { ' ' }, StringSplitOptions.RemoveEmptyEntries);
                        if (p.Length >= 4)
                        {
                            double.TryParse(p[1], System.Globalization.NumberStyles.Float,
                                System.Globalization.CultureInfo.InvariantCulture, out x);
                            double.TryParse(p[2], System.Globalization.NumberStyles.Float,
                                System.Globalization.CultureInfo.InvariantCulture, out y);
                            double.TryParse(p[3], System.Globalization.NumberStyles.Float,
                                System.Globalization.CultureInfo.InvariantCulture, out z);
                        }
                    }
                    string kind;
                    if (i0 == 0 && i1 == 0 && i2 == 0 && i3 == 0) kind = "Empty";
                    else if (model == 0 && type == 0 && cls == 1)
                        kind = (slot == 0 && controlled) ? "Self" : "RemotePlayer";
                    else kind = "Mob";
                    marks.Add(new EntityMark(slot, kind, i0, i1, i2, i3, x, y, z, controlled));
                    slot = -1;
                }
            }
            var self = PlayerPos();
            return new
            {
                ok = true,
                at = latest.LastWriteTimeUtc,
                file = latest.Name,
                self = new { x = self.X, y = self.Y, z = self.Z, live = self.Live },
                marks,
                note = "RemotePlayer appears only same-realm + in range; else realm-follow via /travel"
            };
        }
        catch (Exception ex) { return new { ok = false, error = ex.Message }; }
    }
    // ---- Game debug: live teleport (cfg-anchored Tp* methods above) ----

    private static bool EmuAlive(string bindIp, int maxAgeSec)
    {
        try
        {
            var f = CwoPaths.EmuAliveFor(bindIp);
            if (!File.Exists(f)) return false;
            var first = File.ReadAllText(f).Split(new[] { ' ', '\t', '\r', '\n' },
                StringSplitOptions.RemoveEmptyEntries).FirstOrDefault();
            return long.TryParse(first, out var epoch) &&
                DateTimeOffset.UtcNow.ToUnixTimeSeconds() - epoch < maxAgeSec;
        }
        catch { return false; }
    }

    /// <summary>
    /// Kill every running cubeworld.exe. The game is started by the launcher (not by us), so a
    /// stale instance from a previous session survives a relaunch and then fights the new one over
    /// the same UDP session - which shows up as a client that connects and immediately goes dead.
    /// Returns how many were terminated.
    /// </summary>
    public int KillAllCubeworld()
    {
        int killed = 0;
        foreach (var p in System.Diagnostics.Process.GetProcessesByName("cubeworld"))
        {
            try
            {
                var mb = (int)(p.WorkingSet64 / 1048576);
                p.Kill(entireProcessTree: true);
                p.WaitForExit(4000);
                killed++;
                LogLine($"killed cubeworld pid={p.Id} ({mb} MB)");
            }
            catch (Exception ex) { LogLine($"could not kill cubeworld pid={p.Id}: {ex.Message}"); }
        }
        if (killed == 0) LogLine("kill: no cubeworld instances were running");
        return killed;
    }

    public async Task<int> UpdateAsync(string? token, CancellationToken ct)
    {
        // The forge answers updates/channels with 401 {"error":"Sign in to download game updates."}
        // when there is no session, which surfaced as a raw "update error: HTTP 401" in the UI.
        // Say what it actually means instead of relaying the status code.
        void ULog(string s) { LogLine(s); UpdateLogLine(s); }
        if (string.IsNullOrWhiteSpace(token))
        {
            ULog("update: skipped - not signed in. The update endpoint needs a session "
                  + "(HTTP 401 from updates/channels otherwise). Sign in above, or update via the launcher.");
            return -1;
        }
        // Updates always go true-direct (edge IPs, bypassing hosts pin).
        // If the last launch was replay/emu, UseForge is true and GameUpdater would
        // push update traffic through the loopback forge instead of production.
        var prev = Protocol.UseForge;
        Protocol.UseForge = false;
        int written;
        try { written = await GameUpdater.ApplyAsync(token, "beta", ULog, ct); }
        finally { Protocol.UseForge = prev; }
        // v24.83 (010929, the user ask: "didnt we archive them after the
        // update?" - the CWOL launcher UI had the prune wired, the PANEL
        // route never did): keep active+previous (the launch-options
        // GameExe override + the era refs point at recent hashes; the
        // demo's embedded lib stays untouched - it ships one build by
        // design), zip the older builds into releases-archive\<hash>.zip
        // and delete their dirs (THE "EMPTIED FOLDER AFTER THE COPY"
        // behavior, restored). PruneOldBuilds reads installed.json for
        // the keep set itself; no-op when <keep> dirs exist.
        if (written > 0)
        {
            try
            {
                var (kept, archived) = GameUpdater.PruneOldBuilds(2, null, ULog);
                ULog($"update prune: kept {kept}, archived {archived}");
            }
            catch (Exception ex) { ULog("update prune failed: " + ex.Message); }
        }
        return written;
    }

    /// <summary>
    /// DOWNLOAD-ONLY update pass - the "Archive" button next to "Check &amp; update".
    /// Same channels -> check -> chunks flow as <see cref="UpdateAsync"/>, but the
    /// published release is written into GameUpdater.ArchiveDir\&lt;manifestSha256&gt;
    /// (game-lib\archive\, a sibling of the releases\ "update" folder) and NOTHING is
    /// installed: installed.json keeps pointing at the current build, no pruning runs
    /// and our custom libssl master is not restored into the copy. Returns the number
    /// of files written, 0 when the archive already holds the complete release, -1
    /// when there is no session to authorize the download.
    /// </summary>
    public async Task<int> DownloadArchiveAsync(string? token, CancellationToken ct)
    {
        void ULog(string s) { LogLine(s); UpdateLogLine(s); }
        if (string.IsNullOrWhiteSpace(token))
        {
            ULog("archive: skipped - not signed in. The update endpoint needs a session "
                  + "(HTTP 401 from updates/channels otherwise). Sign in above first.");
            return -1;
        }
        // Same rule as the install path: updates always go true-direct (edge IPs), never
        // through the loopback forge even when the last launch was replay/emu.
        var prev = Protocol.UseForge;
        Protocol.UseForge = false;
        try
        {
            var written = await GameUpdater.DownloadToArchiveAsync(token, "beta", ULog, ct);
            ULog($"archive: {GameUpdater.ArchiveDir} — installed build unchanged");
            return written;
        }
        finally { Protocol.UseForge = prev; }
    }

    /// <summary>
    /// Restart the MITM UDP relays (EU 1235 + US 1236). The game drops for ~2s
    /// (new upstream port = new server session) and rejoins on its own. Only
    /// kills python processes holding our relay ports - never the game/launcher.
    /// </summary>
    /// <summary>Restart relay legs (default all four). MITM(O) restarts only
    /// the official legs :1237/:1238 via <see cref="RestartOfflRelays"/>.</summary>
    public void RestartMitmRelays(int[]? ports = null)
    {
        try
        {
            var list = ports ?? new[] { 1235, 1236, 1237, 1238 };
            if (list.Contains(1235) || list.Contains(1236)) _mitmManualStop = false;
            if (list.Contains(1237) || list.Contains(1238)) _offlManualStop = false;
            foreach (var port in list)
                StopRelayPort(port);
            System.Threading.Thread.Sleep(1200);
            EnsureUdpRelays();
            LogLine("relay: MITM relays restarted (game rejoins automatically)");
            ApiLogLine("mitm: relays restarted");
        }
        catch (Exception ex) { LogLine("relay restart failed: " + ex.Message); }
    }

    /// <summary>Start the MITM legs (:1235 EU / :1236 US). Clears a manual stop.</summary>
    public void StartMitmRelays()
    {
        try
        {
            _mitmManualStop = false;
            EnsureUdpRelays();
            LogLine("relay: MITM legs started (:1235/:1236)");
            ApiLogLine("mitm: relays started");
        }
        catch (Exception ex) { LogLine("relay start failed: " + ex.Message); }
    }

    /// <summary>Stop the MITM legs (:1235 EU / :1236 US). Sticks until Start
    /// (Play also restarts them); the idle watchdog only ever stops too.</summary>
    public void StopMitmRelays()
    {
        try
        {
            _mitmManualStop = true;
            var a = StopRelayPort(1235);
            var b = StopRelayPort(1236);
            if (!a && !b) LogLine("relay: MITM legs already stopped");
            else LogLine("relay: MITM legs stopped (Start restarts them, Play too)");
            ApiLogLine("mitm: relays stopped");
        }
        catch (Exception ex) { LogLine("relay stop failed: " + ex.Message); }
    }

    /// <summary>Start the official-routed legs (:1237 EU / :1238 US), even when
    /// route-official is off (then nothing sends there -- said out loud).</summary>
    public void StartOfflRelays()
    {
        try
        {
            _offlManualStop = false;
            EnsureUdpRelays(forceOfflLegs: true);
            if (!RouteOfficial())
                LogLine("relay: official legs started but route-official is OFF (game won't use them)");
            else LogLine("relay: official legs started (:1237/:1238)");
            ApiLogLine("mitm: official legs started");
        }
        catch (Exception ex) { LogLine("relay start failed: " + ex.Message); }
    }

    /// <summary>Stop the official-routed legs. Sticks until Start -- the official
    /// watcher will not resurrect them while the manual stop stands.</summary>
    public void StopOfflRelays()
    {
        try
        {
            _offlManualStop = true;
            var a = StopRelayPort(1237);
            var b = StopRelayPort(1238);
            if (!a && !b) LogLine("relay: official legs already stopped");
            else LogLine("relay: official legs stopped (Start restarts them)");
            ApiLogLine("mitm: official legs stopped");
        }
        catch (Exception ex) { LogLine("relay stop failed: " + ex.Message); }
    }

    /// <summary>Restart only the official-routed legs (:1237 EU / :1238 US).</summary>
    public void RestartOfflRelays() => RestartMitmRelays(new[] { 1237, 1238 });

    private static string RouteOfficialCtl => Path.Combine(CwoPaths.RunForge, "route-official.txt");
    private static string OfficialWakeFile => Path.Combine(CwoPaths.RunForge, "official-wake.txt");
    /// <summary>Whether official-launcher games are routed through our UDP
    /// relay (forge rewrites realms hosts to 127.0.0.1 while the flag file
    /// exists). Default off: our own modes pass --server explicitly and never
    /// need it, and the official game needs our relays up.</summary>
    public bool RouteOfficial()
    {
        try { return File.Exists(RouteOfficialCtl); }
        catch { return false; }
    }

    public void SetRouteOfficial(bool on)
    {
        try
        {
            if (on)
            {
                Directory.CreateDirectory(CwoPaths.RunForge);
                File.WriteAllText(RouteOfficialCtl, "route official game UDP via 127.0.0.1 relays");
                LogLine("relay: official game UDP will route via 127.0.0.1 (restart the official launcher to pick it up, needs relays up)");
                ApiLogLine("mitm: route-official ON (official launcher restart required)");
            }
            else
            {
                File.Delete(RouteOfficialCtl);
                StopRelayPort(1237, quiet: true);
                StopRelayPort(1238, quiet: true);
                LogLine("relay: official game UDP back to direct (official legs stopped)");
                ApiLogLine("mitm: route-official OFF");
            }
        }
        catch (Exception ex) { LogLine("relay route toggle failed: " + ex.Message); }
    }

    private long _lastGameSeenAt = System.Environment.TickCount64;
    private bool _idleStopLogged;
    // Manual relay stop (Stop buttons): while set, the watchers must not
    // resurrect the legs behind the button. Cleared by Start / Restart / Play.
    // (IdleMitmCheck only ever stops, so it needs no gate.)
    private bool _mitmManualStop, _offlManualStop;

    /// <summary>Official-game watcher (the "official" feature's eyes): a cubeworld
    /// that is not ours, or the official launcher itself being alive, means the
    /// real game is around. While routing is on, its relay legs (:1237/:1238)
    /// are (re)started on detection, so a restarted game or a rebooted relay
    /// never faces a dead port. Runs from the 30s background loop.</summary>
    public void OfficialGameCheck()
    {
        try
        {
            lock (_gate)
            {
                var dead = new List<int>();
                foreach (var pid in _ourGamePids)
                {
                    try
                    {
                        using var p = System.Diagnostics.Process.GetProcessById(pid);
                        if (p.HasExited) dead.Add(pid);
                    }
                    catch { dead.Add(pid); }
                }
                foreach (var d in dead) _ourGamePids.Remove(d);
            }
            var foreignGame = false;
            foreach (var p in System.Diagnostics.Process.GetProcessesByName("cubeworld"))
            {
                try
                {
                    if (p.HasExited) continue;
                    lock (_gate)
                    {
                        if (_ourGamePids.Contains(p.Id)) continue;
                    }
                    foreignGame = true;
                    break;
                }
                catch { continue; }
                finally { try { p.Dispose(); } catch { } }
            }
            var launcherAlive = false;
            try
            {
                foreach (var p in System.Diagnostics.Process.GetProcessesByName("wollay-launcher"))
                {
                    try
                    {
                        if (!p.HasExited) { launcherAlive = true; break; }
                    }
                    catch { continue; }
                    finally { try { p.Dispose(); } catch { } }
                }
            }
            catch { }
            var woken = false;
            try
            {
                var t = File.Exists(OfficialWakeFile) ? File.ReadAllText(OfficialWakeFile).Trim() : "";
                woken = long.TryParse(t, out var epoch) && DateTimeOffset.UtcNow.ToUnixTimeSeconds() - epoch < 90;
            }
            catch { }
        if (!foreignGame && !launcherAlive && !woken) return;
        // NEVER touch the relays while a game process exists: restarting a leg drops the
        // live UDP session, and the client exits instead of reconnecting. That is what
        // "the game crashes when I press Play" actually was (relays restarted mid-join).
        if (TpPid() > 0) return;
        // Same rule for the first two minutes after Play: the client is still joining.
        if ((DateTime.UtcNow - _lastPlayUtc).TotalSeconds < 120) return;
        if (!RouteOfficial()) return;
            if (_offlManualStop) return; // Stop button stands until Start
            if (RelayAliveFresh(1237, 8) && RelayAliveFresh(1238, 8)) return;
            LogLine($"relay: official side detected (game={foreignGame} launcher={launcherAlive}) - (re)starting :1237/:1238");
            ApiLogLine("mitm: official legs (re)started on detection");
            EnsureUdpRelays();
        }
        catch { }
    }

    /// <summary>No-game watchdog (called from the UI tick): with no cubeworld
    /// for 90s and nothing armed (record/temprec/inject/slowmo), stop the
    /// relays instead of idling forever. Play/TempRec/Inject re-create them.
    /// v22j: REENTRANCY LOCK + post-Play guard. The 12:53:11 burst (10 log
    /// lines in 19s) was ~19 OVERLAPPING executions: the 600ms UI tick and
    /// the 10s watchdog loop both call this with no mutual exclusion, the
    /// idle window opened at boot+90s, and StopRelayPort takes seconds - so
    /// tick after tick piled past the 90s gate before the first one stamped,
    /// each independently stopping relays and RACING the one-shot latch.
    /// Worse: a Play landed inside the pile-up (12:53:10) and the stragglers
    /// stopped the freshly-Play'd relays MID-JOIN. The lock admits ONE
    /// execution; the 120s post-Play guard (the one OfficialGameCheck already
    /// had) keeps launches safe; the pre-stop game re-check closes the spawn
    /// race (the game process appears seconds after Play).</summary>
    public void IdleMitmCheck()
    {
        if (System.Threading.Interlocked.CompareExchange(ref _idleBusy, 1, 0) != 0)
            return; // another execution is mid-stop (they take seconds): skip this tick
        try
        {
            if (System.Diagnostics.Process.GetProcessesByName("cubeworld").Length > 0)
            {
                _lastGameSeenAt = System.Environment.TickCount64;
                _idleStopLogged = false;      // a new game resets the one-shot latch
                return;
            }
            // v22j: same launch guard OfficialGameCheck has - Play restarts the
            // relays and the game spawns SECONDS later; stopping in that window
            // kills the join (that is exactly the 12:53 game).
            if ((DateTime.UtcNow - _lastPlayUtc).TotalSeconds < 120) return;
            if (System.Environment.TickCount64 - _lastGameSeenAt < 90000) return;
            foreach (var port in new[] { 1235, 1236, 1237, 1238 })
            {
                if (IsRecording || TempRecActive(port) || IsInjecting(port) || IsSlowMo(port))
                {
                    _lastGameSeenAt = System.Environment.TickCount64; // re-arm: user-armed capture/loop
                    return; // leave the relays alone
                }
            }
            // v22j: the game may have spawned since the top of this method
            // (seconds can pass inside the checks above on a busy tick) -
            // re-check right before the irreversible stop.
            if (System.Diagnostics.Process.GetProcessesByName("cubeworld").Length > 0)
            {
                _lastGameSeenAt = System.Environment.TickCount64;
                _idleStopLogged = false;
                return;
            }
            var stopped = false;
            foreach (var port in new[] { 1235, 1236, 1237, 1238 })
                stopped |= StopRelayPort(port, quiet: true);
            // Stamp FIRST. Logging must never gate this: ApiLogLine can throw (it did), and
            // the outer catch swallowed it - so the timestamp was never written and the
            // message repeated on every tick, several times a second.
            _lastGameSeenAt = System.Environment.TickCount64;
            if (stopped && !_idleStopLogged)
            {
                _idleStopLogged = true;
                try { LogLine("relay: no game for 90s - MITM relays stopped (Play restarts them)"); } catch { }
                try { ApiLogLine("mitm: relays auto-stopped (idle)"); } catch { }
            }
        }
        catch { }
        finally { System.Threading.Interlocked.Exchange(ref _idleBusy, 0); }
    }
    private int _idleBusy;

    /// <summary>Games started before this Blazor boot hold dead pipes (every restart
    /// kills the pipe servers) and frozen verdicts - they can never show new results.
    /// Warn loudly instead of letting a stale panel waste a test round.</summary>
    public void WarnStaleGames()
    {
        try
        {
            foreach (var p in System.Diagnostics.Process.GetProcessesByName("cubeworld"))
            {
                DateTime started;
                try { started = p.StartTime; } catch { continue; }
                if (started < _bootAt)
                    LogLine($"stale game pid={p.Id} (started {started:HH:mm:ss}, before this boot {_bootAt:HH:mm:ss}) - Kill game + Play for fresh pipes");
            }
        }
        catch { }
    }

    /// <summary>Relay processes whose command line names this listen port. netstat alone
    /// misses zombies that still hold the socket, so we also match the cmdline.</summary>
    private static int[] RelayPidsForPort(int port)
    {
        var list = new System.Collections.Generic.List<int>();
        try
        {
            var psi = new System.Diagnostics.ProcessStartInfo
            {
                FileName = "powershell",
                Arguments = "-NoProfile -NonInteractive -Command \"Get-CimInstance Win32_Process -Filter \\\"Name='python.exe'\\\" | "
                          + "Where-Object { $_.CommandLine -like '*udp_relay*' -and $_.CommandLine -like '*--listen 127.0.0.1:" + port + "*' } | "
                          + "Select-Object -ExpandProperty ProcessId\"",
                UseShellExecute = false,
                RedirectStandardOutput = true,
                CreateNoWindow = true,
            };
            using var p = System.Diagnostics.Process.Start(psi);
            var txt = p?.StandardOutput.ReadToEnd() ?? "";
            p?.WaitForExit(8000);
            foreach (var ln in txt.Split(new[] { '\r', '\n' }, StringSplitOptions.RemoveEmptyEntries))
                if (int.TryParse(ln.Trim(), out var id)) list.Add(id);
        }
        catch { }
        return list.ToArray();
    }

    /// <summary>Kill python holders of a relay port. Returns true if any stopped.</summary>
    private bool StopRelayPort(int port, bool quiet = false)
    {
        var stopped = false;
        var pids = new System.Collections.Generic.HashSet<int>(UdpHolders("127.0.0.1", port));
        foreach (var id in RelayPidsForPort(port)) pids.Add(id);

        foreach (var pid in pids)
        {
            try
            {
                var p = System.Diagnostics.Process.GetProcessById(pid);
                if (p.ProcessName.StartsWith("python", StringComparison.OrdinalIgnoreCase))
                {
                    try { p.Kill(true); } catch { p.Kill(); }
                    stopped = true;
                    if (!quiet) LogLine($"relay: stopped :{port} pid={pid}");
                }
                else if (!quiet)
                {
                    LogLine($"relay: :{port} held by {p.ProcessName} pid={pid} - not touching");
                }
            }
            catch (Exception ex)
            {
                if (!quiet) LogLine($"relay: stop :{port} pid={pid}: {ex.Message}");
            }
        }

        // Kill is asynchronous: returning before the socket is released made the next
        // start hit "address in use" and the game saw no relay at all.
        bool free = UdpHolders("127.0.0.1", port).Length == 0;
        for (int i = 0; i < 40 && !free; i++)
        {
            System.Threading.Thread.Sleep(100);
            free = UdpHolders("127.0.0.1", port).Length == 0;
        }
        if (!free)
        {
            if (!quiet) LogLine($"relay: :{port} still bound after stop - forcing again");
            foreach (var pid in UdpHolders("127.0.0.1", port))
                try { System.Diagnostics.Process.GetProcessById(pid).Kill(true); } catch { }
            for (int i = 0; i < 20 && !free; i++)
            {
                System.Threading.Thread.Sleep(100);
                free = UdpHolders("127.0.0.1", port).Length == 0;
            }
        }
        if (!quiet) LogLine($"relay: :{port} free={free}");
        return stopped || free;
    }

    /// <summary>PIDs holding a UDP listen socket (netstat parse, no new deps).</summary>
    private static int[] UdpHolders(string ip, int port)
    {
        var out_ = new System.Collections.Generic.List<int>();
        try
        {
            var psi = new System.Diagnostics.ProcessStartInfo("netstat", "-ano -p UDP")
            {
                UseShellExecute = false,
                RedirectStandardOutput = true,
                CreateNoWindow = true,
            };
            using var p = System.Diagnostics.Process.Start(psi);
            var txt = p?.StandardOutput.ReadToEnd() ?? "";
            try { p?.WaitForExit(5000); } catch { }
            foreach (var line in txt.Split('\n'))
            {
                var t = line.Trim().Split(new[] { ' ', '\t' }, StringSplitOptions.RemoveEmptyEntries);
                // UDP 127.0.0.1:1235 *:* PID
                if (t.Length == 4 && t[0] == "UDP" && t[1] == $"{ip}:{port}" &&
                    int.TryParse(t[3], out var pid))
                    out_.Add(pid);
            }
        }
        catch { }
        return out_.ToArray();
    }

    /// <summary>
    /// MITM relays: game -&gt; 127.0.0.1:1235 (EU) / :1236 (US) -&gt; real prod.
    /// Without a listener the game shows "server not responding" / instant fail.
    /// Starts any missing relay with the explicit core python (tools/udp_relay.py).
    /// </summary>
    /// <summary>Relay target overrides (seamless travel): port to upstream. Consulted
    /// by Ensure so watchdog/restarts keep steering instead of reverting. Cleared on
    /// every fresh Play (LaunchVanilla) which uses its own legs. Future API surface
    /// (POST /api/cwo/realms/travel) calls SwitchRelayRealm straight through.</summary>
    private readonly System.Collections.Generic.Dictionary<int, string> _relayTargetOverride = new();
    private sealed record LaunchSpec(string Server, string Realm, string Shadows, string ViewRange,
        bool Bloom, bool Vsync, bool Windowed, string CpuBackend, string? GameExe, string? TicketPath,
        string Resolution, int MemoryLimitMb, bool ServePipe, bool Maximized,
        string Username, string? IdToken, bool AntiMenuMusic, string Mode, string WorldType);
    private LaunchSpec? _lastLaunch;
    private DateTime _lastPlayUtc = DateTime.MinValue;
    /// <summary>Relaunch into another realm (travel FALLBACK when seamless steer stalls:
    /// kills the session and rejoins elsewhere). API: POST /api/cwo/travel-fallback.</summary>
    public void JoinRealmRelaunch(string realmId)
    {
        try
        {
            LaunchSpec? spec;
            lock (_gate) spec = _lastLaunch;
            if (spec is null) { LogLine("travel-fallback: no previous launch to reuse (Play first)"); return; }
            if (realmId == "emu-local-test") { LogLine("travel-fallback: use emu/custom mode for the emulator realm"); return; }
            string srv;
            if (spec.Server.StartsWith("127.0.0.1"))
                srv = realmId == "omega-us-bluewater" ? "127.0.0.1:1236" : "127.0.0.1:1235";
            else if (spec.Server.StartsWith("34.") || spec.Server.StartsWith("127.0.0.2"))
            {
                // 2026-10-27: the old EU IP (34.175.248.218) is DEAD since the
                // 0.1.13 rollout - the backend moved the EU realm to
                // omega-eu-nightbane (164.132.168.206). Resolve the realm's
                // CURRENT server from the live list; fall back to the US
                // endpoint (live-proven 00:41: full DTLS handshake + challenge).
                srv = RealmServerFor(realmId);
                if (realmId == "omega-us-bluewater" || string.IsNullOrEmpty(srv)) srv = "34.75.151.184:1235";
            }
            else
            {
                srv = RealmServerFor(realmId);
                if (string.IsNullOrEmpty(srv)) { LogLine($"travel-fallback: unknown realm {realmId}"); return; }
            }
            LogLine($"travel-fallback: relaunch {spec.Realm} -> {realmId} via {srv}");
            KillOurGames();
            LaunchVanilla(srv, realmId, spec.Shadows, spec.ViewRange, spec.Bloom, spec.Vsync,
                spec.Windowed, spec.CpuBackend, spec.GameExe, spec.TicketPath, spec.Resolution,
                spec.MemoryLimitMb, spec.ServePipe, spec.Maximized,
                spec.Username, spec.IdToken, spec.AntiMenuMusic, spec.Mode, spec.WorldType);
        }
        catch (Exception ex) { LogLine("travel-fallback failed: " + ex.Message); }
    }
    /// <summary>Steer a relay leg at another upstream (seamless realm travel: the game
    /// drops ~2s and rejoins the new realm on its own - no exe restart, like ingame).</summary>
    public void SwitchRelayRealm(string realmId)
    {
        try
        {
            var port = _lastMitmPort;
            if (port != 1235 && port != 1236) port = 1235;
            string target;
            if (realmId == "emu-local-test") target = "127.0.0.2:1235";
            else
            {
                // 2026-10-27: the hardcoded old-EU fallback (34.175.248.218)
                // is DEAD since the 0.1.13 rollout - the backend's realm list
                // moved the EU realm to omega-eu-nightbane (164.132.168.206).
                // Resolve the realm's CURRENT host from the live list; fall
                // back to the US endpoint (live-proven 00:41: full DTLS
                // handshake + challenge against 34.75.151.184).
                target = RealmServerFor(realmId);
                if (string.IsNullOrEmpty(target)) target = "34.75.151.184:1235";
            }
            lock (_gate) _relayTargetOverride[port] = target;
            LogLine($"travel: steering :{port} -> {target} ({realmId}); game drops ~2s and rejoins");
            StopRelayPort(port, quiet: true);
            System.Threading.Thread.Sleep(800);
            EnsureUdpRelays();
        }
        catch (Exception ex) { LogLine("travel steer failed: " + ex.Message); }
    }
    public void EnsureUdpRelays(bool forceOfflLegs = false)
    {
        void Ensure(string listen, string target, string log)
        {
            try
            {
                var bp = listen.Split(':');
                try { var pp = int.Parse(bp[1]); lock (_gate) { if (_relayTargetOverride.TryGetValue(pp, out var ov) && !string.IsNullOrWhiteSpace(ov)) target = ov; } } catch { } // steering override wins
                var ip = bp[0];
                var port = int.Parse(bp[1]);
                // A holder is not proof of health: hung/zombie python relays keep the
                // port bound while forwarding nothing (observed: ensure says up, game
                // gets "server not responding", manual Restart fixes it). Verify the
                // relay's heartbeat file - it polls every couple of seconds for real.
                var holders = UdpHolders(ip, port);
                if (holders.Length == 1 && IsPythonPid(holders[0]) && RelayAliveFresh(port, 8))
                    return; // healthy relay already up
                if (holders.Length > 0)
                {
                    // duplicates or squatters (or a foreign holder): clear and restart.
                    // A foreign (non-python) holder is only logged, never killed.
                    var foreign = holders.Where(pid => !IsPythonPid(pid)).ToArray();
                    foreach (var f in foreign)
                        LogLine($"relay: :{port} held by non-python pid={f} - not touching");
                    if (foreign.Length == holders.Length) return;
                    StopRelayPort(port, quiet: true);
                    LogLine($"relay: cleared {holders.Length} stale holder(s) on :{port}");
                    System.Threading.Thread.Sleep(800);
                }
                var py = CwoPaths.Python;
        var psi = new System.Diagnostics.ProcessStartInfo(py,
            $"\"{CwoPaths.UdpRelayScript}\" --listen {listen} --target {target} --log \"{log}\"")
        {
            WorkingDirectory = CwoPaths.Root,
            UseShellExecute = false,
            CreateNoWindow = true,
            WindowStyle = System.Diagnostics.ProcessWindowStyle.Hidden,
        };
        // Full-payload capture (one-shot packets: handshake, character create/delete,
        // first spawn). Off unless a capture file exists, because full payloads make
        // the relay log grow by megabytes per minute.
        try
        {
            if (File.Exists(Path.Combine(CwoPaths.Root, "run-mitm", "CAPTURE-ALL.on")))
                psi.EnvironmentVariables["CWOL_CAP_ALL"] = "1";
        }
        catch { }
                System.Diagnostics.Process.Start(psi);
                LogLine($"relay: started {listen} -> {target}");
                // WAIT for a heartbeat, not just a bind: the game launches right
                // after us, and its first handshake packets die if the relay isn't
                // actually polling yet ("connection failed" when Play raced startup).
                for (var i = 0; i < 40; i++)
                {
                    Thread.Sleep(500);
                    try
                    {
                        if (RelayAliveFresh(port, 8))
                        {
                            LogLine($"relay: {listen} forwarding (after {(i + 1) / 2}s)");
                            return;
                        }
                    }
                    catch { }
                }
                LogLine($"relay: {listen} still not forwarding after 20s!");
            }
            catch (Exception ex) { LogLine($"relay ensure {listen} failed: {ex.Message}"); }
        }
        // 2026-10-27: the old EU endpoint (34.175.248.218) is DEAD since the
        // 0.1.13 rollout - the backend's realm list no longer carries it (the
        // EU realm is omega-eu-nightbane at 164.132.168.206). The DEFAULT legs
        // now forward to the US official server (34.75.151.184 - live-proven
        // 00:41: full DTLS handshake + challenge delivery). The steer API
        // (/api/cwo/travel) resolves realm hosts from the live list, so any
        // realm stays reachable; a fresh-Play override wipe now falls back to
        // a WORKING server instead of the dead one (observed 00:50:46: the
        // watchdog restarted :1235 -> dead EU after emu Plays cleared the
        // steer, and the next mitm session sent ClientHellos into the void).
        Ensure("127.0.0.1:1235", "34.75.151.184:1235", CwoPaths.RelayLogEu);
        Ensure("127.0.0.1:1236", "34.75.151.184:1235", CwoPaths.RelayLogUs);
        // Official-routed legs (EU 1237 / US 1238): only while the flag is set
        // (or forced by the Start button), so a stale flag can't strand the
        // official game when relays are down.
        if (RouteOfficial() || forceOfflLegs)
        {
            Ensure("127.0.0.1:1237", "164.132.168.206:1235", CwoPaths.RelayLogOffEu); // omega-eu-nightbane (the EU realm moved; the old EU IP is dead)
            Ensure("127.0.0.1:1238", "34.75.151.184:1235", CwoPaths.RelayLogOffUs);
        }
    }

    /// <summary>True when pid is a python process (our relays are python).</summary>
    private static bool IsPythonPid(int pid)
    {
        try
        {
            using var p = System.Diagnostics.Process.GetProcessById(pid);
            return p.ProcessName.StartsWith("python", StringComparison.OrdinalIgnoreCase);
        }
        catch { return false; }
    }

    /// <summary>True when the relay's heartbeat file is fresh (it polls constantly).</summary>
    private static bool RelayAliveFresh(int port, int maxAgeSec)
    {
        try
        {
            var f = CwoPaths.RelayAliveFor(port);
            if (!File.Exists(f)) return false;
            var first = ReadSharedText(f).Split(new[] { ' ', '\t', '\r', '\n' },
                StringSplitOptions.RemoveEmptyEntries).FirstOrDefault();
            return long.TryParse(first, out var epoch) &&
                DateTimeOffset.UtcNow.ToUnixTimeSeconds() - epoch < maxAgeSec;
        }
        catch { return false; }
    }

    /// <summary>
    /// The account the game itself plays as, scraped from the forge log: the game's
    /// own HTTPS (no User-Agent) carries its Bearer, which comes from the launcher's
    /// disk session - NOT from our Login (observed: game=Kaugumme exQ... while Login
    /// is gold iih4...). The pipe/ticket/friends must all use THIS account.
    /// Returns null when no usable (unexpired) game token is visible.
    /// </summary>
    private sealed record GameIdentity(string Uid, string Token, string Name, int Hits);

    /// <summary>Display name for a uid: our accounts file first (exact), then a live
    /// friends-list lookup with the scavenged token, then the forge-cached ticket
    /// (sanitized - the backward scan misfires, e.g. gold ticket yields wollay).</summary>
    private static string? ResolveAccountName(string uid, string token)
    {
        try
        {
            var ap = Path.Combine(CwoPaths.RunBlazor, "blazor-accounts.json");
            if (File.Exists(ap))
            {
                using var aj = System.Text.Json.JsonDocument.Parse(File.ReadAllText(ap));
                foreach (var a in aj.RootElement.EnumerateArray())
                {
                    if (a.TryGetProperty("Uid", out var u) && u.GetString() == uid)
                    {
                        var lab = (a.TryGetProperty("Label", out var l) ? l.GetString() : "") ?? "";
                        var par = lab.IndexOf(" (", StringComparison.Ordinal);
                        lab = (par >= 0 ? lab[..par] : lab).Trim();
                        if (!string.IsNullOrWhiteSpace(lab)) return lab;
                    }
                }
            }
        }
        catch { }
        try
        {
            var lt = Task.Run(() => Protocol.SocialListAsync("friends", token, null));
            if (lt.Wait(8000))
            {
                using var d = System.Text.Json.JsonDocument.Parse(lt.Result);
                if (d.RootElement.TryGetProperty("entries", out var ea))
                    foreach (var e in ea.EnumerateArray())
                        if (e.TryGetProperty("uid", out var u) && u.GetString() == uid &&
                            e.TryGetProperty("username", out var un))
                            return un.GetString();
            }
        }
        catch { }
        try
        {
            var tp = CwoPaths.LastTicket;
            if (File.Exists(tp))
            {
                var tb = File.ReadAllBytes(tp);
                if (WspSession.UidFromTicket(tb) == uid)
                {
                    var nm = Protocol.TicketName(tb, uid);
                    if (!string.IsNullOrWhiteSpace(nm) && nm.Length <= 16 && !nm.Contains('.') && nm != uid)
                        return nm;
                }
            }
        }
        catch { }
        return null;
    }

    private GameIdentity? ResolveGameIdentity()
    {
        try
        {
            var logPath = Protocol.ForgeLog;
            if (!File.Exists(logPath)) return null;
            string tail;
            using (var fs = new FileStream(logPath, FileMode.Open, FileAccess.Read,
                FileShare.ReadWrite | FileShare.Delete))
            {
                if (fs.Length > 256 * 1024) fs.Seek(-256 * 1024, SeekOrigin.End);
                using var sr = new StreamReader(fs);
                tail = sr.ReadToEnd();
            }
            var now = DateTimeOffset.UtcNow.ToUnixTimeSeconds();
            var byUid = new System.Collections.Generic.Dictionary<string, (string tok, long exp, int hits)>();
            foreach (System.Text.RegularExpressions.Match m in
                System.Text.RegularExpressions.Regex.Matches(tail, @"Bearer ([A-Za-z0-9\-_\.]{100,})"))
            {
                var tok = m.Groups[1].Value;
                var parts = tok.Split('.');
                if (parts.Length < 2) continue;
                try
                {
                    using var doc = System.Text.Json.JsonDocument.Parse(
                        System.Text.Encoding.UTF8.GetString(Protocol.B64Url(parts[1])));
                    var uid = doc.RootElement.TryGetProperty("user_id", out var u) ? u.GetString() ?? "" : "";
                    var exp = doc.RootElement.TryGetProperty("exp", out var x) ? x.GetInt64() : 0;
                    if (string.IsNullOrEmpty(uid)) continue;
                    // NOTE: no expiry filter - the backend accepts expired Bearers and the
                    // game pins its startup token (observed: game on a -22h gold token).
                    byUid[uid] = (tok, exp, byUid.TryGetValue(uid, out var prev) ? prev.hits + 1 : 1);
                }
                catch { }
            }
            if (byUid.Count == 0) return null;
            var best = byUid.OrderByDescending(kv => kv.Value.hits).First();
            var name = ResolveAccountName(best.Key, best.Value.tok);
            if (string.IsNullOrEmpty(name)) return null; // never claim an account with a wrong name
            return new GameIdentity(best.Key, best.Value.tok, name, best.Value.hits);
        }
        catch (Exception ex)
        {
            try { LogLine("game identity resolve failed: " + ex.Message); } catch { }
            return null;
        }
    }

    /// <summary>Cube World Omega mod loader (CWOML) state, read from its data dir.
    /// CWOML owns Apply/Disable; we only surface status + mods and offer to open it.
    /// Detected via cwoml.txt beside the ACTIVE game exe (points at cwoml-data).</summary>
    public sealed record ModRow(string Id, string Name, string Version, string On);
    public sealed record ModInfo(bool Detected, string DataDir, string ExePath,
                                 bool Applied, string Status, ModRow[] Mods);

    private static ModInfo[]? _modCache;
    private static long _modCacheAt;

    public static ModInfo ModLoaderInfo()
    {
        var now = System.Environment.TickCount64;
        if (_modCache is not null && now - _modCacheAt < 5000) return _modCache[0];
        var info = ReadModInfo();
        _modCache = new[] { info };
        _modCacheAt = now;
        return info;
    }

    private static ModInfo ReadModInfo()
    {
        try
        {
            var exe = GameUpdater.ResolveGameExe() ?? "";
            var dir = string.IsNullOrEmpty(exe) ? "" : Path.GetDirectoryName(exe) ?? "";
            if (string.IsNullOrEmpty(dir)) return new ModInfo(false, "", "", false, "no game installed", Array.Empty<ModRow>());
            var dbghelp = Path.Combine(dir, "dbghelp.dll");
            var marker = Path.Combine(dir, "cwoml.txt");
            var applied = File.Exists(dbghelp) && File.Exists(marker);
            string dataDir = "";
            try { if (File.Exists(marker)) dataDir = File.ReadAllText(marker).Trim().Trim('"'); } catch { }
            if (string.IsNullOrEmpty(dataDir) || !Directory.Exists(dataDir))
            {
                // Our seeded home (downloaded CWOML + 2 mods, Apply still pending):
                // readable before the game dir ever gets its cwoml.txt.
                var seeded = Path.Combine(CwoPaths.Tools, "cwoml", "cwoml-data");
                if (Directory.Exists(seeded)) dataDir = seeded;
                else return new ModInfo(false, "", "", applied, applied ? "applied (data dir unreadable)" : "not applied to this build", Array.Empty<ModRow>());
            }
            // exe lives beside the data dir
            var exePath = "";
            try
            {
                var parent = Path.GetDirectoryName(dataDir.TrimEnd(Path.DirectorySeparatorChar)) ?? "";
                if (Directory.Exists(parent))
                    exePath = Directory.GetFiles(parent, "*.exe")
                        .FirstOrDefault(f => !f.Contains("uninstall", StringComparison.OrdinalIgnoreCase)) ?? "";
            }
            catch { }
            // profiles.json: {active, profiles:[{name, mods:[{id,enabled}]}], inGame?}.
            // inGame (set on Apply, cleared on Disable) is the ground truth for
            // "applied", combined with the marker files in the build dir.
            var enabled = new System.Collections.Generic.Dictionary<string, bool>(StringComparer.OrdinalIgnoreCase);
            var profileName = "";
            var inGameProfile = "";
            var inGameMods = new System.Collections.Generic.List<string>();
            try
            {
                var pj = Path.Combine(dataDir, "profiles.json");
                if (File.Exists(pj))
                {
                    using var doc = System.Text.Json.JsonDocument.Parse(File.ReadAllText(pj));
                    var root = doc.RootElement;
                    var active = root.TryGetProperty("active", out var av) && av.ValueKind == System.Text.Json.JsonValueKind.String
                        ? av.GetString() ?? "" : "";
                    if (root.TryGetProperty("inGame", out var ig) && ig.ValueKind == System.Text.Json.JsonValueKind.Object)
                    {
                        if (ig.TryGetProperty("profile", out var ip) && ip.ValueKind == System.Text.Json.JsonValueKind.String)
                            inGameProfile = ip.GetString() ?? "";
                        if (ig.TryGetProperty("mods", out var im) && im.ValueKind == System.Text.Json.JsonValueKind.Array)
                            foreach (var m in im.EnumerateArray())
                                if (m.ValueKind == System.Text.Json.JsonValueKind.String)
                                    inGameMods.Add(m.GetString() ?? "");
                    }
                    if (root.TryGetProperty("profiles", out var profs) && profs.ValueKind == System.Text.Json.JsonValueKind.Array)
                    {
                        System.Text.Json.JsonElement? curEl = null;
                        foreach (var pr in profs.EnumerateArray())
                        {
                            if (pr.TryGetProperty("name", out var nm) && nm.GetString() == active) { curEl = pr; profileName = active; break; }
                        }
                        if (curEl is null)
                            foreach (var pr in profs.EnumerateArray())
                            {
                                if (pr.TryGetProperty("name", out var nm)) profileName = nm.GetString() ?? "";
                                curEl = pr; break;
                            }
                        if (curEl is { } ce2 && ce2.TryGetProperty("mods", out var arr) && arr.ValueKind == System.Text.Json.JsonValueKind.Array)
                            foreach (var m in arr.EnumerateArray())
                            {
                                if (m.ValueKind != System.Text.Json.JsonValueKind.Object) continue;
                                if (!m.TryGetProperty("id", out var iv) || iv.ValueKind != System.Text.Json.JsonValueKind.String) continue;
                                var id = iv.GetString() ?? "";
                                if (string.IsNullOrEmpty(id)) continue;
                                var on = true;
                                if (m.TryGetProperty("enabled", out var ev) &&
                                    (ev.ValueKind == System.Text.Json.JsonValueKind.True || ev.ValueKind == System.Text.Json.JsonValueKind.False))
                                    on = ev.GetBoolean();
                                enabled[id] = on;
                            }
                    }
                }
            }
            catch { }
            // mods on disk
            var rows = new System.Collections.Generic.List<ModRow>();
            try
            {
                var modsDir = Path.Combine(dataDir, "mods");
                if (Directory.Exists(modsDir))
                    foreach (var md in Directory.GetDirectories(modsDir))
                    {
                        var id = Path.GetFileName(md);
                        string name = id, ver = "";
                        foreach (var cand in new[] { Path.Combine(md, "mod.json") })
                        {
                            try
                            {
                                if (!File.Exists(cand)) continue;
                                using var mj = System.Text.Json.JsonDocument.Parse(File.ReadAllText(cand));
                                var r = mj.RootElement;
                                foreach (var nk in new[] { "name", "title", "label" })
                                    if (r.TryGetProperty(nk, out var nv) && nv.ValueKind == System.Text.Json.JsonValueKind.String
                                        && !string.IsNullOrWhiteSpace(nv.GetString())) { name = nv.GetString()!; break; }
                                foreach (var vk in new[] { "version", "ver" })
                                    if (r.TryGetProperty(vk, out var vv)) { ver = vv.ValueKind == System.Text.Json.JsonValueKind.String ? vv.GetString() ?? "" : vv.ToString(); break; }
                                if (r.TryGetProperty("id", out var iv) && iv.ValueKind == System.Text.Json.JsonValueKind.String
                                    && !string.IsNullOrWhiteSpace(iv.GetString())) id = iv.GetString()!;
                                break;
                            }
                            catch { }
                        }
                        rows.Add(new ModRow(id, name, ver,
                            enabled.TryGetValue(id, out var on) ? (on ? "on" : "off") : (enabled.Count == 0 ? "?" : "off")));
                    }
            }
            catch { }
            var status = applied
                ? (!string.IsNullOrEmpty(inGameProfile) ? $"applied (profile {inGameProfile}, {inGameMods.Count} mods)"
                   : $"applied{(string.IsNullOrEmpty(profileName) ? "" : $" (profile {profileName})")}")
                : rows.Count > 0 ? $"not applied - {rows.Count} mod(s) ready, press Apply in CWOML"
                : "not applied - no mods yet (import via CWOML)";
            return new ModInfo(true, dataDir, exePath, applied, status,
                rows.OrderBy(r => r.Name).ToArray());
        }
        catch { return new ModInfo(false, "", "", false, "?", Array.Empty<ModRow>()); }
    }

    /// <summary>Open the CWOML app (it owns Apply/Disable). Falls back to the
    /// copy we downloaded next to our tools when the game dir has no data yet.</summary>
    public void OpenModLoader()
    {
        try
        {
            var info = ModLoaderInfo();
            var exe = info.ExePath;
            if (string.IsNullOrEmpty(exe) || !File.Exists(exe))
            {
                var dl = Path.Combine(CwoPaths.Tools, "cwoml", "CWOML.exe");
                if (File.Exists(dl)) { exe = dl; LogLine("mods: using downloaded " + dl); }
            }
            if (!string.IsNullOrEmpty(exe) && File.Exists(exe))
            {
                System.Diagnostics.Process.Start(new System.Diagnostics.ProcessStartInfo(exe)
                {
                    WorkingDirectory = Path.GetDirectoryName(exe)!,
                    UseShellExecute = true,
                });
                LogLine("mods: opened " + Path.GetFileName(exe));
            }
            else LogLine("mods: CWOML exe not found (expected beside " +
                (string.IsNullOrEmpty(info.DataDir) ? "cwoml-data" : info.DataDir) + ")");
        }
        catch (Exception ex) { LogLine("mods: open failed: " + ex.Message); }
    }

    private string _modReport = "";
    /// <summary>Last Apply report (shown in the MODS tab).</summary>
    public string ModReport
    {
        get { lock (_gate) return _modReport; }
    }

    /// <summary>Plan + install mods with our own port (no official app needed).
    /// Heavy (scans 100MB+ DLLs): callers run it off the UI thread.</summary>
    public void ApplyMods()
    {
        try
        {
            LogLine("mods: apply started (our planner)...");
            var exe = GameUpdater.ResolveGameExe() ?? "";
            var dir = string.IsNullOrEmpty(exe) ? "" : Path.GetDirectoryName(exe) ?? "";
            if (string.IsNullOrEmpty(dir) || !Directory.Exists(dir)) { LogLine("mods: no game installed"); return; }
            var home = Path.Combine(CwoPaths.Tools, "cwoml", "cwoml-data");
            var res = CwomlApply.Apply(dir, Path.Combine(home, "mods"), home, null);
            foreach (var l in res.Lines) LogLine(l);
            lock (_gate) _modReport = string.Join("\n", res.Lines);
            try { _modCache = null; } catch { }
        }
        catch (Exception ex) { LogLine("mods: apply failed: " + ex.Message); }
    }

    private static byte[]? LoadTicket(string? ticketPath)
    {
        var cands = new[]
        {
            ticketPath,
            CwoPaths.LastTicket,
            CwoPaths.TicketLive,
        };
        foreach (var c in cands)
        {
            try
            {
                if (string.IsNullOrEmpty(c) || !File.Exists(c)) continue;
                var b = File.ReadAllBytes(c);
                if (b.Length >= 64 && b[0] == (byte)'O' && b[1] == (byte)'W' &&
                    b[2] == (byte)'J' && b[3] == (byte)'1') return b;
            }
            catch { }
        }
        return null;
    }

    /// <summary>The emu legs replay the captured f002 challenge (seed file
    /// run-emu\ladder018\f002-challenge.bin): bytes [4:36] are the ticket's
    /// 32B J (challenge24[4..24] + tail12, the same extraction the tape
    /// ladder uses). A pre-fill generated with THIS J matches the leg's
    /// seeded f002 without a re-mint. Missing file -> fresh random
    /// challenge (the per-challenge type=2 mint covers it anyway).</summary>
    private static string SeedChallengeHex()
    {
        try
        {
            var p = Path.Combine(CwoPaths.RunEmu, "ladder018", "f002-challenge.bin");
            if (File.Exists(p))
            {
                var b = File.ReadAllBytes(p);
                if (b.Length >= 36) return Convert.ToHexString(b, 4, 32).ToLowerInvariant();
            }
        }
        catch { }
        return Convert.ToHexString(System.Security.Cryptography.RandomNumberGenerator.GetBytes(32)).ToLowerInvariant();
    }
}

