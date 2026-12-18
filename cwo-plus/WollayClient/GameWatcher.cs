using System.Runtime.InteropServices;

namespace WollayClient;

/// <summary>
/// Watches a launched game process and does the things the game itself cannot be asked to do:
///
///  * find its top-level window by pid (the game exposes no window/resolution flag - its --help
///    lists only --server, --shadows, --view-range, --bloom, --vsync, --windowed/--fullscreen,
///    --cpu-backend)
///  * resize that window to the chosen preset, without ever moving or re-activating it
///    (SWP_NOMOVE keeps it from "jumping", SWP_NOACTIVATE keeps focus where the user put it)
///  * undo the game's cursor grab: the engine clips the pointer to its window and hides it for
///    mouse-look, which is what makes the mouse feel "stolen". We poll and release both.
///
/// UI-agnostic on purpose: shared by the WinForms client and the Blazor app.
/// </summary>
public static class GameWatcher
{
    // ---- runtime social-validation bypass (auto-inject, no admin needed) ----
    // Same-user OpenProcess needs no elevation. Byte-verified 14 sites (nop the
    // Invalid-toast legs + gate-force + toast-silence); skips silently when the
    // game build differs. Files untouched, reverts on restart.
    [DllImport("psapi.dll", SetLastError = true)] private static extern bool EnumProcessModules(IntPtr h, IntPtr[] m, uint cb, out uint need);
    [DllImport("psapi.dll", SetLastError = true, CharSet = CharSet.Unicode)] private static extern uint GetModuleBaseName(IntPtr h, IntPtr m, System.Text.StringBuilder n, uint s);
    [DllImport("kernel32.dll", SetLastError = true)] private static extern bool ReadProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int r);
    [DllImport("kernel32.dll", SetLastError = true)] private static extern bool WriteProcessMemory(IntPtr h, IntPtr a, byte[] b, int n, out int w);
    [DllImport("kernel32.dll", SetLastError = true)] private static extern bool VirtualProtectEx(IntPtr h, IntPtr a, int n, uint prot, out uint old);
    [DllImport("kernel32.dll", SetLastError = true)] private static extern bool FlushInstructionCache(IntPtr h, IntPtr a, int n);
    private static void TryAutoPatch(int pid, Action<string> log)
    {
        try
        {
            var sites = new (uint rva, string exp, string put)[]
            {
                (0x19BDD9, "0f850af4ffff", "909090909090"), (0x19BE4E, "0f8416060000", "909090909090"),
                (0x19BD85, "0f845ef4ffff", "909090909090"), (0x19B6E9, "0f84fafaffff", "909090909090"),
                (0x19B9EE, "0f84f5f7ffff", "909090909090"), (0x19BB8A, "0f8559f6ffff", "909090909090"),
                (0x19BC55, "0f848ef5ffff", "909090909090"), (0x19BD8E, "0f8555f4ffff", "909090909090"),
                (0x19BD97, "0f844cf4ffff", "909090909090"), (0x19BDFF, "0f85e4f3ffff", "909090909090"),
                (0x19BE09, "0f85daf3ffff", "909090909090"), (0x19BF4F, "0f8494f2ffff", "909090909090"),
                (0x19A93B, "0f848ff1ffff", "909090909090"), (0x19B1EC, "7553", "eb53"),
            };
            var h = OpenProcess(0x0400 | 0x0010 | 0x0020 | 0x0008, false, (uint)pid);
            if (h == IntPtr.Zero) return;
            try
            {
                var arr = new IntPtr[512];
                if (!EnumProcessModules(h, arr, (uint)(arr.Length * IntPtr.Size), out var need)) return;
                long mbase = 0;
                var sb = new System.Text.StringBuilder(256);
                for (int i = 0; i < need / IntPtr.Size; i++)
                {
                    if (GetModuleBaseName(h, arr[i], sb, 256) == 0) continue;
                    if (sb.ToString().Equals("cubeworld-avx2.dll", StringComparison.OrdinalIgnoreCase)) { mbase = arr[i].ToInt64(); break; }
                }
                if (mbase == 0) return;
                int ok = 0;
                foreach (var (rva, exp, put) in sites)
                {
                    try
                    {
                        var eb = Convert.FromHexString(exp);
                        var cur = new byte[eb.Length];
                        if (!ReadProcessMemory(h, new IntPtr(mbase + rva), cur, cur.Length, out var gr) || gr != cur.Length) continue;
                        if (Convert.ToHexString(cur).Equals(put, StringComparison.OrdinalIgnoreCase)) { ok++; continue; }
                        if (!Convert.ToHexString(cur).Equals(exp, StringComparison.OrdinalIgnoreCase)) continue;
                        var pb = Convert.FromHexString(put);
                        if (!VirtualProtectEx(h, new IntPtr(mbase + rva), pb.Length, 0x40, out var old)) continue;
                        if (!WriteProcessMemory(h, new IntPtr(mbase + rva), pb, pb.Length, out var w) || w != pb.Length) continue;
                        VirtualProtectEx(h, new IntPtr(mbase + rva), pb.Length, old, out _);
                        ok++;
                    }
                    catch { }
                }
                FlushInstructionCache(h, IntPtr.Zero, 0);
                log($"watcher: social patch {ok}/{sites.Length} live (pid {pid}, no admin, files intact)");
            }
            finally { CloseHandle(h); }
        }
        catch (Exception ex) { try { log("watcher: social patch failed: " + ex.Message); } catch { } }
    }
    private delegate bool EnumWindowsProc(IntPtr hWnd, IntPtr lParam);
    [DllImport("user32.dll")] private static extern bool EnumWindows(EnumWindowsProc cb, IntPtr lParam);
    [DllImport("user32.dll")] private static extern uint GetWindowThreadProcessId(IntPtr hWnd, out uint pid);
    [DllImport("user32.dll")] private static extern bool IsWindowVisible(IntPtr hWnd);
    [DllImport("user32.dll")] private static extern IntPtr GetWindow(IntPtr hWnd, uint cmd);
    [DllImport("user32.dll", CharSet = CharSet.Unicode)]
    private static extern int GetWindowTextW(IntPtr hWnd, System.Text.StringBuilder s, int max);
    [DllImport("user32.dll", CharSet = CharSet.Unicode)]
    private static extern int GetClassNameW(IntPtr hWnd, System.Text.StringBuilder s, int max);
    [DllImport("user32.dll")] private static extern bool ShowWindow(IntPtr hWnd, int cmd);
    [DllImport("user32.dll")] private static extern bool GetWindowRect(IntPtr hWnd, out RECT r);
    [DllImport("user32.dll")] private static extern bool SetWindowPos(IntPtr hWnd, IntPtr after,
        int x, int y, int cx, int cy, uint flags);
    [DllImport("user32.dll")] private static extern bool GetClipCursor(out RECT r);
    [DllImport("user32.dll")] private static extern bool ClipCursor(IntPtr r);
    [DllImport("user32.dll")] private static extern int GetSystemMetrics(int index);
    [DllImport("user32.dll")] private static extern int ShowCursor(bool show);
    [DllImport("user32.dll")] private static extern bool GetCursorInfo(ref CURSORINFO ci);

    [StructLayout(LayoutKind.Sequential)] private struct RECT { public int Left, Top, Right, Bottom; }
    [StructLayout(LayoutKind.Sequential)] private struct CURSORINFO { public int cbSize; public int flags; public IntPtr hCursor; public POINT pt; }
    [StructLayout(LayoutKind.Sequential)] private struct POINT { public int X, Y; }

    private const uint SWP_NOMOVE = 0x0002, SWP_NOSIZE = 0x0001, SWP_NOZORDER = 0x0004, SWP_NOACTIVATE = 0x0010;
    private const int SM_CXSCREEN = 0, SM_CYSCREEN = 1, SM_CXVIRTUALSCREEN = 78, SM_CYVIRTUALSCREEN = 79;
    private const int CURSOR_SHOWING = 0x0001;

    public static int ClipsReleased, CursorsUnhidden;

    /// <summary>Top-level, visible, titled window owned by <paramref name="pid"/>.
    /// The game can have MORE than one such window alongside the real render
    /// window (SDL_app): a CONSOLE window (ConsoleWindowClass - the game's own
    /// AllocConsole, which our maximizer can even blow up to full-screen size),
    /// IME/MSCTFIME helpers and hidden temp_d3d windows. Picking by size alone
    /// ties between the render window and the console, so the maximize/title/
    /// taskbar/overlay features landed on the console. The real window is the
    /// LARGEST visible titled unowned window that is NOT one of those.</summary>
    public static IntPtr FindMainWindow(int pid)
    {
        IntPtr found = IntPtr.Zero;
        long bestArea = 0;
        EnumWindows((h, _) =>
        {
            GetWindowThreadProcessId(h, out var wpid);
            if (wpid != (uint)pid || !IsWindowVisible(h)) return true;
            if (GetWindow(h, 4 /*GW_OWNER*/) != IntPtr.Zero) return true;
            var cn = new System.Text.StringBuilder(128);
            GetClassNameW(h, cn, cn.Capacity);
            var cls = cn.ToString();
            // Never the game's console window, IME helpers or temp d3d windows.
            if (cls.Length == 0 || cls.Equals("ConsoleWindowClass", StringComparison.OrdinalIgnoreCase)
                || cls.Equals("IME", StringComparison.OrdinalIgnoreCase)
                || cls.Equals("MSCTFIME UI", StringComparison.OrdinalIgnoreCase)
                || cls.StartsWith("temp_d3d", StringComparison.OrdinalIgnoreCase)) return true;
            var sb = new System.Text.StringBuilder(256);
            GetWindowTextW(h, sb, sb.Capacity);
            if (sb.Length == 0) return true;
            long area = 0;
            try
            {
                if (GetWindowRect(h, out var wr))
                    area = (long)Math.Max(0, wr.Right - wr.Left) * Math.Max(0, wr.Bottom - wr.Top);
            }
            catch { }
            if (area > bestArea) { bestArea = area; found = h; }
            return true;
        }, IntPtr.Zero);
        return found;
    }

    /// <summary>Hide the game's own console window (ConsoleWindowClass). The
    /// exe AllocConsole's at boot - official-launcher play shows no console,
    /// and ours must not either (it also steals window-pick ties and screen
    /// space once it gets maximized). Idempotent; keeps the render window.</summary>
    public static void HideConsoleWindows(int pid, Action<string> log)
    {
        try
        {
            EnumWindows((h, _) =>
            {
                GetWindowThreadProcessId(h, out var wpid);
                if (wpid != (uint)pid || !IsWindowVisible(h)) return true;
                var cn = new System.Text.StringBuilder(128);
                GetClassNameW(h, cn, cn.Capacity);
                if (cn.ToString().Equals("ConsoleWindowClass", StringComparison.OrdinalIgnoreCase))
                {
                    if (ShowWindow(h, 0 /*SW_HIDE*/)) log($"watcher: hid game console window 0x{h.ToInt64():X}");
                }
                return true;
            }, IntPtr.Zero);
        }
        catch { }
    }

    /// <summary>Attach a watcher to a freshly started game. Safe to call from a background thread.
    /// <paramref name="memoryLimitMb"/> &gt; 0 applies a working-set cap plus aggressive trimming -
    /// the smallest safe value is what the user asks for ("limit memory"), and trimming (rather than
    /// a commit cap) is the only lever that cannot break the game's world-memory reservation.</summary>
    public static void Attach(System.Diagnostics.Process p, string resolution,
                              Action<string> log, int memoryLimitMb = 0)
    {
        var t = new Thread(() =>
        {
            try
            {
                IntPtr hwnd = IntPtr.Zero;
                for (int i = 0; i < 150 && hwnd == IntPtr.Zero; i++)   // up to ~75 s
                {
                    if (p.HasExited) { log("watcher: game exited before its window appeared"); return; }
                    hwnd = FindMainWindow(p.Id);
                    if (hwnd == IntPtr.Zero) Thread.Sleep(500);
                }
                if (hwnd == IntPtr.Zero) { log("watcher: game window not found"); return; }
                log($"watcher: game window hwnd=0x{hwnd.ToInt64():X} (pid {p.Id})");
                HideConsoleWindows(p.Id, log);
                // AUTO-INJECT DISABLED: games started freezing after it went live.
                // Re-enable only deliberately per-session for diagnostics.
                // TryAutoPatch(p.Id, log);

                ApplyResolution(hwnd, resolution, log);
                // The position guard was removed: it snapped the window back after any quick
                // drag that ended between its 400 ms polls (the button check only saw the held
                // state by luck), so the user's own window moves got reverted by SetWindowPos.
                // The game's occasional self-move is far less annoying than fighting the user.
                // The memory watch loops until the game exits, so it must own its own thread -
                // otherwise it starves the cursor watcher below (that is what broke free-mouse).
                if (memoryLimitMb > 0)
                {
                    var mem = new Thread(() => StartMemoryWatch(p, memoryLimitMb, log))
                    { IsBackground = true, Name = "game-memory" };
                    mem.Start();
                }
                // Free-mouse / cursor watching removed: the game owns the cursor.
            }
            catch (Exception ex) { log("watcher failed: " + ex.Message); }
        })
        { IsBackground = true, Name = "game-watcher" };
        t.Start();
    }

    /// <summary>
    /// Hard memory discipline: a working-set cap, then EmptyWorkingSet on a short cycle so the
    /// resident set keeps collapsing back to the cap instead of creeping to the game's natural ~7.8 GB.
    /// </summary>
    private static void StartMemoryWatch(System.Diagnostics.Process p, int limitMb, Action<string> log)
    {
        var capBytes = (long)limitMb * 1024 * 1024;
        var cap = JobLimit.ApplyWorkingSet(p, capBytes);
        // NOTE: we deliberately do NOT call EmptyWorkingSet here. It evicts everything, and the game
        // was observed dropping to 6-18 MB resident - with CPU rendering that means constant paging and
        // a window that looks frozen. The job's working-set cap lets Windows trim gently instead.
        log(cap is null
            ? $"watcher: working-set cap {limitMb} MB (no forced trim - that starves the game)"
            : $"watcher: working-set cap refused ({cap}) - memory left alone");

        long lowest = long.MaxValue;
        while (!p.HasExited)
        {
            try
            {
                p.Refresh();
                var resident = p.WorkingSet64;
                if (resident < lowest) lowest = resident;
            }
            catch { break; }
            Thread.Sleep(10000);
        }
        log($"watcher: memory watch stopped (low-water {lowest / (1024 * 1024)} MB)");
    }

    /// <summary>Unused since the position guard was removed (it fought the user's own drags).
    /// Kept-out; the method body is deleted with its only call site.</summary>
    private static void StartPositionGuard(IntPtr hwnd, Action<string> log) { }

    public static void ApplyResolution(IntPtr hwnd, string sel, Action<string> log)
    {
        if (string.IsNullOrWhiteSpace(sel) || sel.Equals("Game default", StringComparison.OrdinalIgnoreCase))
        {
            log("watcher: resolution = game default (window untouched)");
            return;
        }

        // Never fight the user: if the pointer is held down they are most likely dragging the window,
        // and resizing at that instant is what makes it "jump" to our size. Also wait until the game
        // has stopped changing the rect itself (it rebuilds the window around Vulkan init).
        for (int i = 0; i < 40; i++)
        {
            if ((GetAsyncKeyState(VK_LBUTTON) & 0x8000) != 0)
            {
                log("watcher: resize deferred - mouse button is held (window is being dragged)");
                Thread.Sleep(300);
                i = 0;
                continue;
            }
            GetWindowRect(hwnd, out var a);
            Thread.Sleep(400);
            GetWindowRect(hwnd, out var b);
            if (a.Left == b.Left && a.Top == b.Top && a.Right == b.Right && a.Bottom == b.Bottom) break;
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
        if (w < 320 || h < 240) { log($"watcher: resolution '{sel}' not understood"); return; }

        // Window guard disabled per user request - keep only PostMessage for E
        log($"watcher: resolution '{sel}' requested ({w}x{h}) - resize skipped (guard disabled)");
        return;
    }

    [DllImport("user32.dll")] private static extern short GetAsyncKeyState(int vKey);
    private const int VK_ESCAPE = 0x1B;
    private const int VK_CARET = 0xDC;   // the "^" key (left of 1 on QWERTZ layouts)
    private const int VK_LBUTTON = 0x01;

    [DllImport("user32.dll", CharSet = CharSet.Unicode)]
    private static extern bool PostMessageW(IntPtr hWnd, uint msg, IntPtr wParam, IntPtr lParam);
    private const uint WM_KEYDOWN = 0x0100, WM_KEYUP = 0x0101;

    /// <summary>Top-level window whose title contains <paramref name="titleSubstring"/> (case-insensitive).</summary>
    public static IntPtr FindWindowByTitle(string titleSubstring)
    {
        IntPtr found = IntPtr.Zero;
        EnumWindows((h, _) =>
        {
            if (!IsWindowVisible(h)) return true;
            var sb = new System.Text.StringBuilder(256);
            GetWindowTextW(h, sb, sb.Capacity);
            if (sb.ToString().IndexOf(titleSubstring, StringComparison.OrdinalIgnoreCase) >= 0)
            {
                found = h;
                return false;
            }
            return true;
        }, IntPtr.Zero);
        return found;
    }

    /// <summary>
    /// Post a key to the game's window. Needed because the game is started by the LAUNCHER (not by
    /// us), so our client has no child process to talk to - and because the engine is a raw Win32/SDL
    /// window whose input arrives as window messages. Used for the death screen: the user dies and has
    /// to press E to respawn, which is otherwise impossible to do from a remote/headless session.
    /// </summary>
    public static string PostKeyToGameWindow(int vk, int times = 1, int gapMs = 350,
                                             string titleSubstring = "cube world")
    {
        var hwnd = FindWindowByTitle(titleSubstring);
        if (hwnd == IntPtr.Zero) return $"no window matching '{titleSubstring}'";
        for (int i = 0; i < Math.Max(1, times); i++)
        {
            // lParam carries the scan code; 0x45 ('E') scan code is 0x12. Many SDL builds ignore the
            // message if the scan code bits are absent, so send them explicitly.
            var lParamDown = (IntPtr)((0x12 << 16) | 1);
            var lParamUp = (IntPtr)(0x12 << 16);
            PostMessageW(hwnd, WM_KEYDOWN, (IntPtr)vk, lParamDown);
            Thread.Sleep(60);
            PostMessageW(hwnd, WM_KEYUP, (IntPtr)vk, lParamUp);
            if (i < times - 1) Thread.Sleep(gapMs);
        }
        return $"posted VK 0x{vk:X2} x{times} to 0x{hwnd.ToInt64():X} ('{titleSubstring}')";
    }

    /// <summary>
    /// Live mouse-lock toggle.
    ///
    ///   freeMouse ON  - the game keeps its normal grab, and holding ^ releases it (cursor unclipped
    ///                   and un-hidden) so the mouse can be moved freely; releasing ^ lets the game
    ///                   take it back. With ^ up this behaves exactly like freeMouse OFF.
    ///   freeMouse OFF - never touch the cursor at all (the game owns it).
    /// </summary>
    private static void WatchCursor(System.Diagnostics.Process p, Action<string> log)
    {
        bool wasUnlocked = false;
        int unlocks = 0, hides = 0;
        log("watcher: free-mouse active - hold ESC to unlock, release to give the cursor back");

        while (!p.HasExited)
        {
            try
            {
                bool escHeld = (GetAsyncKeyState(VK_CARET) & 0x8000) != 0;

                if (escHeld)
                {
                    bool acted = false;
                    if (GetClipCursor(out var clip))
                    {
                        var vw = GetSystemMetrics(SM_CXVIRTUALSCREEN);
                        var vh = GetSystemMetrics(SM_CYVIRTUALSCREEN);
                        if (clip.Right - clip.Left < vw || clip.Bottom - clip.Top < vh)
                        {
                            if (ClipCursor(IntPtr.Zero)) { acted = true; ClipsReleased++; }
                        }
                    }
                    var ci = new CURSORINFO { cbSize = Marshal.SizeOf<CURSORINFO>() };
                    if (GetCursorInfo(ref ci) && (ci.flags & CURSOR_SHOWING) == 0)
                    {
                        ShowCursor(true);
                        CursorsUnhidden++;
                        acted = true;
                    }
                    if (!wasUnlocked)
                    {
                        wasUnlocked = true;
                        unlocks++;
                        log($"watcher: UNLOCKED (^ held) [#{unlocks}]");
                    }
                    else if (acted && unlocks == 1)
                    {
                        log("watcher: holding the release while ^ stays down");
                    }
                }
                else if (wasUnlocked)
                {
                    wasUnlocked = false;
                    hides++;
                    log($"watcher: locked again (ESC released) [#{hides}] - the game re-grabs on its next frame");
                }
            }
            catch { }
            Thread.Sleep(120);
        }
        log($"watcher: stopped (released {ClipsReleased} clip(s), un-hid {CursorsUnhidden} time(s))");
    }

    // ---- in-game hotkeys: Ä = temp-loop record toggle, Ü = inject toggle ----
    // A low-level keyboard hook on a background thread (works while the game has
    // focus; Blazor has no window for RegisterHotKey). Fires only for the bare
    // ä/ü keys with the game in the foreground - never swallowed, always passed
    // through. No Cheat Engine involved: plain Win32.
    private const int WH_KEYBOARD_LL = 13;
    private const int WM_SYSKEYDOWN = 0x0104, WM_SYSKEYUP = 0x0105;
    private delegate IntPtr HookProc(int code, IntPtr wParam, IntPtr lParam);
    private static HookProc? _hookProc; // rooted for the process lifetime
    private static IntPtr _hookId;
    private static int _hookStarted;
    private static Action<char>? _hotkeySink;
    private static Action<int>? _speedSink;
    private static readonly System.Collections.Generic.HashSet<int> _keysDown = new();
    private static int[] _gamePids = Array.Empty<int>();
    private static long _gamePidsAt;

    [System.Runtime.InteropServices.StructLayout(System.Runtime.InteropServices.LayoutKind.Sequential)]
    private struct KBDLLHOOKSTRUCT
    {
        public uint vkCode, scanCode, flags, time;
        public IntPtr dwExtraInfo;
    }
    [System.Runtime.InteropServices.StructLayout(System.Runtime.InteropServices.LayoutKind.Sequential)]
    private struct MSG
    {
        public IntPtr hwnd;
        public uint message;
        public IntPtr wParam, lParam;
        public uint time;
        public int x, y;
    }

    [DllImport("user32.dll")] private static extern IntPtr SetWindowsHookExW(int idHook, HookProc lpfn, IntPtr hMod, uint dwThreadId);
    [DllImport("user32.dll")] private static extern bool UnhookWindowsHookEx(IntPtr hhk);
    [DllImport("user32.dll")] private static extern IntPtr CallNextHookEx(IntPtr hhk, int nCode, IntPtr wParam, IntPtr lParam);
    [DllImport("kernel32.dll", CharSet = CharSet.Unicode)] private static extern IntPtr GetModuleHandleW(string? lpModuleName);
    [DllImport("user32.dll")] private static extern int GetMessageW(out MSG lpMsg, IntPtr hWnd, uint wMsgFilterMin, uint wMsgFilterMax);
    [DllImport("user32.dll")] private static extern bool TranslateMessage(ref MSG lpMsg);
    [DllImport("user32.dll")] private static extern IntPtr DispatchMessageW(ref MSG lpMsg);
    [DllImport("user32.dll")] private static extern IntPtr GetForegroundWindow();
    [DllImport("user32.dll")] private static extern bool GetKeyboardState(byte[] lpKeyState);
    [DllImport("user32.dll")] private static extern IntPtr GetKeyboardLayout(uint idThread);
    [DllImport("user32.dll")] private static extern int ToUnicodeEx(uint wVirtKey, uint wScanCode, byte[] lpKeyState,
        [System.Runtime.InteropServices.Out] System.Text.StringBuilder pwszBuff, int cchBuff, uint wFlags, IntPtr dwhkl);

    public static void EnsureHotkeys(Action<char> sink)
    {
        EnsureHotkeys(sink, null);
    }

    /// <summary>Install the global hotkey hook once; <paramref name="sink"/> gets
    /// 'ä'/'ü' (lowercased) for bare presses with the game focused.
    /// <paramref name="speedSink"/> gets 1..5 for Numpad1..5 (NumLock on).</summary>
    public static void EnsureHotkeys(Action<char> sink, Action<int>? speedSink)
    {
        _hotkeySink = sink;
        _speedSink = speedSink;
        if (System.Threading.Interlocked.CompareExchange(ref _hookStarted, 1, 0) != 0) return;
        var t = new Thread(() =>
        {
            try
            {
                _hookProc = HookCallback;
                _hookId = SetWindowsHookExW(WH_KEYBOARD_LL, _hookProc, GetModuleHandleW(null), 0);
                while (GetMessageW(out var msg, IntPtr.Zero, 0, 0) != 0)
                {
                    TranslateMessage(ref msg);
                    DispatchMessageW(ref msg);
                }
            }
            catch { }
        })
        { IsBackground = true, Name = "hotkeys" };
        t.Start();
    }

    private static IntPtr HookCallback(int code, IntPtr wParam, IntPtr lParam)
    {
        try
        {
            if (code >= 0)
            {
                var m = (int)(long)wParam;
                var kb = System.Runtime.InteropServices.Marshal.PtrToStructure<KBDLLHOOKSTRUCT>(lParam);
                var vk = (int)kb.vkCode;
                if (m == WM_KEYDOWN || m == WM_SYSKEYDOWN)
                {
                    bool repeat;
                    lock (_keysDown)
                    {
                        repeat = !_keysDown.Add(vk);
                        if (_keysDown.Count > 64) _keysDown.Clear();
                    }
                    if (!repeat)
                    {
                         // Numpad1..5 (NumLock on): local walking speed, 1x..5x.
                        if (vk >= 0x61 && vk <= 0x65)
                        {
                            if (!ModsHeld() && GameHasFocus())
                            {
                                try { _speedSink?.Invoke(vk - 0x60); } catch { }
                            }
                        }
                        else
                        {
                            var c = TranslateGameKey(vk, kb.scanCode);
                            if ((c == 'ä' || c == 'Ä' || c == 'ü' || c == 'Ü') && GameHasFocus())
                            {
                                try { _hotkeySink?.Invoke(char.ToLowerInvariant(c)); } catch { }
                            }
                        }
                    }
                }
                else if (m == WM_KEYUP || m == WM_SYSKEYUP)
                {
                    lock (_keysDown) { _keysDown.Remove(vk); }
                }
            }
        }
        catch { }
        return CallNextHookEx(_hookId, code, wParam, lParam);
    }

    private const int VK_CONTROL = 0x11, VK_MENU = 0x12;
    private const int VK_NUMLOCK = 0x90;
    [DllImport("user32.dll")] private static extern short GetKeyState(int vKey);
    [DllImport("user32.dll")] private static extern void keybd_event(byte vk, byte scan, uint flags, UIntPtr extra);

    /// <summary>010929: the in-game speed keys are Numpad1-5 and the LL hook
    /// only ever sees VK 0x61-0x65 - which the keyboard ONLY produces with
    /// NumLock ON (with it off the same physical keys arrive as the extended
    /// END/DOWN/PGDN/LEFT/CLEAR block and every press is invisible to the
    /// hook). The user's machine was found with NumLock OFF (2026-10-29,
    /// likely a reboot for the 0.2.0 update clearing it) - "the speedhack
    /// stopped working" with nothing logged at all. Ensure it ON at game
    /// launch so the documented hotkey works regardless of boot state.</summary>
    public static bool EnsureNumLock()
    {
        try
        {
            var on = (GetKeyState(VK_NUMLOCK) & 1) != 0;
            if (!on)
            {
                keybd_event((byte)VK_NUMLOCK, 0x45, 0, UIntPtr.Zero);
                keybd_event((byte)VK_NUMLOCK, 0x45, 2 /*KEYEVENTF_KEYUP*/, UIntPtr.Zero);
                on = (GetKeyState(VK_NUMLOCK) & 1) != 0;
            }
            return on;
        }
        catch { return true; }
    }

    private static bool ModsHeld()
    {
        try
        {
            return (GetAsyncKeyState(VK_CONTROL) & 0x8000) != 0 ||
                   (GetAsyncKeyState(VK_MENU) & 0x8000) != 0;
        }
        catch { return false; }
    }

    private static char TranslateGameKey(int vk, uint scan)
    {
        try
        {
            var ks = new byte[256];
            if (!GetKeyboardState(ks)) return '\0';
            if ((ks[0x11] & 0x80) != 0 || (ks[0x12] & 0x80) != 0) return '\0'; // Ctrl/Alt held
            var fg = GetForegroundWindow();
            var tid = GetWindowThreadProcessId(fg, out _);
            var sb = new System.Text.StringBuilder(8);
            var n = ToUnicodeEx((uint)vk, scan, ks, sb, sb.Capacity, 0, GetKeyboardLayout(tid));
            return n <= 0 ? '\0' : sb[n - 1];
        }
        catch { return '\0'; }
    }

    internal static bool GameHasFocus(int expectedPid)
    {
        if (expectedPid <= 0) return false;
        GetWindowThreadProcessId(GetForegroundWindow(), out var pid);
        return pid == (uint)expectedPid;
    }

    private static bool GameHasFocus()
    {
        try
        {
            var fg = GetForegroundWindow();
            if (fg == IntPtr.Zero) return false;
            GetWindowThreadProcessId(fg, out var pid);
            if (pid == 0) return false;
            var now = System.Environment.TickCount64;
            if (now - _gamePidsAt > 2000)
            {
                var list = new System.Collections.Generic.List<int>();
                foreach (var p in System.Diagnostics.Process.GetProcessesByName("cubeworld"))
                {
                    try { list.Add(p.Id); } catch { }
                    try { p.Dispose(); } catch { }
                }
                _gamePids = list.ToArray();
                _gamePidsAt = now;
            }
            foreach (var id in _gamePids) if (id == (int)pid) return true;
        }
        catch { }
        return false;
    }

    // ---- plus.dll injection (our own DLL, no Cheat Engine) ----
    private static readonly System.Collections.Generic.HashSet<int> _shPids = new();

    [DllImport("kernel32.dll")] private static extern IntPtr OpenProcess(uint access, bool inherit, uint pid);
    [DllImport("kernel32.dll")] private static extern IntPtr VirtualAllocEx(IntPtr h, IntPtr addr, uint size, uint alloc, uint prot);
    [DllImport("kernel32.dll")] private static extern bool WriteProcessMemory(IntPtr h, IntPtr baseAddr, byte[] buf, uint size, out UIntPtr written);
    [DllImport("kernel32.dll", CharSet = CharSet.Ansi)] private static extern IntPtr GetProcAddress(IntPtr hMod, string name);
    [DllImport("kernel32.dll")] private static extern IntPtr CreateRemoteThread(IntPtr h, IntPtr sa, uint stack, IntPtr start, IntPtr param, uint flags, out uint tid);
    [DllImport("kernel32.dll")] private static extern uint WaitForSingleObject(IntPtr h, uint ms);
    [DllImport("kernel32.dll")] private static extern bool VirtualFreeEx(IntPtr h, IntPtr addr, uint size, uint free);
    [DllImport("kernel32.dll")] private static extern bool CloseHandle(IntPtr h);

    private const uint P_INJECT = 0x0002 | 0x0400 | 0x0008 | 0x0020 | 0x0010; // thread|query|vm_op|vm_w|vm_r
    private const uint MEM_COMMIT_RESERVE = 0x3000, PAGE_RW = 0x04, MEM_RELEASE = 0x8000;

    /// <summary>Load Plus only in the specific game started on an allowed leg.
    /// Returns a short human-readable result (logged by the caller).</summary>
    public static string EnsurePlus(string dllPath, int gamePid)
    {
        try
        {
            if (!System.IO.File.Exists(dllPath)) return $"plus dll missing: {dllPath}";
            var done = 0;
            var stray = new System.Collections.Generic.List<int>();
            lock (_shPids)
            {
                foreach (var p in System.Diagnostics.Process.GetProcessesByName("cubeworld"))
                {
                    int id = -1;
                    try
                    {
                        id = p.Id;
                        if (id != gamePid) continue;
                        if (_shPids.Contains(id)) { done++; continue; }
                        var r = InjectDll((uint)id, dllPath);
                        if (r is null) { _shPids.Add(id); done++; }
                        else stray.Add(id);
                    }
                    catch { }
                    finally { try { p.Dispose(); } catch { } }
                }
                // prune dead pids so a relaunch gets injected
                var alive = new System.Collections.Generic.HashSet<int>();
                foreach (var p in System.Diagnostics.Process.GetProcessesByName("cubeworld"))
                {
                    try { alive.Add(p.Id); } catch { }
                    try { p.Dispose(); } catch { }
                }
                _shPids.RemoveWhere(x => !alive.Contains(x));
            }
            if (done > 0) return $"plus dll injected ({done} game)";
            if (stray.Count > 0) return "plus dll inject failed (AV? run as admin / exclude the folder)";
            return "plus: no game running";
        }
        catch (Exception ex) { return "plus dll failed: " + ex.Message; }
    }

    private static string? InjectDll(uint pid, string dllPath)
    {
        IntPtr h = IntPtr.Zero, mem = IntPtr.Zero, th = IntPtr.Zero;
        try
        {
            h = OpenProcess(P_INJECT, false, pid);
            if (h == IntPtr.Zero) return "open";
            var path = dllPath + "\0";
            var bytes = System.Text.Encoding.Unicode.GetBytes(path);
            mem = VirtualAllocEx(h, IntPtr.Zero, (uint)bytes.Length, MEM_COMMIT_RESERVE, PAGE_RW);
            if (mem == IntPtr.Zero) return "alloc";
            if (!WriteProcessMemory(h, mem, bytes, (uint)bytes.Length, out _)) return "write";
            var ll = GetProcAddress(GetModuleHandleW("kernel32.dll"), "LoadLibraryW");
            if (ll == IntPtr.Zero) return "loadlibrary";
            th = CreateRemoteThread(h, IntPtr.Zero, 0, ll, mem, 0, out _);
            if (th == IntPtr.Zero) return "thread";
            WaitForSingleObject(th, 8000);
            return null;
        }
        catch (Exception ex) { return ex.GetType().Name; }
        finally
        {
            if (th != IntPtr.Zero) CloseHandle(th);
            if (mem != IntPtr.Zero && h != IntPtr.Zero) VirtualFreeEx(h, mem, 0, MEM_RELEASE);
            if (h != IntPtr.Zero) CloseHandle(h);
        }
    }
}
