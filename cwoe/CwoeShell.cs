#if CWOE_DEMO
using System.Diagnostics;
using Microsoft.Web.WebView2.WinForms;

namespace WollayClient.Blazor;

/// <summary>
/// CWOE demo shell (single-file cwoe.exe): this exe is BOTH the launcher and
/// the panel host.
///
///   cwoe.exe            -> the launcher window (WebView2 rendering the panel
///                          at http://localhost:5281/). It spawns a hidden
///                          copy of itself as the panel host process:
///   cwoe.exe --panel    -> boots the Blazor panel (extraction, payloads,
///                          Kestrel :5281) with no window at all.
///
/// That is the CWO+ desktop-shell idea, but for real: one file, no console,
/// no browser tab - just the launcher window. Closing the window stops the
/// panel child process too.
/// </summary>
public static class CwoeShell
{
    private static readonly int PanelPort = Cwoe.PanelPort;
    private static readonly TimeSpan BootTimeout = TimeSpan.FromMinutes(5);

    public static void Run()
    {
        Application.EnableVisualStyles();
        Application.SetHighDpiMode(HighDpiMode.SystemAware);
        Application.SetCompatibleTextRenderingDefault(false);

        // Linux host (Wine / Proton / Steam non-steam app)? Everything still
        // works INSIDE the prefix - the panel serves localhost (Wine shares
        // the host network stack), the game spawns in the same prefix and the
        // named-pipe sign-in connects prefix-internal (proven by the
        // cubeworld-omega-linux project running the official launcher this
        // way). What generally CANNOT init there is the WebView2 runtime -
        // the shell then falls back to the default browser, and the panel is
        // fully usable there. Log the environment for support either way.
        try
        {
            using var wine = Microsoft.Win32.Registry.CurrentUser.OpenSubKey("Software\\Wine");
            if (wine is not null)
                Cwoe.Wv2Log("launcher: running under Wine/Proton (Linux) - prefix env WINEPREFIX=" +
                    (Environment.GetEnvironmentVariable("WINEPREFIX") ?? "(default)"));
        }
        catch { }

        // KILLSWITCH (user request): the demo is hosted-only - sign-in, the
        // game leg and chat all live on wollay.win. If the box is unreachable
        // the panel would boot into a session that can never join; refuse to
        // start instead. A few quick retries ride out transient hiccups.
        if (!WollayClient.Services.HostedGuestClient025.Enabled && !WollayReachable())
        {
            MessageBox.Show(
                "wollay.win is not reachable right now.\n\n" +
                "The demo needs wollay.win online - sign-in and the game server live there.\n" +
                "Check your connection and try again in a moment.",
                "CWOE", MessageBoxButtons.OK, MessageBoxIcon.Information);
            return;
        }

        // Self-update before anything else: when wollay.win carries a newer
        // build than this exe, download it, swap ourselves and relaunch -
        // before the panel child spawns, so the swap is clean (no port/state
        // to hand over). Returns true => we relaunched and this process ends.
        try { if (!Cwoe.UpdateOnly && !WollayClient.Services.HostedGuestClient025.Enabled && SelfUpdate()) return; } catch { }

        Process? panel = null;
        try
        {
            // The panel child's stderr is its ONLY error channel: ASP.NET's
            // console logging (unhandled request exceptions with stacks - e.g.
            // the HTTP 500s a Wine/Proton user saw on BOTH windows on
            // 2026-10-24) goes to stdout/stderr, and CreateNoWindow made it
            // all vanish. Capture both streams to blazor-panel-console.log
            // next to cwoe.exe so ANY server-side failure is on disk.
            var consoleLog = Path.Combine(AppContext.BaseDirectory, "blazor-panel-console.log");
            try { File.AppendAllText(consoleLog, $"\r\n== panel child start {DateTime.Now:yyyy-MM-dd HH:mm:ss} ==\r\n"); } catch { }
            panel = Process.Start(new ProcessStartInfo
            {
                FileName = Environment.ProcessPath ?? "cwoe.exe",
                // The child inherits our environment, so a CWOE_PORT override
                // reaches it and the UseUrls pin in Program.cs (which reads
                // Cwoe.PanelPort) binds the matching port. Passing --urls here
                // is NOT reliable: the child then skips the pin but the value
                // never reached Kestrel (observed binding :5000) - env
                // inheritance is the dependable channel.
                Arguments = "--panel",
                UseShellExecute = false,
                CreateNoWindow = true,
                RedirectStandardOutput = true,
                RedirectStandardError = true,
            });
            if (panel is not null)
            {
                PumpToLog(panel.StandardOutput, consoleLog);
                PumpToLog(panel.StandardError, consoleLog);
            }
        }
        catch { /* the port may already be served by a running instance */ }

        var shellThread = new Thread(() => Application.Run(new ShellForm(panel)))
        {
            Name = "cwoe-shell",
        };
        shellThread.SetApartmentState(ApartmentState.STA);
        shellThread.Start();
        shellThread.Join();

        // The window is gone: take the hidden panel host down with us.
        try { panel?.Kill(); } catch { }
    }

    /// <summary>Appends a child's output stream to a log file. Fully async
    /// (ReadLineAsync loop) - mixing sync and async reads on the same stream
    /// throws "Cannot mix synchronous and asynchronous operation on process
    /// stream" (observed with the game output capture). A dead child simply
    /// ends the loop.</summary>
    private static void PumpToLog(System.IO.StreamReader reader, string file) =>
        System.Threading.Tasks.Task.Run(async () =>
        {
            try
            {
                while (await reader.ReadLineAsync() is { } line)
                    try { System.IO.File.AppendAllText(file, line + Environment.NewLine); } catch { }
            }
            catch { }
        });

    private sealed class ShellForm : Form
    {
        private readonly Process? _panel;
        private readonly WebView2 browser = new() { Dock = DockStyle.Fill, Visible = false };
        private readonly Label loading = new()
        {
            Dock = DockStyle.Fill,
            TextAlign = ContentAlignment.MiddleCenter,
            ForeColor = Color.FromArgb(230, 235, 242),
            BackColor = Color.FromArgb(14, 17, 22),
            Font = new Font("Segoe UI", 13F),
            Text = "CWOE is starting..." + Environment.NewLine + "(first start unpacks the demo game - one-time)",
        };

        /// <summary>All form setup happens in the constructor (BrowserForm
        /// pattern): StartPosition/size/title set in OnLoad are TOO LATE - the
        /// handle exists by then, so centering/maximize misbehave.</summary>
        public ShellForm(Process? panel)
        {
            _panel = panel;

            Text = "CubeWorld Omega (Launcher)";
            Width = 1280;
            Height = 820;
            StartPosition = FormStartPosition.CenterScreen;
            BackColor = Color.FromArgb(14, 17, 22);

            Controls.Add(browser);
            Controls.Add(loading);
            loading.BringToFront();

            Shown += async (_, _) => await BootAsync();
            FormClosed += (_, _) => { try { _panel?.Kill(); } catch { } };
        }

        private async Task BootAsync()
        {
            // Panel warm-up and WebView2 provisioning run concurrently: on a
            // first boot the panel takes minutes (game extraction), so the
            // runtime check/download/install is completely hidden.
            var panelUp = Task.Run(WaitForPanel);
            var runtimeFolder = await EnsureWebView2RuntimeAsync();
            Cwoe.Wv2Log("launcher: runtime folder = " + (runtimeFolder ?? "(system runtime)"));

            var up = await panelUp;
            if (!up)
            {
                Cwoe.Wv2Log("launcher: panel host never came up - see blazor-client.log");
                loading.Text = "The panel host did not come up." + Environment.NewLine +
                    "It may have crashed - see blazor-client.log next to cwoe.exe.";
                return;
            }

            // WebView2 init: use the provisioned folder when we have one,
            // else the system runtime. When init fails (broken/stale system
            // runtime, failed download) do NOT punt the panel to an external
            // browser right away: retry once with OUR OWN portable runtime -
            // the full fallback chain, download + extract included.
            if (!await InitBrowserAsync(runtimeFolder))
            {
                var retryFolder = await EnsureWebView2RuntimeAsync(skipSystemProbe: true);
                if (retryFolder is null || !await InitBrowserAsync(retryFolder))
                {
                    // Absolute last resort (offline machine, blocked download,
                    // unusable runtime): the panel itself is already running,
                    // so the demo keeps working through the default browser -
                    // the message says what to do.
                    Cwoe.Wv2Log("launcher: NO usable WebView2 runtime - punting the panel to the default browser");
                    var cause = "This PC has no WebView2 runtime and it could not be installed automatically.";
                    try
                    {
                        Process.Start(new ProcessStartInfo
                        {
                            FileName = $"http://localhost:{PanelPort}/",
                            UseShellExecute = true,
                        });
                        loading.Text = cause + Environment.NewLine +
                            "The demo opened in your default browser instead - everything works there." +
                            Environment.NewLine + "For the embedded launcher window, install the WebView2 runtime:" +
                            Environment.NewLine + "https://developer.microsoft.com/microsoft-edge/webview2/";
                    }
                    catch
                    {
                        loading.Text = cause + Environment.NewLine +
                            "Open this address in a browser: http://localhost:" + PanelPort + "/" +
                            Environment.NewLine + "For the embedded launcher window, install the WebView2 runtime:" +
                            Environment.NewLine + "https://developer.microsoft.com/microsoft-edge/webview2/";
                    }
                    return;
                }
            }
            browser.CoreWebView2.Settings.AreDefaultContextMenusEnabled = false;
            browser.Source = new Uri($"http://localhost:{PanelPort}/");
            browser.Visible = true;
            loading.Visible = false;
        }

        /// <summary>Brings up the embedded WebView2 (the launcher window).
        /// Uses the given portable runtime folder when provided, else the
        /// system runtime. Returns false when init failed so the caller can
        /// retry with the portable fallback chain.</summary>
        private async Task<bool> InitBrowserAsync(string? runtimeFolder)
        {
            try
            {
                if (runtimeFolder is null)
                {
                    Cwoe.Wv2Log("launcher: init with the system runtime");
                    await browser.EnsureCoreWebView2Async();
                }
                else
                {
                    // Portable fixed-version runtime folder (webview2-runtime\
                    // next to cwoe.exe): fully offline, no install at all.
                    Cwoe.Wv2Log("launcher: init with the portable runtime: " + runtimeFolder);
                    var env = await Microsoft.Web.WebView2.Core.CoreWebView2Environment
                        .CreateAsync(browserExecutableFolder: runtimeFolder);
                    await browser.EnsureCoreWebView2Async(env);
                }
                Cwoe.Wv2Log("launcher: webview2 init OK - launcher window up");
                return true;
            }
            catch (Exception ex)
            {
                // Swallowed silently once before - this exact catch cost hours
                // of blind debugging on the wollay.win box (the x86
                // PATH-found WebView2Loader.dll -> BadImageFormatException).
                Cwoe.Wv2Log("launcher: webview2 init FAILED: " + ex.GetType().Name + " " + ex.Message);
                return false;
            }
        }

        /// <summary>Web portability: most machines ship the WebView2 runtime
        /// (it comes with Edge / Win10+ updates). Stripped or LTSC Windows can
        /// lack it - the demo then provisions its OWN fixed-version runtime
        /// (embedded opt-in payload, else downloaded once from wollay.win) and
        /// unpacks it next to the exe (one download, no install, works offline
        /// afterwards). Returns the fixed-runtime folder to use, else null
        /// (system runtime - either it was already there or nothing is needed).
        /// skipSystemProbe: force provisioning even when the system probe claims
        /// a runtime exists (the retry after a failed system init).</summary>
        private async Task<string?> EnsureWebView2RuntimeAsync(bool skipSystemProbe = false)
        {
            // 1) Portable offline folder wins: webview2-runtime\msedgewebview2.exe
            //    next to cwoe.exe (a dropped-in Fixed Version runtime) needs no
            //    install and works fully offline.
            var portable = Path.Combine(AppContext.BaseDirectory, "webview2-runtime", "msedgewebview2.exe");
            if (File.Exists(portable))
            {
                var f = Path.GetDirectoryName(portable)!;
                // Dead weight sweep: a runtime zip next to a READY runtime
                // folder (staged by older builds before the post-extract
                // cleanup existed, or by an interrupted flow) - the folder is
                // the offline asset now; the zip is 300 MB of nothing.
                try { File.Delete(Path.Combine(AppContext.BaseDirectory, "webview2-runtime.zip")); } catch { }
                Cwoe.Wv2Log("provision: portable runtime already in place - fully offline: " + f);
                return f;
            }

            // 2) System runtime present? Nothing to do - and nothing is EVER
            //    downloaded. The vast majority of machines lands here.
            if (!skipSystemProbe)
            {
                try
                {
                    var v = Microsoft.Web.WebView2.Core.CoreWebView2Environment
                        .GetAvailableBrowserVersionString();
                    if (!string.IsNullOrEmpty(v))
                    {
                        Cwoe.Wv2Log("provision: system runtime present (" + v + ") - nothing to provision");
                        return null;
                    }
                }
                catch (Exception ex)
                {
                    Cwoe.Wv2Log("provision: system probe threw " + ex.GetType().Name + " - treating as absent");
                    /* loader problems: fall through to provisioning */
                }
            }

            // 2b) No system runtime: the demo exe CARRIES the fixed-version
            //     runtime (cwoe.payload/webview2-runtime.zip, an OPT-IN publish
            //     property - default builds do not embed it) - stage + unpack
            //     it with no network at all, fully offline.
            try
            {
                var embeddedZip = Cwoe.MaterializeEmbeddedWebView2RuntimeZip();
                if (embeddedZip is not null)
                {
                    loading.Text = "One-time setup: unpacking the bundled WebView2 runtime...";
                    Cwoe.Wv2Log("provision: embedded runtime zip staged: " + embeddedZip);
                    if (Cwoe.ExtractWebView2RuntimeZip(embeddedZip))
                    {
                        RuntimeZipCleanup(embeddedZip);
                        return Path.Combine(AppContext.BaseDirectory, "webview2-runtime");
                    }
                    Cwoe.Wv2Log("provision: embedded runtime extraction failed - falling through to the download");
                }
            }
            catch { /* fall through to the download */ }

            // 2c) No embedded runtime either (dev / CWO+ builds): download our
            //     own fixed-version runtime from wollay.win ON DEMAND. ONE
            //     download, no install, no admin, fully offline afterwards -
            //     a dropped-in portable folder or a system runtime always
            //     wins first.
            try
            {
                loading.Text = "One-time setup: downloading the WebView2 runtime..." + Environment.NewLine +
                    "(this machine does not have it - the download happens only once)";
                Cwoe.Wv2Log("provision: downloading the fixed-version runtime from wollay.win (one-time)");
                var zip = await DownloadWebView2RuntimeAsync();
                if (zip is not null)
                {
                    loading.Text = "One-time setup: unpacking the WebView2 runtime...";
                    Cwoe.Wv2Log("provision: runtime zip ready: " + zip + " (" + new FileInfo(zip).Length + "B)");
                    if (Cwoe.ExtractWebView2RuntimeZip(zip))
                    {
                        RuntimeZipCleanup(zip);
                        return Path.Combine(AppContext.BaseDirectory, "webview2-runtime");
                    }
                    Cwoe.Wv2Log("provision: runtime extraction failed");
                }
            }
            catch (Exception ex) { Cwoe.Wv2Log("provision: download failed: " + ex.GetType().Name + " " + ex.Message); }

            // Whatever happened, the system runtime path is the one to try next.
            return null;
        }

        /// <summary>After a successful extraction the zip is dead weight (the
        /// webview2-runtime\ folder is the offline asset; a damaged folder
        /// re-provisions from the embedded payload or a fresh download - both
        /// flows re-create the zip themselves).</summary>
        private static void RuntimeZipCleanup(string zip)
        {
            try { File.Delete(zip); } catch { }
            Cwoe.Wv2Log("provision: runtime extracted - zip cleaned up (folder stays for offline use)");
        }

        /// <summary>Fetch the fixed-version WebView2 runtime zip from wollay.win -
        /// ONLY on machines that have no runtime at all. Downloads to a .part
        /// file first (an interrupted download never leaves a corrupt zip) and
        /// keeps the zip next to cwoe.exe until extraction succeeds, so a
        /// failed extract retries without downloading again.</summary>
        private static async Task<string?> DownloadWebView2RuntimeAsync()
        {
            var dir = Path.Combine(AppContext.BaseDirectory, "webview2-runtime");
            if (File.Exists(Path.Combine(dir, "msedgewebview2.exe"))) return dir;
            var zip = Path.Combine(AppContext.BaseDirectory, "webview2-runtime.zip");
            if (!File.Exists(zip))
            {
                var part = zip + ".part";
                using var http = new System.Net.Http.HttpClient { Timeout = TimeSpan.FromMinutes(10) };
                using var resp = await http.GetAsync("https://wollay.win/download/webview2-runtime.zip",
                    System.Net.Http.HttpCompletionOption.ResponseHeadersRead);
                resp.EnsureSuccessStatusCode();
                await using (var src = await resp.Content.ReadAsStreamAsync())
                using (var dst = File.Create(part))
                    await src.CopyToAsync(dst);
                File.Move(part, zip, true);
            }
            return zip;
        }

        /// <summary>Waits for the panel host to accept connections (the first
        /// boot extracts the game library first - give it minutes, not seconds).
        /// Also gives up when the child process dies before ever binding.</summary>
        private bool WaitForPanel()
        {
            var deadline = DateTime.UtcNow + BootTimeout;
            while (DateTime.UtcNow < deadline)
            {
                try
                {
                    using var c = new System.Net.Sockets.TcpClient();
                    var ar = c.BeginConnect("127.0.0.1", PanelPort, null, null);
                    if (ar.AsyncWaitHandle.WaitOne(400))
                    {
                        c.EndConnect(ar);
                        return true;
                    }
                }
                catch { }
                try { if (_panel is not null && _panel.HasExited) return false; } catch { }
                Thread.Sleep(400);
            }
            return false;
        }
    }

    // Quick reachability probe for the killswitch: ANY HTTP answer from the
    // site (including 4xx/5xx) proves the box + forge are up - only a total
    // network failure (timeout, DNS, refused) counts as unreachable.
    private static bool WollayReachable()
    {
        for (int i = 0; i < 3; i++)
        {
            try
            {
                using var http = new System.Net.Http.HttpClient { Timeout = TimeSpan.FromSeconds(5) };
                using var resp = http.GetAsync("https://wollay.win/").GetAwaiter().GetResult();
                return true;
            }
            catch { }
            if (i < 2) Thread.Sleep(2500);
        }
        return false;
    }

    // ---- self-update ---------------------------------------------------------
    // wollay.win/download/meta reports the served build's timestamp (+ size
    // + sha256). When it is newer than this exe's file time, the launcher
    // downloads the new build and swaps by RENAME (a running image can
    // never be REPLACED, but its file can be renamed away - the process
    // keeps running on the renamed image):
    //     1. download + verify + extract the new build to <exe>.new
    //     2. rename ourselves to <exe>.old and move <exe>.new over the
    //        now-free <exe> name (metadata-only move, stamps the served
    //        build time so the next boot's meta check compares equal)
    //     3. start <exe> (the fresh build) and QUIT; the next boot deletes
    //        the .old husk.
    // A crash before the rename leaves our exe untouched; on the rare move
    // failure the .old is renamed straight back - the user is never
    // stranded. The user sees a small progress window and nothing else.
    private static bool SelfUpdate()
    {
        var exePath = Environment.ProcessPath;
        if (string.IsNullOrEmpty(exePath) || !File.Exists(exePath)) return false;

        // Stale artifacts from previous runs (a .old is us-from-last-time:
        // a running process cannot delete its own image, so it is cleaned
        // here on the next boot). .update/.update.zip/.staging.exe/
        // .update-attempts are leftovers from OLDER updaters - the current
        // flow creates none of them.
        foreach (var junk in new[] { exePath + ".old", exePath + ".new", exePath + ".update",
                                     exePath + ".update.zip", exePath + ".update-attempts",
                                     Path.ChangeExtension(exePath, "staging.exe") })
            try { File.Delete(junk); } catch { }

        // A .old can outlive this boot: another launcher/panel instance
        // still running on the renamed image keeps the .old locked - the
        // one-shot delete above silently fails. Retry in the background so
        // the file disappears the moment that instance exits (bounded:
        // ~1h of 30s attempts, the next boot retries again).
        var oldArtifact = exePath + ".old";
        _ = System.Threading.Tasks.Task.Run(async () =>
        {
            for (int i = 0; i < 120; i++)
            {
                try { if (!File.Exists(oldArtifact)) return; File.Delete(oldArtifact); return; }
                catch { }
                await System.Threading.Tasks.Task.Delay(TimeSpan.FromSeconds(30));
            }
        });

        Meta? meta;
        try
        {
            using var http = new System.Net.Http.HttpClient { Timeout = TimeSpan.FromSeconds(6) };
            var json = http.GetStringAsync("https://wollay.win/download/meta").GetAwaiter().GetResult();
            meta = System.Text.Json.JsonSerializer.Deserialize<Meta>(json);
        }
        catch { return false; }   // offline / server down: boot as-is
        if (meta is null || meta.size <= 0 || string.IsNullOrEmpty(meta.buildUtc)) return false;
        if (!DateTime.TryParse(meta.buildUtc, null,
                System.Globalization.DateTimeStyles.RoundtripKind, out var serverUtc)) return false;

        var localUtc = File.GetLastWriteTimeUtc(exePath);
        // Same-build tolerance: an exe freshly extracted from the published zip
        // carries the zip's DOS entry time (2-second granularity, no sub-second
        // ticks), so its stamp lands a hair UNDER the true buildUtc - and the
        // updater would re-download a build the user already has. Anything
        // within the window is the same build; a genuinely newer build is always
        // stamped minutes-to-hours later. Server older than local (negative
        // delta) also lands here: never downgrade.
        var sameBuild = TimeSpan.FromMinutes(2);
        if (serverUtc - localUtc <= sameBuild) return false;   // we already have this build (or a newer one)

        var updated = false;
        using (var form = new UpdateForm())
        {
            var worker = Task.Run(async () =>
            {
                try { updated = await DownloadAndSwapAsync(form, exePath, meta, serverUtc); }
                catch { updated = false; }
                try { form.Close(); } catch { }
            });
            Application.Run(form);   // message pump until the download finishes/fails
            try { worker.Wait(5000); } catch { }
        }
        if (!updated) return false;

        // The fresh build is started and owns the show from here: this old
        // process ends (its image lives on as <exe>.old until the next boot
        // deletes it).
        return true;
    }

    private static async Task<bool> DownloadAndSwapAsync(UpdateForm form, string exePath, Meta meta,
        DateTime serverUtc)
    {
        // The new build, landed under our name by the rename swap at the end.
        var tmp = exePath + ".new";
        var zipTmp = exePath + ".update.zip";
        try
        {
            if (meta.zipSize > 0)
            {
                // ZIP-ONLY SERVER: pull the smaller compressed artifact and
                // extract cwoe.exe from it locally.
                form.Report("Downloading the latest CWOE build...", 0, meta.zipSize);
                using (var http = new System.Net.Http.HttpClient { Timeout = TimeSpan.FromHours(1) })
                using (var resp = await http.GetAsync("https://wollay.win/download/zip",
                    System.Net.Http.HttpCompletionOption.ResponseHeadersRead))
                {
                    resp.EnsureSuccessStatusCode();
                    long total = resp.Content.Headers.ContentLength ?? meta.zipSize;
                    await using var src = await resp.Content.ReadAsStreamAsync();
                    await using var dst = new FileStream(zipTmp, FileMode.Create, FileAccess.Write, FileShare.None, 1 << 16, useAsync: true);
                    var buf = new byte[1 << 16];
                    long got = 0; int n; var last = DateTime.MinValue;
                    while ((n = await src.ReadAsync(buf)) > 0)
                    {
                        await dst.WriteAsync(buf.AsMemory(0, n));
                        got += n;
                        var now = DateTime.UtcNow;
                        if ((now - last).TotalMilliseconds >= 200)
                        {
                            last = now;
                            form.Report("Downloading the latest CWOE build...", got, total);
                        }
                    }
                    await dst.FlushAsync();
                }
                var zf = new FileInfo(zipTmp);
                if (zf.Length != meta.zipSize)
                    throw new InvalidDataException($"downloaded zip {zf.Length}B, meta says {meta.zipSize}B");
                if (!string.IsNullOrEmpty(meta.zipSha256))
                {
                    form.Report("Verifying...", zf.Length, zf.Length);
                    string zsha;
                    await using (var s = File.OpenRead(zipTmp))
                        zsha = Convert.ToHexString(
                            await System.Security.Cryptography.SHA256.HashDataAsync(s)).ToLowerInvariant();
                    if (!string.Equals(zsha, meta.zipSha256, StringComparison.OrdinalIgnoreCase))
                        throw new InvalidDataException("sha256 mismatch - download corrupted");
                }
                form.Report("Extracting...", zf.Length, zf.Length);
                using (var za = System.IO.Compression.ZipFile.OpenRead(zipTmp))
                {
                    var entry = za.Entries.FirstOrDefault(e =>
                        e.Name.Equals("cwoe.exe", StringComparison.OrdinalIgnoreCase));
                    if (entry is null) throw new InvalidDataException("cwoe.exe missing from the update zip");
                    using var es = entry.Open();
                    using var dst = new FileStream(tmp, FileMode.Create, FileAccess.Write, FileShare.None, 1 << 16, useAsync: true);
                    await es.CopyToAsync(dst, 1 << 16);
                }
            }
            else
            {
                // Old server (pre zip-only): download the raw exe.
                form.Report("Downloading the latest CWOE build...", 0, meta.size);
                using (var http = new System.Net.Http.HttpClient { Timeout = TimeSpan.FromHours(1) })
                using (var resp = await http.GetAsync("https://wollay.win/download",
                    System.Net.Http.HttpCompletionOption.ResponseHeadersRead))
                {
                    resp.EnsureSuccessStatusCode();
                    long total = resp.Content.Headers.ContentLength ?? meta.size;
                    await using var src = await resp.Content.ReadAsStreamAsync();
                    await using var dst = new FileStream(tmp, FileMode.Create, FileAccess.Write, FileShare.None, 1 << 16, useAsync: true);
                    var buf = new byte[1 << 16];
                    long got = 0; int n; var last = DateTime.MinValue;
                    while ((n = await src.ReadAsync(buf)) > 0)
                    {
                        await dst.WriteAsync(buf.AsMemory(0, n));
                        got += n;
                        var now = DateTime.UtcNow;
                        if ((now - last).TotalMilliseconds >= 200)
                        {
                            last = now;
                            form.Report("Downloading the latest CWOE build...", got, total);
                        }
                    }
                    await dst.FlushAsync();
                }
            }

            // The resulting exe must match what the server says it serves.
            var fi = new FileInfo(tmp);
            if (fi.Length != meta.size)
                throw new InvalidDataException($"extracted {fi.Length}B, meta says {meta.size}B");
            if (!string.IsNullOrEmpty(meta.sha256))
            {
                form.Report("Verifying...", fi.Length, fi.Length);
                string sha;
                await using (var s = File.OpenRead(tmp))
                    sha = Convert.ToHexString(
                        await System.Security.Cryptography.SHA256.HashDataAsync(s)).ToLowerInvariant();
                if (!string.Equals(sha, meta.sha256, StringComparison.OrdinalIgnoreCase))
                    throw new InvalidDataException("sha256 mismatch - download corrupted");
            }

            form.Report("Applying update...", fi.Length, fi.Length);
            // THE RENAME SWAP - a running image can never be REPLACED, but
            // its file can be RENAMED away (the process keeps running on the
            // renamed image): park ourselves as .old, land the verified new
            // build under our now-free name (a metadata-only move), stamp it
            // with the served build time (so the next boot's meta check
            // compares equal) and start it. On a move failure the .old is
            // renamed straight back - the user is never stranded and the
            // next boot retries the update.
            try
            {
                File.Move(exePath, exePath + ".old", true);
                try { File.Move(tmp, exePath); }
                catch
                {
                    File.Move(exePath + ".old", exePath, true);
                    return false;
                }
                try { File.SetLastWriteTimeUtc(exePath, serverUtc); } catch { }
                Process.Start(new ProcessStartInfo
                {
                    FileName = exePath,
                    WorkingDirectory = Path.GetDirectoryName(exePath)!,
                    UseShellExecute = false,
                });
                return true;
            }
            catch { return false; }
        }
        finally
        {
            try { File.Delete(zipTmp); } catch { }
            try { if (File.Exists(tmp)) File.Delete(tmp); } catch { }   // husk of a failed swap
        }
    }

    /// <summary>/download/meta shape (see the forge's /download/meta branch).</summary>
    private sealed record Meta(string? name, long size, string? buildUtc, string? sha256,
        long zipSize = 0, string? zipSha256 = null);

    private sealed class UpdateForm : Form
    {
        private readonly Label lbl = new()
        {
            Dock = DockStyle.Fill,
            TextAlign = ContentAlignment.MiddleCenter,
            ForeColor = Color.FromArgb(230, 235, 242),
            BackColor = Color.FromArgb(14, 17, 22),
            Font = new Font("Segoe UI", 12F),
            Text = "CWOE update",
        };

        public UpdateForm()
        {
            Text = "CubeWorld Omega (Launcher)";
            Width = 560;
            Height = 170;
            StartPosition = FormStartPosition.CenterScreen;
            FormBorderStyle = FormBorderStyle.FixedDialog;
            MaximizeBox = false;
            MinimizeBox = false;
            BackColor = Color.FromArgb(14, 17, 22);
            Controls.Add(lbl);
        }

        public void Report(string what, long done, long total)
        {
            try
            {
                if (IsHandleCreated && !IsDisposed)
                    BeginInvoke(new Action(() =>
                        lbl.Text = what + Environment.NewLine +
                            (total > 0 ? $"{done / (1024 * 1024)} / {total / (1024 * 1024)} MB" : "")));
            }
            catch { }
        }
    }
}
#endif
