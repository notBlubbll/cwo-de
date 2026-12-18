# 0.1.12 launch failure: missing libssl-orig.dll forward target (2026-10-24)

## Symptom
User hit the game stub's dialog: "CubeWorld Omega could not start. Could not load
cubeworld-avx2.dll or one of its dependencies... The specified module could not be
found." avx2 (5,512,216B, sha 8DB2477B...) WAS beside cubeworld.exe.

## Root cause (VERIFIED)
Our libssl-3-x64.dll (297,251B, sha CCCE4B9F...) is a PROXY (mingw,
run-mitm\sslproxy\, gen via proxy.def): 3 hook exports (SSL_CTX_set_verify->NONE,
SSL_write log, SSL_read log) + **600 exports FORWARDED to libssl-orig.dll** —
the stock libssl renamed. libssl-orig.dll is therefore a LOAD-TIME dependency of
the proxy: without it, LoadLibrary("cubeworld-avx2.dll") fails with
ERROR_MOD_NOT_FOUND ("module could not be found").

- 0.1.11 release dir (6b72ef65) HAS libssl-orig.dll 858,624B (came along from the
  appdata copy when the private lib was staged) -> worked.
- 0.1.12 release dir (854fba2e) got ONLY the proxy: RestoreCustomFiles
  (GameUpdater.cs) logs "installed our build" when dest is missing, and CustomFiles
  are NEVER fetched (deliberate skip so stock never clobbers our proxy) -> the
  fresh 0.1.12 dir never contained ANY stock libssl -> no .old, no orig -> game
  cannot load.

## Version check (tools/check_avx2_imports.py, fixed parser)
Import descriptors are FIVE 4-byte fields (OFT, TimeDateStamp, ForwarderChain,
Name, FirstThunk) — reading 4 shifts every name. Also PE32+ data dirs start at
opt+112 (PE32: opt+96). With the fixed parser:
- 0.1.12 avx2 imports the SAME 25 DLLs as 0.1.11, and the SAME **33
  libssl-3-x64.dll symbols — ZERO new, ZERO dropped** -> NO new OpenSSL version
  needed for 0.1.12.
- Proxy exports 603 names == official stock's 603 exports, diff = 0 -> the proxy
  covers everything; NO proxy rebuild needed.
- The other "missing" imports (KERNEL32, api-ms-win-crt-*, vulkan-1.dll,
  dbghelp.dll, WS2_32, CRYPT32, bcrypt, USER32) are system/DLL-search resolved —
  fine, same as 0.1.11.
- Stock libssl of 0.1.11 (and the official launcher's pristine copy) =
  858,624B sha256 FA522F55D7C731A35E5FB5820471C7EA50B39ED967F4A4C29618F312A8BD83AB
  — satisfies all 33 imported symbols.

ANSWER to "does 0.1.12 need a different patched libssl": NO. Same version; the
only defect was the absent forward target.

## Fixes applied
1. Planted stock FA522F55 as libssl-orig.dll (858,624B) into BOTH:
   - C:\Users\User\Downloads\CWOE\releases\854fba2e...\ (user's install - can
     launch immediately)
   - C:\...\CWO\game-lib\releases\854fba2e...\ (private lib)
2. GameUpdater.cs RestoreCustomFiles: now computes curOurs FIRST, then calls new
   EnsureProxyForwardTarget(target, dest, curOurs, log) BEFORE parking/writing:
   dest stock (not ours) -> copy to libssl-orig.dll (also captures NEWER official
   libssl on future updates); else existing orig; else .old; else embedded
   cwoe.payload/libssl-orig.dll resource.
3. Embedded the stock as cwoe.payload/libssl-orig.dll:
   - CWO\WollayClient\WollayClient.csproj (EmbeddedResource libssl-orig.dll)
   - CWO\WollayClient.Blazor\WollayClient.Blazor.csproj (..\WollayClient\libssl-orig.dll)
   - stock file placed at CWO\WollayClient\libssl-orig.dll (FA522F55 verified)
4. game-lib.zip rebuilt (stage-gamelib-01112.ps1): 136,546,341B, **2792 entries**
   (was 2791; +1 = libssl-orig.dll), avx2 entry sha re-verified 8DB2477B...,
   libssl-orig.dll entry sha verified FA522F55. Old zip -> game-lib.zip.bak.
5. Demo exe republished with the GameUpdater fix + new zip (dotnet publish
   CwoeDemo=true PublishSingleFile EnableCompressionInSingleFile CwoeGameLib/
   CwoeOverlayWwwroot/CwoeWarps absolute -p: paths -> publish-test\
   WollayClient.Blazor.exe). ExtractGameLibrary gap-fills existing installs
   (libssl-orig.dll entry missing on disk -> written on next boot).

## Deploy state (pending publish completion)
- Deploy to C:\Users\User\Downloads\CWOE\cwoe.exe requires STOPPING the running
  instance (pid ~19656, sticky 5281) first — Windows locks a running exe.
- wollay.win publish still HELD for user go (live zip still 21:09:35Z 0.1.11).

## Cookbook addendum (new game releases)
When a new release lands in the private lib via the panel update flow, the
release dir will NOT contain stock libssl (CustomFiles skip). RestoreCustomFiles
now self-heals libssl-orig.dll (dest -> .old -> embedded stock), so no manual
step. BUT if a future release ships a NEWER official libssl (new exports), the
embedded 0.1.11-era stock may lack symbols its avx2 imports: check with
tools/check_avx2_imports.py (compare avx2 libssl imports vs stock exports) and
refresh CWO\WollayClient\libssl-orig.dll + re-embed if needed.
