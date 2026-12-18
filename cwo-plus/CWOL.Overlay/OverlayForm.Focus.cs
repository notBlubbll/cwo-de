using System.Runtime.InteropServices;
using System.Text;
using System.Text.Json;
using Microsoft.Web.WebView2.Core;

namespace CWOL.Overlay;

public sealed partial class OverlayForm
{
    private enum Editor { None, Chat, Picker }
    private Editor _editor;
    private IntPtr _gameHwnd, _foregroundHook, _keyboardHook, _wheelHook;
    private bool _showAllowed, _sawGame, _altHeld, _altUsed, _rosterHeld, _rosterShown;
    private long _gameGoneSince;
    private readonly HashSet<int> _captured = new();
    private readonly System.Windows.Forms.Timer _rosterDelay = new() { Interval = 260 };
    private readonly Queue<Func<Task>> _input = new();
    private bool _draining;
    private WinEventProc? _foregroundCallback;
    private HookProc? _keyboardCallback, _wheelCallback;

    private delegate void WinEventProc(IntPtr hook, uint evt, IntPtr window, int obj, int child, uint thread, uint time);
    [DllImport("user32.dll")] private static extern IntPtr SetWinEventHook(uint first, uint last, IntPtr mod, WinEventProc callback, uint pid, uint tid, uint flags);
    [DllImport("user32.dll")] private static extern bool UnhookWinEvent(IntPtr hook);
    [DllImport("user32.dll")] private static extern IntPtr GetKeyboardLayout(uint thread);
    [DllImport("user32.dll")] private static extern bool GetKeyboardState(byte[] keys);
    [DllImport("user32.dll", CharSet = CharSet.Unicode)] private static extern int ToUnicodeEx(uint vk, uint scan, byte[] keys, [Out] StringBuilder text, int size, uint flags, IntPtr layout);

    private bool GameForeground() => _gameHwnd != IntPtr.Zero && GetForegroundWindow() == _gameHwnd && !IsIconic(_gameHwnd);
    private static bool HudHidden => Control.IsKeyLocked(Keys.CapsLock);
    protected override void SetVisibleCore(bool value) => base.SetVisibleCore(value && _showAllowed && GameForeground() && !HudHidden);

    private void StartFocusTracking()
    {
        _ = Handle;
        _keyboardCallback = KeyboardInput;
        _wheelCallback = PickerWheel;
        _foregroundCallback = (_, _, _, _, _, _, _) =>
        {
            if (!Disposing && !IsDisposed) UpdateForeground();
        };
        _foregroundHook = SetWinEventHook(3, 3, IntPtr.Zero, _foregroundCallback, 0, 0, 0); // EVENT_SYSTEM_FOREGROUND, out of context
        _rosterDelay.Tick += (_, _) =>
        {
            _rosterDelay.Stop();
            if (!_rosterHeld || !GameForeground()) return;
            _rosterShown = true;
            Page("window.cwolRoster?.(true)");
        };
        _tick.Tick += (_, _) => FollowGame();
        _tick.Start();
    }

    private void FollowGame()
    {
        var game = GameWindow();
        if (_gameHwnd != game) { SuspendOverlay(); _gameHwnd = game; }
        if (game != IntPtr.Zero) { _sawGame = true; _gameGoneSince = 0; }
        else if (_sawGame && !AnyGameProcess())
        {
            if (_gameGoneSince == 0) _gameGoneSince = Environment.TickCount64;
            if (Environment.TickCount64 - _gameGoneSince > 2000) { Close(); return; }
        }
        else _gameGoneSince = 0;
        UpdateForeground();
    }

    private void UpdateForeground()
    {
        // Use the lock state, not a private toggle: this also handles starting
        // the overlay or returning to the game with Caps Lock already on.
        if (!_pageReady || !GameForeground() || HudHidden || !GetClientRect(_gameHwnd, out var rect)) { SuspendOverlay(); return; }
        var origin = new POINT();
        if (rect.Right < 100 || rect.Bottom < 100 || !ClientToScreen(_gameHwnd, ref origin)) { SuspendOverlay(); return; }
        var bounds = new Rectangle(origin.X, origin.Y, rect.Right, rect.Bottom);
        if (Bounds != bounds) Bounds = bounds;
        if (!_showAllowed)
        {
            _showAllowed = true;
            Show(); // ShowWithoutActivation + WS_EX_NOACTIVATE
            if (_ctrl != null) _ctrl.IsVisible = true;
        }
        if (!_showAllowed || !GameForeground()) return;
        // Showing a non-activating window while the game is being activated
        // can leave it visible *behind* the game. Repair only a lost z-order;
        // do not continually raise it over other topmost windows.
        if (!AboveForegroundGame())
            SetWindowPos(Handle, HWND_TOPMOST, 0, 0, 0, 0, 0x213); // no activation, owner-order, move or size change
        EnsureChildClickThrough();
        if (_keyboardHook == IntPtr.Zero) _keyboardHook = SetWindowsHookEx(13, _keyboardCallback!, GetModuleHandle(null), 0);
    }

    private bool AboveForegroundGame()
    {
        const int topmostStyle = 0x8;
        if ((PinGetWndLong(Handle, GWL_EXSTYLE).ToInt64() & topmostStyle) == 0) return false;
        if ((PinGetWndLong(_gameHwnd, GWL_EXSTYLE).ToInt64() & topmostStyle) == 0) return true;
        const uint previous = 3; // GW_HWNDPREV: toward the top of the z-order
        for (var h = GetWindow(_gameHwnd, previous); h != IntPtr.Zero; h = GetWindow(h, previous))
            if (h == Handle) return true;
        return false;
    }

    private void SuspendOverlay()
    {
        Unhook(ref _keyboardHook);
        _showAllowed = false;
        Unhook(ref _wheelHook);
        _rosterDelay.Stop();
        _captured.Clear(); _input.Clear();
        _altHeld = _altUsed = _rosterHeld = false;
        if (_editor != Editor.None || _rosterShown)
            ExecJs("window.cwolChatOpen?.(false);window.cwolModelPick?.(false);window.cwolRoster?.(false)");
        _rosterShown = false;
        _editor = Editor.None;
        if (_ctrl is { IsVisible: true }) _ctrl.IsVisible = false;
        if (Visible) Hide();
    }

    private static void Unhook(ref IntPtr hook)
    {
        if (hook == IntPtr.Zero) return;
        UnhookWindowsHookEx(hook); hook = IntPtr.Zero;
    }

    // COM input calls are serialized off the low-level callback. Navigation,
    // text edits and Enter must reach the page in that order, even in a paste.
    private void QueueInput(Func<Task> action)
    {
        _input.Enqueue(action);
        if (_draining) return;
        _draining = true;
        BeginInvoke(new Action(async () =>
        {
            try
            {
                while (_input.TryDequeue(out var next))
                {
                    if (!GameForeground() || !_showAllowed || HudHidden) { _input.Clear(); break; }
                    try { await next(); } catch (Exception ex) { OvLog("overlay input: " + ex.GetType().Name); }
                }
            }
            finally { _draining = false; }
        }));
    }

    private void Page(string script) => QueueInput(() => _ctrl!.CoreWebView2.ExecuteScriptAsync(script));
    private void LeaveEditor()
    {
        _editor = Editor.None;
        Unhook(ref _wheelHook);
    }

    private IntPtr PickerWheel(int code, IntPtr w, IntPtr l)
    {
        if (code < 0 || _editor != Editor.Picker || !GameForeground() || HudHidden || w.ToInt32() != 0x20a)
            return CallNextHookEx(_wheelHook, code, w, l);
        int delta = (short)(Marshal.ReadInt32(l, 8) >> 16);
        Page(delta > 0 ? "window.cwolModelPickWheel?.(-1)" : "window.cwolModelPickWheel?.(1)");
        return (IntPtr)1;
    }

    private static bool Held(int key) => (PinAsyncKey(key) & 0x8000) != 0;
    private IntPtr KeyboardInput(int code, IntPtr w, IntPtr l)
    {
        // Check before reading the keyboard event: the WinEvent notification
        // and its unhook may still be queued when the user switches apps.
        if (code >= 0 && _showAllowed && GameForeground())
        {
            int msg = w.ToInt32(), key = Marshal.ReadInt32(l);
            // Even inside an editor, let Windows toggle its own lock and LED.
            if (key == (int)Keys.CapsLock || HudHidden) return CallNextHookEx(_keyboardHook, code, w, l);
            if (msg is 0x101 or 0x105)
            {
                if (key is 0x12 or 0xa4 or 0xa5 && _altHeld)
                {
                    if (!_altUsed) Page("window.cwolViewNext?.()");
                    _altHeld = _altUsed = false;
                }
                if (key == 0xa1 && _rosterHeld)
                {
                    _rosterDelay.Stop(); _rosterHeld = false;
                    Page(_rosterShown ? "window.cwolRoster?.(false)" : "window.cwolChatMode?.()");
                    _rosterShown = false;
                }
                if (_captured.Remove(key)) return (IntPtr)1;
            }
            else if (msg is 0x100 or 0x104 && KeyDown(key, Marshal.ReadInt32(l, 4)))
            {
                _captured.Add(key);
                return (IntPtr)1;
            }
        }
        return CallNextHookEx(_keyboardHook, code, w, l);
    }

    private bool KeyDown(int key, int scan)
    {
        bool ctrl = Held(0x11), alt = Held(0x12), shift = Held(0x10);
        if (key is 0x12 or 0xa4 or 0xa5)
        {
            if (_editor == Editor.None && !_altHeld) { _altHeld = true; _altUsed = ctrl; }
            return false; // Windows always receives Alt, including the start of Alt+Tab
        }
        if (_altHeld) _altUsed = true;
        if (key is 0x5b or 0x5c || Held(0x5b) || Held(0x5c) || (alt && !(ctrl && Held(0xa5))) || (ctrl && key == 0x1b)) return false;
        if (_captured.Contains(key) && key is 0x0d or 0x1b or 0xbc) return true;
        if (_editor == Editor.None)
        {
            if (key == 0xa1)
            {
                if (!_rosterHeld) { _rosterHeld = true; _rosterDelay.Start(); }
                return true;
            }
            if (ctrl || alt) return false;
            if (key == 0x0d) { _editor = Editor.Chat; Page("window.cwolChatOpen?.(true)"); return true; }
            if (key != 0xbc || !ModelPickOk()) return false;
            _editor = Editor.Picker;
            _wheelHook = SetWindowsHookEx(14, _wheelCallback!, GetModuleHandle(null), 0);
            Page("window.cwolModelPick?.(true)");
            return true;
        }
        if (key is 0x10 or 0x11 or >= 0xa0 and <= 0xa3) return false; // modifiers are passed through
        if (key == 0x1b)
        {
            Page(_editor == Editor.Chat ? "window.cwolChatOpen?.(false)" : "window.cwolModelPick?.(false)");
            LeaveEditor(); return true;
        }
        if (_editor == Editor.Chat && key == 0x0d)
        {
            Page("window.cwolChatSubmit?.()"); LeaveEditor(); return true;
        }
        if (_editor == Editor.Picker && key is 0x0d or 0xbc or 0x26 or 0x28)
        {
            Page(key switch { 0x26 => "window.cwolModelPickWheel?.(-1)", 0x28 => "window.cwolModelPickWheel?.(1)", _ => "window.cwolModelPickApply?.()" });
            return true;
        }
        ForwardEditorKey(key, scan, ctrl, alt, shift);
        return true;
    }

    // The game keeps OS focus. Deliver edits to the one explicitly opened
    // WebView field, respecting the foreground thread's keyboard layout.
    private void ForwardEditorKey(int vk, int scan, bool ctrl, bool alt, bool shift)
    {
        var state = new byte[256]; GetKeyboardState(state);
        state[0x10] = shift ? (byte)128 : (byte)0; state[0x11] = ctrl ? (byte)128 : (byte)0; state[0x12] = alt ? (byte)128 : (byte)0;
        var text = new StringBuilder(16);
        int length = ToUnicodeEx((uint)vk, (uint)scan, state, text, text.Capacity, 0, GetKeyboardLayout(GetWindowThreadProcessId(_gameHwnd, out _)));
        if (length < 0) return; // dead key; the layout composes it on the next press
        string typed = length > 0 && (!ctrl || alt) && text[0] >= ' ' ? text.ToString() : "";
        string key = vk switch
        {
            8 => "Backspace", 9 => "Tab", 33 => "PageUp", 34 => "PageDown", 35 => "End", 36 => "Home",
            37 => "ArrowLeft", 38 => "ArrowUp", 39 => "ArrowRight", 40 => "ArrowDown", 46 => "Delete",
            _ => typed.Length > 0 ? typed : ((Keys)vk).ToString().ToLowerInvariant()
        };
        if (ctrl && !alt && vk == 'V')
        {
            QueueInput(() => _ctrl!.CoreWebView2.CallDevToolsProtocolMethodAsync("Input.insertText", JsonSerializer.Serialize(new { text = Clipboard.GetText() })));
            return;
        }
        int modifiers = (shift ? 8 : 0) | (ctrl ? 2 : 0) | (alt ? 1 : 0);
        QueueInput(async () =>
        {
            var web = _ctrl!.CoreWebView2;
            await web.CallDevToolsProtocolMethodAsync("Input.dispatchKeyEvent", JsonSerializer.Serialize(new { type = "keyDown", key, windowsVirtualKeyCode = vk, modifiers, text = typed }));
            await web.CallDevToolsProtocolMethodAsync("Input.dispatchKeyEvent", JsonSerializer.Serialize(new { type = "keyUp", key, windowsVirtualKeyCode = vk, modifiers }));
        });
    }

    private void EditorMessage(object? sender, CoreWebView2WebMessageReceivedEventArgs args)
    {
        if (_editor == Editor.Picker && args.Source == _ctrl?.CoreWebView2.Source && args.WebMessageAsJson == "\"picker-closed\"") LeaveEditor();
    }

    protected override void OnFormClosed(FormClosedEventArgs e)
    {
        _tick.Stop(); _rosterDelay.Stop();
        if (_foregroundHook != IntPtr.Zero) UnhookWinEvent(_foregroundHook);
        Unhook(ref _keyboardHook); Unhook(ref _wheelHook);
        _input.Clear();
        _rosterDelay.Dispose(); _tick.Dispose(); _ctrl?.Close();
        base.OnFormClosed(e);
    }
}
