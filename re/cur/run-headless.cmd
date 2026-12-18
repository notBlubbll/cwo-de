@echo off
title ghidra-headless-cwo
"C:\Tools\ghidra_12.1.4_PUBLIC\support\analyzeHeadless.bat" cwo-cur cwo-cur -import "C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\cubeworld-avx2.dll" -scriptPath "C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur" -postScript ExportPools.java "C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur" 0x100000 0x4d8df6 range -analysisTimeoutPerFile 1500 > ghidra-run.log 2>&1
echo DONE >> ghidra-run.log
