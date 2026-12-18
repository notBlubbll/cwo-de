@echo off
title ghidra-headless-cwo-collect
"C:\Tools\ghidra_12.1.4_PUBLIC\support\analyzeHeadless.bat" C:\Users\User\Desktop\EXPERIMENTS\CWO\re cwo-cur -process cubeworld-avx2.dll -noanalysis -scriptPath "C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur" -postScript ExtractCollect.java "C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur" > "C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\ghidra-collect.log" 2>&1
echo DONE >> "C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\ghidra-collect.log"
