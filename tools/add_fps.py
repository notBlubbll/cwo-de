import os, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
ic = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\Infinite-Cubes"

OLD = """    timeBeginPeriod(1);
    DWORD frameTime = timeGetTime() - start;
    if (frameTime < (DWORD)game->m_options.minTimeStep) {
        Sleep(game->m_options.minTimeStep - frameTime);
    }
    timeEndPeriod(1);
    swapChain->Present(s_options.vsync != 0, 0);
}"""

NEW = """    timeBeginPeriod(1);
    DWORD frameTime = timeGetTime() - start;
    // FPS instrumentation: the title carries the frame rate and the average frame-work time
    // (sampled every 2 s) so optimization runs can be measured from outside the process.
    static unsigned int s_frames = 0;
    static unsigned int s_workMs = 0;
    static unsigned int s_mark = timeGetTime();
    s_frames++;
    s_workMs += frameTime;
    unsigned int now2 = timeGetTime();
    if (now2 - s_mark >= 2000) {
        char title[96];
        _snprintf_s(title, sizeof(title), _TRUNCATE, "Cube World - %u fps, work %u ms",
                    s_frames * 1000 / (now2 - s_mark), s_workMs / (s_frames ? s_frames : 1));
        SetWindowTextA(window, title);
        s_frames = 0;
        s_workMs = 0;
        s_mark = now2;
    }
    if (frameTime < (DWORD)game->m_options.minTimeStep) {
        Sleep(game->m_options.minTimeStep - frameTime);
    }
    timeEndPeriod(1);
    swapChain->Present(s_options.vsync != 0, 0);
}"""

for tree in ("release", "delta"):
    p = os.path.join(ic, tree, "src", "main.cpp")
    txt = open(p, encoding="utf-8", errors="replace").read()
    if OLD in txt:
        txt = txt.replace(OLD, NEW, 1)
        open(p, "w", encoding="utf-8", newline="\n").write(txt)
        print("[%s] FPS instrumentation added" % tree)
    elif "s_frames" in txt:
        print("[%s] already instrumented" % tree)
    else:
        print("[%s] ANCHOR NOT FOUND" % tree)
