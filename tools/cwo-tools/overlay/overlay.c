/* CWO in-game overlay: transparent acrylic/mica child window hosting WebView2.
 * Built with MinGW (no MSVC needed). DllMain spawns a worker (STA for WebView2)
 * that anchors the overlay to the game window and navigates to the CWOL+ UI.
 * Exports: OverlayInit / OverlayShutdown / OverlaySetUrl.
 */
#define UNICODE
#define _UNICODE
#define COBJMACROS
#include <windows.h>
#include <dwmapi.h>
#include <objbase.h>
#include "WebView2.h"

#ifndef DWMWA_SYSTEMBACKDROP_TYPE
#define DWMWA_SYSTEMBACKDROP_TYPE 38
#endif
#define DWMSBT_MAINWINDOW 2
#define WCA_ACCENT_POLICY 19
#define ACCENT_ENABLE_ACRYLICBLURBEHIND 4

typedef struct { int AccentState; int AccentFlags; DWORD GradientColor; int AnimationId; } ACCENTPOLICY;
typedef struct { DWORD Attrib; PVOID pvData; SIZE_T cbData; } WINCOMPATTRDATA;
typedef BOOL (WINAPI *PSetWinCompAttr)(HWND, WINCOMPATTRDATA*);

static HINSTANCE g_mod;
static HWND g_parent, g_hwnd;
static HANDLE g_thread;
static volatile LONG g_run;
static wchar_t g_url[512] = L"http://127.0.0.1:5280/overlay";
static ICoreWebView2Environment *g_env;
static ICoreWebView2Controller *g_ctrl;
static ICoreWebView2 *g_view;

/* ---------- tiny COM handler scaffolding ---------- */
typedef struct { const ICoreWebView2CreateCoreWebView2EnvironmentCompletedHandlerVtbl *lpVtbl; LONG refs; } EnvHandler;
typedef struct { const ICoreWebView2CreateCoreWebView2ControllerCompletedHandlerVtbl *lpVtbl; LONG refs; } CtrlHandler;

static HRESULT STDMETHODCALLTYPE H_QI(void *s, REFIID riid, void **o) {
    if (!o) return E_POINTER;
    if (IsEqualIID(riid, &IID_IUnknown)) { *o = s; return S_OK; }
    /* accept our own handler IIDs by vtable match below */
    *o = NULL; return E_NOINTERFACE;
}
static ULONG STDMETHODCALLTYPE H_AddRef(void *s) { return 1; }
static ULONG STDMETHODCALLTYPE H_Release(void *s) { return 1; }

static HRESULT STDMETHODCALLTYPE Env_Invoke(EnvHandler *s, HRESULT err, ICoreWebView2Environment *env) {
    (void)s;
    if (FAILED(err) || !env || !g_hwnd) return err;
    env->lpVtbl->AddRef(env);
    g_env = env;
    extern CtrlHandler g_ch;
    env->lpVtbl->CreateCoreWebView2Controller(env, g_hwnd, (ICoreWebView2CreateCoreWebView2ControllerCompletedHandler*)&g_ch);
    return S_OK;
}
static HRESULT STDMETHODCALLTYPE Ctrl_Invoke(CtrlHandler *s, HRESULT err, ICoreWebView2Controller *ctrl) {
    (void)s;
    if (FAILED(err) || !ctrl || !g_hwnd) return err;
    ctrl->lpVtbl->AddRef(ctrl);
    g_ctrl = ctrl;
    /* transparent background so the acrylic/mica shows through */
    ICoreWebView2Controller2 *c2 = NULL;
    if (SUCCEEDED(ctrl->lpVtbl->QueryInterface(ctrl, &IID_ICoreWebView2Controller2, (void**)&c2)) && c2) {
        COREWEBVIEW2_COLOR t = { 0, 0, 0, 0 };
        c2->lpVtbl->put_DefaultBackgroundColor(c2, t);
        c2->lpVtbl->Release(c2);
    }
    RECT rc; GetClientRect(g_hwnd, &rc);
    ctrl->lpVtbl->put_Bounds(ctrl, rc);
    ctrl->lpVtbl->put_IsVisible(ctrl, TRUE);
    if (SUCCEEDED(ctrl->lpVtbl->get_CoreWebView2(ctrl, &g_view)) && g_view) {
        g_view->lpVtbl->AddRef(g_view);
        g_view->lpVtbl->Navigate(g_view, g_url);
    }
    return S_OK;
}

static const ICoreWebView2CreateCoreWebView2EnvironmentCompletedHandlerVtbl g_envVtbl = {
    (void*)H_QI, (void*)H_AddRef, (void*)H_Release, (void*)Env_Invoke
};
static const ICoreWebView2CreateCoreWebView2ControllerCompletedHandlerVtbl g_ctrlVtbl = {
    (void*)H_QI, (void*)H_AddRef, (void*)H_Release, (void*)Ctrl_Invoke
};
static EnvHandler g_eh = { NULL, 1 };
CtrlHandler g_ch = { NULL, 1 };

/* ---------- overlay window ---------- */
static LRESULT CALLBACK WndProc(HWND h, UINT m, WPARAM w, LPARAM l) {
    if (m == WM_SIZE && g_ctrl) {
        RECT rc; GetClientRect(h, &rc);
        g_ctrl->lpVtbl->put_Bounds(g_ctrl, rc);
        return 0;
    }
    if (m == WM_TIMER && g_parent && IsWindow(g_parent)) {
        RECT pr; GetClientRect(g_parent, &pr);
        int W = 400, H = 480;
        SetWindowPos(h, NULL, pr.right - W - 12, 12, W, H, SWP_NOZORDER | SWP_NOACTIVATE);
        return 0;
    }
    if (m == WM_DESTROY) { PostQuitMessage(0); return 0; }
    return DefWindowProcW(h, m, w, l);
}

static BOOL CALLBACK FindGame(HWND h, LPARAM lp) {
    DWORD pid = 0; GetWindowThreadProcessId(h, &pid);
    if (pid != GetCurrentProcessId()) return TRUE;
    if (!IsWindowVisible(h)) return TRUE;
    if (GetWindow(h, GW_OWNER)) return TRUE;
    wchar_t t[64]; if (!GetWindowTextW(h, t, 64)) return TRUE;
    g_parent = h;
    return FALSE;
}

static void ApplyBackdrop(HWND h) {
    /* Win11 Mica first, acrylic composition fallback */
    DWORD mica = DWMSBT_MAINWINDOW;
    if (FAILED(DwmSetWindowAttribute(h, DWMWA_SYSTEMBACKDROP_TYPE, &mica, sizeof(mica)))) {
        HMODULE u = LoadLibraryW(L"user32.dll");
        if (u) {
            PSetWinCompAttr fn = (PSetWinCompAttr)GetProcAddress(u, "SetWindowCompositionAttribute");
            if (fn) {
                ACCENTPOLICY ap = { ACCENT_ENABLE_ACRYLICBLURBEHIND, 0, 0x99000000, 0 };
                WINCOMPATTRDATA wd = { WCA_ACCENT_POLICY, &ap, sizeof(ap) };
                fn(h, &wd);
            }
        }
    }
}

static DWORD WINAPI Worker(void *p) {
    (void)p;
    CoInitializeEx(NULL, COINIT_APARTMENTTHREADED);
    EnumWindows(FindGame, 0);
    if (!g_parent) { CoUninitialize(); return 1; }
    WNDCLASSW wc = { 0 };
    wc.lpfnWndProc = WndProc; wc.hInstance = g_mod; wc.lpszClassName = L"CwoOverlay";
    wc.hCursor = LoadCursorW(NULL, (LPCWSTR)IDC_ARROW);
    wc.hbrBackground = (HBRUSH)GetStockObject(BLACK_BRUSH);
    RegisterClassW(&wc);
    RECT pr; GetClientRect(g_parent, &pr);
    g_hwnd = CreateWindowExW(WS_EX_LAYERED, L"CwoOverlay", L"CWOL overlay",
        WS_CHILD | WS_VISIBLE, pr.right - 412, 12, 400, 480, g_parent, NULL, g_mod, NULL);
    if (!g_hwnd) { CoUninitialize(); return 2; }
    SetLayeredWindowAttributes(g_hwnd, 0, 255, LWA_ALPHA);
    ApplyBackdrop(g_hwnd);
    SetTimer(g_hwnd, 1, 500, NULL);
    g_eh.lpVtbl = &g_envVtbl;
    g_ch.lpVtbl = &g_ctrlVtbl;
    HRESULT hr = CreateCoreWebView2EnvironmentWithOptions(NULL, NULL, NULL,
        (ICoreWebView2CreateCoreWebView2EnvironmentCompletedHandler*)&g_eh);
    if (FAILED(hr)) { DestroyWindow(g_hwnd); g_hwnd = NULL; CoUninitialize(); return 3; }
    MSG msg;
    while (InterlockedCompareExchange(&g_run, 1, 1) && GetMessageW(&msg, NULL, 0, 0) > 0) {
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }
    if (g_view) { g_view->lpVtbl->Release(g_view); g_view = NULL; }
    if (g_ctrl) { g_ctrl->lpVtbl->Release(g_ctrl); g_ctrl = NULL; }
    if (g_env) { g_env->lpVtbl->Release(g_env); g_env = NULL; }
    if (g_hwnd) { DestroyWindow(g_hwnd); g_hwnd = NULL; }
    CoUninitialize();
    return 0;
}

__declspec(dllexport) void OverlayInit(void) {
    if (InterlockedCompareExchange(&g_run, 1, 0)) return;
    g_thread = CreateThread(NULL, 0, Worker, NULL, 0, NULL);
}
__declspec(dllexport) void OverlayShutdown(void) {
    InterlockedExchange(&g_run, 0);
    if (g_hwnd) PostMessageW(g_hwnd, WM_CLOSE, 0, 0);
}
__declspec(dllexport) void OverlaySetUrl(const wchar_t *url) {
    if (!url) return;
    wcsncpy(g_url, url, 511); g_url[511] = 0;
    if (g_view) g_view->lpVtbl->Navigate(g_view, g_url);
}

BOOL WINAPI DllMain(HINSTANCE m, DWORD r, void *x) {
    (void)x;
    if (r == DLL_PROCESS_ATTACH) {
        g_mod = m;
        DisableThreadLibraryCalls(m);
        OverlayInit();
    } else if (r == DLL_PROCESS_DETACH) {
        OverlayShutdown();
    }
    return TRUE;
}
