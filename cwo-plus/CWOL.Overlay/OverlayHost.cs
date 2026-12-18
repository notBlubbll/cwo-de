using System;
using System.Threading;

namespace CWOL.Overlay;

/// <summary>In-process overlay host. The CWOE demo links the CWOO overlay
/// assembly straight into the panel process (ONE exe ships, nothing is
/// spawned): Start brings up exactly what Program.Main runs in exe mode -
/// the CWOL page server on :5290 plus the floating OverlayForm. The
/// standalone CWOO.Overlay.exe stays untouched for CWO+ (exe mode, Run).</summary>
public static class OverlayHost
{
    private static int _serverStarted;
    private static OverlayForm? _form;
    private static long _startedAt;
    private static string? _lastTarget;

    /// <summary>Blocking exe-mode entry (Program.Main): the overlay runs on
    /// the CALLING (main) thread - Main returning ends the process, so this
    /// must not return while the overlay lives.</summary>
    public static void Run(string url, int w, int h, string anchor)
    {
        StartServer();
        ApplicationConfiguration.Initialize();
        Application.Run(new OverlayForm(url, w, h, anchor));
    }

    /// <summary>In-process mode: starts the page server (once per process)
    /// and shows the overlay on a dedicated background STA thread. Every
    /// call restarts the window (Stop + Start) so each game launch gets a
    /// fresh form attached to the new game window - same semantics as the
    /// exe mode's kill-and-respawn.</summary>
    public static void Start(string url, int w, int h, string anchor)
    {
        StartServer();
        // Dedupe: a redundant Show seconds after a previous one (launch path
        // + UI hand-trigger) must not tear down a live form - every restart
        // pays a fresh WebView2 navigation (4-40s seen live). The form follows
        // the game window each tick, so a recent form needs no restart.
        if (IsRunning && string.Equals(_lastTarget, url, StringComparison.Ordinal)
            && Environment.TickCount64 - Volatile.Read(ref _startedAt) < 60_000) return;
        Volatile.Write(ref _startedAt, Environment.TickCount64);
        _lastTarget = url;
        Stop();
        var t = new Thread(() =>
        {
            try
            {
                ApplicationConfiguration.Initialize();
                var f = new OverlayForm(url, w, h, anchor);
                _form = f;
                Application.Run(f);
            }
            catch { _form = null; }
        });
        t.SetApartmentState(ApartmentState.STA);
        t.IsBackground = true;
        t.Start();
    }

    /// <summary>Closes the in-process overlay window, if any. Safe from any
    /// thread; a dead UI thread is ignored. The page server keeps running -
    /// it is a singleton for the whole panel lifetime.</summary>
    public static void Stop()
    {
        var f = Interlocked.Exchange(ref _form, null);
        if (f is null) return;
        try { f.BeginInvoke(new Action(() => { try { f.Close(); } catch { } })); }
        catch { }
    }

    /// <summary>True while the in-process overlay form is alive. The form
    /// handle is created on its own STA thread, so this can briefly read
    /// false right after Start - callers treat that as "not running".</summary>
    public static bool IsRunning
    {
        get
        {
            var f = _form;
            try { return f is not null && !f.IsDisposed; }
            catch { return false; }
        }
    }

    /// <summary>One CWOL page server per process on :5290 - the overlay form
    /// navigates to it. Idempotent: a second call is a no-op (the server
    /// outlives overlay windows, it does not restart with them).</summary>
    private static void StartServer()
    {
        if (Interlocked.Exchange(ref _serverStarted, 1) == 1) return;
        _ = System.Threading.Tasks.Task.Run(() =>
        {
            try
            {
                HLog("server starting");
                CwolServer.RunAsync(new[] { "--urls", "http://127.0.0.1:5290" }).Wait();
                HLog("server exited cleanly");
            }
            catch (Exception ex) { HLog("server FAIL " + ex.ToString().Split('\n')[0].Trim()); }
        });
        // Give the first navigation a live target instead of a dead link
        // (same wait as exe mode).
        for (int i = 0; i < 60; i++)
        {
            if (PortOpen("127.0.0.1", 5290)) break;
            Thread.Sleep(500);
        }
    }

    private static void HLog(string s)
    {
        try { System.IO.File.AppendAllText(System.IO.Path.Combine(System.IO.Path.GetTempPath(), "cwol-demo-boot.log"), DateTime.Now.ToString("HH:mm:ss") + " " + s + "\n"); } catch { }
    }

    private static bool PortOpen(string host, int port)
    {
        try
        {
            using var c = new System.Net.Sockets.TcpClient();
            var r = c.BeginConnect(host, port, null, null);
            if (!r.AsyncWaitHandle.WaitOne(1000)) return false;
            return c.Connected;
        }
        catch { return false; }
    }
}
