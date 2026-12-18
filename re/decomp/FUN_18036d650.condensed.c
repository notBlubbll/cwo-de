INFO  Using log config file: jar:file:/C:/Tools/ghidra_11.4.3_PUBLIC/Ghidra/Framework/Generic/lib/Generic.jar!/generic.log4j.xml (LoggingInitialization)  
INFO  Using log file: C:\Users\User\AppData\Roaming\ghidra\ghidra_11.4.3_PUBLIC\application.log (LoggingInitialization)  
INFO  Loading user preferences: C:\Users\User\AppData\Roaming\ghidra\ghidra_11.4.3_PUBLIC\preferences (Preferences)  
INFO  Loading previous preferences: C:\Users\User\AppData\Roaming\ghidra\ghidra_12.2_PUBLIC\preferences (Preferences)  
INFO  Searching for classes... (ClassSearcher)  
INFO  Class search complete (3632 ms) (ClassSearcher)  
INFO  Initializing SSL Context (SSLContextInitializer)  
INFO  Initializing Random Number Generator... (SecureRandomFactory)  
INFO  Random Number Generator initialization complete: SHA1PRNG (SecureRandomFactory)  
INFO  Trust manager disabled, cacerts have not been set (ApplicationTrustManagerFactory)  
INFO  Headless startup complete (8766 ms) (AnalyzeHeadless)  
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
DisasmFunc.java:22: error: cannot find symbol
            InstructionIterator it = getInstructions(f.getEntryPoint(), true);
                                     ^
  symbol:   method getInstructions(ghidra.program.model.address.Address,boolean)
  location: class DisasmFunc
skipping C:\Users\User\Desktop\EXPERIMENTS\CWO\re\broken-scripts\DisasmFunc.java
INFO  SCRIPT: C:\Users\User\Desktop\EXPERIMENTS\CWO\re\DecompCreate.java (HeadlessAnalyzer)  
INFO  DecompCreate.java> === FUN_18036d650 @ 18036d650  (size 784) === (GhidraScript)  
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_18036d650(longlong param_1,uint param_2,uint param_3,float *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  float fVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  int iVar16;
  ulonglong uVar17;
  uint uVar18;
  ulonglong uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [64];
  
  fVar25 = *param_4;
  if ((0.0 <= fVar25) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar25 >> 0x20) ^ _UNK_1804fb5f4,
                       SUB84((double)fVar25,0) ^ _DAT_1804fb5f0) <= (double)param_2)) {
    if ((fVar25 <= 0.0) || ((double)param_2 + (double)fVar25 <= DAT_180501d20)) {
      uVar17 = (longlong)(fVar25 * DAT_1804fede4) + ((ulonglong)param_2 << 0x20);
      fVar25 = param_4[1];
    }
    else {
      uVar17 = 0xffffffff00000000;
      fVar25 = param_4[1];
    }
  }
  else {
    uVar17 = 0;
    fVar25 = param_4[1];
  }
  if ((0.0 <= fVar25) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar25 >> 0x20) ^ _UNK_1804fb5f4,
                       SUB84((double)fVar25,0) ^ _DAT_1804fb5f0) <= (double)param_3)) {
    if ((fVar25 <= 0.0) || ((double)param_3 + (double)fVar25 <= DAT_180501d20)) {
      uVar8 = (longlong)(fVar25 * DAT_1804fede4) + ((ulonglong)param_3 << 0x20);
    }
    else {
      uVar8 = 0xffffffff00000000;
    }
  }
  else {
    uVar8 = 0;
  }
  uVar15 = uVar17 - 0x1000000000;
  if (uVar17 < 0x1000000000) {
    uVar15 = 0;
  }
  uVar1 = *(uint *)(param_1 + 0x360);
  uVar13 = (uint)(uVar15 >> 0x20);
  uVar5 = uVar13 >> 4;
  if (uVar13 >> 4 < uVar1) {
    uVar5 = uVar1;
  }
  uVar13 = *(int *)(param_1 + 0x368) - 1;
  if (0xffffffeeffffffff < uVar17) {
    uVar17 = 0xffffffef00000000;
  }
  uVar17 = uVar17 + 0x1000000000;
  uVar2 = (uint)(uVar17 >> 0x20);
  if (uVar2 >> 4 <= uVar13) {
    uVar13 = uVar2 >> 4;
  }
  uVar10 = uVar8 - 0x1000000000;
  if (uVar8 < 0x1000000000) {
    uVar10 = 0;
  }
  uVar2 = *(uint *)(param_1 + 0x364);
  uVar22 = (uint)(uVar10 >> 0x20);
  uVar11 = uVar22 >> 4;
  if (uVar22 >> 4 < uVar2) {
    uVar11 = uVar2;
  }
  uVar18 = *(int *)(param_1 + 0x36c) - 1;
  uVar14 = 0xffffffef00000000;
  if (uVar8 < 0xffffffef00000000) {
    uVar14 = uVar8;
  }
  uVar14 = uVar14 + 0x1000000000;
  uVar21 = (uint)(uVar14 >> 0x20);
  if (uVar21 >> 4 <= uVar18) {
    uVar18 = uVar21 >> 4;
  }
  uVar23 = 0;
  auVar26 = ZEXT816(0) << 0x40;
  auVar27 = ZEXT864(0) << 0x40;
  fVar25 = 0.0;
  if ((uVar5 <= uVar13) && (uVar11 <= uVar18)) {
    uVar21 = uVar2;
    if ((ulonglong)uVar2 < uVar10 >> 0x24) {
      uVar21 = uVar22 >> 4;
    }
    uVar8 = uVar15 >> 0x24;
    if (uVar15 >> 0x24 <= (ulonglong)uVar1) {
      uVar8 = (ulonglong)uVar1;
    }
    iVar16 = (int)uVar8;
    fVar25 = 0.0;
    do {
      uVar6 = uVar8 << 0x24;
      if (uVar8 << 0x24 <= uVar15) {
        uVar6 = uVar15;
      }
      uVar19 = (ulonglong)((int)uVar8 * 0x10 + 0x10) << 0x20;
      if (uVar17 < uVar19) {
        uVar19 = uVar17;
      }
      if (uVar6 <= uVar19 && uVar19 - uVar6 != 0) {
        iVar12 = ~uVar18 + uVar11;
        uVar22 = uVar21 - uVar2;
        uVar20 = uVar21 << 4;
        do {
          uVar9 = (ulonglong)uVar20 << 0x20;
          if ((ulonglong)uVar20 << 0x20 <= uVar10) {
            uVar9 = uVar10;
          }
          uVar20 = uVar20 + 0x10;
          uVar7 = (ulonglong)uVar20 << 0x20;
          if (uVar14 < (ulonglong)uVar20 << 0x20) {
            uVar7 = uVar14;
          }
          if (uVar9 <= uVar7 && uVar7 - uVar9 != 0) {
            auVar26._8_8_ = 0;
            auVar26._0_8_ = uVar7 - uVar9;
            auVar3._8_8_ = 0;
            auVar3._0_8_ = uVar19 - uVar6;
            fVar4 = (float)(SUB168(auVar26 * auVar3,8) << 0x20 | SUB168(auVar26 * auVar3,0) >> 0x20)
                    * DAT_1804fe4e4 * DAT_180501d28;
            fVar4 = fVar4 * fVar4;
            fVar25 = fVar25 + fVar4;
            auVar27 = ZEXT464((uint)(fVar4 * (float)*(byte *)(param_1 + 0xc +
                                                             ((ulonglong)uVar22 * 6 +
                                                             (ulonglong)((int)uVar8 - uVar1)) * 0x18
                                                             ) + auVar27._0_4_));
          }
          uVar22 = uVar22 + 1;
          iVar12 = iVar12 + 1;
        } while (iVar12 != 0);
      }
      auVar26 = auVar27._0_16_;
      uVar8 = uVar8 + 1;
    } while (((uVar13 + iVar16) - uVar5) + 1 != (int)uVar8);
  }
  if (0.0 < fVar25) {
    auVar24._0_4_ = auVar26._0_4_ / fVar25;
    auVar24._4_12_ = auVar26._4_12_;
    uVar23 = auVar24._0_8_;
  }
  return uVar23;
}

 (GhidraScript)  
