@echo off
rem CWOO (renamed from CWOL 2026-10-23) one-shot build: self-contained single-file exe, flat in this folder.
rem No dotnet needed to RUN the result (CWOO.exe + wwwroot + appsettings.json).
rem Publishes to a staging dir first (publishing into the source tree corrupts it),
rem then copies the flat result here.
setlocal
set STAGE=%TEMP%\cwoo-pub
taskkill /F /IM CWOO.exe 2>nul
timeout /t 2 /nobreak >nul
if exist "%STAGE%" rmdir /S /Q "%STAGE%"
dotnet publish "%~dp0CWOL.csproj" -c Release -r win-x64 --self-contained true -p:PublishSingleFile=true -p:IncludeNativeLibrariesForSelfExtract=true -o "%STAGE%"
if errorlevel 1 (
  echo BUILD FAILED
  exit /b 1
)
copy /Y "%STAGE%\CWOO.exe" "%~dp0" >nul
if exist "%~dp0wwwroot" rmdir /S /Q "%~dp0wwwroot"
xcopy /E /I /Y "%STAGE%\wwwroot" "%~dp0wwwroot" >nul
rem Published output carries resolved framework files; they must not live in the
rem source tree (the SDK discovers wwwroot/* as new source assets -> conflicts).
if exist "%~dp0wwwroot\_framework" rmdir /S /Q "%~dp0wwwroot\_framework"
copy /Y "%STAGE%\appsettings.json" "%~dp0" >nul
rmdir /S /Q "%STAGE%"
echo OK: %~dp0CWOO.exe

