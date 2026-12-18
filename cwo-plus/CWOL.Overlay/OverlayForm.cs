using System.Diagnostics;
using System.Runtime.InteropServices;
using Microsoft.Web.WebView2.WinForms;

namespace CWOL.Overlay;

/// <summary>Fullscreen transparent overlay over the Cube World window.
/// Clicks pass through to the game. The foreground game alone enables the
/// HUD and its chat, roster and picker shortcuts.</summary>
public sealed partial class OverlayForm : Form
{
    private Microsoft.Web.WebView2.Core.CoreWebView2Controller? _ctrl;
    private Microsoft.Web.WebView2.Core.CoreWebView2Environment? _env;
    private readonly System.Windows.Forms.Timer _tick = new() { Interval = 250 };
    private string _url = "";

    [DllImport("user32.dll", SetLastError = true)]
    private static extern bool GetWindowRect(IntPtr h, out RECT r);
    [DllImport("user32.dll", SetLastError = true)]
    private static extern bool IsIconic(IntPtr h);
    [DllImport("user32.dll")] private static extern bool SetWindowPos(IntPtr h, IntPtr after, int x, int y, int cx, int cy, uint flags);
    private static readonly IntPtr HWND_TOPMOST = new IntPtr(-1);
    [DllImport("user32.dll")]
    private static extern IntPtr GetForegroundWindow();
    [DllImport("user32.dll", SetLastError = true)]
    private static extern bool GetClientRect(IntPtr h, out RECT r);
    [DllImport("user32.dll", SetLastError = true)]
    private static extern bool ClientToScreen(IntPtr h, ref POINT pt);
    [StructLayout(LayoutKind.Sequential)]
    private struct POINT { public int X, Y; }
    [StructLayout(LayoutKind.Sequential)]
    private struct RECT { public int Left, Top, Right, Bottom; }

    [DllImport("user32.dll", EntryPoint = "GetAsyncKeyState")]
    private static extern short PinAsyncKey(int vk);
    [DllImport("user32.dll", SetLastError = true)]
    private static extern bool EnumChildWindows(IntPtr h, EnumChildCb cb, IntPtr l);
    private delegate bool EnumChildCb(IntPtr h, IntPtr l);
    [DllImport("user32.dll", CharSet = CharSet.Unicode)]
    private static extern int GetClassNameW(IntPtr h, System.Text.StringBuilder sb, int n);
    [DllImport("user32.dll", EntryPoint = "GetWindowLongPtrW", SetLastError = true)]
    private static extern IntPtr PinGetWndLong(IntPtr h, int n);
    [DllImport("user32.dll", EntryPoint = "SetWindowLongPtrW", SetLastError = true)]
    private static extern IntPtr PinSetWndLong(IntPtr h, int n, IntPtr v);
    private const int GWL_EXSTYLE = -20;
    private const int WS_EX_TRANSPARENT = 0x20;

    private void EnsureChildClickThrough()
    {
        EnumChildWindows(Handle, (child, _) =>
        {
            long flags = PinGetWndLong(child, GWL_EXSTYLE).ToInt64();
            if ((flags & WS_EX_TRANSPARENT) == 0) PinSetWndLong(child, GWL_EXSTYLE, (IntPtr)(flags | WS_EX_TRANSPARENT));
            return true;
        }, IntPtr.Zero);
    }
    private bool _isChat;
    private bool _pageReady;          // WebView finished + our page is in the DOM
    private static string CwolCfgPath() => Path.Combine(
        Environment.GetFolderPath(Environment.SpecialFolder.LocalApplicationData),
        "Wollay", "CubeWorldOmega", "cwol.cfg");

    private delegate IntPtr HookProc(int code, IntPtr w, IntPtr l);
    [DllImport("user32.dll", SetLastError = true)]
    private static extern IntPtr SetWindowsHookEx(int id, HookProc p, IntPtr mod, uint tid);
    [DllImport("user32.dll", SetLastError = true)]
    private static extern bool UnhookWindowsHookEx(IntPtr h);
    [DllImport("user32.dll")]
    private static extern IntPtr CallNextHookEx(IntPtr h, int code, IntPtr w, IntPtr l);
    [DllImport("kernel32.dll", CharSet = CharSet.Unicode, SetLastError = true)]
    private static extern IntPtr GetModuleHandle(string? name);
    [DllImport("user32.dll")]
    private static extern IntPtr GetWindow(IntPtr h, uint cmd);
    public OverlayForm(string url, int w, int h, string anchor)
        : this(url, w, h, anchor, true) { }

    public OverlayForm(string url, int w, int h, string anchor, bool isChat)
    {
        _url = url;
        _isChat = true; // single fullscreen overlay always carries chat
        OvLog($"start full-overlay url={url}");
        try
        {
            _webDir = Path.Combine(Path.GetTempPath(), "cwol-ov-full");
            Directory.CreateDirectory(_webDir);
        }
        catch { _webDir = ""; }
        Text = "CubeWorld Omega Overlay";
        FormBorderStyle = FormBorderStyle.None;
        // Keep WinForms' own z-order state in sync with the native window.
        // Visibility is separately gated by foreground focus and Caps Lock.
        TopMost = true;
        ShowInTaskbar = false;
        StartPosition = FormStartPosition.Manual;
        Size = new Size(w, h);
        BackColor = Color.Black;
        _ = InitWebAsync();
        StartFocusTracking();
    }

    protected override void OnHandleCreated(EventArgs e)
    {
        base.OnHandleCreated(e);
        try { ApplyBackdrop(Handle); } catch { }
        try { SetLayeredWindowAttributes(Handle, 0, 255, 0x2 /*LWA_ALPHA*/); } catch { }
    }
    [DllImport("user32.dll", SetLastError = true)]
    private static extern bool SetLayeredWindowAttributes(IntPtr h, uint colorKey, byte alpha, uint flags);

    [System.Runtime.InteropServices.StructLayout(System.Runtime.InteropServices.LayoutKind.Sequential)]
    private struct AccentPolicy { public int State, Flags; public uint Gradient; public int Anim; }
    [System.Runtime.InteropServices.StructLayout(System.Runtime.InteropServices.LayoutKind.Sequential)]
    private struct WinCompAttr { public uint Attrib; public IntPtr Data; public uint Size; }
    [System.Runtime.InteropServices.DllImport("user32.dll", SetLastError = true)]
    private static extern bool PinSetCompAttr(IntPtr h, ref WinCompAttr attr);
    [System.Runtime.InteropServices.DllImport("dwmapi.dll", PreserveSig = false)]
    private static extern void DwmSetBackdrop(IntPtr h, int type, ref int value);

    private static void ApplyBackdrop(IntPtr h)
    {
        // Stable transparency: NO Mica/system backdrop (it fights the accent
        // policy and flickers) + classic blur-behind only. The cards paint
        // their own rgba backgrounds; the form just needs clean blur.
        try
        {
            int none = 1, v = 1;
            DwmSetBackdrop(h, 38, ref v);
            none = v;
        }
        catch { }
        try
        {
            var ap = new AccentPolicy { State = 4 /*ACRYLIC: the only mode that composites WebView2 alpha correctly here*/, Flags = 0, Gradient = 0x99142B49, Anim = 0 };
            var g = System.Runtime.InteropServices.Marshal.AllocHGlobal(System.Runtime.InteropServices.Marshal.SizeOf<AccentPolicy>());
            try
            {
                System.Runtime.InteropServices.Marshal.StructureToPtr(ap, g, false);
                var wd = new WinCompAttr { Attrib = 19, Data = g, Size = (uint)System.Runtime.InteropServices.Marshal.SizeOf<AccentPolicy>() };
                PinSetCompAttr(h, ref wd);
            }
            finally { System.Runtime.InteropServices.Marshal.FreeHGlobal(g); }
        }
        catch { }
    }

    private string _webDir = "";

    private static void OvLog(string s)
    {
        try { File.AppendAllText(Path.Combine(Path.GetTempPath(), "cwol-ov-debug.log"), $"{DateTime.Now:HH:mm:ss} [{Environment.ProcessId}] {s}\n"); } catch { }
    }
    private async System.Threading.Tasks.Task InitWebAsync()
    {
        try
        {
            Microsoft.Web.WebView2.Core.CoreWebView2EnvironmentOptions? opts = null;
            try
            {
                opts = new Microsoft.Web.WebView2.Core.CoreWebView2EnvironmentOptions
                {
                    AdditionalBrowserArguments = "--disable-web-security"
                        + (string.IsNullOrWhiteSpace(Environment.GetEnvironmentVariable("CWOL_DEBUG_CDP"))
                            ? ""
                            : " --remote-debugging-port=" + Environment.GetEnvironmentVariable("CWOL_DEBUG_CDP")),
                };
            }
            catch { }
            // Portable fixed-version runtime (webview2-runtime\ next to the exe
            // - the demo dir): used only when the system WebView2 runtime is
            // missing, so stripped/LTSC Windows can run the overlay too. When
            // not even that folder exists, download it ONCE from wollay.win
            // (same on-demand flow as the CWOE launcher: one download, no
            // install, no admin, fully offline afterwards).
            string? browserFolder = null;
            // 1) Portable offline folder wins (webview2-runtime\msedgewebview2.exe
            //    next to the exe - the demo dir): fully offline, no install,
            //    no download. Same order as the CWOE launcher's shell.
            var portable = Path.Combine(AppContext.BaseDirectory, "webview2-runtime", "msedgewebview2.exe");
            if (File.Exists(portable))
            {
                browserFolder = Path.GetDirectoryName(portable);
                OvLog("webview2 runtime: portable " + browserFolder);
            }
            else
            {
                // 2) System runtime present? Nothing is EVER downloaded then.
                //    NOTE: SDK 1.0.4258+ THROWS WebView2RuntimeNotFoundException
                //    when no runtime is installed at all (it does not return
                //    null/empty) - so the probe gets its own try/catch where a
                //    throw counts as "absent". The shipped bug: the throw
                //    escaped into the outer catch {} and skipped the whole
                //    portable/download fallback, leaving browserFolder null
                //    so CreateAsync(null) failed with exactly that exception.
                var systemRuntime = false;
                try
                {
                    systemRuntime = !string.IsNullOrEmpty(Microsoft.Web.WebView2.Core.CoreWebView2Environment
                        .GetAvailableBrowserVersionString());
                }
                catch { }
                OvLog("webview2 runtime: system=" + (systemRuntime ? "present" : "absent"));
                if (!systemRuntime)
                {
                    // 2b) No system runtime: fetch the fixed-version runtime
                    //     from wollay.win ONCE and unpack it next to the exe
                    //     (one download, no install, no admin, offline after).
                    browserFolder = await EnsureWebView2RuntimeAsync();
                }
            }
            // CreateAsync: when the SYSTEM runtime fails to host (probe
            // reported a version but the install is broken/stale), do not give
            // up - fall back to OUR OWN portable runtime (download + extract)
            // and retry once with it. Only then is the overlay dead.
            try
            {
                _env = string.IsNullOrEmpty(_webDir)
                    ? await Microsoft.Web.WebView2.Core.CoreWebView2Environment.CreateAsync(browserFolder, null, opts)
                    : await Microsoft.Web.WebView2.Core.CoreWebView2Environment.CreateAsync(browserFolder, _webDir, opts);
            }
            catch (Exception exn) when (browserFolder is null)
            {
                // ANY system-runtime init failure (not just "runtime not
                // installed" - e.g. a broken install or a PATH-found wrong-
                // architecture WebView2Loader.dll) gets one retry with OUR OWN
                // portable runtime. Only then is the overlay dead.
                OvLog("webview2 init failed on the system runtime (" + exn.GetType().Name + ": " + exn.Message + ") - retrying with the portable one");
                browserFolder = await EnsureWebView2RuntimeAsync();
                _env = string.IsNullOrEmpty(_webDir)
                    ? await Microsoft.Web.WebView2.Core.CoreWebView2Environment.CreateAsync(browserFolder, null, opts)
                    : await Microsoft.Web.WebView2.Core.CoreWebView2Environment.CreateAsync(browserFolder, _webDir, opts);
            }
            _ctrl = await _env.CreateCoreWebView2ControllerAsync(Handle);
            _ctrl.DefaultBackgroundColor = System.Drawing.Color.FromArgb(0, 0, 0, 0);
            _ctrl.Bounds = ClientRectangle;
            _ctrl.IsVisible = _showAllowed && GameForeground();
            _ctrl.CoreWebView2.WebMessageReceived += EditorMessage;
            _ctrl.CoreWebView2.NavigationCompleted += async (_, e) =>
            {
                OvLog($"nav ok={e.IsSuccess} status={e.HttpStatusCode} uri={_url}");
                StartReadyProbe();
                if (!_isChat) return;
                try
                {
                    var css = await _roomHttp.GetStringAsync("http://127.0.0.1:5290/api/plus/chat-css");
                    if (!string.IsNullOrWhiteSpace(css))
                        _ = _ctrl.CoreWebView2.ExecuteScriptAsync(
                            "(function(){var s=document.getElementById('cwol-chat-style');" +
                            "if(!s){s=document.createElement('style');s.id='cwol-chat-style';" +
                            "document.head.appendChild(s);}" +
                            "s.textContent=" + System.Text.Json.JsonSerializer.Serialize(css) + ";})()");
                }
                catch { }
                try
                {
                    // Strip ChitChatter's auto "(adjective animal)" suffix, e.g. "(precious bird)".
                    _ = _ctrl.CoreWebView2.ExecuteScriptAsync(
                        "(function(){if(window.__cwolStrip){return;}" +
                        "window.__cwolStrip=true;" +
                        "function strip(){try{" +
                        "var els=document.querySelectorAll('#root span,#root p,#root div');" +
                        "for(var i=0;i<els.length;i++){var el=els[i];" +
                        "if(el.children.length>0)continue;" +
                        "var t=el.textContent;if(!t||t.indexOf('(')<0||t.indexOf(')')<0)continue;" +
                        "if(/\\([a-z]+ [a-z]+\\)/i.test(t)){el.textContent=t.replace(/\\s*\\([a-z]+ [a-z]+\\)/gi,'');}}" +
                        "}catch(e){}}" +
                        "setInterval(strip,1000);" +
                        "try{new MutationObserver(strip).observe(document.getElementById('root')||document.body,{childList:true,subtree:true,characterData:true});}catch(e){}" +
                        "strip();})()");
                }
                catch { }
                try { _ = EnsureChatName(); } catch { }
                // One-shot diagnostics from inside the page (proves what the
                // overlay itself renders, no guessing from mirror tabs).
                // Marshaled to the UI thread (WebView2 COM rejects threadpool calls).
                try
                {
                    _ = System.Threading.Tasks.Task.Run(async () =>
                    {
                        try
                        {
                            await System.Threading.Tasks.Task.Delay(8000);
                            var tcs = new System.Threading.Tasks.TaskCompletionSource<string>();
                            try
                            {
                                BeginInvoke(new Action(async () =>
                                {
                                    try
                                    {
                                        var vv = _ctrl?.CoreWebView2;
                                        if (vv is null) tcs.SetResult("NOVIEW");
                                        else tcs.SetResult(await vv.ExecuteScriptAsync(
                                            "(function(){try{var s=window.cwolState?window.cwolState():null;if(!s)return 'NO-STATE';var l=document.getElementById('ov-chat-log');var f=(l&&l.children.length)?(l.children[0].textContent||'').replace(/\\s+/g,' ').slice(0,36):'';return 'ws='+s.ws+' mode='+s.mode+' rows='+s.rows+' pending='+s.pending+' first=['+f+']';}catch(e){return 'DIAG-ERR';}})()"));
                                    }
                                    catch (Exception ex) { try { tcs.SetResult("FAIL:" + ex.GetType().Name); } catch { } }
                                }));
                            }
                            catch { tcs.TrySetResult("NOHANDLE"); }
                            var done = await System.Threading.Tasks.Task.WhenAny(tcs.Task, System.Threading.Tasks.Task.Delay(15000));
                            OvLog("chatdiag " + (done == tcs.Task ? await tcs.Task : "TIMEOUT"));
                        }
                        catch (Exception ex) { try { OvLog("chatdiag FAIL " + ex.GetType().Name); } catch { } }
                    });
                }
                catch { }
                // The room app creates its IndexedDB a moment after boot; retry the
                // name push (no-op once applied — the page sets a done flag).
                // Marshaled to the UI thread: WebView2 COM calls from the
                // threadpool die with InvalidCastException.
                try
                {
                    _ = System.Threading.Tasks.Task.Run(async () =>
                    {
                        try
                        {
                            await System.Threading.Tasks.Task.Delay(6000);
                            try { BeginInvoke(new Func<System.Threading.Tasks.Task>(EnsureChatName)); } catch { }
                            await System.Threading.Tasks.Task.Delay(9000);
                            try { BeginInvoke(new Func<System.Threading.Tasks.Task>(EnsureChatName)); } catch { }
                        }
                        catch { }
                    });
                }
                catch { }
            };
            _ctrl.CoreWebView2.Navigate(_url);
        }
        catch (Exception ex) { OvLog("webview2 init failed: " + ex.GetType().Name + " " + ex.Message); }
    }

    /// <summary>On-demand WebView2 runtime (the CWOO twin of the CWOE
    /// launcher's fallback): when this machine has no system runtime at all
    /// and no portable webview2-runtime\ folder sits next to the exe, provide
    /// one - first from the runtime zip the demo exe optionally CARRIES
    /// (cwoe.payload/webview2-runtime.zip, an opt-in publish property - the
    /// default build does not embed it), else fetched from wollay.win and
    /// unpacked next to the exe. ONE download, no install, no admin, fully
    /// offline afterwards. Returns the runtime folder to use as
    /// browserExecutableFolder, or null when it could not be provisioned.</summary>
    private static async System.Threading.Tasks.Task<string?> EnsureWebView2RuntimeAsync()
    {
        var dir = Path.Combine(AppContext.BaseDirectory, "webview2-runtime");
        var zip = Path.Combine(AppContext.BaseDirectory, "webview2-runtime.zip");
        try
        {
            // 1) The demo exe CARRIES the fixed-version runtime
            //    (cwoe.payload/webview2-runtime.zip in the ENTRY assembly):
            //    stage + unpack it with NO network at all - the actual
            //    embedded fallback, exactly like the CWOE launcher. Dev /
            //    CWO+ builds carry no such resource and keep the wollay.win
            //    download below.
            try
            {
                var haveEmbedded = false;
                if (!File.Exists(zip))
                {
                    var entryAsm = System.Reflection.Assembly.GetEntryAssembly();
                    if (entryAsm is not null)
                    {
                        using var rs = entryAsm.GetManifestResourceStream("cwoe.payload/webview2-runtime.zip");
                        if (rs is not null && rs.Length > 0)
                        {
                            OvLog("staging the embedded WebView2 runtime (no download needed)");
                            var part0 = zip + ".part";
                            using (var dst = File.Create(part0)) rs.CopyTo(dst);
                            File.Move(part0, zip, true);
                            haveEmbedded = true;
                        }
                    }
                }
                else haveEmbedded = true;
                if (haveEmbedded && ExtractRuntimeZip(zip))
                {
                    try { File.Delete(zip); } catch { }   // extracted: the folder is the offline asset
                    return dir;
                }
                // a staged-but-unusable zip falls through to the download
            }
            catch { }
            OvLog("no system WebView2 runtime - fetching the portable one (one-time)");
            if (!File.Exists(zip))
            {
                var part = zip + ".part";
                using (var http = new System.Net.Http.HttpClient { Timeout = TimeSpan.FromMinutes(10) })
                using (var resp = await http.GetAsync("https://wollay.win/download/webview2-runtime.zip",
                    System.Net.Http.HttpCompletionOption.ResponseHeadersRead))
                {
                    resp.EnsureSuccessStatusCode();
                    await using (var src = await resp.Content.ReadAsStreamAsync())
                    using (var dst = File.Create(part))
                        await src.CopyToAsync(dst);
                }
                File.Move(part, zip, true);
            }
            if (ExtractRuntimeZip(zip))
            {
                try { File.Delete(zip); } catch { }   // extracted: the folder is the offline asset
                return dir;
            }
            try { File.Delete(zip); } catch { }   // corrupt zip: retry next boot
        }
        catch (Exception ex) { OvLog("runtime download failed: " + ex.GetType().Name + " " + ex.Message); }
        return null;
    }

    /// <summary>Unpack the fixed-version runtime zip to webview2-runtime\
    /// (mirrors the CWOE demo's Cwoe.ExtractWebView2RuntimeZip: idempotent,
    /// PK-magic checked, zip-slip guarded). True when msedgewebview2.exe is
    /// in place afterwards.</summary>
    private static bool ExtractRuntimeZip(string zipPath)
    {
        try
        {
            var target = Path.Combine(AppContext.BaseDirectory, "webview2-runtime");
            if (File.Exists(Path.Combine(target, "msedgewebview2.exe"))) return true;
            if (!File.Exists(zipPath)) return false;
            // Magic + sanity: never extract a captive-portal HTML page.
            using (var f = File.OpenRead(zipPath))
            {
                var magic = new byte[2];
                if (f.Read(magic, 0, 2) != 2 || magic[0] != (byte)'P' || magic[1] != (byte)'K') return false;
            }
            OvLog("extracting the portable WebView2 runtime (one-time)...");
            using var zip = new System.IO.Compression.ZipArchive(File.OpenRead(zipPath),
                System.IO.Compression.ZipArchiveMode.Read);
            foreach (var e in zip.Entries)
            {
                if (e.Length == 0) continue; // directory stubs
                var name = e.FullName.Replace('\\', '/');
                if (name.StartsWith('/') || name.Split('/').Any(s => s == ".."))
                    continue; // zip-slip guard
                var dest = Path.Combine(target, name.Replace('/', Path.DirectorySeparatorChar));
                try
                {
                    if (!File.Exists(dest) || new FileInfo(dest).Length != e.Length)
                    {
                        Directory.CreateDirectory(Path.GetDirectoryName(dest)!);
                        using var src = e.Open();
                        using var dst = File.Create(dest);
                        src.CopyTo(dst);
                    }
                }
                catch { /* one unreadable file does not kill the overlay */ }
            }
            return File.Exists(Path.Combine(target, "msedgewebview2.exe"));
        }
        catch { return false; }
    }

    protected override void OnResize(EventArgs e)
    {
        base.OnResize(e);
        try { if (_ctrl is not null) _ctrl.Bounds = ClientRectangle; } catch { }
    }

    protected override bool ShowWithoutActivation => true;

    private static readonly System.Net.Http.HttpClient _idHttp = new() { Timeout = TimeSpan.FromSeconds(8) };

    /// <summary>Chat display name = harvested CubeWorld Omega session username
    /// (CWOL+ identity), pushed into ChitChatter's IndexedDB (customUsername),
    /// then the room frame is reloaded so it boots with the real name.</summary>
    /// <summary>Panel API port the in-process overlay talks to (chat identity).
    /// Set by the hosting panel before OverlayHost.Start; 5281 default matches
    /// the shipped CWOE panel port (5280 is reserved for the CWO+ dev panel).</summary>
    public static int PanelApiPort = 5281;

    private async System.Threading.Tasks.Task EnsureChatName()
    {
        try
        {
            string name = "";
            try
            {
                var json = await _idHttp.GetStringAsync($"http://127.0.0.1:{PanelApiPort}/api/cwo/chat-identity");
                using var d = System.Text.Json.JsonDocument.Parse(json);
                var root = d.RootElement;
                name = root.TryGetProperty("name", out var n) ? n.GetString() ?? "" : "";
                // No uid fallback: never show a uid slice — only the in-game name.
            }
            catch { }
            if (string.IsNullOrWhiteSpace(name)) return;
            var v = _ctrl?.CoreWebView2;
            if (v is null) return;
            var jsName = System.Text.Json.JsonSerializer.Serialize(name);
            await v.ExecuteScriptAsync(
                "(async () => {" +
                "try {" +
                "if (sessionStorage.getItem('cwol-uname-done')===" + jsName + ") return 'skip';" +
                "var open=indexedDB.open('chitchatter');" +
                "var db=await new Promise((res,rej)=>{open.onsuccess=()=>res(open.result);open.onerror=()=>rej(open.error);});" +
                "if(!db.objectStoreNames.contains('keyvaluepairs')) return 'nostore';" +
                "var tx=db.transaction(['keyvaluepairs'],'readwrite');" +
                "var st=tx.objectStore('keyvaluepairs');" +
                "var cur=await new Promise((res,rej)=>{var q=st.openCursor();q.onsuccess=()=>res(q.result);q.onerror=()=>rej(q.error);});" +
                "if(!cur) return 'empty';" +
                "if(cur.value && cur.value.customUsername===" + jsName + "){sessionStorage.setItem('cwol-uname-done'," + jsName + ");return 'same';}" +
                "var val=cur.value||{};val.customUsername=" + jsName + ";cur.update(val);" +
                "await new Promise((res,rej)=>{tx.oncomplete=()=>res(0);tx.onerror=()=>rej(tx.error);});" +
                "sessionStorage.setItem('cwol-uname-done'," + jsName + ");" +
                "location.reload();return 'set';" +
                "} catch(e){return 'err:'+e.message;} })()");
        }
        catch { }
    }

    private void ExecJs(string js)
    {
        try { _ = _ctrl?.CoreWebView2?.ExecuteScriptAsync(js); } catch { }
    }

    /// <summary>Poll the page until the overlay cards exist, then reveal the window.</summary>
    private void StartReadyProbe()
    {
        _ = System.Threading.Tasks.Task.Run(async () =>
        {
            for (int i = 0; i < 120; i++)
            {
                try { await System.Threading.Tasks.Task.Delay(250); } catch { return; }
                if (_pageReady) return;
                try
                {
                    var tcs = new System.Threading.Tasks.TaskCompletionSource<string>();
                    try
                    {
                        BeginInvoke(new Action(async () =>
                        {
                            try
                            {
                                var v = _ctrl?.CoreWebView2;
                                if (v is null) { tcs.TrySetResult("n"); return; }
                                tcs.TrySetResult(await v.ExecuteScriptAsync(
                                    "(document.readyState===\x27complete\x27 && !!document.getElementById(\x27ov-chat-input\x27))?\x27y\x27:\x27n\x27"));
                            }
                            catch { tcs.TrySetResult("n"); }
                        }));
                    }
                    catch { tcs.TrySetResult("n"); }
                    string? r = null;
                    try { r = await tcs.Task.WaitAsync(TimeSpan.FromSeconds(1)); } catch { r = null; }
                    if (i >= 24) r = "y";   // fallback: never leave the UI hidden forever
                    if (r != null && r.Contains("y"))
                    {
                        try { BeginInvoke(new Action(() => { _pageReady = true; FollowGame(); })); } catch { }
                        return;
                    }
                }
                catch { }
            }
        });
    }

    [DllImport("user32.dll")]
    private static extern uint GetWindowThreadProcessId(IntPtr h, out uint pid);

    // 2026-10-27 M-KEY LEG GATE (user: "make the m btn only work on custom and
    // custom-hosted"): the panel writes "modelpick": true into cwol.cfg at every
    // custom-leg launch and false on every other launch (GameService, the
    // guardpatch/seedpatch arming block). The picker (and the key swallow) is
    // custom-legs-only: on vanilla/mitm/replay M passes through to the game's
    // own binding. Cached with a short TTL - this runs inside the low-level
    // keyboard hook and must stay fast.
    private static long _mpOkAt;
    private static int _mpOk = -1;
    private bool ModelPickOk()
    {
        try
        {
            var now = Environment.TickCount64;
            if (_mpOk >= 0 && now - _mpOkAt < 2000) return _mpOk != 0;
            _mpOkAt = now; _mpOk = 0;
            using var d = System.Text.Json.JsonDocument.Parse(File.ReadAllText(CwolCfgPath()));
            if (d.RootElement.TryGetProperty("modelpick", out var v))
                _mpOk = (v.ValueKind == System.Text.Json.JsonValueKind.True
                         || (v.ValueKind == System.Text.Json.JsonValueKind.Number && v.GetInt64() != 0)) ? 1 : 0;
        }
        catch { }
        return _mpOk != 0;
    }

    protected override CreateParams CreateParams
    {
        get
        {
            var cp = base.CreateParams;
            // Click-through: LAYERED + TRANSPARENT is the "ignore mouse events"
            // pair (what Electron's setIgnoreMouseEvents uses). On a layered
            // window the OS skips the whole composition layer at hit-test time,
            // children included, while it still paints on top.
            cp.ExStyle |= 0x20 /*WS_EX_TRANSPARENT*/ | 0x00080000 /*WS_EX_LAYERED*/
                        | 0x00200000 /*WS_EX_NOREDIRECTIONBITMAP*/
                        // NOACTIVATE: Showing/clicking the overlay must never take the
                        // foreground away from the game.
                        // DOM editor focus changes; OS keyboard focus stays with the game.
                        | 0x08000000 /*WS_EX_NOACTIVATE*/;
            return cp;
        }
    }

    [DllImport("user32.dll", SetLastError = true)]
    private static extern bool EnumWindows(EnumTopCb cb, IntPtr l);
    private delegate bool EnumTopCb(IntPtr h, IntPtr l);
    [DllImport("user32.dll")]
    private static extern bool IsWindowVisible(IntPtr h);
    [DllImport("user32.dll", CharSet = CharSet.Unicode)]
    private static extern int GetWindowTextW(IntPtr h, System.Text.StringBuilder sb, int n);
    private static IntPtr GameWindow()
    {
        try
        {
            // NEVER use Process.MainWindowHandle here: the game keeps helper/
            // transition windows alive alongside the real render window (the
            // SDL_app window), and MainWindowHandle flip-flops between them.
            // Size alone is NOT enough either: the game's own CONSOLE window
            // (ConsoleWindowClass) can be maximized to the same size and ties
            // the pick. The real window is the LARGEST visible titled unowned
            // window that is not the console/IME/temp window.
            var pids = new HashSet<uint>();
            foreach (var p in Process.GetProcessesByName("cubeworld"))
            {
                try { if (!p.HasExited) pids.Add((uint)p.Id); }
                catch { }
                finally { try { p.Dispose(); } catch { } }
            }
            if (pids.Count == 0) return IntPtr.Zero;
            var foreground = GetForegroundWindow();
            IntPtr best = IntPtr.Zero;
            long bestArea = 0;
            EnumWindows((h, _) =>
            {
                try
                {
                    GetWindowThreadProcessId(h, out var wpid);
                    if (!pids.Contains(wpid) || !IsWindowVisible(h)) return true;
                    if (GetWindow(h, 4 /*GW_OWNER*/) != IntPtr.Zero) return true;
                    var cn = new System.Text.StringBuilder(128);
                    GetClassNameW(h, cn, cn.Capacity);
                    var cls = cn.ToString();
                    if (cls.Length == 0 || cls.Equals("ConsoleWindowClass", StringComparison.OrdinalIgnoreCase)
                        || cls.Equals("IME", StringComparison.OrdinalIgnoreCase)
                        || cls.Equals("MSCTFIME UI", StringComparison.OrdinalIgnoreCase)
                        || cls.StartsWith("temp_d3d", StringComparison.OrdinalIgnoreCase)) return true;
                    var sb = new System.Text.StringBuilder(256);
                    GetWindowTextW(h, sb, sb.Capacity);
                    if (sb.Length == 0) return true;
                    long area = 0;
                    if (GetWindowRect(h, out var r))
                        area = (long)Math.Max(0, r.Right - r.Left) * Math.Max(0, r.Bottom - r.Top);
                    if (h == foreground && area > 0) { best = h; return false; }
                    if (area > bestArea) { bestArea = area; best = h; }
                }
                catch { }
                return true;
            }, IntPtr.Zero);
            return best;
        }
        catch { }
        return IntPtr.Zero;
    }

    private static readonly System.Net.Http.HttpClient _roomHttp = new() { Timeout = TimeSpan.FromSeconds(8) };

    /// <summary>Is any cubeworld process (the game or its launcher stub) still
    /// alive? The overlay's lifetime is tied to the GAME via this check.</summary>
    private static bool AnyGameProcess()
    {
        try
        {
            foreach (var p in Process.GetProcessesByName("cubeworld"))
            {
                try { if (!p.HasExited) return true; }
                catch { }
                finally { try { p.Dispose(); } catch { } }
            }
        }
        catch { }
        return false;
    }
}
