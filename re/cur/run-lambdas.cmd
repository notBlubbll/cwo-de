@echo off
title ghidra-decompile-lambdas
"C:\Tools\ghidra_12.1.4_PUBLIC\support\analyzeHeadless.bat" C:\Users\User\Desktop\EXPERIMENTS\CWO\re cwo-cur -process cubeworld-avx2.dll -noanalysis -scriptPath "C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur" -postScript DecompileLambdas.java "C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur" > "C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\ghidra-lambdas.log" 2>&1
echo DONE >> "C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\ghidra-lambdas.log"
