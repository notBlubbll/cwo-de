$ev = Get-WinEvent -FilterHashtable @{LogName='Application'; StartTime=(Get-Date).AddMinutes(-10)} -ErrorAction SilentlyContinue |
  Where-Object { $_.Message -match 'cubeworld' } | Select-Object -First 3
foreach ($e in $ev) {
  Write-Output ("TIME: " + $e.TimeCreated)
  Write-Output ("PROVIDER: " + $e.ProviderName)
  Write-Output ($e.Message)
  Write-Output "-----"
}
if (-not $ev) { Write-Output "no cubeworld event in the last 10 min" }
