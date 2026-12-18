$ErrorActionPreference = "Stop"
$stage = "C:\Users\User\Desktop\EXPERIMENTS\CWO\release-archive-stage"
$rel = "$env:LOCALAPPDATA\com.wollay.launcher\games\cube-world-omega\beta\releases"
$archive = Join-Path $rel "releases.7z"
$7z = "C:\Program Files\7-Zip\7z.exe"

if (Test-Path $stage) { Remove-Item $stage -Recurse -Force }
New-Item -ItemType Directory -Path $stage | Out-Null

# version -> best source dir
$sources = [ordered]@{
  "4436455f2c6135f7ff2b5ff4499fd961d83d796e45463525eaac352b000dc481" = "gh-38293344120-1-04b03a1a"
  "029ff4f10b842655a90e4a63539df0c1661d2fb7bb2b35b2a7f1e2d65dae6ebb" = "gh-38403454109-1-7f71f06c"
  "47bd7722a39585a1d1e46cfff552cf1e825e06a14c88bded18a0a6ca6465e542" = "0.1.1"
  "9f3d1745fe97ec9c8cf4d40de5111130166eb76efe6b04c9f8c4e62fcd4cbdf1" = "0.1.2"
  "5eff02d26aee0e1434ae1d3a1b26687274a2b43905b0e89be4189b09c2932185" = "0.1.3"
  "69bc9c7e6e8d0f9c1dd5e32b77a46d430a50de1d2cfc9ce6a8e697f83f0916f6" = "0.1.4"
  "50ddb83dc682852a3681b3b78b8368c10e97630d94e1842f49f05acee9cd9dfc" = "0.1.5"
  "55408bd51ad658c3df5d6e29ea3f4155b9bb601b7652f2265ea76aec3da9e67e" = "0.1.6"
  "cd91d89dca8b4eaecda5d96024183de905b197da732fb07f60e4042ed3e9498e" = "0.1.7"
  "55ece943f0837b976bf9eb1509a2fbd35a613e442352736395c16b8d31c5b2c3" = "0.1.8"
  "b6126c60781805887d4982e161a5b569ad7059e81287d4b48482162b1ca30b10" = "gh-38489241202-1-d387b273"
  "80efc087f1611ea83f78a5c1809b0fbe30238524d7b8fe133998110f66d93968" = "0.1.10"
  "6b72ef65d0fc8715735f1813ee9acd2202198d27cc5c14d0efc20e6421c81186" = "0.1.11"
  "d21906be9089649313026795be08f9d46202a827cb881a2ffcc0f06708baa348" = "0.1.14"
  "0920e9f0a3d4a30237ff4c92695ca49062e30a52d4e20a42c0727606a28028d5" = "0.2.0"
  "3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79" = "0.2.1"
}
# base dirs to search for each hash (launcher first, then our copies)
$bases = @($rel, "C:\Users\User\Downloads\CWOE\releases", "C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases")

$made = 0
foreach ($kv in $sources.GetEnumerator()) {
  $hash = $kv.Key; $ver = $kv.Value
  $src = $null
  foreach ($b in $bases) {
    $cand = Join-Path $b $hash
    if (Test-Path (Join-Path $cand "cubeworld.exe")) { $src = $cand; break }
  }
  if (-not $src) { Write-Output "MISSING: $hash ($ver)"; continue }
  $linkDir = Join-Path (Join-Path $stage $ver) $hash
  New-Item -ItemType Directory -Path (Join-Path $stage $ver) -Force | Out-Null
  cmd /c mklink /J "`"$linkDir`"" "`"$src`"" | Out-Null
  if (Test-Path (Join-Path $linkDir "cubeworld.exe")) { $made++ } else { Write-Output "JUNCTION FAILED: $hash" }
}
Write-Output "junctions ready: $made / $($sources.Count)"

# extra manifest
$manifest = foreach ($kv in $sources.GetEnumerator()) {
  $h = $kv.Key
  $src = $null
  foreach ($b in $bases) { $c = Join-Path $b $h; if (Test-Path (Join-Path $c "cubeworld.exe")) { $src = $c; break } }
  if ($src) {
    $sj = Get-Content (Join-Path $src "source.json") -Raw -ErrorAction SilentlyContinue | ConvertFrom-Json
    [PSCustomObject]@{ version = $kv.Value; hash = $h; release = $sj.release; created = $sj.createdUtc; sourceDir = $src }
  }
}
$manifest | ConvertTo-Json -Depth 3 | Set-Content -Path (Join-Path $stage "manifest.json") -Encoding utf8

# pack
if (Test-Path $archive) { Remove-Item $archive -Force }
& $7z a -t7z -mx=5 -mmt=on $archive (Join-Path $stage '*') -xr!manifest.json | Select-Object -Last 6
Write-Output ("archive: {0} ({1:N0} MB)" -f $archive, ((Get-Item $archive).Length / 1MB))
