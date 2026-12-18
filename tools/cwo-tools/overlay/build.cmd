@echo off
rem Build CWO in-game overlay DLL with MinGW (no MSVC needed).
setlocal
set GCC=C:\msys64\mingw64\bin\gcc.exe
set WV=1.0.3179.45
set PKG=C:\Users\User\.nuget\packages\microsoft.web.webview2\%WV%
if not exist "%GCC%" ( echo MinGW gcc missing & exit /b 1 )
"%GCC%" -shared -o "%~dp0overlay.dll" "%~dp0overlay.c" ^
  -I"%PKG%\build\native\include" ^
  "%PKG%\build\native\x64\WebView2LoaderStatic.lib" ^
  -ldwmapi -luser32 -lgdi32 -lole32 -O2 -s
if errorlevel 1 ( echo BUILD FAILED & exit /b 1 )
echo OK: %~dp0overlay.dll
"%GCC%" -shared -o NUL -dumpversion 2>nul
