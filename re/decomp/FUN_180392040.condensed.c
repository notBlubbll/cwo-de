INFO  Using log config file: jar:file:/C:/Tools/ghidra_11.4.3_PUBLIC/Ghidra/Framework/Generic/lib/Generic.jar!/generic.log4j.xml (LoggingInitialization)  
INFO  Using log file: C:\Users\User\AppData\Roaming\ghidra\ghidra_11.4.3_PUBLIC\application.log (LoggingInitialization)  
INFO  Loading user preferences: C:\Users\User\AppData\Roaming\ghidra\ghidra_11.4.3_PUBLIC\preferences (Preferences)  
INFO  Loading previous preferences: C:\Users\User\AppData\Roaming\ghidra\ghidra_12.2_PUBLIC\preferences (Preferences)  
INFO  Searching for classes... (ClassSearcher)  
INFO  Class search complete (1587 ms) (ClassSearcher)  
INFO  Initializing SSL Context (SSLContextInitializer)  
INFO  Initializing Random Number Generator... (SecureRandomFactory)  
INFO  Random Number Generator initialization complete: SHA1PRNG (SecureRandomFactory)  
INFO  Trust manager disabled, cacerts have not been set (ApplicationTrustManagerFactory)  
INFO  Headless startup complete (3943 ms) (AnalyzeHeadless)  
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
INFO  DecompCreate.java> === FUN_180392040 @ 180392040  (size 1262) === (GhidraScript)  
INFO  DecompCreate.java> 
void FUN_180392040(undefined8 param_1,longlong param_2,longlong param_3)

{
  undefined8 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  float fVar6;
  char cVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined4 uVar10;
  undefined8 unaff_RBX;
  ulonglong uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [12];
  undefined1 in_ZMM4 [64];
  float fVar18;
  float fVar19;
  ulonglong local_a8;
  ulonglong uStack_a0;
  ulonglong local_98;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined7 uVar11;
  
  auVar17 = in_ZMM4._4_12_;
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uVar11 = (undefined7)((ulonglong)unaff_RBX >> 8);
  uVar10 = (undefined4)CONCAT71(uVar11,1);
  if ((*(char *)(param_3 + 0x20) == '\0') && ((*(byte *)(param_3 + 0x98) & 0x20) == 0)) {
    fVar19 = (float)(*(longlong *)(param_3 + 0x40) - *(longlong *)(param_2 + 0x40)) * DAT_1804fe4e4;
    fVar18 = (float)(*(longlong *)(param_3 + 0x48) - *(longlong *)(param_2 + 0x48)) * DAT_1804fe4e4;
    fVar6 = (float)(*(longlong *)(param_3 + 0x50) - *(longlong *)(param_2 + 0x50)) * DAT_1804fe4e4;
    uVar10 = (undefined4)
             CONCAT71(uVar11,*(float *)(&DAT_18052a158 +
                                       (ulonglong)((*(uint *)(param_2 + 0x98) & 0x20) == 0) * 4) <
                             fVar6 * fVar6 + fVar19 * fVar19 + fVar18 * fVar18);
  }
  fVar19 = (float)(*(longlong *)(param_3 + 0x40) - *(longlong *)(param_2 + 0x40)) * DAT_1804fe4e4;
  fVar18 = (float)(*(longlong *)(param_3 + 0x48) - *(longlong *)(param_2 + 0x48)) * DAT_1804fe4e4;
  fVar6 = (float)(*(longlong *)(param_3 + 0x50) - *(longlong *)(param_2 + 0x50)) * DAT_1804fe4e4;
  fVar19 = fVar6 * fVar6 + fVar19 * fVar19 + fVar18 * fVar18;
  fVar18 = DAT_1804fe4e4;
  cVar7 = FUN_1803934a0(param_1,param_2,param_3,&local_a8,&local_88);
  if (DAT_1804fe5bc < fVar19) {
    if (cVar7 == '\0') {
      local_98 = *(ulonglong *)(param_3 + 0x50);
      local_a8 = *(ulonglong *)(param_3 + 0x40);
      uStack_a0 = *(ulonglong *)(param_3 + 0x48);
    }
    *(ulonglong *)(param_2 + 0x50) = local_98;
    *(ulonglong *)(param_2 + 0x40) = local_a8;
    *(ulonglong *)(param_2 + 0x48) = uStack_a0;
    *(undefined8 *)(param_2 + 0x74) = 0;
    *(undefined4 *)(param_2 + 0x7c) = 0;
    *(undefined4 *)(param_2 + 0xe8) = 0;
    *(undefined1 (*) [16])(param_2 + 0x58) = ZEXT816(0) << 0x20;
    *(undefined8 *)(param_2 + 0x68) = 0;
    *(undefined8 *)(param_2 + 0x10c) = *(undefined8 *)(param_3 + 4);
    *(undefined4 *)(param_2 + 0x114) = *(undefined4 *)(param_3 + 0xc);
    fVar19 = (float)(*(longlong *)(param_3 + 0x50) - *(longlong *)(param_2 + 0x50)) * DAT_1804fe4e4;
    auVar13 = vpsubq_avx(*(undefined1 (*) [16])(param_3 + 0x40),
                         *(undefined1 (*) [16])(param_2 + 0x40));
    lVar8 = vpextrq_avx(auVar13,1);
    auVar15._0_4_ = (float)lVar8;
    auVar15._4_12_ = auVar17;
    auVar13._0_4_ = (float)auVar13._0_8_;
    auVar13._4_12_ = auVar17;
    auVar13 = vinsertps_avx(auVar13,auVar15,0x10);
    auVar14._0_4_ = auVar13._0_4_ * DAT_1804fe4e4;
    auVar14._4_4_ = auVar13._4_4_ * DAT_1804fe4e4;
    auVar14._8_4_ = auVar13._8_4_ * DAT_1804fe4e4;
    auVar14._12_4_ = auVar13._12_4_ * DAT_1804fe4e4;
    uVar1 = vmovlps_avx(auVar14);
    *(undefined8 *)(param_2 + 0xb4) = uVar1;
    *(float *)(param_2 + 0xbc) = fVar19;
    FUN_1803631f0(param_2 + 0x960);
    return;
  }
  if (cVar7 == '\0') {
    FUN_180391e10(param_1,param_2,param_3,uVar10);
    return;
  }
  auVar13 = vmaxss_avx(ZEXT416((uint)(*(float *)(param_2 + 0x80) * DAT_1804fb6e8 + DAT_1804fe530)),
                       ZEXT416((uint)DAT_1804fe5a0));
  fVar19 = auVar13._0_4_;
  if (*(longlong *)(param_2 + 0x119b8) == 0) {
    auVar14 = vcmpss_avx(ZEXT416(DAT_1804fb6e0),
                         ZEXT416((uint)(*(float *)(param_2 + 0x74) * *(float *)(param_2 + 0x74) +
                                       *(float *)(param_2 + 0x78) * *(float *)(param_2 + 0x78))),1);
    auVar13 = vblendvps_avx(ZEXT416((uint)(fVar19 + DAT_1804fe5a0)),auVar13,auVar14);
    fVar19 = auVar13._0_4_;
    uVar2 = *(ulonglong *)(param_2 + 0x50);
  }
  else {
    uVar2 = *(ulonglong *)(param_2 + 0x50);
  }
  *(undefined8 *)(param_2 + 0x10c) = *(undefined8 *)(param_3 + 4);
  *(undefined4 *)(param_2 + 0x114) = *(undefined4 *)(param_3 + 0xc);
  uVar3 = *(ulonglong *)(param_2 + 0x40);
  uVar4 = *(ulonglong *)(param_2 + 0x48);
  lVar8 = *(longlong *)(param_3 + 0x48);
  lVar5 = *(longlong *)(param_3 + 0x50);
  *(float *)(param_2 + 0xb4) = (float)(longlong)(*(longlong *)(param_3 + 0x40) - uVar3) * fVar18;
  *(float *)(param_2 + 0xb8) = (float)(longlong)(lVar8 - uVar4) * fVar18;
  *(float *)(param_2 + 0xbc) = (float)(longlong)(lVar5 - uVar2) * fVar18;
  uVar9 = uVar3 - local_a8;
  if (uVar3 < local_a8) {
    uVar9 = local_a8 - uVar3;
  }
  uVar12 = (ulonglong)(fVar19 * DAT_1804fede4);
  uVar12 = (longlong)(fVar19 * DAT_1804fede4 - DAT_1804fb7e8) & (longlong)uVar12 >> 0x3f | uVar12;
  if (uVar9 <= uVar12) {
    uVar9 = uVar4 - uStack_a0;
    if (uVar4 < uStack_a0) {
      uVar9 = uStack_a0 - uVar4;
    }
    if (((uVar9 <= uVar12) &&
        (auVar16._4_4_ = DAT_1804fe928, auVar16._0_4_ = DAT_1804fe928, auVar16._8_4_ = DAT_1804fe928
        , auVar16._12_4_ = DAT_1804fe928,
        auVar13 = vandps_avx(ZEXT416((uint)((float)uVar2 * fVar18 - (float)local_98 * fVar18)),
                             auVar16), auVar13._0_4_ <= DAT_1804fe5ac)) &&
       (fVar6 = (float)(longlong)(local_a8 - uVar3) * fVar18,
       fVar18 = (float)(longlong)(uStack_a0 - uVar4) * fVar18,
       fVar6 * fVar6 + fVar18 * fVar18 <= fVar19 * fVar19)) {
      FUN_1803631f0(param_2 + 0x960);
      *(undefined8 *)(param_2 + 0x74) = 0;
      *(undefined4 *)(param_2 + 0x7c) = 0;
      *(byte *)(param_2 + 0x98) = *(byte *)(param_2 + 0x98) & 0xdf;
      if ((*(short *)(param_2 + 0xa8) != 0xb2) && (*(short *)(param_2 + 0xa8) != 0xa7)) {
        return;
      }
      *(undefined2 *)(param_2 + 0xa8) = 0;
      *(undefined4 *)(param_2 + 0xc0) = 0;
      return;
    }
  }
  local_58 = local_78;
  local_68 = local_88;
  uStack_60 = uStack_80;
  FUN_180391850(param_1,param_2,&local_68,1,(char)uVar10,0);
  return;
}

 (GhidraScript)  
