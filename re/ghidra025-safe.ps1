# ghidra025-safe.ps1 -- CANONICAL lock-safe Ghidra runner for the REAL 0.2.5 build.
#
# Project: C:\Users\User\Desktop\EXPERIMENTS\CWO\re\ghidra-proj\cwo025  (program = cubeworld-avx2.dll,
#          SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17 = the 0.2.5 build).
# NOTE: re\cwo-v1143 is the 0.2.1 build (bc312b19...) -- do NOT use it for 0.2.5 claims.
#
# Usage (named switches ONLY; never rely on positional binding):
#   powershell -NoProfile -ExecutionPolicy Bypass -File ghidra025-safe.ps1 `
#       -Out <outfile> [-Script DecompTargets.java] [-Timeout 300] -Addrs 0x180114f70,0x18022f120
#
# History of the two argument-binding defects this version fixes (2026-12-03):
#   1. With `[Parameter(ValueFromRemainingArguments)]` the FIRST address was bound to -Timeout
#      unless -Timeout preceded it ("Cannot convert value 0x1804a1ce0 to Int32").
#   2. With -Timeout given positionally, analyzeHeadless then saw "0x<addr>" as the SCRIPT name
#      ("Script not found: 0x180243a10") because the timeout token was dropped from the array.
# Fix: -Addrs is an explicit string array; the timeout token is ALWAYS inserted for DecompTargets.
param(
  [Parameter(Mandatory=$true)][string]$Out,
  [string]$Script = "DecompTargets.java",
  [int]$Timeout = 300,
  [Parameter(Mandatory=$true)][object[]]$Addrs
)
$ErrorActionPreference = "Continue"
$re = "C:\Users\User\Desktop\EXPERIMENTS\CWO\re"
$projDir = Join-Path $re "ghidra-proj"
$projName = "cwo025"
$ghidra = "C:\Tools\ghidra_11.4.3_PUBLIC\support\analyzeHeadless.bat"
$mutex = New-Object System.Threading.Mutex($false, "Global\CWO_GHIDRA_CWO025")
$acquired = $false
for ($i = 0; $i -lt 80 -and -not $acquired; $i++) {
  try { $acquired = $mutex.WaitOne(15000) } catch { $acquired = $false }
  if (-not $acquired) { Write-Host "waiting for ghidra mutex ($i)..."; }
}
if (-not $acquired) { Write-Error "could not acquire ghidra mutex"; exit 2 }
try {
  $lockPath = Join-Path $projDir "$projName.rep\project.lck"
  for ($i = 0; $i -lt 40 -and (Test-Path $lockPath); $i++) { Start-Sleep -Seconds 5 }
  $argList = @($projDir, $projName, "-process", "-noanalysis", "-readOnly", "-scriptPath", $re, "-postScript", $Script)
  # DecompTargets.java and DecompCreate.java both take an optional leading timeout token; always
  # supply it so an address can never be mistaken for the timeout (defect 1/2 below).
  if ($Script -eq "DecompTargets.java" -or $Script -eq "DecompCreate.java") { $argList += "$Timeout" }
  # -Addrs as [string[]] is parsed as NUMBERS by the binder when invoked with -File (0x1801141b0
  # became 6443581872 and the array was joined into one token). Accept [object[]] and normalise
  # each element back to a hex string ourselves: integers -> hex, "0x.."/decimal strings -> int -> hex.
  $hexAddrs = @()
  foreach ($a in $Addrs) {
    $s = "$a"
    if ($s -match '^0[xX][0-9a-fA-F]+$') { $hexAddrs += $s.Substring(2) }
    elseif ($s -match '^\d+$') { $hexAddrs += ('{0:x}' -f [int64]$s) }
    elseif ($s -match '^0[xX][0-9a-fA-F]+,') { foreach ($p in $s.Split(',')) { $hexAddrs += $p.Substring(2) } }
    elseif ($s -match '^\d+,') { foreach ($p in $s.Split(',')) { $hexAddrs += ('{0:x}' -f [int64]$p) } }
    else { Write-Error "unrecognised address token: $s"; exit 3 }
  }
  $argList += $hexAddrs
  Write-Host ("analyzeHeadless args: " + ($argList -join " "))
  & $ghidra @argList 2>&1 | Out-File -FilePath $Out -Encoding utf8
  Write-Host "wrote $Out ($((Get-Item $Out).Length) bytes)"
} finally {
  $mutex.ReleaseMutex() | Out-Null
  $mutex.Dispose()
}
