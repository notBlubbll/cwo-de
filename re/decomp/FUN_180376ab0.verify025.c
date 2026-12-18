INFO  Using log config file: jar:file:/C:/Tools/ghidra_11.4.3_PUBLIC/Ghidra/Framework/Generic/lib/Generic.jar!/generic.log4j.xml (LoggingInitialization)  
INFO  Using log file: C:\Users\User\AppData\Roaming\ghidra\ghidra_11.4.3_PUBLIC\application.log (LoggingInitialization)  
INFO  Loading user preferences: C:\Users\User\AppData\Roaming\ghidra\ghidra_11.4.3_PUBLIC\preferences (Preferences)  
INFO  Loading previous preferences: C:\Users\User\AppData\Roaming\ghidra\ghidra_12.2_PUBLIC\preferences (Preferences)  
INFO  Searching for classes... (ClassSearcher)  
INFO  Class search complete (5116 ms) (ClassSearcher)  
INFO  Initializing SSL Context (SSLContextInitializer)  
INFO  Initializing Random Number Generator... (SecureRandomFactory)  
INFO  Random Number Generator initialization complete: SHA1PRNG (SecureRandomFactory)  
INFO  Trust manager disabled, cacerts have not been set (ApplicationTrustManagerFactory)  
INFO  Headless startup complete (11088 ms) (AnalyzeHeadless)  
INFO  Class searcher loaded 58 extension points (18 false positives) (ClassSearcher)  
INFO  HEADLESS Script Paths:
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\Jython\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Processors\DATA\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Processors\JVM\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\FunctionID\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Processors\8051\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\Decompiler\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\WildcardAssembler\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\VersionTracking\ghidra_scripts
    C:\Users\User\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Processors\PIC\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\PyGhidra\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\GnuDemangler\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\SystemEmulation\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\SwiftDemangler\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Processors\Atmel\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\MicrosoftCodeAnalyzer\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\Base\ghidra_scripts
    C:\Users\User\Desktop\EXPERIMENTS\CWO\re
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\DecompilerDependent\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\PDB\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Debug\Debugger-rmi-trace\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\FileFormats\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Debug\Debugger\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\BSim\ghidra_scripts
    C:\Tools\ghidra_11.4.3_PUBLIC\Ghidra\Features\BytePatterns\ghidra_scripts (HeadlessAnalyzer)  
INFO  HEADLESS: execution starts (HeadlessAnalyzer)  
INFO  Opening existing project: C:\Users\User\Desktop\EXPERIMENTS\CWO\re\ghidra-proj\cwo025 (HeadlessAnalyzer)  
INFO  Opening project: C:\Users\User\Desktop\EXPERIMENTS\CWO\re\ghidra-proj\cwo025 (HeadlessProject)  
INFO  REPORT: Processing read-only project file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
INFO  SCRIPT: C:\Users\User\ghidra_scripts\DecompTargets.java (HeadlessAnalyzer)  
INFO  DecompTargets.java> === FUN_1803768c0 @ 1803768c0  (size 957) === (GhidraScript)  
INFO  DecompTargets.java> 
int FUN_1803768c0(longlong param_1,uint param_2,ulonglong param_3,float param_4,longlong param_5,
                 code *param_6)

{
  PSRWLOCK pRVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  PSRWLOCK SRWLock;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  bool bVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  byte *pbVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined4 local_88;
  undefined4 local_84;
  ulonglong local_80;
  PSRWLOCK local_78;
  
  iVar10 = 0;
  if (*(longlong *)(param_1 + 0x208) == 0 ||
      0x31 < (ulonglong)(param_5 - *(longlong *)(param_1 + 0x208))) {
    *(longlong *)(param_1 + 0x208) = param_5;
    uVar15 = (ulonglong)param_2;
    param_3 = param_3 & 0xffffffff;
    dVar19 = (double)param_4 * (double)param_4;
    iVar10 = 0;
    dVar20 = DAT_180527d38;
    while( true ) {
      uVar11 = *(uint *)(param_1 + 4);
      uVar4 = *(uint *)(param_1 + 0x188);
      uVar14 = (ulonglong)uVar4;
      if (uVar11 + uVar4 <= uVar4) break;
      uVar4 = *(uint *)(param_1 + 0x18c);
      bVar13 = false;
      local_84 = 0;
      local_88 = 0;
      local_80 = 0;
      bVar3 = false;
      local_78 = (PSRWLOCK)0x0;
      uVar9 = uVar14;
      do {
        if (uVar4 < uVar11 + uVar4) {
          uVar14 = (ulonglong)uVar4;
          do {
            dVar18 = dVar20;
            if (uVar4 <= uVar14) {
              uVar2 = *(uint *)(param_1 + 0x188);
              if (uVar2 <= uVar9) {
                uVar12 = (ulonglong)uVar2 + (ulonglong)uVar11;
                if (((uVar9 < uVar12) &&
                    (uVar8 = (ulonglong)uVar11 + (ulonglong)uVar4, uVar14 < uVar8)) &&
                   (dVar18 = 0.0, 2 < uVar11)) {
                  uVar12 = uVar12 - 2;
                  uVar7 = (ulonglong)(uVar2 + 1);
                  if ((longlong)(ulonglong)(uVar2 + 1) < (longlong)(uVar9 - 2)) {
                    uVar7 = uVar9 - 2;
                  }
                  if ((longlong)(uVar9 + 2) < (longlong)uVar12) {
                    uVar12 = uVar9 + 2;
                  }
                  if (uVar7 <= uVar15) {
                    uVar7 = uVar15;
                  }
                  if ((longlong)uVar12 < (longlong)uVar15) {
                    uVar7 = uVar12;
                  }
                  uVar8 = uVar8 - 2;
                  uVar12 = (ulonglong)(uVar4 + 1);
                  if ((longlong)(ulonglong)(uVar4 + 1) < (longlong)(uVar14 - 2)) {
                    uVar12 = uVar14 - 2;
                  }
                  if ((longlong)(uVar14 + 2) < (longlong)uVar8) {
                    uVar8 = uVar14 + 2;
                  }
                  if (uVar12 <= param_3) {
                    uVar12 = param_3;
                  }
                  if ((longlong)uVar8 < (longlong)param_3) {
                    uVar12 = uVar8;
                  }
                  dVar18 = (double)(longlong)
                                   ((uVar12 - param_3) * (uVar12 - param_3) +
                                   (uVar7 - uVar15) * (uVar7 - uVar15));
                }
              }
            }
            if (dVar19 < dVar18) {
              lVar16 = ((uVar9 & 0xffffffff) % (ulonglong)uVar11) * 0x90d20 +
                       *(longlong *)(param_1 + 0xb0);
              lVar6 = ((uVar14 & 0xffffffff) % (ulonglong)uVar11) * *(longlong *)(param_1 + 0xb8) *
                      0x90d20;
              if ((((*(byte *)(lVar6 + lVar16) & 1) != 0) &&
                  (pbVar17 = (byte *)(lVar16 + lVar6), (pbVar17[3] & 1) == 0)) &&
                 (((pbVar17[2] & 1) == 0 &&
                  ((uVar12 = (uVar14 - param_3) * (uVar14 - param_3) +
                             (uVar9 - uVar15) * (uVar9 - uVar15), !bVar13 || (local_80 < uVar12)))))
                 ) {
                pRVar1 = (PSRWLOCK)
                         (((uVar9 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) * 8 +
                          *(longlong *)(param_1 + 200) +
                         ((uVar14 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) *
                         *(longlong *)(param_1 + 0xd0) * 8);
                iVar5 = FUN_1804ef2a4(pRVar1);
                if (iVar5 != 0) {
                  SRWLock = pRVar1;
                  if ((((uVar9 == *(uint *)(pbVar17 + 0x40)) &&
                       (uVar14 == *(uint *)(pbVar17 + 0x44))) && ((*pbVar17 & 1) != 0)) &&
                     (((pbVar17[3] & 1) == 0 && ((pbVar17[2] & 1) == 0)))) {
                    local_80 = uVar12;
                    local_88 = (int)uVar9;
                    local_84 = (int)uVar14;
                    if (!bVar3) {
                      bVar3 = true;
                      bVar13 = true;
                      local_78 = pRVar1;
                      goto LAB_180376a20;
                    }
                    bVar3 = true;
                    bVar13 = true;
                    SRWLock = local_78;
                    local_78 = pRVar1;
                  }
                  ReleaseSRWLockExclusive(SRWLock);
                }
              }
            }
LAB_180376a20:
            uVar14 = uVar14 + 1;
            uVar11 = *(uint *)(param_1 + 4);
            uVar4 = *(uint *)(param_1 + 0x18c);
          } while (uVar14 < uVar11 + uVar4);
          uVar14 = (ulonglong)*(uint *)(param_1 + 0x188);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar11 + (int)uVar14);
      if (!bVar13) {
        if (!bVar3) {
          return iVar10;
        }
        ReleaseSRWLockExclusive(local_78);
        return iVar10;
      }
      (*param_6)(param_1,local_88,local_84);
      if (bVar3) {
        ReleaseSRWLockExclusive(local_78);
      }
      iVar10 = iVar10 + 1;
      if (iVar10 == 8) {
        return 8;
      }
    }
  }
  return iVar10;
}

 (GhidraScript)  
