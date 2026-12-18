using System.Net.Http;
using System.Runtime.InteropServices;
using System.Security.Cryptography;
using System.Text;
using System.Text.Json;

namespace WollayClient;

public sealed class MainForm : Form
{
    private ComboBox cmbAccount = new(), cmbServer = new(), cmbRealm = new();
    private TextBox txtUrl = new(), txtToken = new(), txtPrefix = new(), txtVer = new(), txtOut = new();
    private NumericUpDown numTicks = new();
    private TextBox txtLog = new();
    private Button btnRun = new(), btnStop = new(), btnMint = new(), btnDecode = new(), btnClear = new(),
                   btnAccounts = new(), btnRealms = new();
    private CheckBox chkRedact = new();
    private Button btnSignIn = new(), btnRefresh = new();
    private TextBox txtGame = new();
    private Button btnLaunch = new();
    private ComboBox cmbShadows = new(), cmbView = new(), cmbRes = new(), cmbCpu = new(), cmbMode = new();
    private CheckBox chkBloom = new(), chkVsync = new(), chkWindowed = new();
    private System.Windows.Forms.Timer mouseTimer;
    private System.Diagnostics.Process gameProc;
    private Button btnLaunchVia = new();
    private Button btnUpdate = new();

    /// <summary>
    /// Update-GAME-from-API. Flow observed live in the forge log:
    ///   POST /api/updates/check {channel} -> {channel, manifest, downloadToken, expiresAt}
    ///   manifest payload (signed JWS) carries: release, protocol, chunking "gear-v1",
    ///     compression "deflate-raw", entrypoint, chunks{logicalSha -> {size, compressedSize,
    ///     compressedSha256}}, files[] {path, size, sha256, chunks[logicalSha...]}  (2754 files)
    ///   each chunk: GET /api/updates/chunks/&lt;compressedSha256&gt;  with the downloadToken;
    ///     decompress deflate-raw, concatenate the file's chunks in order, verify sha256, write.
    /// This method performs the CHECK and reports the diff (what an update would change).
    /// </summary>
    private async Task UpdateClientAsync()
    {
        btnUpdate.Enabled = false;
        try
        {
            var token = txtToken.Text.Trim();
            if (string.IsNullOrWhiteSpace(token))
            {
                // The updates API requires auth ("Sign in to download game updates"), so acquire a
                // token first — same forge-captured refresh token the 'Get token' button uses, so
                // clicking Update alone is enough.
                try
                {
                    var cap = FindForgeFile("refresh_token.txt");
                    if (File.Exists(cap))
                    {
                        var s = await Auth.RefreshAsync(File.ReadAllText(cap).Trim(), Log);
                        token = s.IdToken;
                        txtToken.Text = token;
                    }
                }
                catch (Exception ex) { Log("update: token acquisition failed: " + ex.Message); }
            }
            if (string.IsNullOrWhiteSpace(token)) token = Protocol.ExtractToken();
            if (string.IsNullOrWhiteSpace(token))
            {
                Log("update: no token available — press 'Get token (from launcher session)' first");
                return;
            }
            // Delegate to the updater: fetch manifest -> download chunks -> verify -> stage the new
            // build in releases/<manifestSha256>/ -> commit installed.json -> archive older builds.
            await RunUpdateAsync(token);
            return;
        }
        catch (Exception ex) { Log("update failed: " + ex.Message); }
        finally { btnUpdate.Enabled = true; }
    }

    private async Task RunUpdateAsync(string token)
    {
        try
        {
            Log("update: check -> channels, check, chunks (channel=beta, via the forge)");
            var written = await GameUpdater.ApplyAsync(token, "beta", Log);
            Log(written == 0
                ? "update: nothing to do — the published beta build is already installed and verified"
                : $"update: {written} file(s) written and verified");
            // keep active+previous, archive the rest (the launcher has no retention policy itself)
            if (written > 0) GameUpdater.PruneOldBuilds(2, null, Log);
            // The active build may have just moved to a new releases/<hash> dir: repoint Play at it.
            var exe = GameUpdater.ResolveGameExe("cubeworld.exe", Log);
            if (exe is not null && !string.Equals(exe, txtGame.Text.Trim(), StringComparison.OrdinalIgnoreCase))
            {
                txtGame.Text = exe;
                Log("game exe: Play now points at the active build");
            }
        }
        catch (Exception ex) { Log("update error: " + ex.Message); }
    }

    // Legacy inline check kept for reference; the updater above supersedes it.
    private async Task UpdateCheckLegacyAsync(string token)
    {
        try
        {
            Log("update: POST /api/updates/check (channel=beta) via the forge ...");

            var handler = new System.Net.Http.SocketsHttpHandler
            {
                ConnectTimeout = TimeSpan.FromSeconds(10),
                SslOptions = new System.Net.Security.SslClientAuthenticationOptions
                {
                    RemoteCertificateValidationCallback = (_, _, _, _) => true,
                },
                ConnectCallback = async (_, ct) =>
                {
                    var sk = new System.Net.Sockets.Socket(
                        System.Net.Sockets.AddressFamily.InterNetwork,
                        System.Net.Sockets.SocketType.Stream,
                        System.Net.Sockets.ProtocolType.Tcp);
                    await sk.ConnectAsync(new System.Net.IPEndPoint(System.Net.IPAddress.Parse("127.0.0.2"), 443), ct);
                    return new System.Net.Sockets.NetworkStream(sk, ownsSocket: true);
                },
            };
            using var http = new HttpClient(handler) { Timeout = TimeSpan.FromSeconds(60) };
            var req = new HttpRequestMessage(HttpMethod.Post, "https://wollay.com/api/updates/check");
            if (!string.IsNullOrWhiteSpace(token))
                req.Headers.TryAddWithoutValidation("Authorization", "Bearer " + token);
            req.Content = new StringContent("{\"channel\":\"beta\"}", System.Text.Encoding.UTF8, "application/json");
            var resp = await http.SendAsync(req);
            var txt = await resp.Content.ReadAsStringAsync();
            Log($"  -> HTTP {(int)resp.StatusCode} ({txt.Length} bytes)");
            if (!resp.IsSuccessStatusCode) { Log("  " + txt[..Math.Min(200, txt.Length)]); return; }

            using var doc = System.Text.Json.JsonDocument.Parse(txt);
            var root = doc.RootElement;
            var manifestEl = root.GetProperty("manifest");
            // manifest may be a nested JSON string (JWS envelope)
            if (manifestEl.ValueKind == System.Text.Json.JsonValueKind.String)
            {
                using var inner = System.Text.Json.JsonDocument.Parse(manifestEl.GetString());
                manifestEl = inner.RootElement.Clone();
            }
            var payloadB64 = manifestEl.GetProperty("payload").GetString();
            var payloadJson = System.Text.Encoding.UTF8.GetString(Protocol.B64Url(payloadB64));
            using var man = System.Text.Json.JsonDocument.Parse(payloadJson);
            var m = man.RootElement;
            var release = m.GetProperty("release").GetString();
            var files = m.GetProperty("files");
            Log($"  manifest: release={release} files={files.GetArrayLength()} " +
                $"chunking={m.GetProperty("chunking").GetString()} compression={m.GetProperty("compression").GetString()}");

            // installed state
            var instPath = Path.Combine(CwoPaths.BetaDir, "installed.json");
            string active = null, chanRel = null;
            if (File.Exists(instPath))
            {
                using var id = System.Text.Json.JsonDocument.Parse(File.ReadAllText(instPath));
                active = id.RootElement.TryGetProperty("active", out var a) ? a.GetString() : null;
                chanRel = id.RootElement.TryGetProperty("channelRelease", out var c) ? c.GetString() : null;
            }
            Log($"  installed: build={active?[..Math.Min(12, active?.Length ?? 0)]}… channelRelease={chanRel}");

            if (chanRel == release)
            {
                Log($"  UP TO DATE ({release}) — nothing to download.");
                return;
            }
            Log($"  UPDATE AVAILABLE: {chanRel} -> {release}");
            Log($"  next: GET /api/updates/chunks/<compressedSha256> per chunk (deflate-raw), verify sha256, write under the release dir.");
        }
        catch (Exception ex) { Log("update check failed: " + ex.Message); }
        finally { btnUpdate.Enabled = true; }
    }
    private ComboBox cmbPreset = new();
    private Label lblPresetHint = new();

    /// <summary>
    /// Server/realm presets. The distinction that matters is the AUTH PATH:
    ///  * real realms (EU/US) MUST go through the launcher - only it owns the wollay-platform
    ///    pipe that hands the game its ticket, and only its Play registers the session with the
    ///    server. A launcher-less game gets "GAME SIGN-IN FAILED. CHECK THE LAUNCHER." and an
    ///    unregistered f001 gets f005.
    ///  * the local/EMU path is fully OFFLINE: our emulator replays the tape and the forge
    ///    SYNTHESIZES the OWJ1 ticket (gated by emu_only.txt), so there is zero production contact.
    /// </summary>
    private static readonly (string Name, string Server, string Realm, bool ViaLauncher, bool EmuOnly)[] Presets =
    {
        ("Local (emulator, offline)", "127.0.0.2:1235",      "omega-local-test",   false, true),
        ("EMU realm (via launcher)",  "127.0.0.2:1235",      "emu-local-test",     true,  false),
        ("EU - Greenlands (prod)",    "34.175.248.218:1235", "omega-local-test",   true,  false),
        ("US - Bluewater (prod)",     "34.75.151.184:1235",  "omega-us-bluewater", true,  false),
    };

    /// <summary>Locate a file the FORGE writes (emu_only.txt gate, refresh_token.txt, id_token.txt).
    /// The forge writes next to its own exe, so probe the known run dirs instead of one fixed path:
    /// a hard-coded Temp\opencode path silently broke token acquisition once the project moved.</summary>
    private static string FindForgeFile(string name)
    {
        var cands = new[]
        {
            Path.Combine(CwoPaths.RunForge, name),
            Path.Combine(@"C:\Users\User\AppData\Local\Temp\opencode\WollayEmu", name),
            Path.Combine(AppContext.BaseDirectory, name),
            Path.Combine(@"C:\Users\User\AppData\Local\Temp\opencode", name),
        };
        foreach (var c in cands) if (File.Exists(c)) return c;
        return cands[0];
    }

    private static string FindForgeGate() => FindForgeFile("emu_only.txt");

    /// <summary>Persisted launch preferences. Loaded/validated at startup so game settings (bloom,
    /// shadows, view range, vsync, window mode) survive restarts instead of resetting to defaults,
    /// and saved before every launch. Values are validated against the control items and clamped.</summary>
    private sealed class Prefs
    {
        public int Preset { get; set; }
        public string Server { get; set; } = "127.0.0.2:1235";
        public string Realm { get; set; } = "omega-local-test";
        public string Shadows { get; set; } = "low";
        public string ViewRange { get; set; } = "low";
        public bool Bloom { get; set; } = true;
        public bool Vsync { get; set; } = true;
        public bool Windowed { get; set; } = true;
        public string GameExe { get; set; } = "";
        public int Ticks { get; set; } = 300;
        public string Resolution { get; set; } = "Game default";
        public string CpuBackend { get; set; } = "auto";
    }

    private static string PrefsPath => Path.Combine(AppContext.BaseDirectory, "wollayclient.settings.json");

    private void LoadPrefs()
    {
        try
        {
            if (!File.Exists(PrefsPath)) { Log("no local settings yet — using defaults"); return; }
            var p = System.Text.Json.JsonSerializer.Deserialize<Prefs>(File.ReadAllText(PrefsPath));
            if (p == null) return;
            if (!string.IsNullOrWhiteSpace(p.Server)) cmbServer.Text = p.Server;
            if (!string.IsNullOrWhiteSpace(p.Realm)) cmbRealm.Text = p.Realm;
            if (cmbShadows.Items.Contains(p.Shadows)) cmbShadows.Text = p.Shadows;   // only known values
            if (cmbView.Items.Contains(p.ViewRange)) cmbView.Text = p.ViewRange;
            chkBloom.Checked = p.Bloom;
            chkVsync.Checked = p.Vsync;
            chkWindowed.Checked = p.Windowed;
            numTicks.Value = Math.Clamp(p.Ticks, (int)numTicks.Minimum, (int)numTicks.Maximum);
            if (!string.IsNullOrWhiteSpace(p.Resolution) && cmbRes.Items.Contains(p.Resolution))
                cmbRes.Text = p.Resolution;
            if (!string.IsNullOrWhiteSpace(p.CpuBackend) && cmbCpu.Items.Contains(p.CpuBackend))
                cmbCpu.Text = p.CpuBackend;
            if (!string.IsNullOrWhiteSpace(p.GameExe) && File.Exists(p.GameExe)) txtGame.Text = p.GameExe;
            if (p.Preset >= 0 && p.Preset < cmbPreset.Items.Count) cmbPreset.SelectedIndex = p.Preset;
            Log($"settings loaded: {PrefsPath}");
        }
        catch (Exception ex) { Log("settings load failed (defaults kept): " + ex.Message); }
    }

    private void SavePrefs()
    {
        try
        {
            var p = new Prefs
            {
                Preset = Math.Max(0, cmbPreset.SelectedIndex),
                Server = cmbServer.Text.Trim(),
                Realm = cmbRealm.Text.Trim(),
                Shadows = cmbShadows.Text,
                ViewRange = cmbView.Text,
                Bloom = chkBloom.Checked,
                Vsync = chkVsync.Checked,
                Windowed = chkWindowed.Checked,
                GameExe = txtGame.Text.Trim(),
                Ticks = (int)numTicks.Value,
                Resolution = cmbRes.Text,
                CpuBackend = cmbCpu.Text,
            };
            File.WriteAllText(PrefsPath,
                System.Text.Json.JsonSerializer.Serialize(p,
                    new System.Text.Json.JsonSerializerOptions { WriteIndented = true }));
        }
        catch { /* settings are a convenience, never fatal */ }
    }

    private void ApplyPreset()
    {
        if (cmbPreset.SelectedIndex < 0) return;
        var p = Presets[cmbPreset.SelectedIndex];
        cmbServer.Text = p.Server;
        cmbRealm.Text = p.Realm;
        lblPresetHint.Text = p.ViaLauncher ? "<- use [Launch via launcher]" : "<- use [Launch game]";
        try
        {
            var gate = FindForgeGate();
            if (p.EmuOnly)
            {
                File.WriteAllText(gate, "1");
            }
            else if (File.Exists(gate))
            {
                File.Delete(gate);
            }
            Log($"preset '{p.Name}': server={p.Server} realm={p.Realm}; " +
                $"auth={(p.ViaLauncher ? "LAUNCHER (real platform pipe + session registration)" : "DIRECT (offline emu)")}; " +
                $"forge emu-only={(p.EmuOnly ? "ON" : "off")} [{gate}]");
        }
        catch (Exception ex) { Log("preset: forge gate write failed: " + ex.Message); }
    }

    /// <summary>Option A: hand the launch to the real launcher. It is the only thing that can mint
    /// a ticket (it owns the wollay-platform pipe the game reads) and register the session, so this
    /// is what makes PRODUCTION work from our UI. Our own spawn keeps working for the emulator.</summary>
    private void LaunchViaLauncher()
    {
        try
        {
            var before = File.Exists(LauncherDriver.SettingsPath)
                ? File.ReadAllText(LauncherDriver.SettingsPath) : "";
            var written = LauncherDriver.WriteSettings(cmbServer.Text.Trim(), cmbShadows.Text,
                cmbView.Text, chkBloom.Checked, chkVsync.Checked, chkWindowed.Checked);
            Log("launcher settings written:");
            Log("  " + written.Replace("\r", "").Replace("\n", " "));
            // The launcher caches these in memory, so our file write is reverted unless it reloads.
            // Restart it only when something actually changed, so a no-op Play never kills the app.
            if (before == written)
                Log("launcher settings unchanged — no restart needed");
            else
                Log(LauncherDriver.RestartIfRunning(Log));
            var err = LauncherDriver.ClickPlay(Log);
            Log(err ?? "Play triggered — launcher mints a fresh ticket and registers the session");
        }
        catch (Exception ex) { Log("launch-via-launcher failed: " + ex.Message); }
    }

    /// <summary>Starts the game from THIS client instead of the launcher.
    /// The launcher passes --server plus a decoy --auth-pipe; the game reads neither for auth
    /// (the ticket comes over a wollay-platform pipe we do not emulate yet). Our emulator accepts
    /// an unticketed session, so pointing --server at it works today; for production the ticket
    /// gets injected into f003 instead (see findings).
    /// The exe is resolved from installed.json (see GameUpdater.ResolveGameExe) because every
    /// update stages a new releases/&lt;manifestSha256&gt; directory.</summary>
    private static string DefaultGameExe => GameUpdater.ResolveGameExe("cubeworld.exe", null) ?? "";

    /// <summary>Latest OWJ1 ticket we can hand to the game over the sign-in pipe. The forge caches
    /// every ticket it mints (last_ticket.bin), so the client can serve the game without the launcher.</summary>
    private static byte[] LoadTicketBytes()
    {
        var cands = new[]
        {
            CwoPaths.LastTicket,
            CwoPaths.TicketLive,
            Path.Combine(CwoPaths.Root, "CWO", "mitm", "ticket_join.bin"),
        };
        foreach (var c in cands)
        {
            try
            {
                if (!File.Exists(c)) continue;
                var b = File.ReadAllBytes(c);
                if (b.Length >= 64 && b[0] == (byte)'O' && b[1] == (byte)'W' && b[2] == (byte)'J' && b[3] == (byte)'1')
                    return b;
            }
            catch { }
        }
        return null;
    }

    private void LaunchGame()
    {
        try
        {
            var exe = txtGame.Text.Trim().Trim('"');
            if (!File.Exists(exe))
            {
                // Stale path (the build was updated/archived while we were open) -> re-discover.
                var found = GameUpdater.ResolveGameExe("cubeworld.exe", Log);
                if (found is null) { Log("game exe not found: " + exe + " (no staged build has cubeworld.exe)"); return; }
                Log("game exe path was stale — using the active build");
                exe = found;
                txtGame.Text = found;
            }
            var pipe = @"\\.\pipe\wollay-game-" +
                       Convert.ToHexString(RandomNumberGenerator.GetBytes(16)).ToLowerInvariant();
            var args = $"--server {cmbServer.Text.Trim()}" +
                       $" --shadows {cmbShadows.Text}" +
                       $" --view-range {cmbView.Text}" +
                       $" --bloom {(chkBloom.Checked ? "on" : "off")}" +
                       $" --vsync {(chkVsync.Checked ? "on" : "off")}" +
                       $" --cpu-backend {cmbCpu.Text}" +
                       (chkWindowed.Checked ? " --windowed" : " --fullscreen") +
                       $" --auth-pipe {pipe}";
            var psi = new System.Diagnostics.ProcessStartInfo(exe, args)
            {
                WorkingDirectory = Path.GetDirectoryName(exe),
                UseShellExecute = false,
            };

            // ---- serve the launcher's sign-in channel ourselves --------------------------------
            // "--auth-pipe" is a decoy the game ignores; the real rendezvous is the WOLLAY_*_PIPE
            // environment variables plus a served named pipe (see WspPipe.cs). Without this the game
            // prints "GAME SIGN-IN FAILED. CHECK THE LAUNCHER.".
            var ticket = LoadTicketBytes();
            if (ticket is not null)
            {
                var chanHex = Convert.ToHexString(RandomNumberGenerator.GetBytes(32)).ToLowerInvariant();
                var joinPipe = @"\\.\pipe\wollay-platform-" + chanHex;
                var bits = cmbServer.Text.Trim().Split(':');
                var host = bits[0];
                var port = bits.Length > 1 && int.TryParse(bits[1], out var pv) ? pv : 1235;
                WspPipe.Start(joinPipe,
                    WspSession.Policy(ticket, "gold", cmbRealm.Text.Trim(), host, port, Log), Log);
                psi.Environment["WOLLAY_JOIN_PIPE"] = joinPipe;
                psi.Environment["WOLLAY_PLATFORM_PIPE"] = joinPipe;
                psi.Environment["WOLLAY_EVENTS_PIPE"] = joinPipe;
                Log($"sign-in channel: {joinPipe} (WSP1 served by this client, ticket {ticket.Length}B)");
            }
            else
            {
                Log("sign-in channel: no OWJ1 ticket found — the game will report a launcher sign-in failure");
            }

            var p = System.Diagnostics.Process.Start(psi);
            Log($"launched game pid={p?.Id}  server={cmbServer.Text.Trim()}");
            Log($"  {args}");
            gameProc = p;
            if (p is not null)
            {
                // NOTE: no commit cap by default. The game RESERVES a large block while "initializing
                // game data and reserving world memory"; a job-object commit limit makes that
                // reservation fail with "System memory allocation failed". Use View range (the game's
                // own advice) or JobLimit.ApplyWorkingSet to bound RAM instead.
                var lim = JobLimit.ApplyWorkingSet(p, 5L * 1024 * 1024 * 1024);
                if (lim is not null) Log("memory: " + lim);
                StartGameTweaks(p, chkWindowed.Checked);
            }
        }
        catch (Exception ex) { Log("launch failed: " + ex.Message); }
    }

    // ===================== game window control (user32) =====================================
    // The game exposes no resolution/position flag, so anything not covered by --help has to be
    // done from the outside: find its top-level window by pid, resize it, and undo the cursor
    // grab it installs for mouse-look (which is what makes the mouse "stolen").
    private delegate bool EnumWindowsProc(IntPtr hWnd, IntPtr lParam);
    [DllImport("user32.dll")] private static extern bool EnumWindows(EnumWindowsProc cb, IntPtr lParam);
    [DllImport("user32.dll")] private static extern uint GetWindowThreadProcessId(IntPtr hWnd, out uint pid);
    [DllImport("user32.dll")] private static extern bool IsWindowVisible(IntPtr hWnd);
    [DllImport("user32.dll")] private static extern IntPtr GetWindow(IntPtr hWnd, uint cmd);
    [DllImport("user32.dll", CharSet = CharSet.Unicode)]
    private static extern int GetWindowTextW(IntPtr hWnd, System.Text.StringBuilder s, int max);
    [DllImport("user32.dll")] private static extern bool GetWindowRect(IntPtr hWnd, out RECT r);
    [DllImport("user32.dll")] private static extern bool SetWindowPos(IntPtr hWnd, IntPtr after,
        int x, int y, int cx, int cy, uint flags);
    [DllImport("user32.dll")] private static extern bool GetClipCursor(out RECT r);
    [DllImport("user32.dll")] private static extern bool ClipCursor(IntPtr r);
    [DllImport("user32.dll")] private static extern int GetSystemMetrics(int index);
    [DllImport("user32.dll")] private static extern int ShowCursor(bool show);
    [DllImport("user32.dll")] private static extern bool GetCursorInfo(ref CURSORINFO ci);

    [StructLayout(LayoutKind.Sequential)]
    private struct RECT { public int Left, Top, Right, Bottom; }

    [StructLayout(LayoutKind.Sequential)]
    private struct CURSORINFO { public int cbSize; public int flags; public IntPtr hCursor; public POINT pt; }

    [StructLayout(LayoutKind.Sequential)]
    private struct POINT { public int X, Y; }

    private const uint SWP_NOMOVE = 0x0002, SWP_NOZORDER = 0x0004, SWP_NOACTIVATE = 0x0010;
    private const int SM_CXSCREEN = 0, SM_CYSCREEN = 1;
    private const int SM_XVIRTUALSCREEN = 76, SM_YVIRTUALSCREEN = 77;
    private const int SM_CXVIRTUALSCREEN = 78, SM_CYVIRTUALSCREEN = 79;
    private const int CURSOR_SHOWING = 0x0001;

    /// <summary>Top-level, visible, titled window owned by <paramref name="pid"/> (the game's).</summary>
    private static IntPtr FindMainWindow(int pid)
    {
        IntPtr found = IntPtr.Zero;
        EnumWindows((h, _) =>
        {
            GetWindowThreadProcessId(h, out var wpid);
            if (wpid != (uint)pid || !IsWindowVisible(h)) return true;
            if (GetWindow(h, 4 /*GW_OWNER*/) != IntPtr.Zero) return true;   // skip owned dialogs
            var sb = new System.Text.StringBuilder(256);
            GetWindowTextW(h, sb, sb.Capacity);
            if (sb.Length == 0) return true;                                // skip tool windows
            found = h;
            return false;
        }, IntPtr.Zero);
        return found;
    }

    private void StartGameTweaks(System.Diagnostics.Process p, bool windowed)
    {
        Task.Run(async () =>
        {
            IntPtr hwnd = IntPtr.Zero;
            for (int i = 0; i < 120 && hwnd == IntPtr.Zero; i++)   // up to ~60 s (CPU rendering is slow)
            {
                if (p.HasExited) break;
                hwnd = FindMainWindow(p.Id);
                if (hwnd == IntPtr.Zero) await Task.Delay(500);
            }
            if (hwnd == IntPtr.Zero)
            {
                BeginInvoke(new Action(() => Log("game window: not found (game exited or still starting)")));
                return;
            }
            BeginInvoke(new Action(() =>
            {
                Log($"game window: hwnd=0x{hwnd.ToInt64():X} (pid {p.Id})");
                ApplyResolution(hwnd, windowed);
            }));
        });
    }

    private void ApplyResolution(IntPtr hwnd, bool windowed)
    {
        var sel = cmbRes.Text.Trim();
        if (sel.Length == 0 || sel.Equals("Game default", StringComparison.OrdinalIgnoreCase))
        {
            Log("resolution: game default — window left as the game created it");
            return;
        }
        if (!windowed)
        {
            Log("resolution: fullscreen — the game uses the desktop mode, nothing to resize");
            return;
        }
        int w = 0, h = 0;
        if (sel.Equals("Desktop", StringComparison.OrdinalIgnoreCase))
        {
            w = GetSystemMetrics(SM_CXSCREEN);
            h = GetSystemMetrics(SM_CYSCREEN);
        }
        else
        {
            var parts = sel.Split('x');
            if (parts.Length == 2) { int.TryParse(parts[0], out w); int.TryParse(parts[1], out h); }
        }
        if (w < 320 || h < 240) { Log($"resolution: '{sel}' not understood, skipped"); return; }

        // SWP_NOMOVE: never reposition the window — moving it is what made it appear to "jump".
        // SWP_NOACTIVATE: never steal focus back from whatever the user is doing.
        var ok = SetWindowPos(hwnd, IntPtr.Zero, 0, 0, w, h,
                              SWP_NOMOVE | SWP_NOZORDER | SWP_NOACTIVATE);
        Log(ok ? $"resolution: game window resized to {w}x{h} (position untouched)"
               : $"resolution: SetWindowPos failed for {w}x{h}");
    }

    /// <summary>
    /// Undo the game's cursor grab. The engine calls SDL_SetRelativeMouseMode/clip while its window
    /// is focused, which hides the pointer and confines it to the window ("stolen mouse"). We poll
    /// and release both: ClipCursor(NULL) drops any confinement, ShowCursor(TRUE) reverses a hidden
    /// pointer. Cheap, and harmless when the game is not grabbing.
    /// </summary>
    private void StartMouseWatch(System.Diagnostics.Process p)
    {
        int clips = 0, shows = 0;
        mouseTimer = new System.Windows.Forms.Timer { Interval = 300 };
        mouseTimer.Tick += (_, _) =>
        {
            try
            {
                if (p.HasExited)
                {
                    mouseTimer.Stop();
                    Log($"free mouse: watcher stopped (game exited; released {clips} clip(s), {shows} hide(s))");
                    return;
                }
                if (GetClipCursor(out var clip))
                {
                    // Unclipped, the rect covers the whole virtual desktop; a grab is anything smaller.
                    var vw = GetSystemMetrics(SM_CXVIRTUALSCREEN);
                    var vh = GetSystemMetrics(SM_CYVIRTUALSCREEN);
                    var cw = clip.Right - clip.Left;
                    var ch = clip.Bottom - clip.Top;
                    if (cw < vw || ch < vh)
                    {
                        if (ClipCursor(IntPtr.Zero))
                        {
                            clips++;
                            if (clips <= 3 || clips % 50 == 0)
                                Log($"free mouse: released cursor clip ({cw}x{ch} -> whole desktop) [#{clips}]");
                        }
                    }
                }
                var ci = new CURSORINFO { cbSize = Marshal.SizeOf<CURSORINFO>() };
                if (GetCursorInfo(ref ci) && (ci.flags & CURSOR_SHOWING) == 0)
                {
                    int prev = ShowCursor(true);
                    shows++;
                    if (shows <= 3 || shows % 50 == 0)
                        Log($"free mouse: un-hid the cursor (ShowCursor counter now {prev}) [#{shows}]");
                }
            }
            catch { }
        };
        mouseTimer.Start();
        Log("free mouse: watcher active (releases the game's cursor grab every 300 ms)");
    }
    private CancellationTokenSource cts;
    private readonly Dictionary<string, string> realmHosts = new();

    public MainForm()
    {
        Text = "WollayClient — Cube World Omega protocol client";
        Width = 1250; Height = 780; StartPosition = FormStartPosition.CenterScreen;
        Font = new Font("Consolas", 9f);

        int y = 12;
        Label L(string t, int yy) { var l = new Label { Text = t, Left = 12, Top = yy + 4, Width = 90 }; Controls.Add(l); return l; }

        Controls.Add(new Label { Text = "Preset", Left = 12, Top = y + 4, Width = 90 });
        cmbPreset = new ComboBox { Left = 108, Top = y, Width = 300, DropDownStyle = ComboBoxStyle.DropDownList };
        foreach (var p in Presets) cmbPreset.Items.Add(p.Name);
        cmbPreset.SelectedIndex = 0;
        cmbPreset.SelectedIndexChanged += (_, _) => ApplyPreset();
        Controls.Add(cmbPreset);
        lblPresetHint = new Label { Text = "", Left = 418, Top = y + 4, Width = 470, ForeColor = Color.DarkCyan };
        Controls.Add(lblPresetHint);
        y += 30;

        L("Account", y);
        cmbAccount = new ComboBox { Left = 108, Top = y, Width = 420, DropDownStyle = ComboBoxStyle.DropDown };
        Controls.Add(cmbAccount);
        btnAccounts = new Button { Text = "Reload accounts", Left = 536, Top = y - 2, Width = 120 };
        btnAccounts.Click += (_, _) => LoadAccounts();
        Controls.Add(btnAccounts);
        y += 30;

        L("Server", y);
        cmbServer = new ComboBox { Left = 108, Top = y, Width = 260, DropDownStyle = ComboBoxStyle.DropDown };
        cmbServer.Items.AddRange(new object[]
        {
            "127.0.0.2:1235",      // local emulator (replay)
            "127.0.0.2:1236",      // relay -> production
            "34.175.248.218:1235", // EU - Greenlands (production)
            "34.75.151.184:1235",  // US - Bluewater (production)
        });
        cmbServer.Text = "127.0.0.2:1235";
        Controls.Add(cmbServer);
        L("Ticks", y + 0);
        Controls.Add(new Label { Text = "", Left = 380, Top = y, Width = 1 });
        Controls.Add(new Label { Text = "Ticks", Left = 380, Top = y + 4, Width = 40 });
        numTicks = new NumericUpDown { Left = 420, Top = y, Width = 70, Minimum = 0, Maximum = 100000, Value = 300 };
        Controls.Add(numTicks);
        Controls.Add(new Label { Text = "Ver(hex)", Left = 500, Top = y + 4, Width = 60 });
        txtVer = new TextBox { Left = 562, Top = y, Width = 40, Text = "07" };
        Controls.Add(txtVer);
        y += 30;

        L("Realm", y);
        cmbRealm = new ComboBox { Left = 108, Top = y, Width = 260, DropDownStyle = ComboBoxStyle.DropDown };
        cmbRealm.Items.AddRange(new object[] { "omega-local-test", "omega-us-bluewater", "emu-local-test" });
        cmbRealm.Text = "omega-local-test";
        cmbRealm.SelectedIndexChanged += (_, _) => ApplyRealmHost();
        cmbRealm.TextChanged += (_, _) => ApplyRealmHost();
        Controls.Add(cmbRealm);
        btnRealms = new Button { Text = "Fetch realms", Left = 376, Top = y - 2, Width = 100 };
        btnRealms.Click += async (_, _) => await FetchRealms();
        Controls.Add(btnRealms);
        Controls.Add(new Label { Text = "Prefix(hex, optional)", Left = 486, Top = y + 4, Width = 140 });
        txtPrefix = new TextBox { Left = 626, Top = y, Width = 262 };
        Controls.Add(txtPrefix);
        y += 30;

        L("Join URL", y);
        txtUrl = new TextBox { Left = 108, Top = y, Width = 420, Text = Protocol.DefaultUrl };
        Controls.Add(txtUrl);
        L("Out file", y + 0);
        Controls.Add(new Label { Text = "Out file", Left = 540, Top = y + 4, Width = 60 });
        txtOut = new TextBox { Left = 600, Top = y, Width = 288, Text = "capture-client.log" };
        Controls.Add(txtOut);
        y += 30;

        L("Token", y);
        txtToken = new TextBox { Left = 108, Top = y, Width = 500, UseSystemPasswordChar = true };
        Controls.Add(txtToken);
        // No browser sign-in button: the backend rejects self-started OAuth outright
        // ("This sign-in has expired or was not started by the launcher"), so offering it only
        // produced a dead page. Token acquisition goes through the launcher session instead.
        btnRefresh = new Button { Text = "Get token (from launcher session)", Left = 616, Top = y - 2, Width = 256 };
        btnRefresh.Click += async (_, _) => await RefreshTokenAsync();
        Controls.Add(btnRefresh);
        y += 34;

        L("Game exe", y);
        txtGame = new TextBox { Left = 108, Top = y, Width = 640, Text = DefaultGameExe };
        Controls.Add(txtGame);
        btnLaunch = new Button { Text = "Launch game", Left = 756, Top = y - 2, Width = 120 };
        btnLaunch.Click += (_, _) => LaunchGame();
        Controls.Add(btnLaunch);
        btnLaunchVia = new Button { Text = "Launch via launcher", Left = 884, Top = y - 2, Width = 170 };
        btnLaunchVia.Click += (_, _) => LaunchViaLauncher();
        Controls.Add(btnLaunchVia);
        btnUpdate = new Button { Text = "Update client", Left = 1062, Top = y - 2, Width = 110 };
        btnUpdate.Click += async (_, _) => await UpdateClientAsync();
        Controls.Add(btnUpdate);
        y += 32;

        // Launch options. Flag names/values taken from the game's own --help text in
        // cubeworld-avx2.dll: --shadows off|low|medium|high|ultra, --view-range
        // low|medium|high|ultra, --bloom <on|off>, --vsync <on|off>, --windowed|--fullscreen.
        Controls.Add(new Label { Text = "Shadows", Left = 12, Top = y + 4, Width = 90 });
        cmbShadows = new ComboBox { Left = 108, Top = y, Width = 90, DropDownStyle = ComboBoxStyle.DropDownList };
        cmbShadows.Items.AddRange(new object[] { "off", "low", "medium", "high", "ultra" });
        cmbShadows.Text = "low";
        Controls.Add(cmbShadows);

        Controls.Add(new Label { Text = "View range", Left = 208, Top = y + 4, Width = 75 });
        cmbView = new ComboBox { Left = 286, Top = y, Width = 90, DropDownStyle = ComboBoxStyle.DropDownList };
        cmbView.Items.AddRange(new object[] { "low", "medium", "high", "ultra" });
        cmbView.Text = "low";
        Controls.Add(cmbView);

        chkBloom = new CheckBox { Text = "Bloom", Left = 392, Top = y + 3, Checked = true, AutoSize = true };
        Controls.Add(chkBloom);
        chkVsync = new CheckBox { Text = "VSync", Left = 468, Top = y + 3, Checked = true, AutoSize = true };
        Controls.Add(chkVsync);
        chkWindowed = new CheckBox { Text = "Windowed", Left = 548, Top = y + 3, Checked = true, AutoSize = true };
        Controls.Add(chkWindowed);

        // The game has NO resolution flag — its --help (cubeworld-avx2.dll) lists only --server,
        // --shadows, --view-range, --bloom, --vsync, --windowed/--fullscreen and --cpu-backend.
        // So the preset is applied by resizing the game's own window from the outside after launch.
        Controls.Add(new Label { Text = "Resolution", Left = 646, Top = y + 4, Width = 70 });
        cmbRes = new ComboBox { Left = 720, Top = y, Width = 118, DropDownStyle = ComboBoxStyle.DropDownList };
        cmbRes.Items.AddRange(new object[]
        {
            "Game default", "1280x720", "1600x900", "1920x1080", "2560x1440", "3440x1440", "Desktop"
        });
        cmbRes.Text = "Game default";
        Controls.Add(cmbRes);

        // How the game gets started:
        //   Normal (vanilla launcher flow) = the REAL launcher owns the session; we drive its Play.
        //   Vanilla (direct)                = we spawn the game ourselves and serve the WSP1 sign-in
        //                                    pipe the launcher would have served (no launcher needed).
        Controls.Add(new Label { Text = "Launch mode", Left = 966, Top = y + 4, Width = 92 });
        cmbMode = new ComboBox { Left = 1060, Top = y, Width = 150, DropDownStyle = ComboBoxStyle.DropDownList };
        cmbMode.Items.AddRange(new object[] { "Normal (launcher)", "Vanilla (direct)" });
        cmbMode.Text = "Vanilla (direct)";
        Controls.Add(cmbMode);
        y += 32;
        // avx2/baseline is how you force one of the two 109 MB engine DLLs.
        Controls.Add(new Label { Text = "CPU backend", Left = 962, Top = y + 4, Width = 80 });
        cmbCpu = new ComboBox { Left = 1046, Top = y, Width = 86, DropDownStyle = ComboBoxStyle.DropDownList };
        cmbCpu.Items.AddRange(new object[] { "auto", "baseline", "avx2" });
        cmbCpu.Text = "auto";
        Controls.Add(cmbCpu);
        y += 32;

        btnRun = new Button { Text = "Handshake + Run", Left = 12, Top = y, Width = 150, Height = 30 };
        btnRun.Click += async (_, _) => await RunAsync();
        Controls.Add(btnRun);
        btnStop = new Button { Text = "Stop", Left = 170, Top = y, Width = 80, Height = 30, Enabled = false };
        btnStop.Click += (_, _) => cts?.Cancel();
        Controls.Add(btnStop);
        btnMint = new Button { Text = "Mint ticket only", Left = 258, Top = y, Width = 140, Height = 30 };
        btnMint.Click += async (_, _) => await MintOnly();
        Controls.Add(btnMint);
        btnDecode = new Button { Text = "Decode capture…", Left = 406, Top = y, Width = 140, Height = 30 };
        btnDecode.Click += (_, _) => DecodeFile();
        Controls.Add(btnDecode);
        btnClear = new Button { Text = "Clear log", Left = 554, Top = y, Width = 100, Height = 30 };
        btnClear.Click += (_, _) => txtLog.Clear();
        Controls.Add(btnClear);
        chkRedact = new CheckBox
        {
            Text = "Redact log (share-safe)", Left = 664, Top = y + 6, Width = 180,
            Checked = true, AutoSize = true
        };
        Controls.Add(chkRedact);
        y += 40;

        txtLog = new TextBox
        {
            Left = 12, Top = y, Width = Width - 40, Height = Height - y - 60,
            Multiline = true, ScrollBars = ScrollBars.Both, WordWrap = false,
            ReadOnly = true, BackColor = Color.FromArgb(20, 20, 24), ForeColor = Color.Gainsboro,
            Font = new Font("Consolas", 9f), Anchor = AnchorStyles.Top | AnchorStyles.Bottom | AnchorStyles.Left | AnchorStyles.Right
        };
        Controls.Add(txtLog);

        LoadAccounts();
        LoadPrefs();
        FormClosing += (_, _) => SavePrefs();
        // Persist launch options the moment they change. Saving only on close lost them whenever the
        // process was killed (and the log pane makes a graceful close easy to forget).
        foreach (var c in new Control[] { cmbShadows, cmbView, cmbRes, cmbCpu, cmbAccount, cmbPreset })
            ((ComboBox)c).SelectedIndexChanged += (_, _) => SavePrefs();
        foreach (var c in new Control[] { chkBloom, chkVsync, chkWindowed })
            ((CheckBox)c).CheckedChanged += (_, _) => SavePrefs();
        // Presets overwrite the launch options (including shadows), so re-save after they apply.
        cmbPreset.SelectedIndexChanged += (_, _) => SavePrefs();

        // keyboard shortcuts: driving the GUI by clicking is brittle because the window can
        // move between capture and click; keys always reach the focused control.
        KeyPreview = true;
        KeyDown += (_, e) =>
        {
            switch (e.KeyCode)
            {
                case Keys.F5: e.Handled = true; _ = RunAsync(); break;
                case Keys.F6: e.Handled = true; _ = MintOnly(); break;
                case Keys.F7: e.Handled = true; DecodeFile(); break;
                case Keys.F8: e.Handled = true; LoadAccounts(); break;
                case Keys.F9: e.Handled = true; LaunchGame(); break;
            }
        };
    }

    private void Log(string s)
    {
        if (InvokeRequired) { BeginInvoke(new Action<string>(Log), s); return; }
        txtLog.AppendText(s + Environment.NewLine);
        // Also to disk: the UI is unreadable when the window can't be focused (a full-screen browser
        // steals focus on this box), and file logs survive crashes/restarts.
        try
        {
            File.AppendAllText(Path.Combine(AppContext.BaseDirectory, "wollayclient.log"),
                $"{DateTime.Now:HH:mm:ss.fff} {s}{Environment.NewLine}");
        }
        catch { }
    }

    private void LoadAccounts()
    {
        var accs = Protocol.Accounts();
        cmbAccount.Items.Clear();
        foreach (var a in accs) cmbAccount.Items.Add(a.Email);
        if (cmbAccount.Items.Count > 0) cmbAccount.SelectedIndex = 0;
        else cmbAccount.Text = "(no account found in forge log — paste a token below)";
        Log($"accounts found: {accs.Count}");
    }

    private Protocol.Options BuildOptions() => new()
    {
        Server = cmbServer.Text.Trim(),
        Realm = cmbRealm.Text.Trim(),
        Url = txtUrl.Text.Trim(),
        Token = txtToken.Text.Trim(),
        Ticks = (int)numTicks.Value,
        PrefixHex = txtPrefix.Text.Trim(),
        Ver = byte.TryParse(txtVer.Text.Trim(), System.Globalization.NumberStyles.HexNumber, null, out var v) ? v : (byte)7,
        OutPath = txtOut.Text.Trim(),
        Redact = chkRedact.Checked,
    };

    private async Task SignInAsync()
    {
        // The backend REJECTS any sign-in it did not see the launcher start ("This sign-in has
        // expired or was not started by the launcher"), so our own PKCE flow can never complete -
        // that is a server-side policy, not a bug here. What actually gets a usable token is
        // borrowing the launcher's session:
        //   1. the refresh token the forge captured from the launcher's securetoken call, or
        //   2. the live id token sitting in the forge's request log.
        btnSignIn.Enabled = btnRefresh.Enabled = false;
        try
        {
            var s = await Auth.EnsureAsync(Log);
            if (s != null && s.Fresh)
            {
                txtToken.Text = s.IdToken;
                Log($"token from stored session (uid {s.Uid})");
                return;
            }

            var live = Protocol.ExtractToken();
            if (!string.IsNullOrWhiteSpace(live))
            {
                txtToken.Text = live;
                Log($"token from the live launcher session (forge log, {live.Length} chars)");
                return;
            }

            Log("No launcher session found. The backend only accepts launcher-started sign-ins, so:");
            Log("  1) open the LAUNCHER and click Sign in");
            Log("  2) then press 'Refresh token' (the forge captures the refresh token automatically)");
        }
        catch (Exception ex) { Log("token acquisition failed: " + ex.Message); }
        finally { btnSignIn.Enabled = btnRefresh.Enabled = true; }
    }

    private async Task RefreshTokenAsync()
    {
        btnSignIn.Enabled = btnRefresh.Enabled = false;
        try
        {
            // Preferred source: the refresh token our forge captured while the LAUNCHER did its
            // own sign-in (that flow is the only one the backend accepts). Firebase refresh tokens
            // are long-lived, so this frees us from the ~1h id-token scrape.
            var captured = FindForgeFile("refresh_token.txt");
            string rt = null;
            if (File.Exists(captured))
            {
                rt = File.ReadAllText(captured).Trim();
                Log($"using refresh token captured by the forge: {captured} ({rt.Length} chars)");
            }
            else
            {
                var stored = Auth.Load();
                rt = stored?.RefreshToken;
                if (rt != null) Log("using stored session refresh token");
            }
            if (string.IsNullOrWhiteSpace(rt))
            {
                Log("no refresh token yet — open the launcher and sign in once, then retry");
                return;
            }
            var s = await Auth.RefreshAsync(rt, Log);
            txtToken.Text = s.IdToken;
            Log("id token minted — valid ~1h, refresh again any time");
        }
        catch (Exception ex) { Log("refresh failed: " + ex.Message); }
        finally { btnSignIn.Enabled = btnRefresh.Enabled = true; }
    }

    private async Task RunAsync()
    {
        if (string.IsNullOrWhiteSpace(txtToken.Text))
        {
            var s = await Auth.EnsureAsync(Log);
            if (s != null) txtToken.Text = s.IdToken;
        }
        btnRun.Enabled = false; btnStop.Enabled = true;
        cts = new CancellationTokenSource();
        try { await Task.Run(() => Protocol.RunAsync(BuildOptions(), Log, cts.Token)); }
        catch (Exception ex) { Log("ERROR: " + ex.Message); }
        finally { btnRun.Enabled = true; btnStop.Enabled = false; }
    }

    private async Task MintOnly()
    {
        try
        {
            var challenge = Protocol.RandomChallengeHex();
            var (b64, bytes) = await Protocol.MintTicketAsync(txtUrl.Text.Trim(), txtToken.Text.Trim(),
                                                              cmbRealm.Text.Trim(), challenge);
            File.WriteAllText("ticket.b64", b64);
            Log($"ticket minted: {bytes.Length} bytes, magic {Encoding.ASCII.GetString(bytes, 0, 4)} -> ticket.b64");
        }
        catch (Exception ex) { Log("mint failed: " + ex.Message); }
    }

    private async Task FetchRealms()
    {
        try
        {
            var token = txtToken.Text.Trim();
            if (string.IsNullOrWhiteSpace(token)) token = Protocol.ExtractToken();
            using var http = new HttpClient { Timeout = TimeSpan.FromSeconds(20) };
            var req = new HttpRequestMessage(HttpMethod.Post, "https://wollay.com/api/game/realms");
            req.Headers.TryAddWithoutValidation("Authorization", "Bearer " + token);
            req.Content = new StringContent("{}", Encoding.UTF8, "application/json");
            var txt = await (await http.SendAsync(req)).Content.ReadAsStringAsync();
            using var doc = JsonDocument.Parse(txt);
            realmHosts.Clear();
            cmbRealm.Items.Clear();
            foreach (var r in doc.RootElement.GetProperty("realms").EnumerateArray())
            {
                var id = r.GetProperty("id").GetString();
                var name = r.TryGetProperty("name", out var n) ? n.GetString() : "";
                var host = r.TryGetProperty("host", out var h) ? h.GetString() : "";
                var port = r.TryGetProperty("port", out var p) ? p.GetInt32() : 1235;
                realmHosts[id] = $"{host}:{port}";
                cmbRealm.Items.Add(id);
                Log($"realm {id,-22} {name,-18} {host}:{port}");
            }
            if (cmbRealm.Items.Count > 0 && string.IsNullOrWhiteSpace(cmbRealm.Text))
                cmbRealm.SelectedIndex = 0;
        }
        catch (Exception ex) { Log("fetch realms failed: " + ex.Message); }
    }

    private void ApplyRealmHost()
    {
        if (realmHosts.TryGetValue(cmbRealm.Text.Trim(), out var hp))
        {
            cmbServer.Text = hp;
            Log($"realm {cmbRealm.Text} -> server {hp}");
        }
    }

    private void DecodeFile()
    {
        using var dlg = new OpenFileDialog { Filter = "captures (*.log)|*.log|all files (*.*)|*.*" };
        if (dlg.ShowDialog() != DialogResult.OK) return;
        Log($"== decode {dlg.FileName} ==");
        Protocol.Decode(dlg.FileName, 200, Log);
    }
}
