INFO  Using log config file: jar:file:/C:/Tools/ghidra_11.4.3_PUBLIC/Ghidra/Framework/Generic/lib/Generic.jar!/generic.log4j.xml (LoggingInitialization)  
INFO  Using log file: C:\Users\User\AppData\Roaming\ghidra\ghidra_11.4.3_PUBLIC\application.log (LoggingInitialization)  
INFO  Loading user preferences: C:\Users\User\AppData\Roaming\ghidra\ghidra_11.4.3_PUBLIC\preferences (Preferences)  
INFO  Loading previous preferences: C:\Users\User\AppData\Roaming\ghidra\ghidra_12.2_PUBLIC\preferences (Preferences)  
INFO  Searching for classes... (ClassSearcher)  
INFO  Class search complete (2815 ms) (ClassSearcher)  
INFO  Initializing SSL Context (SSLContextInitializer)  
INFO  Initializing Random Number Generator... (SecureRandomFactory)  
INFO  Random Number Generator initialization complete: SHA1PRNG (SecureRandomFactory)  
INFO  Trust manager disabled, cacerts have not been set (ApplicationTrustManagerFactory)  
INFO  Headless startup complete (6999 ms) (AnalyzeHeadless)  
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
INFO  DecompCreate.java> === FUN_18036d260 @ 18036d260  (size 982) === (GhidraScript)  
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_18036d260(longlong param_1,longlong param_2,uint param_3,uint param_4,float *param_5)

{
  longlong lVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  uint uVar22;
  uint uVar23;
  float fVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [64];
  float fVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  
  fVar24 = *param_5;
  if ((0.0 <= fVar24) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar24 >> 0x20) ^ _UNK_1804fb5f4,
                       SUB84((double)fVar24,0) ^ _DAT_1804fb5f0) <= (double)param_3)) {
    if ((fVar24 <= 0.0) || ((double)param_3 + (double)fVar24 <= DAT_180501d20)) {
      uVar16 = (longlong)(fVar24 * DAT_1804fede4) + ((ulonglong)param_3 << 0x20);
      fVar24 = param_5[1];
    }
    else {
      uVar16 = 0xffffffff00000000;
      fVar24 = param_5[1];
    }
  }
  else {
    uVar16 = 0;
    fVar24 = param_5[1];
  }
  if ((0.0 <= fVar24) ||
     ((double)CONCAT44((uint)((ulonglong)(double)fVar24 >> 0x20) ^ _UNK_1804fb5f4,
                       SUB84((double)fVar24,0) ^ _DAT_1804fb5f0) <= (double)param_4)) {
    if ((fVar24 <= 0.0) || ((double)param_4 + (double)fVar24 <= DAT_180501d20)) {
      uVar19 = (longlong)(fVar24 * DAT_1804fede4) + ((ulonglong)param_4 << 0x20);
    }
    else {
      uVar19 = 0xffffffff00000000;
    }
  }
  else {
    uVar19 = 0;
  }
  uVar17 = uVar16 - 0x1000000000;
  if (uVar16 < 0x1000000000) {
    uVar17 = 0;
  }
  uVar3 = *(uint *)(param_1 + 0x360);
  uVar4 = *(uint *)(param_1 + 0x364);
  uVar13 = (uint)(uVar17 >> 0x20);
  uVar15 = uVar13 >> 4;
  if (uVar13 >> 4 < uVar3) {
    uVar15 = uVar3;
  }
  uVar13 = *(int *)(param_1 + 0x368) - 1;
  if (0xffffffeeffffffff < uVar16) {
    uVar16 = 0xffffffef00000000;
  }
  uVar16 = uVar16 + 0x1000000000;
  uVar18 = (uint)(uVar16 >> 0x20);
  if (uVar18 >> 4 <= uVar13) {
    uVar13 = uVar18 >> 4;
  }
  uVar21 = uVar19 - 0x1000000000;
  if (uVar19 < 0x1000000000) {
    uVar21 = 0;
  }
  uVar18 = (uint)(uVar21 >> 0x20);
  uVar10 = uVar18 >> 4;
  if (uVar18 >> 4 < uVar4) {
    uVar10 = uVar4;
  }
  uVar12 = *(int *)(param_1 + 0x36c) - 1;
  uVar9 = 0xffffffef00000000;
  if (uVar19 < 0xffffffef00000000) {
    uVar9 = uVar19;
  }
  uVar9 = uVar9 + 0x1000000000;
  uVar22 = (uint)(uVar9 >> 0x20);
  if (uVar22 >> 4 <= uVar12) {
    uVar12 = uVar22 >> 4;
  }
  if ((uVar13 < uVar15) || (uVar12 < uVar10)) {
    *(undefined1 (*) [16])(param_2 + 0xc) = ZEXT416(0) << 0x20;
    *(undefined4 *)(param_2 + 0x1c) = 0;
  }
  else {
    uVar22 = uVar4;
    if ((ulonglong)uVar4 < uVar21 >> 0x24) {
      uVar22 = uVar18 >> 4;
    }
    uVar19 = uVar17 >> 0x24;
    if (uVar17 >> 0x24 <= (ulonglong)uVar3) {
      uVar19 = (ulonglong)uVar3;
    }
    iVar14 = (int)uVar19;
    auVar27 = ZEXT1664(ZEXT816(0) << 0x40);
    fVar24 = 0.0;
    auVar30._4_4_ = DAT_1804fef74;
    auVar30._0_4_ = DAT_1804fef74;
    auVar30._8_4_ = DAT_1804fef74;
    auVar30._12_4_ = DAT_1804fef74;
    fVar28 = 0.0;
    do {
      uVar6 = uVar19 << 0x24;
      if (uVar19 << 0x24 <= uVar17) {
        uVar6 = uVar17;
      }
      uVar20 = (ulonglong)((int)uVar19 * 0x10 + 0x10) << 0x20;
      if (uVar16 < uVar20) {
        uVar20 = uVar16;
      }
      if (uVar6 <= uVar20 && uVar20 - uVar6 != 0) {
        iVar11 = ~uVar12 + uVar10;
        uVar18 = uVar22 - uVar4;
        uVar23 = uVar22 << 4;
        do {
          uVar8 = (ulonglong)uVar23 << 0x20;
          if ((ulonglong)uVar23 << 0x20 <= uVar21) {
            uVar8 = uVar21;
          }
          uVar23 = uVar23 + 0x10;
          uVar7 = (ulonglong)uVar23 << 0x20;
          if (uVar9 < (ulonglong)uVar23 << 0x20) {
            uVar7 = uVar9;
          }
          if (uVar8 <= uVar7 && uVar7 - uVar8 != 0) {
            auVar32._8_8_ = 0;
            auVar32._0_8_ = uVar7 - uVar8;
            auVar26._8_8_ = 0;
            auVar26._0_8_ = uVar20 - uVar6;
            lVar1 = (ulonglong)((int)uVar19 - uVar3) + (ulonglong)uVar18 * 6;
            fVar5 = (float)(SUB168(auVar32 * auVar26,8) << 0x20 |
                           SUB168(auVar32 * auVar26,0) >> 0x20) * DAT_1804fe4e4 * DAT_180501d28;
            fVar5 = fVar5 * fVar5;
            bVar2 = *(byte *)(param_1 + 0x14 + lVar1 * 0x18);
            if ((bVar2 & 0x40) != 0) {
              fVar28 = fVar5 + fVar28;
            }
            auVar26 = auVar27._0_16_;
            auVar32 = vshufps_avx(auVar26,auVar26,0xff);
            if ((char)bVar2 < '\0') {
              auVar32 = ZEXT416((uint)(fVar5 + auVar32._0_4_));
            }
            fVar24 = fVar24 + fVar5;
            auVar29 = vpmovzxbd_avx(ZEXT216(*(ushort *)(param_1 + 6 + lVar1 * 0x18)));
            auVar29 = vcvtdq2ps_avx(auVar29);
            auVar31._0_4_ = auVar29._0_4_ * fVar5;
            auVar31._4_4_ = auVar29._4_4_ * fVar5;
            auVar31._8_4_ = auVar29._8_4_ * fVar5;
            auVar31._12_4_ = auVar29._12_4_ * fVar5;
            auVar29 = vdivps_avx(auVar31,auVar30);
            auVar26 = vshufps_avx(auVar26,auVar26,0xe9);
            auVar25._0_4_ = auVar26._0_4_ + auVar29._0_4_;
            auVar25._4_4_ = auVar26._4_4_ + auVar29._4_4_;
            auVar25._8_4_ = auVar26._8_4_ + auVar29._8_4_;
            auVar25._12_4_ = auVar26._12_4_ + auVar29._12_4_;
            auVar26 = vmovlhps_avx(ZEXT416((uint)((float)*(ushort *)(param_1 + lVar1 * 0x18) * fVar5
                                                 + auVar27._0_4_)),auVar25);
            auVar26 = vshufps_avx(auVar26,auVar25,0xd8);
            auVar32 = vinsertps_avx(auVar26,auVar32,0x30);
            auVar27 = ZEXT1664(auVar32);
          }
          uVar18 = uVar18 + 1;
          iVar11 = iVar11 + 1;
        } while (iVar11 != 0);
      }
      uVar19 = uVar19 + 1;
    } while (((uVar13 + iVar14) - uVar15) + 1 != (int)uVar19);
    *(float *)(param_2 + 0x1c) = fVar28;
    *(undefined1 (*) [16])(param_2 + 0xc) = auVar27._0_16_;
    if (0.0 < fVar24) {
      auVar29._4_4_ = fVar24;
      auVar29._0_4_ = fVar24;
      auVar29._8_4_ = fVar24;
      auVar29._12_4_ = fVar24;
      auVar30 = vdivps_avx(auVar27._0_16_,auVar29);
      *(float *)(param_2 + 0x1c) = fVar28 / fVar24;
      *(undefined1 (*) [16])(param_2 + 0xc) = auVar30;
    }
  }
  return param_2;
}

 (GhidraScript)  
