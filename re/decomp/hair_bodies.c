INFO  Using log config file: jar:file:/C:/Tools/ghidra_11.4.3_PUBLIC/Ghidra/Framework/Generic/lib/Generic.jar!/generic.log4j.xml (LoggingInitialization)  
INFO  Using log file: C:\Users\User\AppData\Roaming\ghidra\ghidra_11.4.3_PUBLIC\application.log (LoggingInitialization)  
INFO  Loading user preferences: C:\Users\User\AppData\Roaming\ghidra\ghidra_11.4.3_PUBLIC\preferences (Preferences)  
INFO  Loading previous preferences: C:\Users\User\AppData\Roaming\ghidra\ghidra_12.2_PUBLIC\preferences (Preferences)  
INFO  Searching for classes... (ClassSearcher)  
INFO  Class search complete (1905 ms) (ClassSearcher)  
INFO  Initializing SSL Context (SSLContextInitializer)  
INFO  Initializing Random Number Generator... (SecureRandomFactory)  
INFO  Random Number Generator initialization complete: SHA1PRNG (SecureRandomFactory)  
INFO  Trust manager disabled, cacerts have not been set (ApplicationTrustManagerFactory)  
INFO  Headless startup complete (4419 ms) (AnalyzeHeadless)  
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
INFO  DecompCreate.java> created function at 1803c6143 -> FUN_1803c6143 (GhidraScript)  
INFO  DecompCreate.java> === FUN_1803c6143 @ 1803c6143  (size 1) === (GhidraScript)  
INFO  DecompCreate.java> 
void FUN_1803c6143(undefined8 param_1,int param_2,ulonglong param_3)

{
  ulonglong *puVar1;
  byte bVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  int iVar15;
  ulonglong uVar16;
  uint in_R11D;
  uint uVar17;
  undefined8 unaff_R12;
  uint uVar18;
  longlong unaff_R14;
  int iVar19;
  undefined8 unaff_R15;
  bool bVar20;
  float fVar21;
  undefined1 extraout_var [56];
  undefined1 auVar22 [64];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  float fVar23;
  float unaff_XMM6_Da;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  int iStack0000000000000028;
  undefined4 uStack0000000000000030;
  undefined4 uStack0000000000000038;
  ulonglong in_stack_00000048;
  uint uStack0000000000000054;
  undefined4 in_stack_00000060;
  uint in_stack_00000078;
  uint uStack0000000000000088;
  float fStack000000000000008c;
  float fStack0000000000000090;
  float fStack0000000000000094;
  uint in_stack_000000b0;
  undefined8 in_stack_000000b8;
  undefined8 in_stack_000000c8;
  undefined8 in_stack_000000d0;
  undefined8 in_stack_000000d8;
  undefined8 in_stack_000000e0;
  ulonglong in_stack_000000e8;
  undefined8 in_stack_00000108;
  undefined8 in_stack_00000110;
  uint in_stack_00000240;
  int in_stack_00000248;
  undefined4 in_stack_00000250;
  int in_stack_00000258;
  int in_stack_00000260;
  char in_stack_00000270;
  
  uVar4 = (in_R11D >> 0x10 ^ in_R11D ^ 0x3d) * 9;
  uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
  fVar24 = ((float)((uVar4 >> 0xf ^ uVar4) % 1000) / DAT_18050ae90) * DAT_1804fe5ec + DAT_1804fe690;
  uVar4 = (in_R11D + 1 >> 0x10 ^ in_R11D + 1 ^ 0x3d) * 9;
  uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
  fVar28 = (float)in_stack_00000248;
  fVar25 = ((float)((uVar4 >> 0xf ^ uVar4) % 1000) / DAT_18050ae90) * DAT_1804fe5ec + DAT_1804fe690;
  iStack0000000000000028 = (int)fVar28;
  fVar26 = (float)(param_2 + 1 + (int)in_stack_000000c8);
  fVar21 = fVar28 * unaff_XMM6_Da;
  fVar27 = fVar21 + (float)(int)unaff_R15;
  uStack0000000000000038 = 3;
  uStack0000000000000030 = 6;
  fVar23 = DAT_18050ae90;
  FUN_1804825a0(fVar27 - fVar21,fVar21,(int)(fVar27 - fVar21),(int)(fVar26 + DAT_1804fe60c));
  fVar28 = fVar28 * DAT_1804fe5a0;
  iStack0000000000000028 = (int)(fVar28 + unaff_XMM6_Da);
  fVar21 = fVar24 * unaff_XMM6_Da + (fVar27 - fVar28 * unaff_XMM6_Da);
  uStack0000000000000038 = 3;
  uStack0000000000000030 = 5;
  fVar29 = DAT_1804fe5a0;
  FUN_1804825a0(fVar21,fVar24 * unaff_XMM6_Da,(int)fVar21,
                (int)(fVar25 * unaff_XMM6_Da + fVar26 + DAT_180512d40),in_stack_00000060);
  iStack0000000000000028 = (int)(fVar28 * fVar29 + unaff_XMM6_Da);
  fVar21 = fVar25 + fVar26 + DAT_18052ed8c;
  fVar28 = (fVar27 - fVar28 * fVar29 * unaff_XMM6_Da) + fVar24;
  uStack0000000000000038 = 3;
  uStack0000000000000030 = 3;
  FUN_1804825a0(fVar28,fVar21,(int)fVar28,(int)fVar21,in_stack_00000078);
  uVar4 = (in_R11D + 2 >> 0x10 ^ in_R11D + 2 ^ 0x3d) * 9;
  uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
  fVar21 = (float)((uVar4 >> 0xf ^ uVar4) % 1000) / fVar23;
  fVar21 = fVar21 + fVar21;
  auVar22 = ZEXT464((uint)fVar21);
  uVar13 = (ulonglong)(in_R11D + 4);
  if ((int)(fVar21 + unaff_XMM6_Da) < 1) {
    uVar16 = (ulonglong)in_stack_00000240;
  }
  else {
    uVar4 = (in_R11D + 3 >> 0x10 ^ in_R11D + 3 ^ 0x3d) * 9;
    uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
    fVar23 = (float)((uVar4 >> 0xf ^ uVar4) % 1000) / fVar23;
    fVar23 = fVar23 + fVar23;
    iVar7 = (int)(fVar23 + DAT_1804fb6e8);
    if (0 < iVar7) {
      uStack0000000000000054 = (uint)(fVar25 + (fVar26 - fVar23));
      fVar24 = fVar24 + (fVar27 - fVar21 * unaff_XMM6_Da);
      auVar22 = ZEXT464((uint)fVar24);
      uVar14 = (uint)fVar24;
      iVar5 = (int)(fVar21 + unaff_XMM6_Da) + uVar14;
      iVar7 = iVar7 + uStack0000000000000054;
      uVar4 = uStack0000000000000054;
      do {
        uVar18 = in_stack_00000078;
        do {
          uVar18 = uVar18 + 1;
          uVar13 = (ulonglong)uVar14;
          auVar22._0_8_ =
               FUN_180483da0(auVar22._0_8_,(longlong)&stack0x00000088 + 4,uVar13,uVar4,uVar18);
          auVar22._8_56_ = extraout_var_00;
          if ((((-1 < (int)(uVar4 | uVar14 | uVar18)) && ((int)uVar14 < *(int *)(unaff_R14 + 4))) &&
              ((int)uVar4 < *(int *)(unaff_R14 + 8))) && ((int)uVar18 < *(int *)(unaff_R14 + 0xc)))
          {
            auVar22 = ZEXT464((uint)(unaff_XMM6_Da * fStack000000000000008c));
            param_3 = CONCAT44((int)(uVar13 >> 0x20),(int)(unaff_XMM6_Da * fStack0000000000000090));
            uVar8 = (*(int *)(unaff_R14 + 8) * uVar18 + uVar4) * *(int *)(unaff_R14 + 4) + uVar14;
            lVar3 = (ulonglong)uVar8 * 3;
            *(char *)(in_stack_00000048 + lVar3) =
                 (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
            *(char *)(in_stack_00000048 + 1 + lVar3) =
                 (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
            *(char *)(in_stack_00000048 + 2 + lVar3) =
                 (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
            if (0x1ffff < uVar8) goto LAB_1803c576d;
            bVar2 = (byte)uVar8 & 0x3f;
            puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar8 >> 6) * 8);
            *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
          }
        } while ((int)uVar18 < (int)(in_stack_00000240 + 5));
        uVar4 = uVar4 + 1;
      } while (((int)uVar4 < iVar7) ||
              (uVar14 = uVar14 + 1, param_3 = in_stack_00000048, unaff_R12 = in_stack_000000e0,
              unaff_R15 = in_stack_000000d0, uVar4 = uStack0000000000000054, (int)uVar14 < iVar5));
    }
    uVar13 = (ulonglong)(in_R11D + 4);
    uVar16 = (ulonglong)in_stack_00000240;
  }
joined_r0x0001803c7597:
  if (((-2 < in_stack_00000248) && ((uStack0000000000000088 & 1) != 0)) &&
     (SBORROW4(in_stack_00000258,-in_stack_00000260) == in_stack_00000258 + in_stack_00000260 < 0))
  {
    in_stack_000000b0 = (int)in_stack_000000c8 - 4;
    uVar4 = (int)in_stack_000000c8 - 3;
    iVar5 = (int)uVar16;
    iVar7 = -1;
    do {
      uVar14 = iVar7 + (int)unaff_R15;
      uVar18 = (uint)unaff_R12;
      iVar19 = iVar5 - in_stack_00000260;
      iVar15 = -in_stack_00000260;
      do {
        uVar8 = iVar15 + (int)uVar16;
        if ((-1 < (int)(uVar8 | uVar14 | uVar18)) &&
           (iVar6 = *(int *)(unaff_R14 + 4), (int)uVar14 < iVar6)) {
          uVar17 = (uint)unaff_R12;
          if (((int)uVar17 < *(int *)(unaff_R14 + 8)) && ((int)uVar8 < *(int *)(unaff_R14 + 0xc))) {
            iVar9 = *(int *)(unaff_R14 + 8) * uVar8;
            lVar3 = (ulonglong)((iVar9 + uVar17) * iVar6 + uVar14) * 3;
            if (((*(char *)(param_3 + lVar3) != '\0') || (*(char *)(param_3 + 1 + lVar3) != '\0'))
               || (*(char *)(param_3 + 2 + lVar3) != '\0')) {
              uVar12 = uVar8 | uVar14;
              if ((((-1 < (int)(uVar12 | uVar17)) &&
                   (uVar17 = (uint)in_stack_000000c8, -1 < (int)(uVar12 | uVar17))) &&
                  ((lVar3 = (ulonglong)((uVar17 + iVar9) * iVar6 + uVar14) * 3,
                   *(char *)(param_3 + lVar3) != '\0' ||
                   ((*(char *)(param_3 + 1 + lVar3) != '\0' ||
                    (*(char *)(param_3 + 2 + lVar3) != '\0')))))) &&
                 (((uVar17 = (uint)in_stack_00000108, -1 < (int)(uVar12 | uVar17) &&
                   ((((lVar3 = (ulonglong)((uVar17 + iVar9) * iVar6 + uVar14) * 3,
                      *(char *)(param_3 + lVar3) != '\0' || (*(char *)(param_3 + 1 + lVar3) != '\0')
                      ) || (*(char *)(param_3 + 2 + lVar3) != '\0')) &&
                    (uVar17 = (uint)in_stack_00000110, -1 < (int)(uVar12 | uVar17))))) &&
                  ((((lVar3 = (ulonglong)((uVar17 + iVar9) * iVar6 + uVar14) * 3,
                     *(char *)(param_3 + lVar3) != '\0' || (*(char *)(param_3 + 1 + lVar3) != '\0'))
                    || (*(char *)(param_3 + 2 + lVar3) != '\0')) &&
                   ((uVar17 = uVar4, -1 < (int)(uVar12 | uVar4) &&
                    (lVar3 = (ulonglong)((iVar9 + uVar4) * iVar6 + uVar14) * 3,
                    uVar17 = in_stack_000000b0,
                    (*(char *)(param_3 + 1 + lVar3) == '\0' && *(char *)(param_3 + lVar3) == '\0')
                    && *(char *)(param_3 + 2 + lVar3) == '\0')))))))) {
                uVar17 = uVar4;
              }
              uStack0000000000000054 = (uint)uVar13 + 1;
              uVar10 = ((uint)(uVar13 >> 0x10) & 0xffff ^ (uint)uVar13 ^ 0x3d) * 9;
              uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
              iVar6 = ((uVar10 >> 0xf ^ uVar10) % 5 - (uint)(iVar15 < 2)) + -2;
              if (0 < iVar6) {
                uVar10 = (uVar17 - iVar6) + 1;
                do {
                  uVar13 = (ulonglong)uVar14;
                  auVar22._0_8_ =
                       FUN_180483da0(auVar22._0_8_,(longlong)&stack0x00000088 + 4,uVar13,uVar10,
                                     uVar8);
                  auVar22._8_56_ = extraout_var_01;
                  if ((((-1 < (int)(uVar10 | uVar12)) && ((int)uVar14 < *(int *)(unaff_R14 + 4))) &&
                      ((int)uVar10 < *(int *)(unaff_R14 + 8))) &&
                     ((int)uVar8 < *(int *)(unaff_R14 + 0xc))) {
                    auVar22 = ZEXT464((uint)(unaff_XMM6_Da * fStack000000000000008c));
                    param_3 = CONCAT44((int)(uVar13 >> 0x20),
                                       (int)(unaff_XMM6_Da * fStack0000000000000090));
                    uVar11 = (*(int *)(unaff_R14 + 8) * iVar19 + uVar10) * *(int *)(unaff_R14 + 4) +
                             uVar14;
                    lVar3 = (ulonglong)uVar11 * 3;
                    *(char *)(in_stack_00000048 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
                    *(char *)(in_stack_00000048 + 1 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                    *(char *)(in_stack_00000048 + 2 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
                    if (0x1ffff < uVar11) goto LAB_1803c576d;
                    bVar2 = (byte)uVar11 & 0x3f;
                    puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar11 >> 6) * 8);
                    *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
                  }
                  uVar10 = uVar10 + 1;
                } while ((int)uVar10 < (int)(uVar17 + 1));
                uVar16 = (ulonglong)in_stack_00000240;
                param_3 = in_stack_00000048;
              }
              uVar13 = (ulonglong)uStack0000000000000054;
              unaff_R12 = in_stack_000000e0;
            }
          }
        }
        iVar19 = iVar19 + 1;
        bVar20 = iVar15 != in_stack_00000258;
        iVar15 = iVar15 + 1;
      } while (bVar20);
      bVar20 = iVar7 != in_stack_00000248;
      unaff_R15 = in_stack_000000d0;
      iVar7 = iVar7 + 1;
    } while (bVar20);
  }
  return;
LAB_1803c576d:
  uVar16 = in_stack_00000048;
  auVar22._0_8_ = FUN_18013ae60();
  auVar22._8_56_ = extraout_var;
  if (in_stack_00000270 == '\0') {
    uVar4 = ((uint)(in_stack_000000e8 >> 0x10) & 0xffff ^ (uint)in_stack_000000e8 ^ 0x3d) * 9;
    uStack0000000000000088 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
    uStack0000000000000088 = uStack0000000000000088 >> 0xf ^ uStack0000000000000088;
    uVar13 = (ulonglong)((int)in_stack_000000d8 + 4);
  }
  else {
    uStack0000000000000088 = 0;
    uVar13 = in_stack_000000e8;
  }
  unaff_R15 = in_stack_000000d0;
  unaff_R12 = in_stack_000000e0;
  if ((int)in_stack_000000b8 - 1U < 4) {
                    /* WARNING: Could not recover jumptable at 0x0001803c5829. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_18052e520 +
              *(int *)(&DAT_18052e520 + (ulonglong)((int)in_stack_000000b8 - 1) * 4)))
              (&DAT_18052e520 +
               *(int *)(&DAT_18052e520 + (ulonglong)((int)in_stack_000000b8 - 1) * 4),
               in_stack_00000250);
    return;
  }
  goto joined_r0x0001803c7597;
}

 (GhidraScript)  
INFO  DecompCreate.java> created function at 1803c7166 -> FUN_1803c7166 (GhidraScript)  
INFO  DecompCreate.java> === FUN_1803c7166 @ 1803c7166  (size 1) === (GhidraScript)  
INFO  DecompCreate.java> 
void FUN_1803c7166(undefined8 param_1,undefined8 param_2,ulonglong param_3,int param_4)

{
  ulonglong *puVar1;
  byte bVar2;
  longlong lVar3;
  uint in_EAX;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar16;
  undefined8 uVar15;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  ulonglong uVar21;
  undefined4 uVar22;
  undefined4 uVar24;
  undefined8 uVar23;
  ulonglong in_R10;
  longlong unaff_R14;
  uint uVar25;
  undefined8 unaff_R15;
  bool bVar26;
  float unaff_XMM6_Da;
  ulonglong in_stack_00000048;
  uint uStack0000000000000054;
  uint in_stack_00000058;
  uint in_stack_00000060;
  uint uStack0000000000000068;
  uint in_stack_00000070;
  int iStack0000000000000078;
  uint uStack0000000000000088;
  float fStack000000000000008c;
  float fStack0000000000000090;
  float fStack0000000000000094;
  uint uStack00000000000000b0;
  undefined4 uStack00000000000000b4;
  uint uStack00000000000000b8;
  undefined8 in_stack_000000c0;
  undefined8 in_stack_000000c8;
  undefined8 in_stack_000000d0;
  uint uStack00000000000000d8;
  undefined4 uStack00000000000000dc;
  undefined8 in_stack_000000e0;
  ulonglong in_stack_000000e8;
  int in_stack_000000f0;
  int in_stack_000000f8;
  undefined8 in_stack_00000100;
  undefined8 in_stack_00000108;
  undefined8 in_stack_00000110;
  uint in_stack_00000240;
  int in_stack_00000248;
  int in_stack_00000250;
  int in_stack_00000258;
  int in_stack_00000260;
  char in_stack_00000270;
  
  uVar15 = in_stack_000000c8;
  if (-1 < param_4) {
    uVar11 = in_stack_00000250 + (int)in_stack_000000c8;
    _uStack00000000000000b8 = (ulonglong)uVar11;
    uVar19 = (in_stack_00000250 + (int)in_stack_000000c8) - 2;
    in_stack_00000100._4_4_ = uVar11 + 3;
    uVar6 = uVar11 - 1;
    in_stack_000000e8 = (ulonglong)(uVar11 + 1);
    uVar11 = uVar11 + 2;
    uVar10 = 0xffffffff;
    do {
      uVar25 = (int)unaff_R15 + (int)uVar10;
      uVar12 = uVar25 | uVar19;
      uVar21 = in_R10 & 0xffffffff;
      iVar7 = 0;
      uStack0000000000000068 = uVar12;
      _uStack00000000000000d8 = uVar10;
      do {
        uVar17 = iVar7 + (int)in_R10;
        if ((((-1 < (int)(uVar17 | uVar12)) &&
             (iVar18 = *(int *)(unaff_R14 + 4), (int)uVar25 < iVar18)) &&
            (iVar5 = *(int *)(unaff_R14 + 8), (int)uVar19 < iVar5)) &&
           ((int)uVar17 < *(int *)(unaff_R14 + 0xc))) {
          iVar13 = iVar5 * uVar17;
          lVar3 = (ulonglong)((iVar13 + uVar19) * iVar18 + uVar25) * 3;
          uVar12 = uStack0000000000000068;
          if (((*(char *)(param_3 + lVar3) != '\0') || (*(char *)(param_3 + 1 + lVar3) != '\0')) ||
             (param_4 = in_stack_00000258, *(char *)(param_3 + 2 + lVar3) != '\0')) {
            uStack0000000000000054 = uVar17 | uVar25;
            uVar10 = (ulonglong)uVar19;
            if (-1 < (int)(uStack0000000000000054 | uVar19)) {
              in_R10 = (ulonglong)in_stack_00000240;
              uVar10 = (ulonglong)uVar6;
              if ((((int)uStack00000000000000b8 <= iVar5 &&
                    -1 < (int)(uStack0000000000000054 | uVar6)) &&
                  (((lVar3 = (ulonglong)((uVar6 + iVar13) * iVar18 + uVar25) * 3,
                    *(char *)(param_3 + lVar3) != '\0' || (*(char *)(param_3 + 1 + lVar3) != '\0'))
                   || (*(char *)(param_3 + 2 + lVar3) != '\0')))) &&
                 ((in_R10 = (ulonglong)in_stack_00000240, uVar10 = _uStack00000000000000b8,
                  (int)uStack00000000000000b8 < iVar5 &&
                  -1 < (int)(uStack0000000000000054 | uStack00000000000000b8) &&
                  (((lVar3 = (ulonglong)((uStack00000000000000b8 + iVar13) * iVar18 + uVar25) * 3,
                    *(char *)(param_3 + lVar3) != '\0' || (*(char *)(param_3 + 1 + lVar3) != '\0'))
                   || (*(char *)(param_3 + 2 + lVar3) != '\0')))))) {
                uVar8 = (uint)in_stack_000000e8;
                in_R10 = (ulonglong)in_stack_00000240;
                uVar10 = in_stack_000000e8;
                if ((((int)uVar8 < iVar5 && -1 < (int)(uStack0000000000000054 | uVar8)) &&
                    (((lVar3 = (ulonglong)((uVar8 + iVar13) * iVar18 + uVar25) * 3,
                      *(char *)(param_3 + lVar3) != '\0' || (*(char *)(param_3 + 1 + lVar3) != '\0')
                      ) || (*(char *)(param_3 + 2 + lVar3) != '\0')))) &&
                   (uVar10 = (ulonglong)uVar11,
                   (int)uVar11 < iVar5 && -1 < (int)(uStack0000000000000054 | uVar11))) {
                  lVar3 = (ulonglong)((iVar13 + uVar11) * iVar18 + uVar25) * 3;
                  uVar10 = (ulonglong)in_stack_00000100._4_4_;
                  if ((*(char *)(param_3 + 1 + lVar3) == '\0' && *(char *)(param_3 + lVar3) == '\0')
                      && *(char *)(param_3 + 2 + lVar3) == '\0') {
                    uVar10 = (ulonglong)uVar11;
                  }
                }
              }
            }
            uVar14 = in_EAX + 1;
            uVar8 = (in_EAX >> 0x10 ^ in_EAX ^ 0x3d) * 9;
            uVar8 = (uVar8 >> 4 ^ uVar8) * 0x27d4eb2d;
            uVar8 = (uVar8 >> 0xf ^ uVar8) % 5;
            in_EAX = uVar14;
            param_4 = in_stack_00000258;
            if (2 < uVar8) {
              _uStack00000000000000b0 = CONCAT44(uStack00000000000000b4,uVar14);
              iVar18 = (int)uVar10;
              do {
                uVar16 = (undefined4)((ulonglong)((longlong)&stack0x00000088 + 4) >> 0x20);
                uVar22 = 0;
                uVar14 = (uint)uVar10;
                uVar24 = 0;
                uVar12 = uVar17;
                FUN_180483da0();
                if (((-1 < (int)(uVar14 | uStack0000000000000054)) &&
                    ((int)uVar25 < *(int *)(unaff_R14 + 4))) &&
                   (((int)uVar14 < *(int *)(unaff_R14 + 8) &&
                    ((int)uVar17 < *(int *)(unaff_R14 + 0xc))))) {
                  uVar15 = CONCAT44(uVar16,(int)(unaff_XMM6_Da * fStack000000000000008c));
                  param_3 = CONCAT44(uVar22,(int)(unaff_XMM6_Da * fStack0000000000000090));
                  uVar23 = CONCAT44(uVar24,(int)(unaff_XMM6_Da * fStack0000000000000094));
                  uVar20 = (*(int *)(unaff_R14 + 8) * (int)uVar21 + uVar14) *
                           *(int *)(unaff_R14 + 4) + uVar25;
                  uVar10 = (ulonglong)uVar20;
                  lVar3 = uVar10 * 3;
                  *(char *)(in_stack_00000048 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
                  *(char *)(in_stack_00000048 + 1 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                  *(char *)(in_stack_00000048 + 2 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
                  if (0x1ffff < uVar20) goto LAB_1803c576d;
                  bVar2 = (byte)uVar20 & 0x3f;
                  puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar20 >> 6) * 8);
                  *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
                }
                uVar10 = (ulonglong)(uVar14 + 1);
              } while ((int)(uVar14 + 1) < (int)(iVar18 + uVar8 + -2));
              in_R10 = (ulonglong)in_stack_00000240;
              param_3 = in_stack_00000048;
              uVar15 = in_stack_000000c8;
              uVar12 = uStack0000000000000068;
              in_EAX = uStack00000000000000b0;
            }
          }
        }
        uVar21 = (ulonglong)((int)uVar21 + 1);
        bVar26 = iVar7 != param_4;
        iVar7 = iVar7 + 1;
      } while (bVar26);
      uVar10 = (ulonglong)((int)_uStack00000000000000d8 + 1);
      unaff_R15 = in_stack_000000d0;
    } while ((int)_uStack00000000000000d8 != in_stack_00000248);
    if (in_stack_00000248 < -1) goto code_r0x0001803c7739;
  }
  if (-2 < in_stack_00000250) {
    iVar7 = (int)in_R10;
    uStack0000000000000068 = iVar7 + 2;
    uVar6 = iVar7 + 4;
    _uStack00000000000000b0 = CONCAT44(uStack00000000000000b4,iVar7 + 5);
    iVar7 = -1;
    do {
      uVar11 = (int)unaff_R15 + iVar7;
      iVar18 = -1;
      do {
        uVar19 = iVar18 + (int)uVar15;
        uVar25 = uVar19 | uVar11;
        uVar12 = (uint)in_R10;
        if ((-1 < (int)(uVar25 | uVar12)) && (iVar5 = *(int *)(unaff_R14 + 4), (int)uVar11 < iVar5))
        {
          iVar13 = *(int *)(unaff_R14 + 8);
          uVar17 = *(uint *)(unaff_R14 + 0xc);
          param_3 = in_stack_00000048;
          param_4 = in_stack_00000258;
          if ((int)uVar12 < (int)uVar17 && (int)uVar19 < iVar13) {
            uVar10 = (ulonglong)((iVar13 * uVar12 + uVar19) * iVar5 + uVar11);
            lVar3 = uVar10 * 3;
            if (((*(char *)(in_stack_00000048 + lVar3) == '\0') &&
                (*(char *)(in_stack_00000048 + 1 + lVar3) == '\0')) &&
               (*(char *)(in_stack_00000048 + 2 + lVar3) == '\0')) {
              in_R10 = (ulonglong)in_stack_00000240;
            }
            else {
              uVar8 = in_stack_00000240;
              if ((((((int)in_stack_00000240 < (int)uVar17) &&
                    ((((lVar3 = uVar10 * 3, *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                       (*(char *)(in_stack_00000048 + 1 + lVar3) != '\0')) ||
                      (*(char *)(in_stack_00000048 + 2 + lVar3) != '\0')) &&
                     ((uVar8 = in_stack_00000060, -1 < (int)(in_stack_00000060 | uVar25) &&
                      (iVar4 = uVar17 - in_stack_00000240, uVar8 = uVar17, iVar4 != 1)))))) &&
                   ((((lVar3 = (ulonglong)((iVar13 * in_stack_00000060 + uVar19) * iVar5 + uVar11) *
                               3, *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                      ((*(char *)(in_stack_00000048 + 1 + lVar3) != '\0' ||
                       (uVar8 = in_stack_00000060, *(char *)(in_stack_00000048 + 2 + lVar3) != '\0')
                       ))) && (uVar8 = uStack0000000000000068,
                              -1 < (int)(uStack0000000000000068 | uVar25))) &&
                    ((uVar8 = uVar17, iVar4 != 2 &&
                     ((((lVar3 = (ulonglong)
                                 ((iVar13 * uStack0000000000000068 + uVar19) * iVar5 + uVar11) * 3,
                        *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                        (*(char *)(in_stack_00000048 + 1 + lVar3) != '\0')) ||
                       (uVar8 = uStack0000000000000068,
                       *(char *)(in_stack_00000048 + 2 + lVar3) != '\0')) &&
                      ((uVar8 = in_stack_000000c0._4_4_,
                       -1 < (int)(in_stack_000000c0._4_4_ | uVar25) && (uVar8 = uVar17, iVar4 != 3))
                      )))))))) &&
                  ((lVar3 = (ulonglong)
                            ((iVar13 * in_stack_000000c0._4_4_ + uVar19) * iVar5 + uVar11) * 3,
                   *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                   ((*(char *)(in_stack_00000048 + 1 + lVar3) != '\0' ||
                    (uVar8 = in_stack_000000c0._4_4_,
                    *(char *)(in_stack_00000048 + 2 + lVar3) != '\0')))))) &&
                 ((uVar8 = uVar6, -1 < (int)(uVar6 | uVar25) && (uVar8 = uVar17, iVar4 != 4)))) {
                lVar3 = (ulonglong)((iVar13 * uVar6 + uVar19) * iVar5 + uVar11) * 3;
                uVar8 = uStack00000000000000b0;
                if ((*(char *)(in_stack_00000048 + 1 + lVar3) == '\0' &&
                    *(char *)(in_stack_00000048 + lVar3) == '\0') &&
                    *(char *)(in_stack_00000048 + 2 + lVar3) == '\0') {
                  uVar8 = uVar6;
                }
              }
              uStack0000000000000054 = in_EAX + 1;
              uVar12 = (in_EAX >> 0x10 ^ in_EAX ^ 0x3d) * 9;
              uVar12 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
              uVar12 = (uVar12 >> 0xf ^ uVar12) % 5;
              if (uVar12 < 3) {
                in_R10 = (ulonglong)in_stack_00000240;
                in_EAX = uStack0000000000000054;
              }
              else {
                iVar5 = uVar8 + uVar12;
                do {
                  uVar16 = (undefined4)((ulonglong)((longlong)&stack0x00000088 + 4) >> 0x20);
                  uVar22 = 0;
                  uVar24 = 0;
                  uVar12 = uVar8;
                  FUN_180483da0();
                  if ((((-1 < (int)(uVar25 | uVar8)) && ((int)uVar11 < *(int *)(unaff_R14 + 4))) &&
                      ((int)uVar19 < *(int *)(unaff_R14 + 8))) &&
                     ((int)uVar8 < *(int *)(unaff_R14 + 0xc))) {
                    uVar15 = CONCAT44(uVar16,(int)(unaff_XMM6_Da * fStack000000000000008c));
                    param_3 = CONCAT44(uVar22,(int)(unaff_XMM6_Da * fStack0000000000000090));
                    uVar23 = CONCAT44(uVar24,(int)(unaff_XMM6_Da * fStack0000000000000094));
                    uVar17 = (*(int *)(unaff_R14 + 8) * uVar8 + uVar19) * *(int *)(unaff_R14 + 4) +
                             uVar11;
                    uVar10 = (ulonglong)uVar17;
                    lVar3 = uVar10 * 3;
                    *(char *)(in_stack_00000048 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
                    *(char *)(in_stack_00000048 + 1 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                    *(char *)(in_stack_00000048 + 2 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
                    if (0x1ffff < uVar17) goto LAB_1803c576d;
                    bVar2 = (byte)uVar17 & 0x3f;
                    puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar17 >> 6) * 8);
                    *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
                  }
                  uVar8 = uVar8 + 1;
                } while ((int)uVar8 < iVar5 + -2);
                in_R10 = (ulonglong)in_stack_00000240;
                param_3 = in_stack_00000048;
                uVar15 = in_stack_000000c8;
                in_EAX = uStack0000000000000054;
              }
            }
          }
        }
        bVar26 = iVar18 != in_stack_00000250;
        iVar18 = iVar18 + 1;
      } while (bVar26);
      bVar26 = iVar7 != in_stack_00000248;
      unaff_R15 = in_stack_000000d0;
      iVar7 = iVar7 + 1;
    } while (bVar26);
  }
code_r0x0001803c7739:
  uVar10 = (ulonglong)(in_EAX + 1);
  uVar6 = (in_EAX >> 0x10 ^ in_EAX ^ 0x3d) * 9;
  uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
  uVar15 = in_stack_000000e0;
  if ((1 < in_stack_00000250 && 0x55555555 < (uVar6 >> 0xf ^ uVar6) * -0x55555555) && (-3 < param_4)
     ) {
    iVar7 = (int)unaff_R15;
    in_stack_000000c0._4_4_ = iVar7 - 5;
    _uStack00000000000000b0 = (ulonglong)(iVar7 - 2);
    _uStack00000000000000b8 = (ulonglong)(iVar7 - 3);
    _uStack00000000000000d8 = CONCAT44(uStack00000000000000dc,iVar7 + -4);
    iVar7 = -1;
    iStack0000000000000078 = (int)in_stack_00000108;
    do {
      uVar6 = iVar7 + (int)in_stack_000000c8;
      uVar11 = (uint)unaff_R15;
      iVar18 = in_stack_000000f0;
      iVar5 = -2;
      do {
        uVar19 = (int)in_R10 + iVar5;
        if (-1 < (int)(uVar19 | uVar6 | uVar11)) {
          uVar25 = (uint)unaff_R15;
          if ((((int)uVar25 < *(int *)(unaff_R14 + 4)) && ((int)uVar6 < *(int *)(unaff_R14 + 8))) &&
             ((int)uVar19 < *(int *)(unaff_R14 + 0xc))) {
            iVar13 = (*(int *)(unaff_R14 + 8) * uVar19 + uVar6) * *(int *)(unaff_R14 + 4);
            lVar3 = (ulonglong)(iVar13 + uVar25) * 3;
            if (((*(char *)(param_3 + lVar3) != '\0') || (*(char *)(param_3 + 1 + lVar3) != '\0'))
               || (*(char *)(param_3 + 2 + lVar3) != '\0')) {
              uStack0000000000000054 = uVar19 | uVar6;
              if ((((((-1 < (int)(uStack0000000000000054 | uVar25)) &&
                     (uVar25 = in_stack_00000058,
                     -1 < (int)(uStack0000000000000054 | in_stack_00000058))) &&
                    (((lVar3 = (ulonglong)(in_stack_00000058 + iVar13) * 3,
                      *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                      ((*(char *)(in_stack_00000048 + 1 + lVar3) != '\0' ||
                       (*(char *)(in_stack_00000048 + 2 + lVar3) != '\0')))) &&
                     (uVar25 = (uint)_uStack00000000000000b0,
                     -1 < (int)(uStack0000000000000054 | uVar25))))) &&
                   ((((lVar3 = (ulonglong)(uVar25 + iVar13) * 3,
                      *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                      (*(char *)(in_stack_00000048 + 1 + lVar3) != '\0')) ||
                     (*(char *)(in_stack_00000048 + 2 + lVar3) != '\0')) &&
                    (uVar25 = (uint)_uStack00000000000000b8,
                    -1 < (int)(uStack0000000000000054 | uVar25))))) &&
                  (((lVar3 = (ulonglong)(uVar25 + iVar13) * 3,
                    *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                    (*(char *)(in_stack_00000048 + 1 + lVar3) != '\0')) ||
                   (*(char *)(in_stack_00000048 + 2 + lVar3) != '\0')))) &&
                 ((uVar25 = uStack00000000000000d8,
                  -1 < (int)(uStack0000000000000054 | uStack00000000000000d8) &&
                  (lVar3 = (ulonglong)(iVar13 + uStack00000000000000d8) * 3,
                  uVar25 = in_stack_000000c0._4_4_,
                  (*(char *)(in_stack_00000048 + 1 + lVar3) == '\0' &&
                  *(char *)(in_stack_00000048 + lVar3) == '\0') &&
                  *(char *)(in_stack_00000048 + 2 + lVar3) == '\0')))) {
                uVar25 = uStack00000000000000d8;
              }
              uStack0000000000000068 = (uint)uVar10 + 1;
              uVar12 = ((uint)(uVar10 >> 0x10) ^ (uint)uVar10 ^ 0x3d) * 9;
              uVar12 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
              uVar12 = (uVar12 >> 0xf ^ uVar12) % 5;
              if (2 < uVar12) {
                uVar17 = (uVar25 - uVar12) + 3;
                do {
                  uVar16 = (undefined4)((ulonglong)((longlong)&stack0x00000088 + 4) >> 0x20);
                  uVar22 = 0;
                  uVar24 = 0;
                  uVar12 = uVar19;
                  FUN_180483da0();
                  if ((((-1 < (int)(uVar17 | uStack0000000000000054)) &&
                       ((int)uVar17 < *(int *)(unaff_R14 + 4))) &&
                      ((int)uVar6 < *(int *)(unaff_R14 + 8))) &&
                     ((int)uVar19 < *(int *)(unaff_R14 + 0xc))) {
                    uVar15 = CONCAT44(uVar16,(int)(unaff_XMM6_Da * fStack000000000000008c));
                    param_3 = CONCAT44(uVar22,(int)(unaff_XMM6_Da * fStack0000000000000090));
                    uVar23 = CONCAT44(uVar24,(int)(unaff_XMM6_Da * fStack0000000000000094));
                    uVar8 = *(int *)(unaff_R14 + 4) *
                            (*(int *)(unaff_R14 + 8) * iVar18 + iStack0000000000000078) + uVar17;
                    uVar10 = (ulonglong)uVar8;
                    lVar3 = uVar10 * 3;
                    *(char *)(in_stack_00000048 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
                    *(char *)(in_stack_00000048 + 1 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                    *(char *)(in_stack_00000048 + 2 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
                    if (0x1ffff < uVar8) goto LAB_1803c576d;
                    bVar2 = (byte)uVar8 & 0x3f;
                    puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar8 >> 6) * 8);
                    *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
                  }
                  bVar26 = (int)uVar17 < (int)uVar25;
                  uVar17 = uVar17 + 1;
                } while (bVar26);
                in_R10 = (ulonglong)in_stack_00000240;
                unaff_R15 = in_stack_000000d0;
                param_4 = in_stack_00000258;
              }
              uVar10 = (ulonglong)uStack0000000000000068;
              param_3 = in_stack_00000048;
            }
          }
        }
        iVar18 = iVar18 + 1;
        bVar26 = iVar5 != param_4;
        iVar5 = iVar5 + 1;
      } while (bVar26);
      iVar7 = iVar7 + 1;
      iStack0000000000000078 = iStack0000000000000078 + 1;
    } while (iVar7 != in_stack_000000f8);
    uVar6 = in_stack_00000070 - 1;
    in_stack_000000c0._4_4_ = in_stack_00000248 + (int)unaff_R15 + 4;
    _uStack00000000000000b0 = (ulonglong)(in_stack_00000070 + 1);
    _uStack00000000000000b8 = (ulonglong)(in_stack_00000070 + 2);
    _uStack00000000000000d8 = CONCAT44(uStack00000000000000dc,in_stack_00000070 + 3);
    iVar7 = -1;
    uStack0000000000000054 = (uint)in_stack_00000108;
    uVar15 = in_stack_000000e0;
    do {
      uVar11 = iVar7 + (int)in_stack_000000c8;
      iVar18 = in_stack_000000f0;
      iVar5 = -2;
      do {
        uVar19 = (int)in_R10 + iVar5;
        if (((-1 < (int)(uVar19 | uVar11 | uVar6)) &&
            (iVar13 = *(int *)(unaff_R14 + 4), (int)in_stack_00000070 <= iVar13)) &&
           (((int)uVar11 < *(int *)(unaff_R14 + 8) && ((int)uVar19 < *(int *)(unaff_R14 + 0xc))))) {
          iVar4 = (*(int *)(unaff_R14 + 8) * uVar19 + uVar11) * iVar13;
          lVar3 = (ulonglong)(iVar4 + uVar6) * 3;
          if (((*(char *)(param_3 + lVar3) != '\0') || (*(char *)(param_3 + 1 + lVar3) != '\0')) ||
             (*(char *)(param_3 + 2 + lVar3) != '\0')) {
            uVar25 = uVar19 | uVar11;
            uVar21 = (ulonglong)uVar6;
            if (((((((int)in_stack_00000070 <= iVar13 && -1 < (int)(uVar25 | uVar6)) &&
                   (uVar21 = (ulonglong)in_stack_00000070,
                   (int)in_stack_00000070 < iVar13 && -1 < (int)(uVar25 | in_stack_00000070))) &&
                  ((lVar3 = (ulonglong)(in_stack_00000070 + iVar4) * 3,
                   *(char *)(param_3 + lVar3) != '\0' ||
                   ((*(char *)(param_3 + 1 + lVar3) != '\0' ||
                    (uVar21 = (ulonglong)in_stack_00000070, *(char *)(param_3 + 2 + lVar3) != '\0'))
                   )))) && (uVar12 = (uint)_uStack00000000000000b0, uVar21 = _uStack00000000000000b0
                           , (int)uVar12 < iVar13 && -1 < (int)(uVar25 | uVar12))) &&
                ((((lVar3 = (ulonglong)(uVar12 + iVar4) * 3, *(char *)(param_3 + lVar3) != '\0' ||
                   (*(char *)(param_3 + 1 + lVar3) != '\0')) ||
                  (*(char *)(param_3 + 2 + lVar3) != '\0')) &&
                 (uVar12 = (uint)_uStack00000000000000b8, uVar21 = _uStack00000000000000b8,
                 (int)uVar12 < iVar13 && -1 < (int)(uVar25 | uVar12))))) &&
               (((lVar3 = (ulonglong)(uVar12 + iVar4) * 3, *(char *)(param_3 + lVar3) != '\0' ||
                 (*(char *)(param_3 + 1 + lVar3) != '\0')) ||
                (*(char *)(param_3 + 2 + lVar3) != '\0')))) {
              uVar21 = _uStack00000000000000d8 & 0xffffffff;
              if ((int)uStack00000000000000d8 < iVar13 &&
                  -1 < (int)(uVar25 | uStack00000000000000d8)) {
                lVar3 = (ulonglong)(iVar4 + uStack00000000000000d8) * 3;
                uVar21 = (ulonglong)in_stack_000000c0._4_4_;
                if ((*(char *)(param_3 + 1 + lVar3) == '\0' && *(char *)(param_3 + lVar3) == '\0')
                    && *(char *)(param_3 + 2 + lVar3) == '\0') {
                  uVar21 = _uStack00000000000000d8 & 0xffffffff;
                }
              }
            }
            uStack0000000000000068 = (uint)uVar10 + 1;
            uVar12 = ((uint)(uVar10 >> 0x10) ^ (uint)uVar10 ^ 0x3d) * 9;
            uVar12 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
            uVar17 = (uVar12 >> 0xf ^ uVar12) % 5;
            if (2 < uVar17) {
              iVar13 = (int)uVar21;
              do {
                uVar16 = (undefined4)((ulonglong)((longlong)&stack0x00000088 + 4) >> 0x20);
                uVar8 = (uint)uVar21;
                uVar22 = 0;
                uVar24 = 0;
                uVar12 = uVar19;
                FUN_180483da0();
                if (((-1 < (int)(uVar8 | uVar25)) && ((int)uVar8 < *(int *)(unaff_R14 + 4))) &&
                   (((int)uVar11 < *(int *)(unaff_R14 + 8) &&
                    ((int)uVar19 < *(int *)(unaff_R14 + 0xc))))) {
                  uVar15 = CONCAT44(uVar16,(int)(unaff_XMM6_Da * fStack000000000000008c));
                  param_3 = CONCAT44(uVar22,(int)(unaff_XMM6_Da * fStack0000000000000090));
                  uVar23 = CONCAT44(uVar24,(int)(unaff_XMM6_Da * fStack0000000000000094));
                  uVar14 = *(int *)(unaff_R14 + 4) *
                           (*(int *)(unaff_R14 + 8) * iVar18 + uStack0000000000000054) + uVar8;
                  uVar10 = (ulonglong)uVar14;
                  lVar3 = uVar10 * 3;
                  *(char *)(in_stack_00000048 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
                  *(char *)(in_stack_00000048 + 1 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                  *(char *)(in_stack_00000048 + 2 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
                  if (0x1ffff < uVar14) goto LAB_1803c576d;
                  bVar2 = (byte)uVar14 & 0x3f;
                  puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar14 >> 6) * 8);
                  *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
                }
                uVar21 = (ulonglong)(uVar8 + 1);
              } while ((int)(uVar8 + 1) < (int)(iVar13 + uVar17 + -2));
              in_R10 = (ulonglong)in_stack_00000240;
              param_3 = in_stack_00000048;
              param_4 = in_stack_00000258;
            }
            uVar10 = (ulonglong)uStack0000000000000068;
            uVar15 = in_stack_000000e0;
          }
        }
        iVar18 = iVar18 + 1;
        bVar26 = iVar5 != param_4;
        iVar5 = iVar5 + 1;
      } while (bVar26);
      iVar7 = iVar7 + 1;
      uStack0000000000000054 = uStack0000000000000054 + 1;
      unaff_R15 = in_stack_000000d0;
    } while (iVar7 != in_stack_000000f8);
  }
  uStack0000000000000088 = 1;
joined_r0x0001803c7794:
  if (((-2 < in_stack_00000248) && ((uStack0000000000000088 & 1) != 0)) &&
     (SBORROW4(param_4,-in_stack_00000260) == param_4 + in_stack_00000260 < 0)) {
    uStack00000000000000b4 = (undefined4)(_uStack00000000000000b0 >> 0x20);
    _uStack00000000000000b0 = CONCAT44(uStack00000000000000b4,(int)in_stack_000000c8 + -4);
    uVar6 = (int)in_stack_000000c8 - 3;
    uStack0000000000000068 = (int)in_R10 - in_stack_00000260;
    iVar7 = -1;
    do {
      uVar19 = iVar7 + (int)unaff_R15;
      uVar25 = (uint)uVar15;
      uVar11 = uStack0000000000000068;
      iVar18 = -in_stack_00000260;
      do {
        uVar17 = iVar18 + (int)in_R10;
        if ((-1 < (int)(uVar17 | uVar19 | uVar25)) &&
           (iVar5 = *(int *)(unaff_R14 + 4), (int)uVar19 < iVar5)) {
          uVar8 = (uint)uVar15;
          if (((int)uVar8 < *(int *)(unaff_R14 + 8)) && ((int)uVar17 < *(int *)(unaff_R14 + 0xc))) {
            iVar13 = *(int *)(unaff_R14 + 8) * uVar17;
            lVar3 = (ulonglong)((iVar13 + uVar8) * iVar5 + uVar19) * 3;
            if (((*(char *)(param_3 + lVar3) != '\0') || (*(char *)(param_3 + 1 + lVar3) != '\0'))
               || (*(char *)(param_3 + 2 + lVar3) != '\0')) {
              uVar14 = uVar17 | uVar19;
              if (((((-1 < (int)(uVar14 | uVar8)) &&
                    (uVar8 = (uint)in_stack_000000c8, -1 < (int)(uVar14 | uVar8))) &&
                   ((lVar3 = (ulonglong)((uVar8 + iVar13) * iVar5 + uVar19) * 3,
                    *(char *)(param_3 + lVar3) != '\0' ||
                    ((*(char *)(param_3 + 1 + lVar3) != '\0' ||
                     (*(char *)(param_3 + 2 + lVar3) != '\0')))))) &&
                  (((uVar8 = (uint)in_stack_00000108, -1 < (int)(uVar14 | uVar8) &&
                    ((((lVar3 = (ulonglong)((uVar8 + iVar13) * iVar5 + uVar19) * 3,
                       *(char *)(param_3 + lVar3) != '\0' ||
                       (*(char *)(param_3 + 1 + lVar3) != '\0')) ||
                      (*(char *)(param_3 + 2 + lVar3) != '\0')) &&
                     (uVar8 = (uint)in_stack_00000110, -1 < (int)(uVar14 | uVar8))))) &&
                   (((lVar3 = (ulonglong)((uVar8 + iVar13) * iVar5 + uVar19) * 3,
                     *(char *)(param_3 + lVar3) != '\0' || (*(char *)(param_3 + 1 + lVar3) != '\0'))
                    || (*(char *)(param_3 + 2 + lVar3) != '\0')))))) &&
                 (uVar8 = uVar6, -1 < (int)(uVar14 | uVar6))) {
                lVar3 = (ulonglong)((iVar13 + uVar6) * iVar5 + uVar19) * 3;
                uVar8 = uStack00000000000000b0;
                if ((*(char *)(param_3 + 1 + lVar3) == '\0' && *(char *)(param_3 + lVar3) == '\0')
                    && *(char *)(param_3 + 2 + lVar3) == '\0') {
                  uVar8 = uVar6;
                }
              }
              uStack0000000000000054 = (uint)uVar10 + 1;
              uVar12 = ((uint)(uVar10 >> 0x10) & 0xffff ^ (uint)uVar10 ^ 0x3d) * 9;
              uVar12 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
              iVar5 = ((uVar12 >> 0xf ^ uVar12) % 5 - (uint)(iVar18 < 2)) + -2;
              if (0 < iVar5) {
                uVar20 = (uVar8 - iVar5) + 1;
                do {
                  uVar16 = (undefined4)((ulonglong)((longlong)&stack0x00000088 + 4) >> 0x20);
                  uVar22 = 0;
                  uVar24 = 0;
                  uVar12 = uVar17;
                  FUN_180483da0();
                  if (((-1 < (int)(uVar20 | uVar14)) && ((int)uVar19 < *(int *)(unaff_R14 + 4))) &&
                     (((int)uVar20 < *(int *)(unaff_R14 + 8) &&
                      ((int)uVar17 < *(int *)(unaff_R14 + 0xc))))) {
                    uVar15 = CONCAT44(uVar16,(int)(unaff_XMM6_Da * fStack000000000000008c));
                    param_3 = CONCAT44(uVar22,(int)(unaff_XMM6_Da * fStack0000000000000090));
                    uVar23 = CONCAT44(uVar24,(int)(unaff_XMM6_Da * fStack0000000000000094));
                    uVar9 = (*(int *)(unaff_R14 + 8) * uVar11 + uVar20) * *(int *)(unaff_R14 + 4) +
                            uVar19;
                    uVar10 = (ulonglong)uVar9;
                    lVar3 = uVar10 * 3;
                    *(char *)(in_stack_00000048 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
                    *(char *)(in_stack_00000048 + 1 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                    *(char *)(in_stack_00000048 + 2 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
                    if (0x1ffff < uVar9) goto LAB_1803c576d;
                    bVar2 = (byte)uVar9 & 0x3f;
                    puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar9 >> 6) * 8);
                    *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
                  }
                  uVar20 = uVar20 + 1;
                } while ((int)uVar20 < (int)(uVar8 + 1));
                in_R10 = (ulonglong)in_stack_00000240;
                param_3 = in_stack_00000048;
                param_4 = in_stack_00000258;
              }
              uVar10 = (ulonglong)uStack0000000000000054;
              uVar15 = in_stack_000000e0;
            }
          }
        }
        uVar11 = uVar11 + 1;
        bVar26 = iVar18 != param_4;
        iVar18 = iVar18 + 1;
      } while (bVar26);
      bVar26 = iVar7 != in_stack_00000248;
      unaff_R15 = in_stack_000000d0;
      iVar7 = iVar7 + 1;
    } while (bVar26);
  }
  return;
LAB_1803c576d:
  in_R10 = in_stack_00000048;
  FUN_18013ae60(uVar10,uVar15,param_3,uVar23,uVar12);
  if (in_stack_00000270 == '\0') {
    uVar6 = ((uint)(in_stack_000000e8 >> 0x10) & 0xffff ^ (uint)in_stack_000000e8 ^ 0x3d) * 9;
    uStack0000000000000088 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
    uStack0000000000000088 = uStack0000000000000088 >> 0xf ^ uStack0000000000000088;
    uVar10 = (ulonglong)((int)_uStack00000000000000d8 + 4);
  }
  else {
    uStack0000000000000088 = 0;
    uVar10 = in_stack_000000e8;
  }
  unaff_R15 = in_stack_000000d0;
  uVar15 = in_stack_000000e0;
  param_4 = in_stack_00000258;
  if ((int)_uStack00000000000000b8 - 1U < 4) {
                    /* WARNING: Could not recover jumptable at 0x0001803c5829. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_18052e520 +
              *(int *)(&DAT_18052e520 + (ulonglong)((int)_uStack00000000000000b8 - 1) * 4)))
              (&DAT_18052e520 +
               *(int *)(&DAT_18052e520 + (ulonglong)((int)_uStack00000000000000b8 - 1) * 4),
               in_stack_00000250);
    return;
  }
  goto joined_r0x0001803c7794;
}

 (GhidraScript)  
INFO  DecompCreate.java> created function at 1803c779f -> FUN_1803c779f (GhidraScript)  
INFO  DecompCreate.java> === FUN_1803c779f @ 1803c779f  (size 1) === (GhidraScript)  
INFO  DecompCreate.java> 
void FUN_1803c779f(undefined8 param_1,int param_2,ulonglong param_3,int param_4)

{
  ulonglong *puVar1;
  byte bVar2;
  longlong lVar3;
  uint in_EAX;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  undefined4 uVar16;
  undefined8 uVar15;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  ulonglong uVar20;
  undefined4 uVar21;
  undefined4 uVar23;
  undefined8 uVar22;
  ulonglong in_R10;
  undefined8 in_R11;
  uint uVar24;
  longlong unaff_R14;
  uint uVar25;
  undefined8 unaff_R15;
  bool bVar26;
  float unaff_XMM6_Da;
  ulonglong in_stack_00000048;
  uint uStack0000000000000054;
  uint in_stack_00000058;
  uint in_stack_00000060;
  uint uStack0000000000000068;
  uint in_stack_00000070;
  uint uStack0000000000000078;
  undefined4 uStack000000000000007c;
  uint uStack0000000000000088;
  float fStack000000000000008c;
  float fStack0000000000000090;
  float fStack0000000000000094;
  uint uStack00000000000000b0;
  undefined4 uStack00000000000000b4;
  ulonglong in_stack_000000b8;
  undefined8 in_stack_000000c0;
  undefined8 in_stack_000000c8;
  undefined8 in_stack_000000d0;
  uint in_stack_000000d8;
  undefined8 in_stack_000000e0;
  ulonglong in_stack_000000e8;
  int in_stack_000000f0;
  int in_stack_000000f8;
  undefined8 in_stack_00000108;
  undefined8 in_stack_00000110;
  uint in_stack_00000240;
  uint in_stack_00000248;
  int in_stack_00000250;
  int in_stack_00000258;
  int in_stack_00000260;
  char in_stack_00000270;
  
  iVar8 = (int)in_R10;
  uStack0000000000000068 = iVar8 + 2;
  uVar7 = iVar8 + 4;
  _uStack00000000000000b0 = CONCAT44(uStack00000000000000b4,iVar8 + 5);
  uStack0000000000000078 = 0xffffffff;
  do {
    uStack000000000000007c = 0;
    uVar25 = (int)unaff_R15 + uStack0000000000000078;
    iVar8 = -1;
    do {
      uVar18 = iVar8 + (int)in_R11;
      uVar24 = uVar18 | uVar25;
      uVar17 = (uint)in_R10;
      if ((-1 < (int)(uVar24 | uVar17)) && (iVar6 = *(int *)(unaff_R14 + 4), (int)uVar25 < iVar6)) {
        iVar10 = *(int *)(unaff_R14 + 8);
        uVar11 = *(uint *)(unaff_R14 + 0xc);
        param_3 = in_stack_00000048;
        param_2 = in_stack_00000250;
        param_4 = in_stack_00000258;
        if ((int)uVar17 < (int)uVar11 && (int)uVar18 < iVar10) {
          uVar13 = (ulonglong)((iVar10 * uVar17 + uVar18) * iVar6 + uVar25);
          lVar3 = uVar13 * 3;
          if (((*(char *)(in_stack_00000048 + lVar3) == '\0') &&
              (*(char *)(in_stack_00000048 + 1 + lVar3) == '\0')) &&
             (*(char *)(in_stack_00000048 + 2 + lVar3) == '\0')) {
            in_R10 = (ulonglong)in_stack_00000240;
          }
          else {
            uVar17 = in_stack_00000240;
            if ((((((int)in_stack_00000240 < (int)uVar11) &&
                  ((((lVar3 = uVar13 * 3, *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                     (*(char *)(in_stack_00000048 + 1 + lVar3) != '\0')) ||
                    (*(char *)(in_stack_00000048 + 2 + lVar3) != '\0')) &&
                   ((uVar17 = in_stack_00000060, -1 < (int)(in_stack_00000060 | uVar24) &&
                    (iVar4 = uVar11 - in_stack_00000240, uVar17 = uVar11, iVar4 != 1)))))) &&
                 ((((lVar3 = (ulonglong)((iVar10 * in_stack_00000060 + uVar18) * iVar6 + uVar25) * 3
                    , *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                    ((*(char *)(in_stack_00000048 + 1 + lVar3) != '\0' ||
                     (uVar17 = in_stack_00000060, *(char *)(in_stack_00000048 + 2 + lVar3) != '\0'))
                    )) && (uVar17 = uStack0000000000000068,
                          -1 < (int)(uStack0000000000000068 | uVar24))) &&
                  ((uVar17 = uVar11, iVar4 != 2 &&
                   ((((lVar3 = (ulonglong)
                               ((iVar10 * uStack0000000000000068 + uVar18) * iVar6 + uVar25) * 3,
                      *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                      (*(char *)(in_stack_00000048 + 1 + lVar3) != '\0')) ||
                     (uVar17 = uStack0000000000000068,
                     *(char *)(in_stack_00000048 + 2 + lVar3) != '\0')) &&
                    ((uVar17 = in_stack_000000c0._4_4_, -1 < (int)(in_stack_000000c0._4_4_ | uVar24)
                     && (uVar17 = uVar11, iVar4 != 3)))))))))) &&
                ((lVar3 = (ulonglong)((iVar10 * in_stack_000000c0._4_4_ + uVar18) * iVar6 + uVar25)
                          * 3, *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                 ((*(char *)(in_stack_00000048 + 1 + lVar3) != '\0' ||
                  (uVar17 = in_stack_000000c0._4_4_,
                  *(char *)(in_stack_00000048 + 2 + lVar3) != '\0')))))) &&
               ((uVar17 = uVar7, -1 < (int)(uVar7 | uVar24) && (uVar17 = uVar11, iVar4 != 4)))) {
              lVar3 = (ulonglong)((iVar10 * uVar7 + uVar18) * iVar6 + uVar25) * 3;
              uVar17 = uStack00000000000000b0;
              if ((*(char *)(in_stack_00000048 + 1 + lVar3) == '\0' &&
                  *(char *)(in_stack_00000048 + lVar3) == '\0') &&
                  *(char *)(in_stack_00000048 + 2 + lVar3) == '\0') {
                uVar17 = uVar7;
              }
            }
            uStack0000000000000054 = in_EAX + 1;
            uVar11 = (in_EAX >> 0x10 ^ in_EAX ^ 0x3d) * 9;
            uVar11 = (uVar11 >> 4 ^ uVar11) * 0x27d4eb2d;
            uVar11 = (uVar11 >> 0xf ^ uVar11) % 5;
            if (uVar11 < 3) {
              in_R10 = (ulonglong)in_stack_00000240;
              in_EAX = uStack0000000000000054;
            }
            else {
              iVar6 = uVar17 + uVar11;
              do {
                uVar16 = (undefined4)((ulonglong)((longlong)&stack0x00000088 + 4) >> 0x20);
                uVar21 = 0;
                uVar23 = 0;
                uVar11 = uVar17;
                FUN_180483da0();
                if ((((-1 < (int)(uVar24 | uVar17)) && ((int)uVar25 < *(int *)(unaff_R14 + 4))) &&
                    ((int)uVar18 < *(int *)(unaff_R14 + 8))) &&
                   ((int)uVar17 < *(int *)(unaff_R14 + 0xc))) {
                  uVar15 = CONCAT44(uVar16,(int)(unaff_XMM6_Da * fStack000000000000008c));
                  param_3 = CONCAT44(uVar21,(int)(unaff_XMM6_Da * fStack0000000000000090));
                  uVar22 = CONCAT44(uVar23,(int)(unaff_XMM6_Da * fStack0000000000000094));
                  uVar9 = (*(int *)(unaff_R14 + 8) * uVar17 + uVar18) * *(int *)(unaff_R14 + 4) +
                          uVar25;
                  uVar13 = (ulonglong)uVar9;
                  lVar3 = uVar13 * 3;
                  *(char *)(in_stack_00000048 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
                  *(char *)(in_stack_00000048 + 1 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                  *(char *)(in_stack_00000048 + 2 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
                  if (0x1ffff < uVar9) goto LAB_1803c576d;
                  bVar2 = (byte)uVar9 & 0x3f;
                  puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar9 >> 6) * 8);
                  *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
                }
                uVar17 = uVar17 + 1;
              } while ((int)uVar17 < iVar6 + -2);
              in_R10 = (ulonglong)in_stack_00000240;
              param_3 = in_stack_00000048;
              in_R11 = in_stack_000000c8;
              in_EAX = uStack0000000000000054;
            }
          }
        }
      }
      bVar26 = iVar8 != param_2;
      iVar8 = iVar8 + 1;
    } while (bVar26);
    bVar26 = uStack0000000000000078 != in_stack_00000248;
    unaff_R15 = in_stack_000000d0;
    param_2 = in_stack_00000250;
    uStack0000000000000078 = uStack0000000000000078 + 1;
  } while (bVar26);
  uVar13 = (ulonglong)(in_EAX + 1);
  uVar7 = (in_EAX >> 0x10 ^ in_EAX ^ 0x3d) * 9;
  uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
  uVar15 = in_stack_000000e0;
  if ((1 < in_stack_00000250 && 0x55555555 < (uVar7 >> 0xf ^ uVar7) * -0x55555555) && (-3 < param_4)
     ) {
    iVar8 = (int)in_stack_000000d0;
    in_stack_000000c0._4_4_ = iVar8 - 5;
    _uStack00000000000000b0 = (ulonglong)(iVar8 - 2);
    in_stack_000000b8 = (ulonglong)(iVar8 - 3);
    in_stack_000000d8 = iVar8 - 4;
    iVar8 = -1;
    uStack0000000000000078 = (uint)in_stack_00000108;
    uVar15 = in_stack_000000d0;
    do {
      uVar7 = iVar8 + (int)in_stack_000000c8;
      uVar25 = (uint)uVar15;
      iVar6 = in_stack_000000f0;
      iVar10 = -2;
      do {
        uVar18 = (int)in_R10 + iVar10;
        if (-1 < (int)(uVar18 | uVar7 | uVar25)) {
          uVar17 = (uint)uVar15;
          if ((((int)uVar17 < *(int *)(unaff_R14 + 4)) && ((int)uVar7 < *(int *)(unaff_R14 + 8))) &&
             ((int)uVar18 < *(int *)(unaff_R14 + 0xc))) {
            iVar4 = (*(int *)(unaff_R14 + 8) * uVar18 + uVar7) * *(int *)(unaff_R14 + 4);
            lVar3 = (ulonglong)(iVar4 + uVar17) * 3;
            if (((*(char *)(param_3 + lVar3) != '\0') || (*(char *)(param_3 + 1 + lVar3) != '\0'))
               || (*(char *)(param_3 + 2 + lVar3) != '\0')) {
              uStack0000000000000054 = uVar18 | uVar7;
              if (((((-1 < (int)(uStack0000000000000054 | uVar17)) &&
                    (uVar17 = in_stack_00000058,
                    -1 < (int)(uStack0000000000000054 | in_stack_00000058))) &&
                   (((lVar3 = (ulonglong)(in_stack_00000058 + iVar4) * 3,
                     *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                     ((*(char *)(in_stack_00000048 + 1 + lVar3) != '\0' ||
                      (*(char *)(in_stack_00000048 + 2 + lVar3) != '\0')))) &&
                    (uVar17 = (uint)_uStack00000000000000b0,
                    -1 < (int)(uStack0000000000000054 | uVar17))))) &&
                  (((((lVar3 = (ulonglong)(uVar17 + iVar4) * 3,
                      *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                      (*(char *)(in_stack_00000048 + 1 + lVar3) != '\0')) ||
                     (*(char *)(in_stack_00000048 + 2 + lVar3) != '\0')) &&
                    (uVar17 = (uint)in_stack_000000b8, -1 < (int)(uStack0000000000000054 | uVar17)))
                   && (((lVar3 = (ulonglong)(uVar17 + iVar4) * 3,
                        *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                        (*(char *)(in_stack_00000048 + 1 + lVar3) != '\0')) ||
                       (*(char *)(in_stack_00000048 + 2 + lVar3) != '\0')))))) &&
                 ((uVar17 = in_stack_000000d8,
                  -1 < (int)(uStack0000000000000054 | in_stack_000000d8) &&
                  (lVar3 = (ulonglong)(iVar4 + in_stack_000000d8) * 3,
                  uVar17 = in_stack_000000c0._4_4_,
                  (*(char *)(in_stack_00000048 + 1 + lVar3) == '\0' &&
                  *(char *)(in_stack_00000048 + lVar3) == '\0') &&
                  *(char *)(in_stack_00000048 + 2 + lVar3) == '\0')))) {
                uVar17 = in_stack_000000d8;
              }
              uStack0000000000000068 = (uint)uVar13 + 1;
              uVar24 = ((uint)(uVar13 >> 0x10) ^ (uint)uVar13 ^ 0x3d) * 9;
              uVar24 = (uVar24 >> 4 ^ uVar24) * 0x27d4eb2d;
              uVar24 = (uVar24 >> 0xf ^ uVar24) % 5;
              if (2 < uVar24) {
                uVar24 = (uVar17 - uVar24) + 3;
                do {
                  uVar16 = (undefined4)((ulonglong)((longlong)&stack0x00000088 + 4) >> 0x20);
                  uVar21 = 0;
                  uVar23 = 0;
                  uVar11 = uVar18;
                  FUN_180483da0();
                  if ((((-1 < (int)(uVar24 | uStack0000000000000054)) &&
                       ((int)uVar24 < *(int *)(unaff_R14 + 4))) &&
                      ((int)uVar7 < *(int *)(unaff_R14 + 8))) &&
                     ((int)uVar18 < *(int *)(unaff_R14 + 0xc))) {
                    uVar15 = CONCAT44(uVar16,(int)(unaff_XMM6_Da * fStack000000000000008c));
                    param_3 = CONCAT44(uVar21,(int)(unaff_XMM6_Da * fStack0000000000000090));
                    uVar22 = CONCAT44(uVar23,(int)(unaff_XMM6_Da * fStack0000000000000094));
                    uVar9 = *(int *)(unaff_R14 + 4) *
                            (*(int *)(unaff_R14 + 8) * iVar6 + uStack0000000000000078) + uVar24;
                    uVar13 = (ulonglong)uVar9;
                    lVar3 = uVar13 * 3;
                    *(char *)(in_stack_00000048 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
                    *(char *)(in_stack_00000048 + 1 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                    *(char *)(in_stack_00000048 + 2 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
                    if (0x1ffff < uVar9) goto LAB_1803c576d;
                    bVar2 = (byte)uVar9 & 0x3f;
                    puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar9 >> 6) * 8);
                    *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
                  }
                  bVar26 = (int)uVar24 < (int)uVar17;
                  uVar24 = uVar24 + 1;
                } while (bVar26);
                in_R10 = (ulonglong)in_stack_00000240;
                uVar15 = in_stack_000000d0;
                param_4 = in_stack_00000258;
              }
              uVar13 = (ulonglong)uStack0000000000000068;
              param_3 = in_stack_00000048;
            }
          }
        }
        iVar6 = iVar6 + 1;
        bVar26 = iVar10 != param_4;
        iVar10 = iVar10 + 1;
      } while (bVar26);
      iVar8 = iVar8 + 1;
      uStack0000000000000078 = uStack0000000000000078 + 1;
    } while (iVar8 != in_stack_000000f8);
    uVar7 = in_stack_00000070 - 1;
    in_stack_000000c0._4_4_ = in_stack_00000248 + (int)uVar15 + 4;
    _uStack00000000000000b0 = (ulonglong)(in_stack_00000070 + 1);
    in_stack_000000b8 = (ulonglong)(in_stack_00000070 + 2);
    in_stack_000000d8 = in_stack_00000070 + 3;
    iVar8 = -1;
    uStack0000000000000054 = (uint)in_stack_00000108;
    uVar15 = in_stack_000000e0;
    do {
      uVar18 = iVar8 + (int)in_stack_000000c8;
      uVar25 = uVar18 | uVar7;
      iVar6 = in_stack_000000f0;
      iVar10 = -2;
      uStack0000000000000078 = uVar25;
      do {
        uVar17 = (int)in_R10 + iVar10;
        if (((-1 < (int)(uVar17 | uVar25)) &&
            (iVar4 = *(int *)(unaff_R14 + 4), (int)in_stack_00000070 <= iVar4)) &&
           (((int)uVar18 < *(int *)(unaff_R14 + 8) && ((int)uVar17 < *(int *)(unaff_R14 + 0xc))))) {
          iVar5 = (*(int *)(unaff_R14 + 8) * uVar17 + uVar18) * iVar4;
          lVar3 = (ulonglong)(iVar5 + uVar7) * 3;
          if (((*(char *)(param_3 + lVar3) != '\0') || (*(char *)(param_3 + 1 + lVar3) != '\0')) ||
             (uVar25 = uStack0000000000000078, *(char *)(param_3 + 2 + lVar3) != '\0')) {
            uVar25 = uVar17 | uVar18;
            uVar20 = (ulonglong)uVar7;
            if ((((((((int)in_stack_00000070 <= iVar4 && -1 < (int)(uVar25 | uVar7)) &&
                    (uVar20 = (ulonglong)in_stack_00000070,
                    (int)in_stack_00000070 < iVar4 && -1 < (int)(uVar25 | in_stack_00000070))) &&
                   ((lVar3 = (ulonglong)(in_stack_00000070 + iVar5) * 3,
                    *(char *)(param_3 + lVar3) != '\0' ||
                    ((*(char *)(param_3 + 1 + lVar3) != '\0' ||
                     (uVar20 = (ulonglong)in_stack_00000070, *(char *)(param_3 + 2 + lVar3) != '\0')
                     ))))) &&
                  (uVar24 = (uint)_uStack00000000000000b0, uVar20 = _uStack00000000000000b0,
                  (int)uVar24 < iVar4 && -1 < (int)(uVar25 | uVar24))) &&
                 ((((lVar3 = (ulonglong)(uVar24 + iVar5) * 3, *(char *)(param_3 + lVar3) != '\0' ||
                    (*(char *)(param_3 + 1 + lVar3) != '\0')) ||
                   (*(char *)(param_3 + 2 + lVar3) != '\0')) &&
                  (uVar24 = (uint)in_stack_000000b8, uVar20 = in_stack_000000b8,
                  (int)uVar24 < iVar4 && -1 < (int)(uVar25 | uVar24))))) &&
                (((lVar3 = (ulonglong)(uVar24 + iVar5) * 3, *(char *)(param_3 + lVar3) != '\0' ||
                  (*(char *)(param_3 + 1 + lVar3) != '\0')) ||
                 (*(char *)(param_3 + 2 + lVar3) != '\0')))) &&
               (uVar20 = (ulonglong)in_stack_000000d8,
               (int)in_stack_000000d8 < iVar4 && -1 < (int)(uVar25 | in_stack_000000d8))) {
              lVar3 = (ulonglong)(iVar5 + in_stack_000000d8) * 3;
              uVar20 = (ulonglong)in_stack_000000c0._4_4_;
              if ((*(char *)(param_3 + 1 + lVar3) == '\0' && *(char *)(param_3 + lVar3) == '\0') &&
                  *(char *)(param_3 + 2 + lVar3) == '\0') {
                uVar20 = (ulonglong)in_stack_000000d8;
              }
            }
            uStack0000000000000068 = (uint)uVar13 + 1;
            uVar24 = ((uint)(uVar13 >> 0x10) ^ (uint)uVar13 ^ 0x3d) * 9;
            uVar24 = (uVar24 >> 4 ^ uVar24) * 0x27d4eb2d;
            uVar24 = (uVar24 >> 0xf ^ uVar24) % 5;
            if (2 < uVar24) {
              iVar4 = (int)uVar20;
              do {
                uVar16 = (undefined4)((ulonglong)((longlong)&stack0x00000088 + 4) >> 0x20);
                uVar9 = (uint)uVar20;
                uVar21 = 0;
                uVar23 = 0;
                uVar11 = uVar17;
                FUN_180483da0();
                if (((-1 < (int)(uVar9 | uVar25)) && ((int)uVar9 < *(int *)(unaff_R14 + 4))) &&
                   (((int)uVar18 < *(int *)(unaff_R14 + 8) &&
                    ((int)uVar17 < *(int *)(unaff_R14 + 0xc))))) {
                  uVar15 = CONCAT44(uVar16,(int)(unaff_XMM6_Da * fStack000000000000008c));
                  param_3 = CONCAT44(uVar21,(int)(unaff_XMM6_Da * fStack0000000000000090));
                  uVar22 = CONCAT44(uVar23,(int)(unaff_XMM6_Da * fStack0000000000000094));
                  uVar14 = *(int *)(unaff_R14 + 4) *
                           (*(int *)(unaff_R14 + 8) * iVar6 + uStack0000000000000054) + uVar9;
                  uVar13 = (ulonglong)uVar14;
                  lVar3 = uVar13 * 3;
                  *(char *)(in_stack_00000048 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
                  *(char *)(in_stack_00000048 + 1 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                  *(char *)(in_stack_00000048 + 2 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
                  if (0x1ffff < uVar14) goto LAB_1803c576d;
                  bVar2 = (byte)uVar14 & 0x3f;
                  puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar14 >> 6) * 8);
                  *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
                }
                uVar20 = (ulonglong)(uVar9 + 1);
              } while ((int)(uVar9 + 1) < (int)(iVar4 + uVar24 + -2));
              in_R10 = (ulonglong)in_stack_00000240;
              param_3 = in_stack_00000048;
              param_4 = in_stack_00000258;
            }
            uVar13 = (ulonglong)uStack0000000000000068;
            uVar15 = in_stack_000000e0;
            uVar25 = uStack0000000000000078;
          }
        }
        iVar6 = iVar6 + 1;
        bVar26 = iVar10 != param_4;
        iVar10 = iVar10 + 1;
      } while (bVar26);
      iVar8 = iVar8 + 1;
      uStack0000000000000054 = uStack0000000000000054 + 1;
    } while (iVar8 != in_stack_000000f8);
  }
  uStack0000000000000088 = 1;
joined_r0x0001803c7794:
  if (((-2 < (int)in_stack_00000248) && ((uStack0000000000000088 & 1) != 0)) &&
     (SBORROW4(param_4,-in_stack_00000260) == param_4 + in_stack_00000260 < 0)) {
    uStack00000000000000b4 = (undefined4)(_uStack00000000000000b0 >> 0x20);
    _uStack00000000000000b0 = CONCAT44(uStack00000000000000b4,(int)in_stack_000000c8 + -4);
    uVar7 = (int)in_stack_000000c8 - 3;
    uStack0000000000000068 = (int)in_R10 - in_stack_00000260;
    uStack0000000000000078 = 0xffffffff;
    do {
      uStack000000000000007c = 0;
      uVar18 = uStack0000000000000078 + (int)in_stack_000000d0;
      uVar17 = (uint)uVar15;
      uVar25 = uStack0000000000000068;
      iVar8 = -in_stack_00000260;
      do {
        uVar24 = iVar8 + (int)in_R10;
        if ((-1 < (int)(uVar24 | uVar18 | uVar17)) &&
           (iVar6 = *(int *)(unaff_R14 + 4), (int)uVar18 < iVar6)) {
          uVar9 = (uint)uVar15;
          if (((int)uVar9 < *(int *)(unaff_R14 + 8)) && ((int)uVar24 < *(int *)(unaff_R14 + 0xc))) {
            iVar10 = *(int *)(unaff_R14 + 8) * uVar24;
            lVar3 = (ulonglong)((iVar10 + uVar9) * iVar6 + uVar18) * 3;
            if (((*(char *)(param_3 + lVar3) != '\0') || (*(char *)(param_3 + 1 + lVar3) != '\0'))
               || (*(char *)(param_3 + 2 + lVar3) != '\0')) {
              uVar14 = uVar24 | uVar18;
              if (((((-1 < (int)(uVar14 | uVar9)) &&
                    (uVar9 = (uint)in_stack_000000c8, -1 < (int)(uVar14 | uVar9))) &&
                   ((lVar3 = (ulonglong)((uVar9 + iVar10) * iVar6 + uVar18) * 3,
                    *(char *)(param_3 + lVar3) != '\0' ||
                    ((*(char *)(param_3 + 1 + lVar3) != '\0' ||
                     (*(char *)(param_3 + 2 + lVar3) != '\0')))))) &&
                  ((uVar9 = (uint)in_stack_00000108, -1 < (int)(uVar14 | uVar9) &&
                   ((((lVar3 = (ulonglong)((uVar9 + iVar10) * iVar6 + uVar18) * 3,
                      *(char *)(param_3 + lVar3) != '\0' || (*(char *)(param_3 + 1 + lVar3) != '\0')
                      ) || (*(char *)(param_3 + 2 + lVar3) != '\0')) &&
                    (uVar9 = (uint)in_stack_00000110, -1 < (int)(uVar14 | uVar9))))))) &&
                 ((((lVar3 = (ulonglong)((uVar9 + iVar10) * iVar6 + uVar18) * 3,
                    *(char *)(param_3 + lVar3) != '\0' || (*(char *)(param_3 + 1 + lVar3) != '\0'))
                   || (*(char *)(param_3 + 2 + lVar3) != '\0')) &&
                  (uVar9 = uVar7, -1 < (int)(uVar14 | uVar7))))) {
                lVar3 = (ulonglong)((iVar10 + uVar7) * iVar6 + uVar18) * 3;
                uVar9 = uStack00000000000000b0;
                if ((*(char *)(param_3 + 1 + lVar3) == '\0' && *(char *)(param_3 + lVar3) == '\0')
                    && *(char *)(param_3 + 2 + lVar3) == '\0') {
                  uVar9 = uVar7;
                }
              }
              uStack0000000000000054 = (uint)uVar13 + 1;
              uVar11 = ((uint)(uVar13 >> 0x10) & 0xffff ^ (uint)uVar13 ^ 0x3d) * 9;
              uVar11 = (uVar11 >> 4 ^ uVar11) * 0x27d4eb2d;
              iVar6 = ((uVar11 >> 0xf ^ uVar11) % 5 - (uint)(iVar8 < 2)) + -2;
              if (0 < iVar6) {
                uVar19 = (uVar9 - iVar6) + 1;
                do {
                  uVar16 = (undefined4)((ulonglong)((longlong)&stack0x00000088 + 4) >> 0x20);
                  uVar21 = 0;
                  uVar23 = 0;
                  uVar11 = uVar24;
                  FUN_180483da0();
                  if (((-1 < (int)(uVar19 | uVar14)) && ((int)uVar18 < *(int *)(unaff_R14 + 4))) &&
                     (((int)uVar19 < *(int *)(unaff_R14 + 8) &&
                      ((int)uVar24 < *(int *)(unaff_R14 + 0xc))))) {
                    uVar15 = CONCAT44(uVar16,(int)(unaff_XMM6_Da * fStack000000000000008c));
                    param_3 = CONCAT44(uVar21,(int)(unaff_XMM6_Da * fStack0000000000000090));
                    uVar22 = CONCAT44(uVar23,(int)(unaff_XMM6_Da * fStack0000000000000094));
                    uVar12 = (*(int *)(unaff_R14 + 8) * uVar25 + uVar19) * *(int *)(unaff_R14 + 4) +
                             uVar18;
                    uVar13 = (ulonglong)uVar12;
                    lVar3 = uVar13 * 3;
                    *(char *)(in_stack_00000048 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
                    *(char *)(in_stack_00000048 + 1 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                    *(char *)(in_stack_00000048 + 2 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
                    if (0x1ffff < uVar12) goto LAB_1803c576d;
                    bVar2 = (byte)uVar12 & 0x3f;
                    puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar12 >> 6) * 8);
                    *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
                  }
                  uVar19 = uVar19 + 1;
                } while ((int)uVar19 < (int)(uVar9 + 1));
                in_R10 = (ulonglong)in_stack_00000240;
                param_3 = in_stack_00000048;
                param_4 = in_stack_00000258;
              }
              uVar13 = (ulonglong)uStack0000000000000054;
              uVar15 = in_stack_000000e0;
            }
          }
        }
        uVar25 = uVar25 + 1;
        bVar26 = iVar8 != param_4;
        iVar8 = iVar8 + 1;
      } while (bVar26);
      bVar26 = uStack0000000000000078 != in_stack_00000248;
      uStack0000000000000078 = uStack0000000000000078 + 1;
    } while (bVar26);
  }
  return;
LAB_1803c576d:
  in_R10 = in_stack_00000048;
  FUN_18013ae60(uVar13,uVar15,param_3,uVar22,uVar11);
  if (in_stack_00000270 == '\0') {
    uVar7 = ((uint)(in_stack_000000e8 >> 0x10) & 0xffff ^ (uint)in_stack_000000e8 ^ 0x3d) * 9;
    uStack0000000000000088 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
    uStack0000000000000088 = uStack0000000000000088 >> 0xf ^ uStack0000000000000088;
    uVar13 = (ulonglong)(in_stack_000000d8 + 4);
  }
  else {
    uStack0000000000000088 = 0;
    uVar13 = in_stack_000000e8;
  }
  uVar15 = in_stack_000000e0;
  param_4 = in_stack_00000258;
  if ((int)in_stack_000000b8 - 1U < 4) {
                    /* WARNING: Could not recover jumptable at 0x0001803c5829. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_18052e520 +
              *(int *)(&DAT_18052e520 + (ulonglong)((int)in_stack_000000b8 - 1) * 4)))
              (&DAT_18052e520 +
               *(int *)(&DAT_18052e520 + (ulonglong)((int)in_stack_000000b8 - 1) * 4),
               in_stack_00000250);
    return;
  }
  goto joined_r0x0001803c7794;
}

 (GhidraScript)  
INFO  DecompCreate.java> === FUN_1803c4670 @ 1803c4670  (size 5446) === (GhidraScript)  
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803c4670(longlong param_1,undefined8 param_2,uint param_3,uint param_4,uint param_5,
                  int param_6,int param_7,int param_8,int param_9,uint param_10,byte param_11)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  byte bVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  uint uVar18;
  int iVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  int iVar23;
  bool bVar24;
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 in_ZMM3 [64];
  float fVar32;
  float fVar33;
  undefined1 auVar34 [64];
  undefined1 auVar35 [64];
  ulonglong local_1a8;
  uint local_190;
  float local_18c;
  undefined8 local_188;
  float local_180;
  undefined4 local_17c;
  undefined8 local_178;
  float local_170;
  undefined4 local_16c;
  ulonglong local_168;
  ulonglong local_160;
  int local_154;
  ulonglong local_150;
  ulonglong local_148;
  ulonglong local_140;
  ulonglong local_138;
  ulonglong local_130;
  int local_128;
  int local_120;
  ulonglong local_110;
  ulonglong local_108;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined4 local_e8;
  ulonglong local_d0;
  ulonglong uVar19;
  
  local_150 = (ulonglong)param_4;
  uVar17 = (ulonglong)param_3;
  if (param_11 == 0) {
    local_f8 = _DAT_18052e6b0;
    uStack_f0 = _UNK_18052e6b8;
    local_e8 = 4;
    local_d0 = 5;
  }
  else {
    local_f8 = 0x200000001;
    local_d0 = 2;
  }
  uVar14 = (param_10 >> 0x10 ^ param_10 ^ 0x3d) * 9;
  uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
  local_160 = (ulonglong)
              *(uint *)((longlong)&local_f8 + ((ulonglong)(uVar14 >> 0xf ^ uVar14) % local_d0) * 4);
  uVar14 = param_5 + 1;
  param_4 = param_4 - 1;
  FUN_1804825a0(param_1,param_2,uVar17,(ulonglong)param_4,uVar14,param_6,param_7 + 1,1);
  local_110 = (ulonglong)param_4;
  FUN_1804825a0(param_1,param_2,param_3,param_4,param_5 + 2,param_6,param_7,1);
  local_120 = param_7 + -2;
  local_128 = param_6 + -2;
  local_154 = param_5 + 3;
  local_168 = (ulonglong)(param_3 + 1);
  FUN_1804825a0(param_1,param_2,local_168,local_150,local_154,local_128,local_120,1);
  uVar5 = (int)local_150 + 1;
  local_138 = (ulonglong)uVar5;
  uVar18 = param_3 - 1;
  uVar19 = (ulonglong)uVar18;
  uVar1 = param_1 + 0x10;
  local_148 = uVar17;
  uVar17 = uVar1;
  if (3 < param_7) {
    iVar20 = (int)local_150 + param_7 + -2;
    fVar32 = DAT_1804fb6e8;
    do {
      FUN_180483da0(param_2,&local_18c,uVar19,uVar5,uVar14);
      if ((((-1 < (int)(uVar5 | uVar18 | uVar14)) && ((int)param_3 <= *(int *)(param_1 + 4))) &&
          ((int)uVar5 < *(int *)(param_1 + 8))) && ((int)uVar14 < *(int *)(param_1 + 0xc))) {
        uVar16 = (ulonglong)(uint)(int)(fVar32 * (float)local_188);
        uVar9 = (*(int *)(param_1 + 8) * uVar14 + uVar5) * *(int *)(param_1 + 4) + uVar18;
        lVar4 = (ulonglong)uVar9 * 3;
        *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
        *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
        *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
        if (0x1ffff < uVar9) goto LAB_1803c576d;
        bVar3 = (byte)uVar9 & 0x3f;
        puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar9 >> 6) * 8);
        *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < iVar20);
    uVar5 = param_6 + param_3;
    uVar16 = local_138 & 0xffffffff;
    do {
      uVar9 = (uint)uVar16;
      FUN_180483da0(param_2,&local_18c,uVar5,uVar16,uVar14);
      if (((-1 < (int)(uVar9 | uVar5 | uVar14)) && ((int)uVar5 < *(int *)(param_1 + 4))) &&
         (((int)uVar9 < *(int *)(param_1 + 8) && ((int)uVar14 < *(int *)(param_1 + 0xc))))) {
        uVar16 = (ulonglong)(uint)(int)(fVar32 * (float)local_188);
        uVar10 = (*(int *)(param_1 + 8) * uVar14 + uVar9) * *(int *)(param_1 + 4) + uVar5;
        lVar4 = (ulonglong)uVar10 * 3;
        *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
        *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
        *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
        if (0x1ffff < uVar10) goto LAB_1803c576d;
        bVar3 = (byte)uVar10 & 0x3f;
        puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar10 >> 6) * 8);
        *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
      uVar16 = (ulonglong)(uVar9 + 1);
    } while ((int)(uVar9 + 1) < iVar20);
  }
  param_3 = param_6 + param_3;
  local_1a8 = (ulonglong)param_3;
  uVar5 = (int)local_150 - 2;
  local_108 = (ulonglong)uVar5;
  iVar20 = param_7 / 2;
  if ((-2 < param_6) && (0 < param_9 && 5 < param_7)) {
    uVar9 = (int)local_168 + param_6;
    if ((int)uVar9 < (int)(uint)local_148) {
      uVar9 = (uint)local_148;
    }
    uVar21 = uVar19;
    fVar32 = DAT_1804fb6e8;
    do {
      uVar22 = local_150 & 0xffffffff;
      do {
        uVar15 = (uint)uVar22;
        uVar12 = (uint)uVar21;
        uVar10 = param_5 - param_9;
        do {
          uVar10 = uVar10 + 1;
          uVar17 = uVar21;
          FUN_180483da0(param_2,&local_18c,uVar21,uVar22,uVar10);
          if ((((-1 < (int)(uVar15 | uVar12 | uVar10)) && ((int)uVar12 < *(int *)(param_1 + 4))) &&
              ((int)uVar15 < *(int *)(param_1 + 8))) && ((int)uVar10 < *(int *)(param_1 + 0xc))) {
            uVar16 = CONCAT44((int)(uVar17 >> 0x20),(int)(fVar32 * (float)local_188));
            uVar13 = (*(int *)(param_1 + 8) * uVar10 + uVar15) * *(int *)(param_1 + 4) + uVar12;
            lVar4 = (ulonglong)uVar13 * 3;
            *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
            *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
            *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
            uVar17 = (ulonglong)param_5;
            if (0x1ffff < uVar13) goto LAB_1803c576d;
            bVar3 = (byte)uVar13 & 0x3f;
            puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar13 >> 6) * 8);
            *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
          }
        } while ((int)uVar10 < (int)param_5);
        uVar22 = (ulonglong)(uVar15 + 1);
      } while ((int)(uVar15 + 1) < (int)(uVar5 + iVar20));
      uVar21 = (ulonglong)(uVar12 + 1);
    } while (uVar12 + 1 != uVar9);
  }
  iVar7 = local_128;
  uVar17 = local_148;
  uVar5 = param_10 + 2;
  uVar9 = (param_10 + 1 >> 0x10 ^ param_10 + 1 ^ 0x3d) * 9;
  uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
  uVar10 = (uVar9 >> 0xf ^ uVar9) % 5;
  uVar15 = 0;
  uVar9 = uVar5;
  if (param_11 != 0) {
    uVar9 = param_10 + 3;
    uVar5 = (uVar5 >> 0x10 ^ uVar5 ^ 0x3d) * 9;
    uVar15 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar15 = uVar15 >> 0xf ^ uVar15;
    uVar5 = uVar10 + 3;
    if ((int)local_160 != 1) {
      uVar5 = uVar10;
    }
    uVar10 = uVar5;
    if ((uVar15 & 1) != 0) {
      uVar10 = 0;
    }
  }
  fVar32 = (float)uVar10 * DAT_1804fb6e8 + (float)param_9;
  fVar33 = (float)(int)(uVar10 + param_9);
  FUN_1804825a0(param_1,param_2,local_148 & 0xffffffff,local_110,(int)((float)(int)uVar14 - fVar32),
                param_6,1,(int)(fVar32 + DAT_1804fbfd8));
  FUN_1804825a0(param_1,param_2,local_168,local_108,(int)((float)(int)(param_5 + 2) - fVar33),iVar7,
                1,(int)fVar33);
  iVar7 = (int)local_150;
  if ((uVar15 & 1) != 0) {
    uVar14 = (uVar9 >> 0x10 ^ uVar9 ^ 0x3d) * 9;
    uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
    uVar15 = (uVar14 >> 0xf ^ uVar14) % 5;
    auVar27._4_4_ = uVar9;
    auVar27._0_4_ = uVar9;
    auVar27._8_4_ = uVar9;
    auVar27._12_4_ = uVar9;
    auVar27 = vpaddd_avx(auVar27,_DAT_180513450);
    uVar14 = (uVar9 + 1 >> 0x10 ^ uVar9 + 1 ^ 0x3d) * 9;
    uVar5 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
    uVar14 = (uVar9 + 4 >> 0x10 ^ uVar9 + 4 ^ 0x3d) * 9;
    uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
    local_180 = (float)((uVar14 >> 0xf ^ uVar14) % 0xd2 + 0x1e);
    uVar14 = ((uVar5 >> 0xf ^ uVar5) & 1) * 2 + 4;
    auVar26 = vpsrld_avx(auVar27,0x10);
    local_18c = 0.0;
    auVar28._4_4_ = DAT_1805019e0;
    auVar28._0_4_ = DAT_1805019e0;
    auVar28._8_4_ = DAT_1805019e0;
    auVar28._12_4_ = DAT_1805019e0;
    auVar26 = auVar27 ^ auVar28 ^ auVar26;
    auVar27 = vpslld_avx(auVar26,3);
    auVar27 = vpaddd_avx(auVar26,auVar27);
    auVar26 = vpsrld_avx(auVar27,4);
    auVar29._4_4_ = DAT_1805019e4;
    auVar29._0_4_ = DAT_1805019e4;
    auVar29._8_4_ = DAT_1805019e4;
    auVar29._12_4_ = DAT_1805019e4;
    auVar27 = vpmulld_avx(auVar26 ^ auVar27,auVar29);
    auVar28 = vpsrld_avx(auVar27,0xf);
    auVar29 = vpsrld_avx(auVar28 ^ auVar27,1);
    auVar30._4_4_ = DAT_18052ed84;
    auVar30._0_4_ = DAT_18052ed84;
    auVar30._8_4_ = DAT_18052ed84;
    auVar30._12_4_ = DAT_18052ed84;
    auVar26 = vpshufd_avx(auVar29,0xf5);
    auVar26 = vpmuludq_avx(auVar26,auVar30);
    auVar29 = vpmuludq_avx(auVar29,auVar30);
    auVar29 = vpshufd_avx(auVar29,0xf5);
    auVar26 = vpblendd_avx2(auVar29,auVar26,10);
    auVar26 = vpsrld_avx(auVar26,6);
    auVar31._4_4_ = DAT_18052ed88;
    auVar31._0_4_ = DAT_18052ed88;
    auVar31._8_4_ = DAT_18052ed88;
    auVar31._12_4_ = DAT_18052ed88;
    in_ZMM3 = ZEXT1664(auVar31);
    auVar26 = vpmulld_avx(auVar26,auVar31);
    auVar27 = vpsubd_avx(auVar28 ^ auVar27,auVar26);
    auVar26._4_4_ = DAT_180501a74;
    auVar26._0_4_ = DAT_180501a74;
    auVar26._8_4_ = DAT_180501a74;
    auVar26._12_4_ = DAT_180501a74;
    auVar27 = vpaddd_avx(auVar27,auVar26);
    auVar27 = vcvtdq2ps_avx(auVar27);
    local_188 = vmovlps_avx(auVar27);
    local_17c = 0;
    local_178 = vmovlps_avx(auVar27);
    local_16c = 0;
    uVar5 = (uVar9 + 5 >> 0x10 ^ uVar9 + 5 ^ 0x3d) * 9;
    uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar5 = ((uVar5 >> 0xf ^ uVar5) % 3) * 2 + 2;
    uVar10 = (uVar9 + 6 >> 0x10 ^ uVar9 + 6 ^ 0x3d) * 9;
    uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
    iVar23 = param_6 / 2 + (int)uVar17;
    local_170 = local_180;
    FUN_1804828e0(param_1,&local_18c,iVar23 - (uVar5 >> 1),
                  ((uVar10 >> 0xf ^ uVar10) & 1) + iVar7 + -4,(uVar15 + param_5 + -3) - (uVar5 >> 1)
                  ,uVar5,uVar5,uVar5);
    uVar5 = (uVar9 + 7 >> 0x10 ^ uVar9 + 7 ^ 0x3d) * 9;
    uVar10 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar10 = uVar10 >> 0xf ^ uVar10;
    uVar5 = (uVar9 + 8 >> 0x10 ^ uVar9 + 8 ^ 0x3d) * 9;
    uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar5 = (uVar5 >> 0xf ^ uVar5) & 1;
    FUN_1804828e0(param_1,param_2,iVar23 - (uVar14 >> 1),uVar5 + iVar7 + -6,
                  ((param_5 + uVar15 + uVar5) - uVar10 % 6) + -7,uVar14,4,uVar10 % 6 + 4);
    uVar9 = uVar9 + 10;
  }
  local_140 = (ulonglong)uVar9;
  local_128 = param_5 - 2;
  iVar23 = iVar20 + iVar7;
  uVar5 = (iVar20 + iVar7) - 1;
  uVar14 = param_5 - 3;
  fVar32 = DAT_1804fb6e8;
  do {
    uVar14 = uVar14 + 1;
    uVar16 = uVar19;
    FUN_180483da0(param_2,&local_18c,uVar19,uVar5,uVar14);
    uVar17 = (ulonglong)param_5;
    if (-1 < (int)(uVar5 | uVar18 | uVar14)) {
      if ((((int)local_148 <= *(int *)(param_1 + 4)) && (iVar23 <= *(int *)(param_1 + 8))) &&
         ((int)uVar14 < *(int *)(param_1 + 0xc))) {
        uVar16 = CONCAT44((int)(uVar16 >> 0x20),(int)(fVar32 * (float)local_188));
        uVar9 = (*(int *)(param_1 + 8) * uVar14 + uVar5) * *(int *)(param_1 + 4) + uVar18;
        lVar4 = (ulonglong)uVar9 * 3;
        *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
        *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
        *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
        if (0x1ffff < uVar9) goto LAB_1803c576d;
        bVar3 = (byte)uVar9 & 0x3f;
        puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar9 >> 6) * 8);
        *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
    }
  } while ((int)uVar14 < (int)param_5);
  uVar14 = param_5 - 3;
  uVar9 = iVar23 - 2;
  uVar10 = param_5 - 4;
  do {
    uVar10 = uVar10 + 1;
    uVar17 = uVar19;
    FUN_180483da0(param_2,&local_18c,uVar19,uVar9,uVar10);
    if (-1 < (int)(uVar9 | uVar18 | uVar10)) {
      if ((((int)local_148 <= *(int *)(param_1 + 4)) && ((int)uVar9 < *(int *)(param_1 + 8))) &&
         ((int)uVar10 < *(int *)(param_1 + 0xc))) {
        uVar16 = CONCAT44((int)(uVar17 >> 0x20),(int)(fVar32 * (float)local_188));
        uVar15 = (*(int *)(param_1 + 8) * uVar10 + uVar9) * *(int *)(param_1 + 4) + uVar18;
        lVar4 = (ulonglong)uVar15 * 3;
        *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
        *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
        *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
        uVar17 = (ulonglong)param_5;
        if (0x1ffff < uVar15) goto LAB_1803c576d;
        bVar3 = (byte)uVar15 & 0x3f;
        puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar15 >> 6) * 8);
        *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
    }
  } while ((int)uVar10 < (int)param_5);
  do {
    uVar14 = uVar14 + 1;
    uVar17 = local_1a8;
    FUN_180483da0(param_2,&local_18c,local_1a8,uVar5,uVar14);
    if ((((-1 < (int)(uVar5 | param_3 | uVar14)) && ((int)param_3 < *(int *)(param_1 + 4))) &&
        (iVar23 <= *(int *)(param_1 + 8))) && ((int)uVar14 < *(int *)(param_1 + 0xc))) {
      uVar16 = CONCAT44((int)(uVar17 >> 0x20),(int)(fVar32 * (float)local_188));
      uVar10 = (*(int *)(param_1 + 8) * uVar14 + uVar5) * *(int *)(param_1 + 4) + param_3;
      lVar4 = (ulonglong)uVar10 * 3;
      *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
      *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
      *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
      uVar17 = (ulonglong)param_5;
      if (0x1ffff < uVar10) goto LAB_1803c576d;
      bVar3 = (byte)uVar10 & 0x3f;
      puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar10 >> 6) * 8);
      *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
    }
  } while ((int)uVar14 < (int)param_5);
  uVar14 = param_5 - 4;
  do {
    uVar14 = uVar14 + 1;
    uVar16 = local_1a8;
    FUN_180483da0(param_2,&local_18c,local_1a8,uVar9,uVar14);
    uVar17 = (ulonglong)param_5;
    if (((-1 < (int)(uVar9 | param_3 | uVar14)) && ((int)param_3 < *(int *)(param_1 + 4))) &&
       (((int)uVar9 < *(int *)(param_1 + 8) && ((int)uVar14 < *(int *)(param_1 + 0xc))))) {
      uVar16 = CONCAT44((int)(uVar16 >> 0x20),(int)(fVar32 * (float)local_188));
      uVar5 = (*(int *)(param_1 + 8) * uVar14 + uVar9) * *(int *)(param_1 + 4) + param_3;
      lVar4 = (ulonglong)uVar5 * 3;
      *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
      *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
      *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
      if (0x1ffff < uVar5) goto LAB_1803c576d;
      bVar3 = (byte)uVar5 & 0x3f;
      puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar5 >> 6) * 8);
      *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
    }
  } while ((int)uVar14 < (int)param_5);
  uVar14 = (uint)local_140;
  uVar5 = ((uint)(local_140 >> 0x10) & 0xffff ^ uVar14 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar9 = (uVar5 >> 0xf ^ uVar5) & 1;
  iVar20 = uVar9 + 2;
  uVar5 = (uVar14 + 1 >> 0x10 ^ uVar14 + 1 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  local_130 = (ulonglong)(uVar14 + 3);
  uVar14 = (uVar14 + 2 >> 0x10 ^ uVar14 + 2 ^ 0x3d) * 9;
  uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
  auVar34 = ZEXT1664(CONCAT124(in_ZMM3._4_12_,(float)iVar20));
  auVar35 = ZEXT1664(CONCAT124(in_ZMM3._4_12_,
                               (float)((uVar5 >> 0xf ^ uVar5) % 6 + (uint)param_11 * 2 + 3)));
  local_168 = (ulonglong)(uVar9 + 1);
  iVar7 = 0;
  fVar33 = DAT_1804fb290;
  do {
    fVar25 = (float)(iVar20 - iVar7) / auVar34._0_4_;
    if (((uVar14 >> 0xf ^ uVar14) & 1) == 0) {
      fVar25 = fVar33 - (fVar33 - fVar25) * (fVar33 - fVar25);
    }
    iVar6 = (int)(auVar35._0_4_ * fVar25);
    if (0 < iVar6) {
      uVar9 = iVar23 + iVar7;
      uVar10 = param_5 - iVar6;
      uVar5 = uVar10;
      do {
        uVar5 = uVar5 + 1;
        uVar17 = uVar19;
        FUN_180483da0(param_2,&local_18c,uVar19,uVar9,uVar5);
        if (-1 < (int)(uVar9 | uVar18 | uVar5)) {
          if ((((int)local_148 <= *(int *)(param_1 + 4)) && ((int)uVar9 < *(int *)(param_1 + 8))) &&
             ((int)uVar5 < *(int *)(param_1 + 0xc))) {
            uVar16 = CONCAT44((int)(uVar17 >> 0x20),(int)(fVar32 * (float)local_188));
            uVar15 = (*(int *)(param_1 + 8) * uVar5 + uVar9) * *(int *)(param_1 + 4) + uVar18;
            lVar4 = (ulonglong)uVar15 * 3;
            *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
            *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
            *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
            uVar17 = (ulonglong)param_5;
            if (0x1ffff < uVar15) goto LAB_1803c576d;
            bVar3 = (byte)uVar15 & 0x3f;
            puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar15 >> 6) * 8);
            *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
          }
        }
      } while ((int)uVar5 < (int)param_5);
      do {
        uVar10 = uVar10 + 1;
        uVar17 = local_1a8;
        FUN_180483da0(param_2,&local_18c,local_1a8,uVar9,uVar10);
        if ((((-1 < (int)(uVar9 | param_3 | uVar10)) && ((int)param_3 < *(int *)(param_1 + 4))) &&
            ((int)uVar9 < *(int *)(param_1 + 8))) && ((int)uVar10 < *(int *)(param_1 + 0xc))) {
          uVar16 = CONCAT44((int)(uVar17 >> 0x20),(int)(fVar32 * (float)local_188));
          uVar5 = (*(int *)(param_1 + 8) * uVar10 + uVar9) * *(int *)(param_1 + 4) + param_3;
          lVar4 = (ulonglong)uVar5 * 3;
          *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
          *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
          *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
          uVar17 = (ulonglong)param_5;
          if (0x1ffff < uVar5) goto LAB_1803c576d;
          bVar3 = (byte)uVar5 & 0x3f;
          puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar5 >> 6) * 8);
          *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
      } while ((int)uVar10 < (int)param_5);
    }
    uVar17 = (ulonglong)param_5;
    bVar24 = iVar7 != (uint)local_168;
    uVar16 = uVar1;
    iVar7 = iVar7 + 1;
  } while (bVar24);
LAB_1803c5772:
  if (param_11 == 0) {
    uVar14 = ((uint)(local_130 >> 0x10) & 0xffff ^ (uint)local_130 ^ 0x3d) * 9;
    local_190 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
    local_190 = local_190 >> 0xf ^ local_190;
    uVar19 = (ulonglong)((int)local_140 + 4);
  }
  else {
    local_190 = 0;
    uVar19 = local_130;
  }
  if ((int)local_160 - 1U < 4) {
                    /* WARNING: Could not recover jumptable at 0x0001803c5829. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_18052e520 + *(int *)(&DAT_18052e520 + (ulonglong)((int)local_160 - 1) * 4)))
              (&DAT_18052e520 + *(int *)(&DAT_18052e520 + (ulonglong)((int)local_160 - 1) * 4),
               param_7);
    return;
  }
  if (((-2 < param_6) && ((local_190 & 1) != 0)) &&
     (SBORROW4(param_8,-param_9) == param_8 + param_9 < 0)) {
    local_168 = CONCAT44(local_168._4_4_,(int)local_150 + -4);
    uVar14 = (int)local_150 - 3;
    iVar7 = (int)uVar17;
    uVar21 = local_138;
    iVar20 = -1;
    do {
      uVar5 = iVar20 + (int)local_148;
      uVar18 = (uint)uVar21;
      iVar23 = iVar7 - param_9;
      iVar6 = -param_9;
      do {
        uVar9 = iVar6 + (int)uVar17;
        if ((-1 < (int)(uVar9 | uVar5 | uVar18)) &&
           (iVar8 = *(int *)(param_1 + 4), (int)uVar5 < iVar8)) {
          uVar10 = (uint)uVar21;
          if (((int)uVar10 < *(int *)(param_1 + 8)) && ((int)uVar9 < *(int *)(param_1 + 0xc))) {
            iVar11 = *(int *)(param_1 + 8) * uVar9;
            lVar4 = (ulonglong)((iVar11 + uVar10) * iVar8 + uVar5) * 3;
            if (((*(char *)(uVar16 + lVar4) != '\0') || (*(char *)(uVar16 + 1 + lVar4) != '\0')) ||
               (*(char *)(uVar16 + 2 + lVar4) != '\0')) {
              uVar15 = uVar9 | uVar5;
              if ((((-1 < (int)(uVar15 | uVar10)) &&
                   (uVar10 = (uint)local_150, -1 < (int)(uVar15 | uVar10))) &&
                  ((lVar4 = (ulonglong)((uVar10 + iVar11) * iVar8 + uVar5) * 3,
                   *(char *)(uVar16 + lVar4) != '\0' ||
                   ((*(char *)(uVar16 + 1 + lVar4) != '\0' ||
                    (*(char *)(uVar16 + 2 + lVar4) != '\0')))))) &&
                 ((((uVar10 = (uint)local_110, -1 < (int)(uVar15 | uVar10) &&
                    (((lVar4 = (ulonglong)((uVar10 + iVar11) * iVar8 + uVar5) * 3,
                      *(char *)(uVar16 + lVar4) != '\0' || (*(char *)(uVar16 + 1 + lVar4) != '\0'))
                     || (*(char *)(uVar16 + 2 + lVar4) != '\0')))) &&
                   (uVar10 = (uint)local_108, -1 < (int)(uVar15 | uVar10))) &&
                  ((((lVar4 = (ulonglong)((uVar10 + iVar11) * iVar8 + uVar5) * 3,
                     *(char *)(uVar16 + lVar4) != '\0' || (*(char *)(uVar16 + 1 + lVar4) != '\0'))
                    || (*(char *)(uVar16 + 2 + lVar4) != '\0')) &&
                   (uVar10 = uVar14, -1 < (int)(uVar15 | uVar14))))))) {
                lVar4 = (ulonglong)((iVar11 + uVar14) * iVar8 + uVar5) * 3;
                uVar10 = (uint)local_168;
                if ((*(char *)(uVar16 + 1 + lVar4) == '\0' && *(char *)(uVar16 + lVar4) == '\0') &&
                    *(char *)(uVar16 + 2 + lVar4) == '\0') {
                  uVar10 = uVar14;
                }
              }
              uVar12 = ((uint)(uVar19 >> 0x10) & 0xffff ^ (uint)uVar19 ^ 0x3d) * 9;
              uVar12 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
              iVar8 = ((uVar12 >> 0xf ^ uVar12) % 5 - (uint)(iVar6 < 2)) + -2;
              if (0 < iVar8) {
                uVar12 = (uVar10 - iVar8) + 1;
                do {
                  uVar17 = (ulonglong)uVar5;
                  FUN_180483da0(param_2,&local_18c,uVar17,uVar12,uVar9);
                  if (((-1 < (int)(uVar12 | uVar15)) && ((int)uVar5 < *(int *)(param_1 + 4))) &&
                     (((int)uVar12 < *(int *)(param_1 + 8) && ((int)uVar9 < *(int *)(param_1 + 0xc))
                      ))) {
                    uVar16 = CONCAT44((int)(uVar17 >> 0x20),(int)(fVar32 * (float)local_188));
                    uVar13 = (*(int *)(param_1 + 8) * iVar23 + uVar12) * *(int *)(param_1 + 4) +
                             uVar5;
                    lVar4 = (ulonglong)uVar13 * 3;
                    *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
                    *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
                    *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
                    uVar17 = uVar1;
                    if (0x1ffff < uVar13) goto LAB_1803c576d;
                    bVar3 = (byte)uVar13 & 0x3f;
                    puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar13 >> 6) * 8);
                    *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
                  }
                  uVar12 = uVar12 + 1;
                } while ((int)uVar12 < (int)(uVar10 + 1));
                uVar17 = (ulonglong)param_5;
                uVar16 = uVar1;
              }
              uVar19 = (ulonglong)((uint)uVar19 + 1);
              uVar21 = local_138;
            }
          }
        }
        iVar23 = iVar23 + 1;
        bVar24 = iVar6 != param_8;
        iVar6 = iVar6 + 1;
      } while (bVar24);
      bVar24 = iVar20 != param_6;
      iVar20 = iVar20 + 1;
    } while (bVar24);
  }
  return;
LAB_1803c576d:
  FUN_18013ae60();
  goto LAB_1803c5772;
}

 (GhidraScript)  
INFO  DecompCreate.java> created function at 1803c5d37 -> FUN_1803c5d37 (GhidraScript)  
INFO  DecompCreate.java> === FUN_1803c5d37 @ 1803c5d37  (size 1) === (GhidraScript)  
INFO  DecompCreate.java> 
void FUN_1803c5d37(undefined8 param_1,undefined8 param_2,uint param_3,int param_4)

{
  ulonglong *puVar1;
  byte bVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar18;
  ulonglong uVar17;
  int iVar19;
  ulonglong in_R10;
  ulonglong uVar20;
  uint uVar21;
  uint unaff_R12D;
  undefined8 uVar22;
  uint unaff_R13D;
  int iVar23;
  longlong unaff_R14;
  bool bVar24;
  int iVar25;
  bool bVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar29 [64];
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  undefined1 extraout_var_03 [56];
  float fVar30;
  float fVar31;
  undefined1 in_register_000012c4 [12];
  float unaff_XMM6_Da;
  float unaff_XMM7_Da;
  float unaff_XMM8_Da;
  undefined1 auVar32 [64];
  float unaff_XMM9_Da;
  undefined1 auVar33 [64];
  float unaff_XMM10_Da;
  undefined1 auVar34 [64];
  float unaff_XMM11_Da;
  ulonglong in_stack_00000048;
  undefined8 in_stack_00000050;
  int in_stack_00000058;
  uint in_stack_00000060;
  int in_stack_00000070;
  int in_stack_00000078;
  int in_stack_00000080;
  uint uStack0000000000000088;
  float fStack000000000000008c;
  float fStack0000000000000090;
  float fStack0000000000000094;
  uint uStack00000000000000b0;
  int iStack00000000000000b8;
  undefined8 in_stack_000000c0;
  undefined8 in_stack_000000c8;
  undefined8 in_stack_000000d0;
  uint in_stack_000000d8;
  undefined8 in_stack_000000e0;
  ulonglong in_stack_000000e8;
  uint in_stack_000000f0;
  ulonglong in_stack_000000f8;
  undefined8 in_stack_00000100;
  undefined8 in_stack_00000108;
  undefined8 in_stack_00000110;
  undefined8 in_stack_00000118;
  uint in_stack_00000240;
  int in_stack_00000248;
  int in_stack_00000250;
  int in_stack_00000258;
  int in_stack_00000260;
  char in_stack_00000270;
  
code_r0x0001803c5d37:
  do {
    iVar10 = -1;
    bVar26 = true;
    do {
      bVar24 = bVar26;
      uVar14 = iVar10 + in_stack_00000050._4_4_;
      uVar12 = uVar14 | unaff_R13D;
      if ((((((int)(uVar12 | unaff_R12D) < 0) || (*(int *)(unaff_R14 + 4) <= (int)unaff_R13D)) ||
           (*(int *)(unaff_R14 + 8) <= (int)uVar14)) ||
          (*(int *)(unaff_R14 + 0xc) < (int)(uint)in_R10)) ||
         (((lVar3 = (ulonglong)
                    ((*(int *)(unaff_R14 + 8) * unaff_R12D + uVar14) * *(int *)(unaff_R14 + 4) +
                    unaff_R13D) * 3, *(char *)(in_stack_00000048 + lVar3) == '\0' &&
           (*(char *)(in_stack_00000048 + 1 + lVar3) == '\0')) &&
          (*(char *)(in_stack_00000048 + 2 + lVar3) == '\0')))) {
        uVar5 = uVar12 | (uint)in_R10;
      }
      else {
        uVar18 = 0;
        uVar5 = unaff_R12D;
        FUN_180483da0();
        in_R10 = (ulonglong)in_stack_00000240;
        if ((((int)unaff_R13D < *(int *)(unaff_R14 + 4)) && ((int)uVar14 < *(int *)(unaff_R14 + 8)))
           && ((int)in_stack_00000240 <= *(int *)(unaff_R14 + 0xc))) {
          iVar10 = (int)(unaff_XMM6_Da * fStack000000000000008c);
          uVar17 = CONCAT44(uVar18,(int)(unaff_XMM6_Da * fStack0000000000000090));
          iVar19 = (int)(unaff_XMM6_Da * fStack0000000000000094);
          uVar21 = (*(int *)(unaff_R14 + 8) * unaff_R12D + uVar14) * *(int *)(unaff_R14 + 4) +
                   unaff_R13D;
          uVar9 = (ulonglong)uVar21;
          lVar3 = uVar9 * 3;
          *(char *)(in_stack_00000048 + lVar3) = (char)iVar10;
          *(char *)(in_stack_00000048 + 1 + lVar3) =
               (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
          *(char *)(in_stack_00000048 + 2 + lVar3) = (char)iVar19;
          if (0x1ffff < uVar21) goto LAB_1803c576d;
          bVar2 = (byte)uVar21 & 0x3f;
          puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar21 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
        }
        uVar5 = uVar12 | in_stack_00000240;
        param_4 = in_stack_00000258;
        param_3 = in_stack_00000060;
      }
      uVar21 = param_3;
      if (((((-1 < (int)uVar5) && ((int)unaff_R13D < *(int *)(unaff_R14 + 4))) &&
           ((int)uVar14 < *(int *)(unaff_R14 + 8))) &&
          (uVar5 = (uint)in_R10, (int)uVar5 < *(int *)(unaff_R14 + 0xc))) &&
         (((lVar3 = (ulonglong)
                    ((*(int *)(unaff_R14 + 8) * uVar5 + uVar14) * *(int *)(unaff_R14 + 4) +
                    unaff_R13D) * 3, *(char *)(in_stack_00000048 + lVar3) != '\0' ||
           (*(char *)(in_stack_00000048 + 1 + lVar3) != '\0')) ||
          (*(char *)(in_stack_00000048 + 2 + lVar3) != '\0')))) {
        uVar18 = 0;
        FUN_180483da0();
        in_R10 = (ulonglong)in_stack_00000240;
        uVar21 = in_stack_00000060;
        param_4 = in_stack_00000258;
        if ((((int)unaff_R13D < *(int *)(unaff_R14 + 4)) && ((int)uVar14 < *(int *)(unaff_R14 + 8)))
           && ((int)in_stack_00000240 < *(int *)(unaff_R14 + 0xc))) {
          iVar10 = (int)(unaff_XMM6_Da * fStack000000000000008c);
          uVar17 = CONCAT44(uVar18,(int)(unaff_XMM6_Da * fStack0000000000000090));
          iVar19 = (int)(unaff_XMM6_Da * fStack0000000000000094);
          uVar7 = (*(int *)(unaff_R14 + 8) * in_stack_00000240 + uVar14) * *(int *)(unaff_R14 + 4) +
                  unaff_R13D;
          uVar9 = (ulonglong)uVar7;
          lVar3 = uVar9 * 3;
          *(char *)(in_stack_00000048 + lVar3) = (char)iVar10;
          *(char *)(in_stack_00000048 + 1 + lVar3) =
               (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
          *(char *)(in_stack_00000048 + 2 + lVar3) = (char)iVar19;
          if (0x1ffff < uVar7) goto LAB_1803c576d;
          bVar2 = (byte)uVar7 & 0x3f;
          puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar7 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
        }
      }
      param_3 = uVar21;
      if (((((-1 < (int)(uVar12 | uVar21)) && ((int)unaff_R13D < *(int *)(unaff_R14 + 4))) &&
           ((int)uVar14 < *(int *)(unaff_R14 + 8))) && ((int)uVar21 < *(int *)(unaff_R14 + 0xc))) &&
         (((lVar3 = (ulonglong)
                    ((*(int *)(unaff_R14 + 8) * uVar21 + uVar14) * *(int *)(unaff_R14 + 4) +
                    unaff_R13D) * 3, *(char *)(in_stack_00000048 + lVar3) != '\0' ||
           (*(char *)(in_stack_00000048 + 1 + lVar3) != '\0')) ||
          (*(char *)(in_stack_00000048 + 2 + lVar3) != '\0')))) {
        FUN_180483da0();
        in_R10 = (ulonglong)in_stack_00000240;
        param_3 = in_stack_00000060;
        param_4 = in_stack_00000258;
        if ((((int)unaff_R13D < *(int *)(unaff_R14 + 4)) && ((int)uVar14 < *(int *)(unaff_R14 + 8)))
           && ((int)in_stack_00000060 < *(int *)(unaff_R14 + 0xc))) {
          iVar10 = (int)(unaff_XMM6_Da * fStack000000000000008c);
          uVar17 = (ulonglong)(uint)(int)(unaff_XMM6_Da * fStack0000000000000090);
          iVar19 = (int)(unaff_XMM6_Da * fStack0000000000000094);
          uVar12 = (*(int *)(unaff_R14 + 8) * in_stack_00000060 + uVar14) * *(int *)(unaff_R14 + 4)
                   + unaff_R13D;
          uVar9 = (ulonglong)uVar12;
          lVar3 = uVar9 * 3;
          *(char *)(in_stack_00000048 + lVar3) = (char)iVar10;
          *(char *)(in_stack_00000048 + 1 + lVar3) =
               (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
          *(char *)(in_stack_00000048 + 2 + lVar3) = (char)iVar19;
          uVar5 = uVar21;
          if (0x1ffff < uVar12) goto LAB_1803c576d;
          bVar2 = (byte)uVar12 & 0x3f;
          puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar12 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
        }
      }
      iVar10 = -2;
      bVar26 = false;
    } while (bVar24);
code_r0x0001803c5a00:
    do {
      do {
        in_stack_00000080 = in_stack_00000080 + 1;
        if (iStack00000000000000b8 <= in_stack_00000080) {
          iVar10 = (int)in_stack_000000e8;
          iVar23 = (int)_uStack00000000000000b0;
          if (iVar23 <= in_stack_00000118._4_4_) {
            uVar20 = (ulonglong)(iVar10 + 7U);
            uVar22 = in_stack_000000e0;
            uVar17 = in_stack_00000048;
            goto joined_r0x0001803c7067;
          }
          uVar12 = (iVar10 + 4U >> 0x10 ^ iVar10 + 4U ^ 0x3d) * 9;
          uVar12 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
          _iStack00000000000000b8 = (ulonglong)((uVar12 >> 0xf ^ uVar12) % 3);
          uVar12 = (iVar10 + 5U >> 0x10 ^ iVar10 + 5U ^ 0x3d) * 9;
          uVar12 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
          in_stack_000000f8 = (ulonglong)((uVar12 >> 0xf ^ uVar12) % 3);
          uVar12 = (iVar10 + 6U >> 0x10 ^ iVar10 + 6U ^ 0x3d) * 9;
          uVar12 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
          iVar15 = 0;
          iVar19 = 0;
          if (0 < in_stack_00000118._4_4_) {
            iVar19 = in_stack_00000118._4_4_;
          }
          iVar19 = (((uVar12 >> 0xf ^ uVar12) & 3) - iVar19) + 3;
          auVar32 = ZEXT1664(CONCAT124(in_register_000012c4,(float)((int)in_R10 - iVar19)));
          auVar33 = ZEXT1664(CONCAT124(in_register_000012c4,(float)iVar19));
          auVar34 = ZEXT1664(CONCAT124(in_register_000012c4,(float)(in_stack_00000078 - iVar19)));
          fVar27 = ((float)in_stack_00000248 * DAT_1804fb6e8 - (float)in_stack_00000118._4_4_) +
                   DAT_1804fb3c0;
          _uStack00000000000000b0 = (ulonglong)(iVar23 - 2);
          uVar14 = in_stack_00000250 + (int)in_stack_000000c8;
          in_stack_000000f0 = (in_stack_00000250 + (int)in_stack_000000c8) - 2;
          uVar12 = (int)in_R10 - 1;
          lVar3 = (longlong)&stack0x00000088 + 4;
          in_stack_000000d8 = iVar10 + 7U;
          goto code_r0x0001803c69a8;
        }
        fVar27 = (float)in_stack_00000080 / unaff_XMM11_Da;
        iVar10 = (int)in_stack_000000f8;
        if (in_stack_000000f0 == 2) {
          fVar28 = unaff_XMM7_Da - (unaff_XMM7_Da - fVar27) * (unaff_XMM7_Da - fVar27);
          if (iVar10 != 2) goto code_r0x0001803c5a5c;
code_r0x0001803c5a89:
          fVar30 = unaff_XMM7_Da - fVar27;
          fVar30 = fVar30 * fVar30 * fVar30;
code_r0x0001803c5a95:
          fVar27 = unaff_XMM7_Da - fVar30 * (unaff_XMM7_Da - fVar27);
        }
        else {
          fVar28 = fVar27;
          if (in_stack_000000f0 == 1) {
            fVar28 = fVar27 * fVar27;
          }
          if (iVar10 == 2) goto code_r0x0001803c5a89;
code_r0x0001803c5a5c:
          if (iVar10 == 1) {
            fVar30 = (unaff_XMM7_Da - fVar27) * (unaff_XMM7_Da - fVar27);
            goto code_r0x0001803c5a95;
          }
        }
        uVar12 = (uint)(unaff_XMM8_Da + unaff_XMM9_Da * fVar28 + unaff_XMM6_Da);
        iVar10 = (int)(unaff_XMM10_Da + unaff_XMM9_Da * fVar27 + unaff_XMM6_Da);
        uVar14 = (uint)((int)(iVar10 - uVar12) < 2 && in_stack_00000080 != 0) + iVar10;
        unaff_R13D = in_stack_00000058 + in_stack_00000080;
        if ((int)uVar14 <= (int)uVar12) {
          unaff_R12D = in_stack_000000c0._4_4_;
          if (in_stack_00000080 < (int)in_stack_000000d8 && in_stack_00000080 != 0)
          goto code_r0x0001803c5d37;
          goto code_r0x0001803c5a00;
        }
        uVar21 = uVar12;
        do {
          uVar18 = 0;
          uVar5 = uVar21;
          FUN_180483da0();
          if (((-1 < (int)(in_stack_00000050._4_4_ | unaff_R13D | uVar21)) &&
              ((int)unaff_R13D < *(int *)(unaff_R14 + 4))) &&
             (((int)in_stack_00000050._4_4_ < *(int *)(unaff_R14 + 8) &&
              ((int)uVar21 < *(int *)(unaff_R14 + 0xc))))) {
            iVar10 = (int)(unaff_XMM6_Da * fStack000000000000008c);
            uVar17 = CONCAT44(uVar18,(int)(unaff_XMM6_Da * fStack0000000000000090));
            iVar19 = (int)(unaff_XMM6_Da * fStack0000000000000094);
            uVar7 = (*(int *)(unaff_R14 + 8) * uVar21 + in_stack_00000050._4_4_) *
                    *(int *)(unaff_R14 + 4) + unaff_R13D;
            uVar9 = (ulonglong)uVar7;
            lVar3 = uVar9 * 3;
            *(char *)(in_stack_00000048 + lVar3) = (char)iVar10;
            *(char *)(in_stack_00000048 + 1 + lVar3) =
                 (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
            *(char *)(in_stack_00000048 + 2 + lVar3) = (char)iVar19;
            in_R10 = in_stack_00000048;
            if (0x1ffff < uVar7) goto LAB_1803c576d;
            bVar2 = (byte)uVar7 & 0x3f;
            puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar7 >> 6) * 8);
            *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
          }
          uVar21 = uVar21 + 1;
        } while (uVar14 != uVar21);
        in_R10 = (ulonglong)in_stack_00000240;
        param_3 = in_stack_00000060;
        param_4 = in_stack_00000258;
      } while (in_stack_00000080 == 0);
      uVar21 = in_stack_00000100._4_4_;
      do {
        uVar7 = uVar12 + 1;
        do {
          uVar18 = 0;
          uVar5 = uVar7;
          FUN_180483da0();
          if ((((-1 < (int)(uVar21 | unaff_R13D | uVar7)) &&
               ((int)unaff_R13D < *(int *)(unaff_R14 + 4))) &&
              ((int)uVar21 < *(int *)(unaff_R14 + 8))) && ((int)uVar7 < *(int *)(unaff_R14 + 0xc)))
          {
            iVar10 = (int)(unaff_XMM6_Da * fStack000000000000008c);
            uVar17 = CONCAT44(uVar18,(int)(unaff_XMM6_Da * fStack0000000000000090));
            iVar19 = (int)(unaff_XMM6_Da * fStack0000000000000094);
            uVar6 = (*(int *)(unaff_R14 + 8) * uVar7 + uVar21) * *(int *)(unaff_R14 + 4) +
                    unaff_R13D;
            uVar9 = (ulonglong)uVar6;
            lVar3 = uVar9 * 3;
            *(char *)(in_stack_00000048 + lVar3) = (char)iVar10;
            *(char *)(in_stack_00000048 + 1 + lVar3) =
                 (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
            *(char *)(in_stack_00000048 + 2 + lVar3) = (char)iVar19;
            in_R10 = in_stack_00000048;
            if (0x1ffff < uVar6) goto LAB_1803c576d;
            bVar2 = (byte)uVar6 & 0x3f;
            puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar6 >> 6) * 8);
            *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
          }
          uVar7 = uVar7 + 1;
        } while ((int)uVar7 < (int)(uVar14 + 1));
        uVar21 = uVar21 + 1;
      } while ((int)uVar21 < (int)in_stack_00000050._4_4_);
      in_R10 = (ulonglong)in_stack_00000240;
      unaff_R12D = in_stack_000000c0._4_4_;
    } while ((int)in_stack_000000d8 <= in_stack_00000080);
  } while( true );
code_r0x0001803c69a8:
  fVar28 = (float)iVar15 / fVar27;
  iVar10 = (int)_iStack00000000000000b8;
  if ((int)in_stack_000000f8 == 2) {
    fVar30 = unaff_XMM7_Da - (unaff_XMM7_Da - fVar28) * (unaff_XMM7_Da - fVar28);
    if (iVar10 != 2) goto code_r0x0001803c69d8;
code_r0x0001803c6a09:
    fVar31 = unaff_XMM7_Da - fVar28;
    fVar31 = fVar31 * fVar31 * fVar31;
code_r0x0001803c6a15:
    fVar28 = unaff_XMM7_Da - fVar31 * (unaff_XMM7_Da - fVar28);
  }
  else {
    fVar30 = fVar28;
    if ((int)in_stack_000000f8 == 1) {
      fVar30 = fVar28 * fVar28;
    }
    if (iVar10 == 2) goto code_r0x0001803c6a09;
code_r0x0001803c69d8:
    if (iVar10 == 1) {
      fVar31 = (unaff_XMM7_Da - fVar28) * (unaff_XMM7_Da - fVar28);
      goto code_r0x0001803c6a15;
    }
  }
  uVar21 = (uint)(auVar32._0_4_ + auVar33._0_4_ * fVar30 + unaff_XMM6_Da);
  fVar28 = auVar34._0_4_ + auVar33._0_4_ * fVar28 + unaff_XMM6_Da;
  auVar29 = ZEXT464((uint)fVar28);
  iVar10 = (int)fVar28;
  uVar6 = (uint)((int)(iVar10 - uVar21) < 2 && iVar15 != 0) + iVar10;
  uVar7 = in_stack_00000070 - iVar15;
  if ((int)uVar21 < (int)uVar6) {
    uVar11 = uVar21;
    do {
      uVar17 = (ulonglong)uVar7;
      uVar5 = uVar11;
      auVar29._0_8_ = FUN_180483da0(auVar29._0_8_,lVar3,uVar17,uVar14,uVar11);
      auVar29._8_56_ = extraout_var;
      if ((((-1 < (int)(uVar14 | uVar7 | uVar11)) && ((int)uVar7 < *(int *)(unaff_R14 + 4))) &&
          ((int)uVar14 < *(int *)(unaff_R14 + 8))) && ((int)uVar11 < *(int *)(unaff_R14 + 0xc))) {
        auVar29 = ZEXT464((uint)(unaff_XMM6_Da * fStack000000000000008c));
        iVar10 = (int)(unaff_XMM6_Da * fStack000000000000008c);
        uVar17 = CONCAT44((int)(uVar17 >> 0x20),(int)(unaff_XMM6_Da * fStack0000000000000090));
        iVar19 = (int)(unaff_XMM6_Da * fStack0000000000000094);
        uVar16 = (*(int *)(unaff_R14 + 8) * uVar11 + uVar14) * *(int *)(unaff_R14 + 4) + uVar7;
        uVar9 = (ulonglong)uVar16;
        lVar4 = uVar9 * 3;
        *(char *)(in_stack_00000048 + lVar4) = (char)iVar10;
        *(char *)(in_stack_00000048 + 1 + lVar4) =
             (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
        *(char *)(in_stack_00000048 + 2 + lVar4) = (char)iVar19;
        in_R10 = in_stack_00000048;
        if (0x1ffff < uVar16) goto LAB_1803c576d;
        bVar2 = (byte)uVar16 & 0x3f;
        puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar16 >> 6) * 8);
        *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
      }
      uVar11 = uVar11 + 1;
    } while (uVar6 != uVar11);
    in_R10 = (ulonglong)in_stack_00000240;
    param_3 = in_stack_00000060;
    param_4 = in_stack_00000258;
    if (iVar15 != 0) {
      uVar11 = in_stack_000000f0;
      do {
        uVar16 = uVar21 + 1;
        do {
          uVar17 = (ulonglong)uVar7;
          uVar5 = uVar16;
          auVar29._0_8_ = FUN_180483da0(auVar29._0_8_,lVar3,uVar17,uVar11,uVar16);
          auVar29._8_56_ = extraout_var_00;
          if (((-1 < (int)(uVar11 | uVar7 | uVar16)) && ((int)uVar7 < *(int *)(unaff_R14 + 4))) &&
             (((int)uVar11 < *(int *)(unaff_R14 + 8) && ((int)uVar16 < *(int *)(unaff_R14 + 0xc)))))
          {
            auVar29 = ZEXT464((uint)(unaff_XMM6_Da * fStack000000000000008c));
            iVar10 = (int)(unaff_XMM6_Da * fStack000000000000008c);
            uVar17 = CONCAT44((int)(uVar17 >> 0x20),(int)(unaff_XMM6_Da * fStack0000000000000090));
            iVar19 = (int)(unaff_XMM6_Da * fStack0000000000000094);
            uVar8 = (*(int *)(unaff_R14 + 8) * uVar16 + uVar11) * *(int *)(unaff_R14 + 4) + uVar7;
            uVar9 = (ulonglong)uVar8;
            lVar4 = uVar9 * 3;
            *(char *)(in_stack_00000048 + lVar4) = (char)iVar10;
            *(char *)(in_stack_00000048 + 1 + lVar4) =
                 (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
            *(char *)(in_stack_00000048 + 2 + lVar4) = (char)iVar19;
            in_R10 = in_stack_00000048;
            if (0x1ffff < uVar8) goto LAB_1803c576d;
            bVar2 = (byte)uVar8 & 0x3f;
            puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar8 >> 6) * 8);
            *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
          }
          uVar16 = uVar16 + 1;
        } while ((int)uVar16 < (int)(uVar6 + 1));
        uVar11 = uVar11 + 1;
      } while ((int)uVar11 < (int)uVar14);
      in_R10 = (ulonglong)in_stack_00000240;
      if (iVar15 < (int)uStack00000000000000b0) goto code_r0x0001803c6c8b;
    }
  }
  else if (iVar15 < (int)_uStack00000000000000b0 && iVar15 != 0) {
code_r0x0001803c6c8b:
    iVar25 = 3;
    do {
      uVar6 = (uVar14 + iVar25) - 4;
      uVar21 = uVar6 | uVar7;
      if ((((int)(uVar21 | uVar12) < 0) || (*(int *)(unaff_R14 + 4) <= (int)uVar7)) ||
         ((*(int *)(unaff_R14 + 8) <= (int)uVar6 || (*(int *)(unaff_R14 + 0xc) < (int)(uint)in_R10))
         )) {
code_r0x0001803c6d20:
        uVar11 = uVar21 | (uint)in_R10;
      }
      else {
        lVar4 = (ulonglong)
                ((*(int *)(unaff_R14 + 8) * uVar12 + uVar14 + iVar25 + -4) * *(int *)(unaff_R14 + 4)
                + uVar7) * 3;
        if (((*(char *)(in_stack_00000048 + lVar4) == '\0') &&
            (*(char *)(in_stack_00000048 + 1 + lVar4) == '\0')) &&
           (*(char *)(in_stack_00000048 + 2 + lVar4) == '\0')) goto code_r0x0001803c6d20;
        uVar17 = (ulonglong)uVar7;
        uVar5 = uVar12;
        auVar29._0_8_ = FUN_180483da0(auVar29._0_8_,lVar3,uVar17,uVar6,uVar12);
        auVar29._8_56_ = extraout_var_02;
        in_R10 = (ulonglong)in_stack_00000240;
        if ((((int)uVar7 < *(int *)(unaff_R14 + 4)) && ((int)uVar6 < *(int *)(unaff_R14 + 8))) &&
           ((int)in_stack_00000240 <= *(int *)(unaff_R14 + 0xc))) {
          auVar29 = ZEXT464((uint)(unaff_XMM6_Da * fStack000000000000008c));
          iVar10 = (int)(unaff_XMM6_Da * fStack000000000000008c);
          uVar17 = CONCAT44((int)(uVar17 >> 0x20),(int)(unaff_XMM6_Da * fStack0000000000000090));
          iVar19 = (int)(unaff_XMM6_Da * fStack0000000000000094);
          uVar11 = (*(int *)(unaff_R14 + 8) * uVar12 + uVar14 + iVar25 + -4) *
                   *(int *)(unaff_R14 + 4) + uVar7;
          uVar9 = (ulonglong)uVar11;
          lVar4 = uVar9 * 3;
          *(char *)(in_stack_00000048 + lVar4) = (char)iVar10;
          *(char *)(in_stack_00000048 + 1 + lVar4) =
               (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
          *(char *)(in_stack_00000048 + 2 + lVar4) = (char)iVar19;
          if (0x1ffff < uVar11) {
LAB_1803c576d:
            FUN_18013ae60(uVar9,iVar10,uVar17,iVar19,uVar5);
            if (in_stack_00000270 == '\0') {
              uVar12 = ((uint)(in_stack_000000e8 >> 0x10) & 0xffff ^ (uint)in_stack_000000e8 ^ 0x3d)
                       * 9;
              uStack0000000000000088 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
              uStack0000000000000088 = uStack0000000000000088 >> 0xf ^ uStack0000000000000088;
              uVar20 = (ulonglong)(in_stack_000000d8 + 4);
            }
            else {
              uStack0000000000000088 = 0;
              uVar20 = in_stack_000000e8;
            }
            uVar22 = in_stack_000000e0;
            param_4 = in_stack_00000258;
            if ((int)_iStack00000000000000b8 - 1U < 4) {
                    /* WARNING: Could not recover jumptable at 0x0001803c5829. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)(&DAT_18052e520 +
                        *(int *)(&DAT_18052e520 + (ulonglong)((int)_iStack00000000000000b8 - 1) * 4)
                        ))(&DAT_18052e520 +
                           *(int *)(&DAT_18052e520 +
                                   (ulonglong)((int)_iStack00000000000000b8 - 1) * 4),
                           in_stack_00000250);
              return;
            }
joined_r0x0001803c7067:
            if (((-2 < in_stack_00000248) && ((uStack0000000000000088 & 1) != 0)) &&
               (SBORROW4(param_4,-in_stack_00000260) == param_4 + in_stack_00000260 < 0)) {
              uVar9 = _uStack00000000000000b0 >> 0x20;
              _uStack00000000000000b0 = CONCAT44((int)uVar9,(int)in_stack_000000c8 + -4);
              uVar12 = (int)in_stack_000000c8 - 3;
              iVar15 = (int)in_R10;
              in_stack_000000e0 = uVar22;
              iVar23 = -1;
              do {
                uVar14 = iVar23 + (int)in_stack_000000d0;
                uVar21 = (uint)uVar22;
                iVar25 = iVar15 - in_stack_00000260;
                iVar13 = -in_stack_00000260;
                do {
                  uVar7 = iVar13 + (int)in_R10;
                  if ((-1 < (int)(uVar7 | uVar14 | uVar21)) &&
                     (iVar10 = *(int *)(unaff_R14 + 4), (int)uVar14 < iVar10)) {
                    uVar6 = (uint)uVar22;
                    if (((int)uVar6 < *(int *)(unaff_R14 + 8)) &&
                       ((int)uVar7 < *(int *)(unaff_R14 + 0xc))) {
                      iVar19 = *(int *)(unaff_R14 + 8) * uVar7;
                      lVar3 = (ulonglong)((iVar19 + uVar6) * iVar10 + uVar14) * 3;
                      if (((*(char *)(uVar17 + lVar3) != '\0') ||
                          (*(char *)(uVar17 + 1 + lVar3) != '\0')) ||
                         (*(char *)(uVar17 + 2 + lVar3) != '\0')) {
                        uVar11 = uVar7 | uVar14;
                        if ((((-1 < (int)(uVar11 | uVar6)) &&
                             (uVar6 = (uint)in_stack_000000c8, -1 < (int)(uVar11 | uVar6))) &&
                            ((lVar3 = (ulonglong)((uVar6 + iVar19) * iVar10 + uVar14) * 3,
                             *(char *)(uVar17 + lVar3) != '\0' ||
                             ((*(char *)(uVar17 + 1 + lVar3) != '\0' ||
                              (*(char *)(uVar17 + 2 + lVar3) != '\0')))))) &&
                           ((((uVar6 = (uint)in_stack_00000108, -1 < (int)(uVar11 | uVar6) &&
                              (((lVar3 = (ulonglong)((uVar6 + iVar19) * iVar10 + uVar14) * 3,
                                *(char *)(uVar17 + lVar3) != '\0' ||
                                (*(char *)(uVar17 + 1 + lVar3) != '\0')) ||
                               (*(char *)(uVar17 + 2 + lVar3) != '\0')))) &&
                             (uVar6 = (uint)in_stack_00000110, -1 < (int)(uVar11 | uVar6))) &&
                            ((((lVar3 = (ulonglong)((uVar6 + iVar19) * iVar10 + uVar14) * 3,
                               *(char *)(uVar17 + lVar3) != '\0' ||
                               (*(char *)(uVar17 + 1 + lVar3) != '\0')) ||
                              (*(char *)(uVar17 + 2 + lVar3) != '\0')) &&
                             (uVar6 = uVar12, -1 < (int)(uVar11 | uVar12))))))) {
                          lVar3 = (ulonglong)((iVar19 + uVar12) * iVar10 + uVar14) * 3;
                          uVar6 = uStack00000000000000b0;
                          if ((*(char *)(uVar17 + 1 + lVar3) == '\0' &&
                              *(char *)(uVar17 + lVar3) == '\0') &&
                              *(char *)(uVar17 + 2 + lVar3) == '\0') {
                            uVar6 = uVar12;
                          }
                        }
                        uVar5 = ((uint)(uVar20 >> 0x10) & 0xffff ^ (uint)uVar20 ^ 0x3d) * 9;
                        uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
                        iVar10 = ((uVar5 >> 0xf ^ uVar5) % 5 - (uint)(iVar13 < 2)) + -2;
                        if (0 < iVar10) {
                          uVar16 = (uVar6 - iVar10) + 1;
                          do {
                            uVar18 = 0;
                            uVar5 = uVar7;
                            FUN_180483da0();
                            if (((-1 < (int)(uVar16 | uVar11)) &&
                                ((int)uVar14 < *(int *)(unaff_R14 + 4))) &&
                               (((int)uVar16 < *(int *)(unaff_R14 + 8) &&
                                ((int)uVar7 < *(int *)(unaff_R14 + 0xc))))) {
                              iVar10 = (int)(unaff_XMM6_Da * fStack000000000000008c);
                              uVar17 = CONCAT44(uVar18,(int)(unaff_XMM6_Da * fStack0000000000000090)
                                               );
                              iVar19 = (int)(unaff_XMM6_Da * fStack0000000000000094);
                              uVar8 = (*(int *)(unaff_R14 + 8) * iVar25 + uVar16) *
                                      *(int *)(unaff_R14 + 4) + uVar14;
                              uVar9 = (ulonglong)uVar8;
                              lVar3 = uVar9 * 3;
                              *(char *)(in_stack_00000048 + lVar3) = (char)iVar10;
                              *(char *)(in_stack_00000048 + 1 + lVar3) =
                                   (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                              *(char *)(in_stack_00000048 + 2 + lVar3) = (char)iVar19;
                              in_R10 = in_stack_00000048;
                              if (0x1ffff < uVar8) goto LAB_1803c576d;
                              bVar2 = (byte)uVar8 & 0x3f;
                              puVar1 = (ulonglong *)
                                       (unaff_R14 + 0x60010 + (ulonglong)(uVar8 >> 6) * 8);
                              *puVar1 = *puVar1 & (-2L << bVar2 |
                                                  0xfffffffffffffffeU >> 0x40 - bVar2);
                            }
                            uVar16 = uVar16 + 1;
                          } while ((int)uVar16 < (int)(uVar6 + 1));
                          in_R10 = (ulonglong)in_stack_00000240;
                          uVar17 = in_stack_00000048;
                          param_4 = in_stack_00000258;
                        }
                        uVar20 = (ulonglong)((uint)uVar20 + 1);
                        uVar22 = in_stack_000000e0;
                      }
                    }
                  }
                  iVar25 = iVar25 + 1;
                  bVar26 = iVar13 != param_4;
                  iVar13 = iVar13 + 1;
                } while (bVar26);
                bVar26 = iVar23 != in_stack_00000248;
                iVar23 = iVar23 + 1;
              } while (bVar26);
            }
            return;
          }
          bVar2 = (byte)uVar11 & 0x3f;
          puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar11 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
        }
        uVar11 = uVar21 | in_stack_00000240;
        param_3 = in_stack_00000060;
        param_4 = in_stack_00000258;
      }
      uVar5 = param_3;
      if (((-1 < (int)uVar11) && ((int)uVar7 < *(int *)(unaff_R14 + 4))) &&
         (((int)uVar6 < *(int *)(unaff_R14 + 8) &&
          (uVar11 = (uint)in_R10, (int)uVar11 < *(int *)(unaff_R14 + 0xc))))) {
        lVar4 = (ulonglong)
                ((*(int *)(unaff_R14 + 8) * uVar11 + uVar14 + iVar25 + -4) * *(int *)(unaff_R14 + 4)
                + uVar7) * 3;
        if (((*(char *)(in_stack_00000048 + lVar4) != '\0') ||
            (*(char *)(in_stack_00000048 + 1 + lVar4) != '\0')) ||
           (*(char *)(in_stack_00000048 + 2 + lVar4) != '\0')) {
          uVar17 = (ulonglong)uVar7;
          auVar29._0_8_ = FUN_180483da0(auVar29._0_8_,lVar3,uVar17,uVar6,uVar11);
          auVar29._8_56_ = extraout_var_01;
          in_R10 = (ulonglong)in_stack_00000240;
          uVar5 = in_stack_00000060;
          param_4 = in_stack_00000258;
          if ((((int)uVar7 < *(int *)(unaff_R14 + 4)) && ((int)uVar6 < *(int *)(unaff_R14 + 8))) &&
             ((int)in_stack_00000240 < *(int *)(unaff_R14 + 0xc))) {
            auVar29 = ZEXT464((uint)(unaff_XMM6_Da * fStack000000000000008c));
            iVar10 = (int)(unaff_XMM6_Da * fStack000000000000008c);
            uVar17 = CONCAT44((int)(uVar17 >> 0x20),(int)(unaff_XMM6_Da * fStack0000000000000090));
            iVar19 = (int)(unaff_XMM6_Da * fStack0000000000000094);
            uVar16 = (*(int *)(unaff_R14 + 8) * in_stack_00000240 + uVar14 + iVar25 + -4) *
                     *(int *)(unaff_R14 + 4) + uVar7;
            uVar9 = (ulonglong)uVar16;
            lVar4 = uVar9 * 3;
            *(char *)(in_stack_00000048 + lVar4) = (char)iVar10;
            *(char *)(in_stack_00000048 + 1 + lVar4) =
                 (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
            *(char *)(in_stack_00000048 + 2 + lVar4) = (char)iVar19;
            uVar5 = uVar11;
            if (0x1ffff < uVar16) goto LAB_1803c576d;
            bVar2 = (byte)uVar16 & 0x3f;
            puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar16 >> 6) * 8);
            *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
            uVar5 = in_stack_00000060;
          }
        }
      }
      param_3 = uVar5;
      if (((-1 < (int)(uVar21 | uVar5)) && ((int)uVar7 < *(int *)(unaff_R14 + 4))) &&
         (((int)uVar6 < *(int *)(unaff_R14 + 8) && ((int)uVar5 < *(int *)(unaff_R14 + 0xc))))) {
        lVar4 = (ulonglong)
                ((*(int *)(unaff_R14 + 8) * uVar5 + uVar14 + iVar25 + -4) * *(int *)(unaff_R14 + 4)
                + uVar7) * 3;
        if (((*(char *)(in_stack_00000048 + lVar4) != '\0') ||
            (*(char *)(in_stack_00000048 + 1 + lVar4) != '\0')) ||
           (*(char *)(in_stack_00000048 + 2 + lVar4) != '\0')) {
          auVar29._0_8_ = FUN_180483da0(auVar29._0_8_,lVar3,uVar7,uVar6,uVar5);
          auVar29._8_56_ = extraout_var_03;
          in_R10 = (ulonglong)in_stack_00000240;
          param_3 = in_stack_00000060;
          param_4 = in_stack_00000258;
          if ((((int)uVar7 < *(int *)(unaff_R14 + 4)) && ((int)uVar6 < *(int *)(unaff_R14 + 8))) &&
             ((int)in_stack_00000060 < *(int *)(unaff_R14 + 0xc))) {
            auVar29 = ZEXT464((uint)(unaff_XMM6_Da * fStack000000000000008c));
            iVar10 = (int)(unaff_XMM6_Da * fStack000000000000008c);
            uVar17 = (ulonglong)(uint)(int)(unaff_XMM6_Da * fStack0000000000000090);
            iVar19 = (int)(unaff_XMM6_Da * fStack0000000000000094);
            uVar21 = (*(int *)(unaff_R14 + 8) * in_stack_00000060 + uVar14 + iVar25 + -4) *
                     *(int *)(unaff_R14 + 4) + uVar7;
            uVar9 = (ulonglong)uVar21;
            lVar4 = uVar9 * 3;
            *(char *)(in_stack_00000048 + lVar4) = (char)iVar10;
            *(char *)(in_stack_00000048 + 1 + lVar4) =
                 (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
            *(char *)(in_stack_00000048 + 2 + lVar4) = (char)iVar19;
            if (0x1ffff < uVar21) goto LAB_1803c576d;
            bVar2 = (byte)uVar21 & 0x3f;
            puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar21 >> 6) * 8);
            *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
          }
        }
      }
      iVar25 = iVar25 + -1;
    } while (iVar25 != 0);
  }
  iVar15 = iVar15 + 1;
  if (iVar23 - in_stack_00000118._4_4_ <= iVar15) {
    uVar20 = (ulonglong)in_stack_000000d8;
    uVar22 = in_stack_000000e0;
    uVar17 = in_stack_00000048;
    goto joined_r0x0001803c7067;
  }
  goto code_r0x0001803c69a8;
}

 (GhidraScript)  
INFO  DecompCreate.java> created function at 1803c6c8b -> FUN_1803c6c8b (GhidraScript)  
INFO  DecompCreate.java> === FUN_1803c6c8b @ 1803c6c8b  (size 1) === (GhidraScript)  
INFO  DecompCreate.java> 
void FUN_1803c6c8b(undefined8 param_1,uint param_2,uint param_3,int param_4)

{
  ulonglong *puVar1;
  byte bVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar13;
  undefined4 uVar15;
  undefined8 uVar14;
  uint uVar16;
  uint unaff_ESI;
  int iVar17;
  uint uVar18;
  uint uVar19;
  undefined4 uVar21;
  ulonglong uVar20;
  undefined4 uVar23;
  undefined8 uVar22;
  ulonglong in_R10;
  ulonglong uVar24;
  int iVar25;
  longlong unaff_R14;
  int iVar26;
  undefined8 unaff_R15;
  undefined4 uVar27;
  bool bVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float unaff_XMM6_Da;
  float unaff_XMM7_Da;
  float unaff_XMM8_Da;
  float unaff_XMM9_Da;
  float unaff_XMM10_Da;
  float unaff_XMM11_Da;
  ulonglong in_stack_00000048;
  undefined8 in_stack_00000050;
  uint uStack0000000000000058;
  undefined4 uStack000000000000005c;
  uint in_stack_00000060;
  int in_stack_00000068;
  int in_stack_00000070;
  int in_stack_00000080;
  uint uStack0000000000000088;
  float fStack000000000000008c;
  float fStack0000000000000090;
  float fStack0000000000000094;
  uint in_stack_000000b0;
  undefined8 in_stack_000000b8;
  undefined8 in_stack_000000c8;
  undefined8 in_stack_000000d0;
  uint in_stack_000000d8;
  undefined8 in_stack_000000e0;
  ulonglong in_stack_000000e8;
  uint in_stack_000000f0;
  undefined8 in_stack_000000f8;
  undefined8 in_stack_00000108;
  undefined8 in_stack_00000110;
  uint in_stack_00000240;
  int in_stack_00000248;
  undefined4 in_stack_00000250;
  int in_stack_00000258;
  int in_stack_00000260;
  char in_stack_00000270;
  ulonglong uVar12;
  
  uVar27 = (undefined4)((ulonglong)unaff_R15 >> 0x20);
  do {
    iVar25 = 3;
    do {
      uVar18 = (param_2 + iVar25) - 4;
      uVar16 = uVar18 | unaff_ESI;
      if (((((int)(uVar16 | in_stack_00000050._4_4_) < 0) ||
           (*(int *)(unaff_R14 + 4) <= (int)unaff_ESI)) || (*(int *)(unaff_R14 + 8) <= (int)uVar18))
         || (*(int *)(unaff_R14 + 0xc) < (int)(uint)in_R10)) {
code_r0x0001803c6d20:
        uVar4 = uVar16 | (uint)in_R10;
      }
      else {
        lVar3 = (ulonglong)
                ((*(int *)(unaff_R14 + 8) * in_stack_00000050._4_4_ + param_2 + iVar25 + -4) *
                 *(int *)(unaff_R14 + 4) + unaff_ESI) * 3;
        if (((*(char *)(in_stack_00000048 + lVar3) == '\0') &&
            (*(char *)(in_stack_00000048 + 1 + lVar3) == '\0')) &&
           (*(char *)(in_stack_00000048 + 2 + lVar3) == '\0')) goto code_r0x0001803c6d20;
        uVar23 = 0;
        uVar21 = 0;
        uVar15 = uVar27;
        uVar10 = in_stack_00000050._4_4_;
        FUN_180483da0();
        in_R10 = (ulonglong)in_stack_00000240;
        if ((((int)unaff_ESI < *(int *)(unaff_R14 + 4)) && ((int)uVar18 < *(int *)(unaff_R14 + 8)))
           && ((int)in_stack_00000240 <= *(int *)(unaff_R14 + 0xc))) {
          uVar14 = CONCAT44(uVar15,(int)(unaff_XMM6_Da * fStack000000000000008c));
          uVar20 = CONCAT44(uVar23,(int)(unaff_XMM6_Da * fStack0000000000000090));
          uVar22 = CONCAT44(uVar21,(int)(unaff_XMM6_Da * fStack0000000000000094));
          uVar4 = (*(int *)(unaff_R14 + 8) * in_stack_00000050._4_4_ + param_2 + iVar25 + -4) *
                  *(int *)(unaff_R14 + 4) + unaff_ESI;
          uVar12 = (ulonglong)uVar4;
          lVar3 = uVar12 * 3;
          *(char *)(in_stack_00000048 + lVar3) = (char)(int)(unaff_XMM6_Da * fStack000000000000008c)
          ;
          *(char *)(in_stack_00000048 + 1 + lVar3) =
               (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
          *(char *)(in_stack_00000048 + 2 + lVar3) =
               (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
          if (0x1ffff < uVar4) {
LAB_1803c576d:
            FUN_18013ae60(uVar12,uVar14,uVar20,uVar22,uVar10);
            if (in_stack_00000270 == '\0') {
              uVar16 = ((uint)(in_stack_000000e8 >> 0x10) & 0xffff ^ (uint)in_stack_000000e8 ^ 0x3d)
                       * 9;
              uStack0000000000000088 = (uVar16 >> 4 ^ uVar16) * 0x27d4eb2d;
              uStack0000000000000088 = uStack0000000000000088 >> 0xf ^ uStack0000000000000088;
              uVar24 = (ulonglong)(in_stack_000000d8 + 4);
            }
            else {
              uStack0000000000000088 = 0;
              uVar24 = in_stack_000000e8;
            }
            uVar14 = in_stack_000000e0;
            param_4 = in_stack_00000258;
            if ((int)in_stack_000000b8 - 1U < 4) {
                    /* WARNING: Could not recover jumptable at 0x0001803c5829. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)(&DAT_18052e520 +
                        *(int *)(&DAT_18052e520 + (ulonglong)((int)in_stack_000000b8 - 1) * 4)))
                        (&DAT_18052e520 +
                         *(int *)(&DAT_18052e520 + (ulonglong)((int)in_stack_000000b8 - 1) * 4),
                         in_stack_00000250);
              return;
            }
joined_r0x0001803c7067:
            if (((-2 < in_stack_00000248) && ((uStack0000000000000088 & 1) != 0)) &&
               (SBORROW4(param_4,-in_stack_00000260) == param_4 + in_stack_00000260 < 0)) {
              in_stack_000000b0 = (int)in_stack_000000c8 - 4;
              uVar16 = (int)in_stack_000000c8 - 3;
              iVar5 = (int)in_R10;
              in_stack_000000e0 = uVar14;
              iVar25 = -1;
              do {
                uVar18 = iVar25 + (int)in_stack_000000d0;
                uVar4 = (uint)uVar14;
                iVar26 = iVar5 - in_stack_00000260;
                iVar17 = -in_stack_00000260;
                do {
                  uVar7 = iVar17 + (int)in_R10;
                  if ((-1 < (int)(uVar7 | uVar18 | uVar4)) &&
                     (iVar6 = *(int *)(unaff_R14 + 4), (int)uVar18 < iVar6)) {
                    uVar8 = (uint)uVar14;
                    if (((int)uVar8 < *(int *)(unaff_R14 + 8)) &&
                       ((int)uVar7 < *(int *)(unaff_R14 + 0xc))) {
                      iVar9 = *(int *)(unaff_R14 + 8) * uVar7;
                      lVar3 = (ulonglong)((iVar9 + uVar8) * iVar6 + uVar18) * 3;
                      if (((*(char *)(uVar20 + lVar3) != '\0') ||
                          (*(char *)(uVar20 + 1 + lVar3) != '\0')) ||
                         (*(char *)(uVar20 + 2 + lVar3) != '\0')) {
                        uVar13 = uVar7 | uVar18;
                        if ((((-1 < (int)(uVar13 | uVar8)) &&
                             (uVar8 = (uint)in_stack_000000c8, -1 < (int)(uVar13 | uVar8))) &&
                            ((lVar3 = (ulonglong)((uVar8 + iVar9) * iVar6 + uVar18) * 3,
                             *(char *)(uVar20 + lVar3) != '\0' ||
                             ((*(char *)(uVar20 + 1 + lVar3) != '\0' ||
                              (*(char *)(uVar20 + 2 + lVar3) != '\0')))))) &&
                           ((((uVar8 = (uint)in_stack_00000108, -1 < (int)(uVar13 | uVar8) &&
                              ((((lVar3 = (ulonglong)((uVar8 + iVar9) * iVar6 + uVar18) * 3,
                                 *(char *)(uVar20 + lVar3) != '\0' ||
                                 (*(char *)(uVar20 + 1 + lVar3) != '\0')) ||
                                (*(char *)(uVar20 + 2 + lVar3) != '\0')) &&
                               (uVar8 = (uint)in_stack_00000110, -1 < (int)(uVar13 | uVar8))))) &&
                             (((lVar3 = (ulonglong)((uVar8 + iVar9) * iVar6 + uVar18) * 3,
                               *(char *)(uVar20 + lVar3) != '\0' ||
                               (*(char *)(uVar20 + 1 + lVar3) != '\0')) ||
                              (*(char *)(uVar20 + 2 + lVar3) != '\0')))) &&
                            ((uVar8 = uVar16, -1 < (int)(uVar13 | uVar16) &&
                             (lVar3 = (ulonglong)((iVar9 + uVar16) * iVar6 + uVar18) * 3,
                             uVar8 = in_stack_000000b0,
                             (*(char *)(uVar20 + 1 + lVar3) == '\0' &&
                             *(char *)(uVar20 + lVar3) == '\0') &&
                             *(char *)(uVar20 + 2 + lVar3) == '\0')))))) {
                          uVar8 = uVar16;
                        }
                        uVar10 = ((uint)(uVar24 >> 0x10) & 0xffff ^ (uint)uVar24 ^ 0x3d) * 9;
                        uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
                        iVar6 = ((uVar10 >> 0xf ^ uVar10) % 5 - (uint)(iVar17 < 2)) + -2;
                        if (0 < iVar6) {
                          uVar19 = (uVar8 - iVar6) + 1;
                          do {
                            uVar27 = (undefined4)
                                     ((ulonglong)((longlong)&stack0x00000088 + 4) >> 0x20);
                            uVar15 = 0;
                            uVar23 = 0;
                            uVar10 = uVar7;
                            FUN_180483da0();
                            if ((((-1 < (int)(uVar19 | uVar13)) &&
                                 ((int)uVar18 < *(int *)(unaff_R14 + 4))) &&
                                ((int)uVar19 < *(int *)(unaff_R14 + 8))) &&
                               ((int)uVar7 < *(int *)(unaff_R14 + 0xc))) {
                              uVar14 = CONCAT44(uVar27,(int)(unaff_XMM6_Da * fStack000000000000008c)
                                               );
                              uVar20 = CONCAT44(uVar15,(int)(unaff_XMM6_Da * fStack0000000000000090)
                                               );
                              uVar22 = CONCAT44(uVar23,(int)(unaff_XMM6_Da * fStack0000000000000094)
                                               );
                              uVar11 = (*(int *)(unaff_R14 + 8) * iVar26 + uVar19) *
                                       *(int *)(unaff_R14 + 4) + uVar18;
                              uVar12 = (ulonglong)uVar11;
                              lVar3 = uVar12 * 3;
                              *(char *)(in_stack_00000048 + lVar3) =
                                   (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
                              *(char *)(in_stack_00000048 + 1 + lVar3) =
                                   (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                              *(char *)(in_stack_00000048 + 2 + lVar3) =
                                   (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
                              in_R10 = in_stack_00000048;
                              if (0x1ffff < uVar11) goto LAB_1803c576d;
                              bVar2 = (byte)uVar11 & 0x3f;
                              puVar1 = (ulonglong *)
                                       (unaff_R14 + 0x60010 + (ulonglong)(uVar11 >> 6) * 8);
                              *puVar1 = *puVar1 & (-2L << bVar2 |
                                                  0xfffffffffffffffeU >> 0x40 - bVar2);
                            }
                            uVar19 = uVar19 + 1;
                          } while ((int)uVar19 < (int)(uVar8 + 1));
                          in_R10 = (ulonglong)in_stack_00000240;
                          uVar20 = in_stack_00000048;
                          param_4 = in_stack_00000258;
                        }
                        uVar24 = (ulonglong)((uint)uVar24 + 1);
                        uVar14 = in_stack_000000e0;
                      }
                    }
                  }
                  iVar26 = iVar26 + 1;
                  bVar28 = iVar17 != param_4;
                  iVar17 = iVar17 + 1;
                } while (bVar28);
                bVar28 = iVar25 != in_stack_00000248;
                iVar25 = iVar25 + 1;
              } while (bVar28);
            }
            return;
          }
          bVar2 = (byte)uVar4 & 0x3f;
          puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar4 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
        }
        uVar4 = uVar16 | in_stack_00000240;
        param_3 = in_stack_00000060;
        param_4 = in_stack_00000258;
        param_2 = uStack0000000000000058;
      }
      uVar10 = param_3;
      uVar7 = param_2;
      if ((((-1 < (int)uVar4) && ((int)unaff_ESI < *(int *)(unaff_R14 + 4))) &&
          ((int)uVar18 < *(int *)(unaff_R14 + 8))) &&
         (uVar4 = (uint)in_R10, (int)uVar4 < *(int *)(unaff_R14 + 0xc))) {
        lVar3 = (ulonglong)
                ((*(int *)(unaff_R14 + 8) * uVar4 + param_2 + iVar25 + -4) * *(int *)(unaff_R14 + 4)
                + unaff_ESI) * 3;
        if (((*(char *)(in_stack_00000048 + lVar3) != '\0') ||
            (*(char *)(in_stack_00000048 + 1 + lVar3) != '\0')) ||
           (*(char *)(in_stack_00000048 + 2 + lVar3) != '\0')) {
          uVar23 = 0;
          uVar21 = 0;
          uVar15 = uVar27;
          FUN_180483da0();
          in_R10 = (ulonglong)in_stack_00000240;
          uVar10 = in_stack_00000060;
          param_4 = in_stack_00000258;
          uVar7 = uStack0000000000000058;
          if ((((int)unaff_ESI < *(int *)(unaff_R14 + 4)) && ((int)uVar18 < *(int *)(unaff_R14 + 8))
              ) && ((int)in_stack_00000240 < *(int *)(unaff_R14 + 0xc))) {
            uVar14 = CONCAT44(uVar15,(int)(unaff_XMM6_Da * fStack000000000000008c));
            uVar20 = CONCAT44(uVar23,(int)(unaff_XMM6_Da * fStack0000000000000090));
            uVar22 = CONCAT44(uVar21,(int)(unaff_XMM6_Da * fStack0000000000000094));
            uVar8 = (*(int *)(unaff_R14 + 8) * in_stack_00000240 + param_2 + iVar25 + -4) *
                    *(int *)(unaff_R14 + 4) + unaff_ESI;
            uVar12 = (ulonglong)uVar8;
            lVar3 = uVar12 * 3;
            *(char *)(in_stack_00000048 + lVar3) =
                 (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
            *(char *)(in_stack_00000048 + 1 + lVar3) =
                 (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
            *(char *)(in_stack_00000048 + 2 + lVar3) =
                 (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
            uVar10 = uVar4;
            if (0x1ffff < uVar8) goto LAB_1803c576d;
            bVar2 = (byte)uVar8 & 0x3f;
            puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar8 >> 6) * 8);
            *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
            uVar10 = in_stack_00000060;
          }
        }
      }
      param_3 = uVar10;
      param_2 = uVar7;
      if ((((-1 < (int)(uVar16 | uVar10)) && ((int)unaff_ESI < *(int *)(unaff_R14 + 4))) &&
          ((int)uVar18 < *(int *)(unaff_R14 + 8))) && ((int)uVar10 < *(int *)(unaff_R14 + 0xc))) {
        lVar3 = (ulonglong)
                ((*(int *)(unaff_R14 + 8) * uVar10 + uVar7 + iVar25 + -4) * *(int *)(unaff_R14 + 4)
                + unaff_ESI) * 3;
        if (((*(char *)(in_stack_00000048 + lVar3) != '\0') ||
            (*(char *)(in_stack_00000048 + 1 + lVar3) != '\0')) ||
           (*(char *)(in_stack_00000048 + 2 + lVar3) != '\0')) {
          uVar23 = 0;
          uVar15 = uVar27;
          FUN_180483da0();
          in_R10 = (ulonglong)in_stack_00000240;
          param_3 = in_stack_00000060;
          param_4 = in_stack_00000258;
          param_2 = uStack0000000000000058;
          if ((((int)unaff_ESI < *(int *)(unaff_R14 + 4)) && ((int)uVar18 < *(int *)(unaff_R14 + 8))
              ) && ((int)in_stack_00000060 < *(int *)(unaff_R14 + 0xc))) {
            uVar14 = CONCAT44(uVar15,(int)(unaff_XMM6_Da * fStack000000000000008c));
            uVar20 = (ulonglong)(uint)(int)(unaff_XMM6_Da * fStack0000000000000090);
            uVar22 = CONCAT44(uVar23,(int)(unaff_XMM6_Da * fStack0000000000000094));
            uVar16 = (*(int *)(unaff_R14 + 8) * in_stack_00000060 + uVar7 + iVar25 + -4) *
                     *(int *)(unaff_R14 + 4) + unaff_ESI;
            uVar12 = (ulonglong)uVar16;
            lVar3 = uVar12 * 3;
            *(char *)(in_stack_00000048 + lVar3) =
                 (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
            *(char *)(in_stack_00000048 + 1 + lVar3) =
                 (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
            *(char *)(in_stack_00000048 + 2 + lVar3) =
                 (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
            if (0x1ffff < uVar16) goto LAB_1803c576d;
            bVar2 = (byte)uVar16 & 0x3f;
            puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar16 >> 6) * 8);
            *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
          }
        }
      }
      iVar25 = iVar25 + -1;
    } while (iVar25 != 0);
code_r0x0001803c6980:
    do {
      in_stack_00000068 = in_stack_00000068 + 1;
      if (in_stack_00000080 <= in_stack_00000068) {
        uVar24 = (ulonglong)in_stack_000000d8;
        uVar14 = in_stack_000000e0;
        uVar20 = in_stack_00000048;
        goto joined_r0x0001803c7067;
      }
      fVar29 = (float)in_stack_00000068 / unaff_XMM11_Da;
      iVar25 = (int)in_stack_000000b8;
      if ((int)in_stack_000000f8 == 2) {
        fVar30 = unaff_XMM7_Da - (unaff_XMM7_Da - fVar29) * (unaff_XMM7_Da - fVar29);
        if (iVar25 != 2) goto code_r0x0001803c69d8;
code_r0x0001803c6a09:
        fVar31 = unaff_XMM7_Da - fVar29;
        fVar31 = fVar31 * fVar31 * fVar31;
code_r0x0001803c6a15:
        fVar29 = unaff_XMM7_Da - fVar31 * (unaff_XMM7_Da - fVar29);
      }
      else {
        fVar30 = fVar29;
        if ((int)in_stack_000000f8 == 1) {
          fVar30 = fVar29 * fVar29;
        }
        if (iVar25 == 2) goto code_r0x0001803c6a09;
code_r0x0001803c69d8:
        if (iVar25 == 1) {
          fVar31 = (unaff_XMM7_Da - fVar29) * (unaff_XMM7_Da - fVar29);
          goto code_r0x0001803c6a15;
        }
      }
      uVar16 = (uint)(unaff_XMM8_Da + unaff_XMM9_Da * fVar30 + unaff_XMM6_Da);
      iVar25 = (int)(unaff_XMM10_Da + unaff_XMM9_Da * fVar29 + unaff_XMM6_Da);
      uVar18 = (uint)((int)(iVar25 - uVar16) < 2 && in_stack_00000068 != 0) + iVar25;
      unaff_ESI = in_stack_00000070 - in_stack_00000068;
      if ((int)uVar16 < (int)uVar18) {
        uVar4 = uVar16;
        do {
          uVar21 = 0;
          uVar15 = uVar27;
          uVar10 = uVar4;
          uVar23 = uStack000000000000005c;
          FUN_180483da0();
          if ((((-1 < (int)(uStack0000000000000058 | unaff_ESI | uVar4)) &&
               ((int)unaff_ESI < *(int *)(unaff_R14 + 4))) &&
              ((int)uStack0000000000000058 < *(int *)(unaff_R14 + 8))) &&
             ((int)uVar4 < *(int *)(unaff_R14 + 0xc))) {
            uVar14 = CONCAT44(uVar15,(int)(unaff_XMM6_Da * fStack000000000000008c));
            uVar20 = CONCAT44(uVar21,(int)(unaff_XMM6_Da * fStack0000000000000090));
            uVar22 = CONCAT44(uVar23,(int)(unaff_XMM6_Da * fStack0000000000000094));
            uVar7 = (*(int *)(unaff_R14 + 8) * uVar4 + uStack0000000000000058) *
                    *(int *)(unaff_R14 + 4) + unaff_ESI;
            uVar12 = (ulonglong)uVar7;
            lVar3 = uVar12 * 3;
            *(char *)(in_stack_00000048 + lVar3) =
                 (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
            *(char *)(in_stack_00000048 + 1 + lVar3) =
                 (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
            *(char *)(in_stack_00000048 + 2 + lVar3) =
                 (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
            in_R10 = in_stack_00000048;
            if (0x1ffff < uVar7) goto LAB_1803c576d;
            bVar2 = (byte)uVar7 & 0x3f;
            puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar7 >> 6) * 8);
            *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
          }
          uVar4 = uVar4 + 1;
        } while (uVar18 != uVar4);
        in_R10 = (ulonglong)in_stack_00000240;
        param_3 = in_stack_00000060;
        param_4 = in_stack_00000258;
        if (in_stack_00000068 != 0) {
          uVar4 = in_stack_000000f0;
          do {
            uVar7 = uVar16 + 1;
            do {
              uVar23 = 0;
              uVar21 = 0;
              uVar15 = uVar27;
              uVar10 = uVar7;
              FUN_180483da0();
              if (((-1 < (int)(uVar4 | unaff_ESI | uVar7)) &&
                  ((int)unaff_ESI < *(int *)(unaff_R14 + 4))) &&
                 (((int)uVar4 < *(int *)(unaff_R14 + 8) && ((int)uVar7 < *(int *)(unaff_R14 + 0xc)))
                 )) {
                uVar14 = CONCAT44(uVar15,(int)(unaff_XMM6_Da * fStack000000000000008c));
                uVar20 = CONCAT44(uVar23,(int)(unaff_XMM6_Da * fStack0000000000000090));
                uVar22 = CONCAT44(uVar21,(int)(unaff_XMM6_Da * fStack0000000000000094));
                uVar8 = (*(int *)(unaff_R14 + 8) * uVar7 + uVar4) * *(int *)(unaff_R14 + 4) +
                        unaff_ESI;
                uVar12 = (ulonglong)uVar8;
                lVar3 = uVar12 * 3;
                *(char *)(in_stack_00000048 + lVar3) =
                     (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
                *(char *)(in_stack_00000048 + 1 + lVar3) =
                     (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                *(char *)(in_stack_00000048 + 2 + lVar3) =
                     (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
                in_R10 = in_stack_00000048;
                if (0x1ffff < uVar8) goto LAB_1803c576d;
                bVar2 = (byte)uVar8 & 0x3f;
                puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar8 >> 6) * 8);
                *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
              }
              uVar7 = uVar7 + 1;
            } while ((int)uVar7 < (int)(uVar18 + 1));
            uVar4 = uVar4 + 1;
          } while ((int)uVar4 < (int)uStack0000000000000058);
          in_R10 = (ulonglong)in_stack_00000240;
          param_2 = uStack0000000000000058;
          if (in_stack_00000068 < (int)in_stack_000000b0) break;
        }
        goto code_r0x0001803c6980;
      }
      param_2 = uStack0000000000000058;
    } while ((int)in_stack_000000b0 <= in_stack_00000068 || in_stack_00000068 == 0);
  } while( true );
}

 (GhidraScript)  
INFO  DecompCreate.java> created function at 1803c7072 -> FUN_1803c7072 (GhidraScript)  
INFO  DecompCreate.java> === FUN_1803c7072 @ 1803c7072  (size 1) === (GhidraScript)  
INFO  DecompCreate.java> 
void FUN_1803c7072(uint param_1)

{
  ulonglong *puVar1;
  byte bVar2;
  longlong lVar3;
  int in_EAX;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar10;
  uint uVar11;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  ulonglong uVar17;
  undefined4 uVar18;
  int iVar19;
  ulonglong in_R10;
  ulonglong uVar20;
  int iVar21;
  uint uVar22;
  undefined8 uVar23;
  uint uVar24;
  longlong unaff_R14;
  int iVar25;
  undefined8 unaff_R15;
  bool bVar26;
  undefined1 extraout_var [56];
  undefined1 auVar27 [64];
  undefined1 extraout_var_00 [56];
  float unaff_XMM6_Da;
  ulonglong in_stack_00000048;
  int in_stack_00000058;
  uint in_stack_00000060;
  uint in_stack_00000078;
  uint in_stack_00000080;
  uint uStack0000000000000088;
  float fStack000000000000008c;
  float fStack0000000000000090;
  float fStack0000000000000094;
  uint in_stack_000000b0;
  undefined8 in_stack_000000b8;
  undefined8 in_stack_000000c8;
  undefined8 in_stack_000000d0;
  undefined8 in_stack_000000d8;
  undefined8 in_stack_000000e0;
  ulonglong in_stack_000000e8;
  undefined8 in_stack_00000108;
  undefined8 in_stack_00000110;
  uint in_stack_00000240;
  int in_stack_00000248;
  undefined4 in_stack_00000250;
  int in_stack_00000258;
  int in_stack_00000260;
  char in_stack_00000270;
  ulonglong uVar9;
  ulonglong uVar12;
  
  if (4 < in_EAX) {
    uVar14 = (int)unaff_R15 + 2;
    iVar21 = (int)unaff_R15 + in_EAX + -2;
    uVar4 = uVar14;
    do {
      uVar7 = in_stack_00000060;
      uVar13 = (int)((ulonglong)((longlong)&stack0x00000088 + 4) >> 0x20);
      auVar27._0_8_ = FUN_180483da0();
      auVar27._8_56_ = extraout_var;
      if ((((-1 < (int)(uVar4 | param_1 | in_stack_00000060)) &&
           ((int)uVar4 < *(int *)(unaff_R14 + 4))) && (in_stack_00000058 < *(int *)(unaff_R14 + 8)))
         && ((int)in_stack_00000060 < *(int *)(unaff_R14 + 0xc))) {
        auVar27 = ZEXT464((uint)(unaff_XMM6_Da * fStack000000000000008c));
        iVar10 = (int)(unaff_XMM6_Da * fStack000000000000008c);
        uVar12 = CONCAT44(uVar13,iVar10);
        uVar17 = (ulonglong)(uint)(int)(unaff_XMM6_Da * fStack0000000000000090);
        iVar19 = (int)(unaff_XMM6_Da * fStack0000000000000094);
        uVar5 = (*(int *)(unaff_R14 + 8) * in_stack_00000060 + in_stack_00000058) *
                *(int *)(unaff_R14 + 4) + uVar4;
        uVar9 = (ulonglong)uVar5;
        lVar3 = uVar9 * 3;
        *(char *)(in_stack_00000048 + lVar3) = (char)iVar10;
        *(char *)(in_stack_00000048 + 1 + lVar3) =
             (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
        *(char *)(in_stack_00000048 + 2 + lVar3) = (char)iVar19;
        if (0x1ffff < uVar5) goto LAB_1803c576d;
        bVar2 = (byte)uVar5 & 0x3f;
        puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar5 >> 6) * 8);
        *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < iVar21);
    uVar4 = in_stack_00000058 - 1;
    do {
      uVar17 = (ulonglong)uVar14;
      uVar7 = in_stack_00000078;
      auVar27._0_8_ =
           FUN_180483da0(auVar27._0_8_,(longlong)&stack0x00000088 + 4,uVar17,uVar4,in_stack_00000078
                        );
      auVar27._8_56_ = extraout_var_00;
      if (((-1 < (int)(uVar14 | uVar4 | in_stack_00000078)) &&
          ((int)uVar14 < *(int *)(unaff_R14 + 4))) &&
         ((in_stack_00000058 <= *(int *)(unaff_R14 + 8) &&
          ((int)in_stack_00000078 < *(int *)(unaff_R14 + 0xc))))) {
        auVar27 = ZEXT464((uint)(unaff_XMM6_Da * fStack000000000000008c));
        uVar24 = (uint)(unaff_XMM6_Da * fStack000000000000008c);
        uVar12 = (ulonglong)uVar24;
        uVar17 = CONCAT44((int)(uVar17 >> 0x20),(int)(unaff_XMM6_Da * fStack0000000000000090));
        iVar19 = (int)(unaff_XMM6_Da * fStack0000000000000094);
        uVar5 = (*(int *)(unaff_R14 + 8) * in_stack_00000078 + uVar4) * *(int *)(unaff_R14 + 4) +
                uVar14;
        uVar9 = (ulonglong)uVar5;
        lVar3 = uVar9 * 3;
        *(char *)(in_stack_00000048 + lVar3) = (char)uVar24;
        *(char *)(in_stack_00000048 + 1 + lVar3) =
             (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
        *(char *)(in_stack_00000048 + 2 + lVar3) = (char)iVar19;
        if (0x1ffff < uVar5) goto LAB_1803c576d;
        bVar2 = (byte)uVar5 & 0x3f;
        puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar5 >> 6) * 8);
        *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
      }
      uVar14 = uVar14 + 1;
    } while ((int)uVar14 < iVar21);
    in_R10 = (ulonglong)in_stack_00000240;
    unaff_R15 = in_stack_000000d0;
  }
  uVar20 = (ulonglong)in_stack_00000080;
  uVar17 = in_stack_00000048;
LAB_1803c7701:
  if (((-2 < in_stack_00000248) && ((uStack0000000000000088 & 1) != 0)) &&
     (SBORROW4(in_stack_00000258,-in_stack_00000260) == in_stack_00000258 + in_stack_00000260 < 0))
  {
    in_stack_000000b0 = (int)in_stack_000000c8 - 4;
    uVar4 = (int)in_stack_000000c8 - 3;
    iVar10 = (int)in_R10;
    uVar23 = in_stack_000000e0;
    iVar21 = -1;
    do {
      uVar14 = iVar21 + (int)unaff_R15;
      uVar5 = (uint)uVar23;
      iVar25 = iVar10 - in_stack_00000260;
      iVar15 = -in_stack_00000260;
      do {
        uVar24 = iVar15 + (int)in_R10;
        if ((-1 < (int)(uVar24 | uVar14 | uVar5)) &&
           (iVar19 = *(int *)(unaff_R14 + 4), (int)uVar14 < iVar19)) {
          uVar22 = (uint)uVar23;
          if (((int)uVar22 < *(int *)(unaff_R14 + 8)) && ((int)uVar24 < *(int *)(unaff_R14 + 0xc)))
          {
            iVar6 = *(int *)(unaff_R14 + 8) * uVar24;
            lVar3 = (ulonglong)((iVar6 + uVar22) * iVar19 + uVar14) * 3;
            if (((*(char *)(uVar17 + lVar3) != '\0') || (*(char *)(uVar17 + 1 + lVar3) != '\0')) ||
               (*(char *)(uVar17 + 2 + lVar3) != '\0')) {
              uVar11 = uVar24 | uVar14;
              if (((-1 < (int)(uVar11 | uVar22)) &&
                  (uVar22 = (uint)in_stack_000000c8, -1 < (int)(uVar11 | uVar22))) &&
                 (((lVar3 = (ulonglong)((uVar22 + iVar6) * iVar19 + uVar14) * 3,
                   *(char *)(uVar17 + lVar3) != '\0' ||
                   ((*(char *)(uVar17 + 1 + lVar3) != '\0' ||
                    (*(char *)(uVar17 + 2 + lVar3) != '\0')))) &&
                  (((uVar22 = (uint)in_stack_00000108, -1 < (int)(uVar11 | uVar22) &&
                    ((((lVar3 = (ulonglong)((uVar22 + iVar6) * iVar19 + uVar14) * 3,
                       *(char *)(uVar17 + lVar3) != '\0' || (*(char *)(uVar17 + 1 + lVar3) != '\0'))
                      || (*(char *)(uVar17 + 2 + lVar3) != '\0')) &&
                     (uVar22 = (uint)in_stack_00000110, -1 < (int)(uVar11 | uVar22))))) &&
                   ((((lVar3 = (ulonglong)((uVar22 + iVar6) * iVar19 + uVar14) * 3,
                      *(char *)(uVar17 + lVar3) != '\0' || (*(char *)(uVar17 + 1 + lVar3) != '\0'))
                     || (*(char *)(uVar17 + 2 + lVar3) != '\0')) &&
                    ((uVar22 = uVar4, -1 < (int)(uVar11 | uVar4) &&
                     (lVar3 = (ulonglong)((iVar6 + uVar4) * iVar19 + uVar14) * 3,
                     uVar22 = in_stack_000000b0,
                     (*(char *)(uVar17 + 1 + lVar3) == '\0' && *(char *)(uVar17 + lVar3) == '\0') &&
                     *(char *)(uVar17 + 2 + lVar3) == '\0')))))))))) {
                uVar22 = uVar4;
              }
              uVar7 = ((uint)(uVar20 >> 0x10) & 0xffff ^ (uint)uVar20 ^ 0x3d) * 9;
              uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
              iVar19 = ((uVar7 >> 0xf ^ uVar7) % 5 - (uint)(iVar15 < 2)) + -2;
              if (0 < iVar19) {
                uVar16 = (uVar22 - iVar19) + 1;
                do {
                  uVar13 = (undefined4)((ulonglong)((longlong)&stack0x00000088 + 4) >> 0x20);
                  uVar18 = 0;
                  uVar7 = uVar24;
                  FUN_180483da0();
                  if ((((-1 < (int)(uVar16 | uVar11)) && ((int)uVar14 < *(int *)(unaff_R14 + 4))) &&
                      ((int)uVar16 < *(int *)(unaff_R14 + 8))) &&
                     ((int)uVar24 < *(int *)(unaff_R14 + 0xc))) {
                    uVar12 = CONCAT44(uVar13,(int)(unaff_XMM6_Da * fStack000000000000008c));
                    uVar17 = CONCAT44(uVar18,(int)(unaff_XMM6_Da * fStack0000000000000090));
                    iVar19 = (int)(unaff_XMM6_Da * fStack0000000000000094);
                    uVar8 = (*(int *)(unaff_R14 + 8) * iVar25 + uVar16) * *(int *)(unaff_R14 + 4) +
                            uVar14;
                    uVar9 = (ulonglong)uVar8;
                    lVar3 = uVar9 * 3;
                    *(char *)(in_stack_00000048 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
                    *(char *)(in_stack_00000048 + 1 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                    *(char *)(in_stack_00000048 + 2 + lVar3) = (char)iVar19;
                    if (0x1ffff < uVar8) goto LAB_1803c576d;
                    bVar2 = (byte)uVar8 & 0x3f;
                    puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar8 >> 6) * 8);
                    *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
                  }
                  uVar16 = uVar16 + 1;
                } while ((int)uVar16 < (int)(uVar22 + 1));
                in_R10 = (ulonglong)in_stack_00000240;
                uVar17 = in_stack_00000048;
              }
              uVar20 = (ulonglong)((uint)uVar20 + 1);
              uVar23 = in_stack_000000e0;
            }
          }
        }
        iVar25 = iVar25 + 1;
        bVar26 = iVar15 != in_stack_00000258;
        iVar15 = iVar15 + 1;
      } while (bVar26);
      bVar26 = iVar21 != in_stack_00000248;
      unaff_R15 = in_stack_000000d0;
      iVar21 = iVar21 + 1;
    } while (bVar26);
  }
  return;
LAB_1803c576d:
  in_R10 = in_stack_00000048;
  FUN_18013ae60(uVar9,uVar12,uVar17,iVar19,uVar7);
  if (in_stack_00000270 == '\0') {
    uVar4 = ((uint)(in_stack_000000e8 >> 0x10) & 0xffff ^ (uint)in_stack_000000e8 ^ 0x3d) * 9;
    uStack0000000000000088 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
    uStack0000000000000088 = uStack0000000000000088 >> 0xf ^ uStack0000000000000088;
    uVar20 = (ulonglong)((int)in_stack_000000d8 + 4);
  }
  else {
    uStack0000000000000088 = 0;
    uVar20 = in_stack_000000e8;
  }
  unaff_R15 = in_stack_000000d0;
  if ((int)in_stack_000000b8 - 1U < 4) {
                    /* WARNING: Could not recover jumptable at 0x0001803c5829. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_18052e520 +
              *(int *)(&DAT_18052e520 + (ulonglong)((int)in_stack_000000b8 - 1) * 4)))
              (&DAT_18052e520 +
               *(int *)(&DAT_18052e520 + (ulonglong)((int)in_stack_000000b8 - 1) * 4),
               in_stack_00000250);
    return;
  }
  goto LAB_1803c7701;
}

 (GhidraScript)  
INFO  DecompCreate.java> created function at 1803c60cb -> FUN_1803c60cb (GhidraScript)  
INFO  DecompCreate.java> === FUN_1803c60cb @ 1803c60cb  (size 1) === (GhidraScript)  
INFO  DecompCreate.java> 
void FUN_1803c60cb(undefined8 param_1,undefined8 param_2,ulonglong param_3,int param_4)

{
  ulonglong *puVar1;
  byte bVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar16;
  undefined8 uVar15;
  uint uVar17;
  int iVar18;
  uint uVar19;
  ulonglong uVar20;
  undefined4 uVar21;
  undefined4 uVar23;
  undefined8 uVar22;
  ulonglong in_R10;
  uint in_R11D;
  uint uVar24;
  longlong unaff_R14;
  uint uVar25;
  undefined8 unaff_R15;
  bool bVar26;
  float unaff_XMM6_Da;
  ulonglong in_stack_00000048;
  uint uStack0000000000000054;
  uint in_stack_00000058;
  uint in_stack_00000060;
  uint uStack0000000000000068;
  uint in_stack_00000070;
  int iStack0000000000000078;
  uint uStack0000000000000088;
  float fStack000000000000008c;
  float fStack0000000000000090;
  float fStack0000000000000094;
  uint uStack00000000000000b0;
  undefined4 uStack00000000000000b4;
  uint uStack00000000000000b8;
  undefined8 in_stack_000000c0;
  undefined8 in_stack_000000c8;
  undefined8 in_stack_000000d0;
  uint uStack00000000000000d8;
  undefined4 uStack00000000000000dc;
  undefined8 in_stack_000000e0;
  ulonglong in_stack_000000e8;
  int in_stack_000000f0;
  int in_stack_000000f8;
  undefined8 in_stack_00000100;
  undefined8 in_stack_00000108;
  undefined8 in_stack_00000110;
  uint in_stack_00000240;
  int in_stack_00000248;
  int in_stack_00000250;
  int in_stack_00000258;
  int in_stack_00000260;
  char in_stack_00000270;
  
  uVar4 = in_R11D + 1;
  uVar7 = (in_R11D >> 0x10 ^ in_R11D ^ 0x3d) * 9;
  uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
  uVar15 = in_stack_000000c8;
  if (in_stack_00000248 < -1 || (uVar7 >> 0xf ^ uVar7) * -0x55555555 < 0x55555556) {
code_r0x0001803c611e:
    if (in_stack_00000248 < -1) goto code_r0x0001803c7739;
  }
  else if (-1 < param_4) {
    uVar25 = in_stack_00000250 + (int)in_stack_000000c8;
    _uStack00000000000000b8 = (ulonglong)uVar25;
    uVar17 = (in_stack_00000250 + (int)in_stack_000000c8) - 2;
    in_stack_00000100._4_4_ = uVar25 + 3;
    uVar7 = uVar25 - 1;
    in_stack_000000e8 = (ulonglong)(uVar25 + 1);
    uVar25 = uVar25 + 2;
    uVar12 = 0xffffffff;
    do {
      uVar24 = (int)unaff_R15 + (int)uVar12;
      uVar13 = uVar24 | uVar17;
      uVar20 = in_R10 & 0xffffffff;
      iVar8 = 0;
      uStack0000000000000068 = uVar13;
      _uStack00000000000000d8 = uVar12;
      do {
        uVar9 = iVar8 + (int)in_R10;
        if ((((-1 < (int)(uVar9 | uVar13)) &&
             (iVar18 = *(int *)(unaff_R14 + 4), (int)uVar24 < iVar18)) &&
            (iVar6 = *(int *)(unaff_R14 + 8), (int)uVar17 < iVar6)) &&
           ((int)uVar9 < *(int *)(unaff_R14 + 0xc))) {
          iVar10 = iVar6 * uVar9;
          lVar3 = (ulonglong)((iVar10 + uVar17) * iVar18 + uVar24) * 3;
          uVar13 = uStack0000000000000068;
          if (((*(char *)(param_3 + lVar3) != '\0') || (*(char *)(param_3 + 1 + lVar3) != '\0')) ||
             (param_4 = in_stack_00000258, *(char *)(param_3 + 2 + lVar3) != '\0')) {
            uStack0000000000000054 = uVar9 | uVar24;
            uVar12 = (ulonglong)uVar17;
            if (-1 < (int)(uStack0000000000000054 | uVar17)) {
              in_R10 = (ulonglong)in_stack_00000240;
              uVar12 = (ulonglong)uVar7;
              if ((((int)uStack00000000000000b8 <= iVar6 &&
                    -1 < (int)(uStack0000000000000054 | uVar7)) &&
                  (((lVar3 = (ulonglong)((uVar7 + iVar10) * iVar18 + uVar24) * 3,
                    *(char *)(param_3 + lVar3) != '\0' || (*(char *)(param_3 + 1 + lVar3) != '\0'))
                   || (*(char *)(param_3 + 2 + lVar3) != '\0')))) &&
                 ((in_R10 = (ulonglong)in_stack_00000240, uVar12 = _uStack00000000000000b8,
                  (int)uStack00000000000000b8 < iVar6 &&
                  -1 < (int)(uStack0000000000000054 | uStack00000000000000b8) &&
                  (((lVar3 = (ulonglong)((uStack00000000000000b8 + iVar10) * iVar18 + uVar24) * 3,
                    *(char *)(param_3 + lVar3) != '\0' || (*(char *)(param_3 + 1 + lVar3) != '\0'))
                   || (*(char *)(param_3 + 2 + lVar3) != '\0')))))) {
                uVar14 = (uint)in_stack_000000e8;
                in_R10 = (ulonglong)in_stack_00000240;
                uVar12 = in_stack_000000e8;
                if ((((int)uVar14 < iVar6 && -1 < (int)(uStack0000000000000054 | uVar14)) &&
                    (((lVar3 = (ulonglong)((uVar14 + iVar10) * iVar18 + uVar24) * 3,
                      *(char *)(param_3 + lVar3) != '\0' || (*(char *)(param_3 + 1 + lVar3) != '\0')
                      ) || (*(char *)(param_3 + 2 + lVar3) != '\0')))) &&
                   (uVar12 = (ulonglong)uVar25,
                   (int)uVar25 < iVar6 && -1 < (int)(uStack0000000000000054 | uVar25))) {
                  lVar3 = (ulonglong)((iVar10 + uVar25) * iVar18 + uVar24) * 3;
                  uVar12 = (ulonglong)in_stack_00000100._4_4_;
                  if ((*(char *)(param_3 + 1 + lVar3) == '\0' && *(char *)(param_3 + lVar3) == '\0')
                      && *(char *)(param_3 + 2 + lVar3) == '\0') {
                    uVar12 = (ulonglong)uVar25;
                  }
                }
              }
            }
            uVar14 = uVar4 + 1;
            uVar4 = (uVar4 >> 0x10 ^ uVar4 ^ 0x3d) * 9;
            uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
            uVar19 = (uVar4 >> 0xf ^ uVar4) % 5;
            uVar4 = uVar14;
            param_4 = in_stack_00000258;
            if (2 < uVar19) {
              _uStack00000000000000b0 = CONCAT44(uStack00000000000000b4,uVar14);
              iVar18 = (int)uVar12;
              do {
                uVar16 = (undefined4)((ulonglong)((longlong)&stack0x00000088 + 4) >> 0x20);
                uVar21 = 0;
                uVar13 = (uint)uVar12;
                uVar23 = 0;
                uVar4 = uVar9;
                FUN_180483da0();
                if (((-1 < (int)(uVar13 | uStack0000000000000054)) &&
                    ((int)uVar24 < *(int *)(unaff_R14 + 4))) &&
                   (((int)uVar13 < *(int *)(unaff_R14 + 8) &&
                    ((int)uVar9 < *(int *)(unaff_R14 + 0xc))))) {
                  uVar15 = CONCAT44(uVar16,(int)(unaff_XMM6_Da * fStack000000000000008c));
                  param_3 = CONCAT44(uVar21,(int)(unaff_XMM6_Da * fStack0000000000000090));
                  uVar22 = CONCAT44(uVar23,(int)(unaff_XMM6_Da * fStack0000000000000094));
                  uVar14 = (*(int *)(unaff_R14 + 8) * (int)uVar20 + uVar13) *
                           *(int *)(unaff_R14 + 4) + uVar24;
                  uVar12 = (ulonglong)uVar14;
                  lVar3 = uVar12 * 3;
                  *(char *)(in_stack_00000048 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
                  *(char *)(in_stack_00000048 + 1 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                  *(char *)(in_stack_00000048 + 2 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
                  if (0x1ffff < uVar14) goto LAB_1803c576d;
                  bVar2 = (byte)uVar14 & 0x3f;
                  puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar14 >> 6) * 8);
                  *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
                }
                uVar12 = (ulonglong)(uVar13 + 1);
              } while ((int)(uVar13 + 1) < (int)(iVar18 + uVar19 + -2));
              in_R10 = (ulonglong)in_stack_00000240;
              param_3 = in_stack_00000048;
              uVar15 = in_stack_000000c8;
              uVar4 = uStack00000000000000b0;
              uVar13 = uStack0000000000000068;
            }
          }
        }
        uVar20 = (ulonglong)((int)uVar20 + 1);
        bVar26 = iVar8 != param_4;
        iVar8 = iVar8 + 1;
      } while (bVar26);
      uVar12 = (ulonglong)((int)_uStack00000000000000d8 + 1);
      unaff_R15 = in_stack_000000d0;
    } while ((int)_uStack00000000000000d8 != in_stack_00000248);
    goto code_r0x0001803c611e;
  }
  if (-2 < in_stack_00000250) {
    iVar8 = (int)in_R10;
    uStack0000000000000068 = iVar8 + 2;
    uVar7 = iVar8 + 4;
    _uStack00000000000000b0 = CONCAT44(uStack00000000000000b4,iVar8 + 5);
    iVar8 = -1;
    do {
      uVar25 = (int)unaff_R15 + iVar8;
      iVar18 = -1;
      do {
        uVar17 = iVar18 + (int)uVar15;
        uVar24 = uVar17 | uVar25;
        uVar13 = (uint)in_R10;
        if ((-1 < (int)(uVar24 | uVar13)) && (iVar6 = *(int *)(unaff_R14 + 4), (int)uVar25 < iVar6))
        {
          iVar10 = *(int *)(unaff_R14 + 8);
          uVar9 = *(uint *)(unaff_R14 + 0xc);
          param_3 = in_stack_00000048;
          param_4 = in_stack_00000258;
          if ((int)uVar13 < (int)uVar9 && (int)uVar17 < iVar10) {
            uVar12 = (ulonglong)((iVar10 * uVar13 + uVar17) * iVar6 + uVar25);
            lVar3 = uVar12 * 3;
            if (((*(char *)(in_stack_00000048 + lVar3) == '\0') &&
                (*(char *)(in_stack_00000048 + 1 + lVar3) == '\0')) &&
               (*(char *)(in_stack_00000048 + 2 + lVar3) == '\0')) {
              in_R10 = (ulonglong)in_stack_00000240;
            }
            else {
              uVar13 = in_stack_00000240;
              if ((((((int)in_stack_00000240 < (int)uVar9) &&
                    ((((lVar3 = uVar12 * 3, *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                       (*(char *)(in_stack_00000048 + 1 + lVar3) != '\0')) ||
                      (*(char *)(in_stack_00000048 + 2 + lVar3) != '\0')) &&
                     ((uVar13 = in_stack_00000060, -1 < (int)(in_stack_00000060 | uVar24) &&
                      (iVar5 = uVar9 - in_stack_00000240, uVar13 = uVar9, iVar5 != 1)))))) &&
                   ((((lVar3 = (ulonglong)((iVar10 * in_stack_00000060 + uVar17) * iVar6 + uVar25) *
                               3, *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                      ((*(char *)(in_stack_00000048 + 1 + lVar3) != '\0' ||
                       (uVar13 = in_stack_00000060, *(char *)(in_stack_00000048 + 2 + lVar3) != '\0'
                       )))) && (uVar13 = uStack0000000000000068,
                               -1 < (int)(uStack0000000000000068 | uVar24))) &&
                    ((uVar13 = uVar9, iVar5 != 2 &&
                     ((((lVar3 = (ulonglong)
                                 ((iVar10 * uStack0000000000000068 + uVar17) * iVar6 + uVar25) * 3,
                        *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                        (*(char *)(in_stack_00000048 + 1 + lVar3) != '\0')) ||
                       (uVar13 = uStack0000000000000068,
                       *(char *)(in_stack_00000048 + 2 + lVar3) != '\0')) &&
                      ((uVar13 = in_stack_000000c0._4_4_,
                       -1 < (int)(in_stack_000000c0._4_4_ | uVar24) && (uVar13 = uVar9, iVar5 != 3))
                      )))))))) &&
                  ((lVar3 = (ulonglong)
                            ((iVar10 * in_stack_000000c0._4_4_ + uVar17) * iVar6 + uVar25) * 3,
                   *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                   ((*(char *)(in_stack_00000048 + 1 + lVar3) != '\0' ||
                    (uVar13 = in_stack_000000c0._4_4_,
                    *(char *)(in_stack_00000048 + 2 + lVar3) != '\0')))))) &&
                 ((uVar13 = uVar7, -1 < (int)(uVar7 | uVar24) && (uVar13 = uVar9, iVar5 != 4)))) {
                lVar3 = (ulonglong)((iVar10 * uVar7 + uVar17) * iVar6 + uVar25) * 3;
                uVar13 = uStack00000000000000b0;
                if ((*(char *)(in_stack_00000048 + 1 + lVar3) == '\0' &&
                    *(char *)(in_stack_00000048 + lVar3) == '\0') &&
                    *(char *)(in_stack_00000048 + 2 + lVar3) == '\0') {
                  uVar13 = uVar7;
                }
              }
              uStack0000000000000054 = uVar4 + 1;
              uVar4 = (uVar4 >> 0x10 ^ uVar4 ^ 0x3d) * 9;
              uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
              uVar4 = (uVar4 >> 0xf ^ uVar4) % 5;
              if (uVar4 < 3) {
                in_R10 = (ulonglong)in_stack_00000240;
                uVar4 = uStack0000000000000054;
              }
              else {
                iVar6 = uVar13 + uVar4;
                do {
                  uVar16 = (undefined4)((ulonglong)((longlong)&stack0x00000088 + 4) >> 0x20);
                  uVar21 = 0;
                  uVar23 = 0;
                  uVar4 = uVar13;
                  FUN_180483da0();
                  if ((((-1 < (int)(uVar24 | uVar13)) && ((int)uVar25 < *(int *)(unaff_R14 + 4))) &&
                      ((int)uVar17 < *(int *)(unaff_R14 + 8))) &&
                     ((int)uVar13 < *(int *)(unaff_R14 + 0xc))) {
                    uVar15 = CONCAT44(uVar16,(int)(unaff_XMM6_Da * fStack000000000000008c));
                    param_3 = CONCAT44(uVar21,(int)(unaff_XMM6_Da * fStack0000000000000090));
                    uVar22 = CONCAT44(uVar23,(int)(unaff_XMM6_Da * fStack0000000000000094));
                    uVar9 = (*(int *)(unaff_R14 + 8) * uVar13 + uVar17) * *(int *)(unaff_R14 + 4) +
                            uVar25;
                    uVar12 = (ulonglong)uVar9;
                    lVar3 = uVar12 * 3;
                    *(char *)(in_stack_00000048 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
                    *(char *)(in_stack_00000048 + 1 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                    *(char *)(in_stack_00000048 + 2 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
                    if (0x1ffff < uVar9) goto LAB_1803c576d;
                    bVar2 = (byte)uVar9 & 0x3f;
                    puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar9 >> 6) * 8);
                    *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
                  }
                  uVar13 = uVar13 + 1;
                } while ((int)uVar13 < iVar6 + -2);
                in_R10 = (ulonglong)in_stack_00000240;
                param_3 = in_stack_00000048;
                uVar15 = in_stack_000000c8;
                uVar4 = uStack0000000000000054;
              }
            }
          }
        }
        bVar26 = iVar18 != in_stack_00000250;
        iVar18 = iVar18 + 1;
      } while (bVar26);
      bVar26 = iVar8 != in_stack_00000248;
      unaff_R15 = in_stack_000000d0;
      iVar8 = iVar8 + 1;
    } while (bVar26);
  }
code_r0x0001803c7739:
  uVar12 = (ulonglong)(uVar4 + 1);
  uVar7 = (uVar4 >> 0x10 ^ uVar4 ^ 0x3d) * 9;
  uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
  uVar15 = in_stack_000000e0;
  if ((1 < in_stack_00000250 && 0x55555555 < (uVar7 >> 0xf ^ uVar7) * -0x55555555) && (-3 < param_4)
     ) {
    iVar8 = (int)unaff_R15;
    in_stack_000000c0._4_4_ = iVar8 - 5;
    _uStack00000000000000b0 = (ulonglong)(iVar8 - 2);
    _uStack00000000000000b8 = (ulonglong)(iVar8 - 3);
    _uStack00000000000000d8 = CONCAT44(uStack00000000000000dc,iVar8 + -4);
    iVar8 = -1;
    iStack0000000000000078 = (int)in_stack_00000108;
    do {
      uVar7 = iVar8 + (int)in_stack_000000c8;
      uVar25 = (uint)unaff_R15;
      iVar18 = in_stack_000000f0;
      iVar6 = -2;
      do {
        uVar17 = (int)in_R10 + iVar6;
        if (-1 < (int)(uVar17 | uVar7 | uVar25)) {
          uVar13 = (uint)unaff_R15;
          if ((((int)uVar13 < *(int *)(unaff_R14 + 4)) && ((int)uVar7 < *(int *)(unaff_R14 + 8))) &&
             ((int)uVar17 < *(int *)(unaff_R14 + 0xc))) {
            iVar10 = (*(int *)(unaff_R14 + 8) * uVar17 + uVar7) * *(int *)(unaff_R14 + 4);
            lVar3 = (ulonglong)(iVar10 + uVar13) * 3;
            if (((*(char *)(param_3 + lVar3) != '\0') || (*(char *)(param_3 + 1 + lVar3) != '\0'))
               || (*(char *)(param_3 + 2 + lVar3) != '\0')) {
              uStack0000000000000054 = uVar17 | uVar7;
              if ((((((-1 < (int)(uStack0000000000000054 | uVar13)) &&
                     (uVar13 = in_stack_00000058,
                     -1 < (int)(uStack0000000000000054 | in_stack_00000058))) &&
                    (((lVar3 = (ulonglong)(in_stack_00000058 + iVar10) * 3,
                      *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                      ((*(char *)(in_stack_00000048 + 1 + lVar3) != '\0' ||
                       (*(char *)(in_stack_00000048 + 2 + lVar3) != '\0')))) &&
                     (uVar13 = (uint)_uStack00000000000000b0,
                     -1 < (int)(uStack0000000000000054 | uVar13))))) &&
                   ((((lVar3 = (ulonglong)(uVar13 + iVar10) * 3,
                      *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                      (*(char *)(in_stack_00000048 + 1 + lVar3) != '\0')) ||
                     (*(char *)(in_stack_00000048 + 2 + lVar3) != '\0')) &&
                    (uVar13 = (uint)_uStack00000000000000b8,
                    -1 < (int)(uStack0000000000000054 | uVar13))))) &&
                  (((lVar3 = (ulonglong)(uVar13 + iVar10) * 3,
                    *(char *)(in_stack_00000048 + lVar3) != '\0' ||
                    (*(char *)(in_stack_00000048 + 1 + lVar3) != '\0')) ||
                   (*(char *)(in_stack_00000048 + 2 + lVar3) != '\0')))) &&
                 ((uVar13 = uStack00000000000000d8,
                  -1 < (int)(uStack0000000000000054 | uStack00000000000000d8) &&
                  (lVar3 = (ulonglong)(iVar10 + uStack00000000000000d8) * 3,
                  uVar13 = in_stack_000000c0._4_4_,
                  (*(char *)(in_stack_00000048 + 1 + lVar3) == '\0' &&
                  *(char *)(in_stack_00000048 + lVar3) == '\0') &&
                  *(char *)(in_stack_00000048 + 2 + lVar3) == '\0')))) {
                uVar13 = uStack00000000000000d8;
              }
              uStack0000000000000068 = (uint)uVar12 + 1;
              uVar4 = ((uint)(uVar12 >> 0x10) ^ (uint)uVar12 ^ 0x3d) * 9;
              uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
              uVar4 = (uVar4 >> 0xf ^ uVar4) % 5;
              if (2 < uVar4) {
                uVar24 = (uVar13 - uVar4) + 3;
                do {
                  uVar16 = (undefined4)((ulonglong)((longlong)&stack0x00000088 + 4) >> 0x20);
                  uVar21 = 0;
                  uVar23 = 0;
                  uVar4 = uVar17;
                  FUN_180483da0();
                  if ((((-1 < (int)(uVar24 | uStack0000000000000054)) &&
                       ((int)uVar24 < *(int *)(unaff_R14 + 4))) &&
                      ((int)uVar7 < *(int *)(unaff_R14 + 8))) &&
                     ((int)uVar17 < *(int *)(unaff_R14 + 0xc))) {
                    uVar15 = CONCAT44(uVar16,(int)(unaff_XMM6_Da * fStack000000000000008c));
                    param_3 = CONCAT44(uVar21,(int)(unaff_XMM6_Da * fStack0000000000000090));
                    uVar22 = CONCAT44(uVar23,(int)(unaff_XMM6_Da * fStack0000000000000094));
                    uVar9 = *(int *)(unaff_R14 + 4) *
                            (*(int *)(unaff_R14 + 8) * iVar18 + iStack0000000000000078) + uVar24;
                    uVar12 = (ulonglong)uVar9;
                    lVar3 = uVar12 * 3;
                    *(char *)(in_stack_00000048 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
                    *(char *)(in_stack_00000048 + 1 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                    *(char *)(in_stack_00000048 + 2 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
                    if (0x1ffff < uVar9) goto LAB_1803c576d;
                    bVar2 = (byte)uVar9 & 0x3f;
                    puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar9 >> 6) * 8);
                    *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
                  }
                  bVar26 = (int)uVar24 < (int)uVar13;
                  uVar24 = uVar24 + 1;
                } while (bVar26);
                in_R10 = (ulonglong)in_stack_00000240;
                unaff_R15 = in_stack_000000d0;
                param_4 = in_stack_00000258;
              }
              uVar12 = (ulonglong)uStack0000000000000068;
              param_3 = in_stack_00000048;
            }
          }
        }
        iVar18 = iVar18 + 1;
        bVar26 = iVar6 != param_4;
        iVar6 = iVar6 + 1;
      } while (bVar26);
      iVar8 = iVar8 + 1;
      iStack0000000000000078 = iStack0000000000000078 + 1;
    } while (iVar8 != in_stack_000000f8);
    uVar7 = in_stack_00000070 - 1;
    in_stack_000000c0._4_4_ = in_stack_00000248 + (int)unaff_R15 + 4;
    _uStack00000000000000b0 = (ulonglong)(in_stack_00000070 + 1);
    _uStack00000000000000b8 = (ulonglong)(in_stack_00000070 + 2);
    _uStack00000000000000d8 = CONCAT44(uStack00000000000000dc,in_stack_00000070 + 3);
    iVar8 = -1;
    uStack0000000000000054 = (uint)in_stack_00000108;
    uVar15 = in_stack_000000e0;
    do {
      uVar25 = iVar8 + (int)in_stack_000000c8;
      iVar18 = in_stack_000000f0;
      iVar6 = -2;
      do {
        uVar17 = (int)in_R10 + iVar6;
        if (((-1 < (int)(uVar17 | uVar25 | uVar7)) &&
            (iVar10 = *(int *)(unaff_R14 + 4), (int)in_stack_00000070 <= iVar10)) &&
           (((int)uVar25 < *(int *)(unaff_R14 + 8) && ((int)uVar17 < *(int *)(unaff_R14 + 0xc))))) {
          iVar5 = (*(int *)(unaff_R14 + 8) * uVar17 + uVar25) * iVar10;
          lVar3 = (ulonglong)(iVar5 + uVar7) * 3;
          if (((*(char *)(param_3 + lVar3) != '\0') || (*(char *)(param_3 + 1 + lVar3) != '\0')) ||
             (*(char *)(param_3 + 2 + lVar3) != '\0')) {
            uVar13 = uVar17 | uVar25;
            uVar20 = (ulonglong)uVar7;
            if (((((((int)in_stack_00000070 <= iVar10 && -1 < (int)(uVar13 | uVar7)) &&
                   (uVar20 = (ulonglong)in_stack_00000070,
                   (int)in_stack_00000070 < iVar10 && -1 < (int)(uVar13 | in_stack_00000070))) &&
                  ((lVar3 = (ulonglong)(in_stack_00000070 + iVar5) * 3,
                   *(char *)(param_3 + lVar3) != '\0' ||
                   ((*(char *)(param_3 + 1 + lVar3) != '\0' ||
                    (uVar20 = (ulonglong)in_stack_00000070, *(char *)(param_3 + 2 + lVar3) != '\0'))
                   )))) && (uVar4 = (uint)_uStack00000000000000b0, uVar20 = _uStack00000000000000b0,
                           (int)uVar4 < iVar10 && -1 < (int)(uVar13 | uVar4))) &&
                ((((lVar3 = (ulonglong)(uVar4 + iVar5) * 3, *(char *)(param_3 + lVar3) != '\0' ||
                   (*(char *)(param_3 + 1 + lVar3) != '\0')) ||
                  (*(char *)(param_3 + 2 + lVar3) != '\0')) &&
                 (uVar4 = (uint)_uStack00000000000000b8, uVar20 = _uStack00000000000000b8,
                 (int)uVar4 < iVar10 && -1 < (int)(uVar13 | uVar4))))) &&
               (((lVar3 = (ulonglong)(uVar4 + iVar5) * 3, *(char *)(param_3 + lVar3) != '\0' ||
                 (*(char *)(param_3 + 1 + lVar3) != '\0')) ||
                (*(char *)(param_3 + 2 + lVar3) != '\0')))) {
              uVar20 = _uStack00000000000000d8 & 0xffffffff;
              if ((int)uStack00000000000000d8 < iVar10 &&
                  -1 < (int)(uVar13 | uStack00000000000000d8)) {
                lVar3 = (ulonglong)(iVar5 + uStack00000000000000d8) * 3;
                uVar20 = (ulonglong)in_stack_000000c0._4_4_;
                if ((*(char *)(param_3 + 1 + lVar3) == '\0' && *(char *)(param_3 + lVar3) == '\0')
                    && *(char *)(param_3 + 2 + lVar3) == '\0') {
                  uVar20 = _uStack00000000000000d8 & 0xffffffff;
                }
              }
            }
            uStack0000000000000068 = (uint)uVar12 + 1;
            uVar4 = ((uint)(uVar12 >> 0x10) ^ (uint)uVar12 ^ 0x3d) * 9;
            uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
            uVar24 = (uVar4 >> 0xf ^ uVar4) % 5;
            if (2 < uVar24) {
              iVar10 = (int)uVar20;
              do {
                uVar16 = (undefined4)((ulonglong)((longlong)&stack0x00000088 + 4) >> 0x20);
                uVar9 = (uint)uVar20;
                uVar21 = 0;
                uVar23 = 0;
                uVar4 = uVar17;
                FUN_180483da0();
                if (((-1 < (int)(uVar9 | uVar13)) && ((int)uVar9 < *(int *)(unaff_R14 + 4))) &&
                   (((int)uVar25 < *(int *)(unaff_R14 + 8) &&
                    ((int)uVar17 < *(int *)(unaff_R14 + 0xc))))) {
                  uVar15 = CONCAT44(uVar16,(int)(unaff_XMM6_Da * fStack000000000000008c));
                  param_3 = CONCAT44(uVar21,(int)(unaff_XMM6_Da * fStack0000000000000090));
                  uVar22 = CONCAT44(uVar23,(int)(unaff_XMM6_Da * fStack0000000000000094));
                  uVar14 = *(int *)(unaff_R14 + 4) *
                           (*(int *)(unaff_R14 + 8) * iVar18 + uStack0000000000000054) + uVar9;
                  uVar12 = (ulonglong)uVar14;
                  lVar3 = uVar12 * 3;
                  *(char *)(in_stack_00000048 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
                  *(char *)(in_stack_00000048 + 1 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                  *(char *)(in_stack_00000048 + 2 + lVar3) =
                       (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
                  if (0x1ffff < uVar14) goto LAB_1803c576d;
                  bVar2 = (byte)uVar14 & 0x3f;
                  puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar14 >> 6) * 8);
                  *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
                }
                uVar20 = (ulonglong)(uVar9 + 1);
              } while ((int)(uVar9 + 1) < (int)(iVar10 + uVar24 + -2));
              in_R10 = (ulonglong)in_stack_00000240;
              param_3 = in_stack_00000048;
              param_4 = in_stack_00000258;
            }
            uVar12 = (ulonglong)uStack0000000000000068;
            uVar15 = in_stack_000000e0;
          }
        }
        iVar18 = iVar18 + 1;
        bVar26 = iVar6 != param_4;
        iVar6 = iVar6 + 1;
      } while (bVar26);
      iVar8 = iVar8 + 1;
      uStack0000000000000054 = uStack0000000000000054 + 1;
      unaff_R15 = in_stack_000000d0;
    } while (iVar8 != in_stack_000000f8);
  }
  uStack0000000000000088 = 1;
joined_r0x0001803c7794:
  if (((-2 < in_stack_00000248) && ((uStack0000000000000088 & 1) != 0)) &&
     (SBORROW4(param_4,-in_stack_00000260) == param_4 + in_stack_00000260 < 0)) {
    uStack00000000000000b4 = (undefined4)(_uStack00000000000000b0 >> 0x20);
    _uStack00000000000000b0 = CONCAT44(uStack00000000000000b4,(int)in_stack_000000c8 + -4);
    uVar7 = (int)in_stack_000000c8 - 3;
    uStack0000000000000068 = (int)in_R10 - in_stack_00000260;
    iVar8 = -1;
    do {
      uVar17 = iVar8 + (int)unaff_R15;
      uVar13 = (uint)uVar15;
      uVar25 = uStack0000000000000068;
      iVar18 = -in_stack_00000260;
      do {
        uVar24 = iVar18 + (int)in_R10;
        if ((-1 < (int)(uVar24 | uVar17 | uVar13)) &&
           (iVar6 = *(int *)(unaff_R14 + 4), (int)uVar17 < iVar6)) {
          uVar9 = (uint)uVar15;
          if (((int)uVar9 < *(int *)(unaff_R14 + 8)) && ((int)uVar24 < *(int *)(unaff_R14 + 0xc))) {
            iVar10 = *(int *)(unaff_R14 + 8) * uVar24;
            lVar3 = (ulonglong)((iVar10 + uVar9) * iVar6 + uVar17) * 3;
            if (((*(char *)(param_3 + lVar3) != '\0') || (*(char *)(param_3 + 1 + lVar3) != '\0'))
               || (*(char *)(param_3 + 2 + lVar3) != '\0')) {
              uVar14 = uVar24 | uVar17;
              if (((((-1 < (int)(uVar14 | uVar9)) &&
                    (uVar9 = (uint)in_stack_000000c8, -1 < (int)(uVar14 | uVar9))) &&
                   ((lVar3 = (ulonglong)((uVar9 + iVar10) * iVar6 + uVar17) * 3,
                    *(char *)(param_3 + lVar3) != '\0' ||
                    ((*(char *)(param_3 + 1 + lVar3) != '\0' ||
                     (*(char *)(param_3 + 2 + lVar3) != '\0')))))) &&
                  (((uVar9 = (uint)in_stack_00000108, -1 < (int)(uVar14 | uVar9) &&
                    ((((lVar3 = (ulonglong)((uVar9 + iVar10) * iVar6 + uVar17) * 3,
                       *(char *)(param_3 + lVar3) != '\0' ||
                       (*(char *)(param_3 + 1 + lVar3) != '\0')) ||
                      (*(char *)(param_3 + 2 + lVar3) != '\0')) &&
                     (uVar9 = (uint)in_stack_00000110, -1 < (int)(uVar14 | uVar9))))) &&
                   (((lVar3 = (ulonglong)((uVar9 + iVar10) * iVar6 + uVar17) * 3,
                     *(char *)(param_3 + lVar3) != '\0' || (*(char *)(param_3 + 1 + lVar3) != '\0'))
                    || (*(char *)(param_3 + 2 + lVar3) != '\0')))))) &&
                 (uVar9 = uVar7, -1 < (int)(uVar14 | uVar7))) {
                lVar3 = (ulonglong)((iVar10 + uVar7) * iVar6 + uVar17) * 3;
                uVar9 = uStack00000000000000b0;
                if ((*(char *)(param_3 + 1 + lVar3) == '\0' && *(char *)(param_3 + lVar3) == '\0')
                    && *(char *)(param_3 + 2 + lVar3) == '\0') {
                  uVar9 = uVar7;
                }
              }
              uStack0000000000000054 = (uint)uVar12 + 1;
              uVar4 = ((uint)(uVar12 >> 0x10) & 0xffff ^ (uint)uVar12 ^ 0x3d) * 9;
              uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;
              iVar6 = ((uVar4 >> 0xf ^ uVar4) % 5 - (uint)(iVar18 < 2)) + -2;
              if (0 < iVar6) {
                uVar19 = (uVar9 - iVar6) + 1;
                do {
                  uVar16 = (undefined4)((ulonglong)((longlong)&stack0x00000088 + 4) >> 0x20);
                  uVar21 = 0;
                  uVar23 = 0;
                  uVar4 = uVar24;
                  FUN_180483da0();
                  if (((-1 < (int)(uVar19 | uVar14)) && ((int)uVar17 < *(int *)(unaff_R14 + 4))) &&
                     (((int)uVar19 < *(int *)(unaff_R14 + 8) &&
                      ((int)uVar24 < *(int *)(unaff_R14 + 0xc))))) {
                    uVar15 = CONCAT44(uVar16,(int)(unaff_XMM6_Da * fStack000000000000008c));
                    param_3 = CONCAT44(uVar21,(int)(unaff_XMM6_Da * fStack0000000000000090));
                    uVar22 = CONCAT44(uVar23,(int)(unaff_XMM6_Da * fStack0000000000000094));
                    uVar11 = (*(int *)(unaff_R14 + 8) * uVar25 + uVar19) * *(int *)(unaff_R14 + 4) +
                             uVar17;
                    uVar12 = (ulonglong)uVar11;
                    lVar3 = uVar12 * 3;
                    *(char *)(in_stack_00000048 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack000000000000008c);
                    *(char *)(in_stack_00000048 + 1 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack0000000000000090);
                    *(char *)(in_stack_00000048 + 2 + lVar3) =
                         (char)(int)(unaff_XMM6_Da * fStack0000000000000094);
                    if (0x1ffff < uVar11) goto LAB_1803c576d;
                    bVar2 = (byte)uVar11 & 0x3f;
                    puVar1 = (ulonglong *)(unaff_R14 + 0x60010 + (ulonglong)(uVar11 >> 6) * 8);
                    *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
                  }
                  uVar19 = uVar19 + 1;
                } while ((int)uVar19 < (int)(uVar9 + 1));
                in_R10 = (ulonglong)in_stack_00000240;
                param_3 = in_stack_00000048;
                param_4 = in_stack_00000258;
              }
              uVar12 = (ulonglong)uStack0000000000000054;
              uVar15 = in_stack_000000e0;
            }
          }
        }
        uVar25 = uVar25 + 1;
        bVar26 = iVar18 != param_4;
        iVar18 = iVar18 + 1;
      } while (bVar26);
      bVar26 = iVar8 != in_stack_00000248;
      unaff_R15 = in_stack_000000d0;
      iVar8 = iVar8 + 1;
    } while (bVar26);
  }
  return;
LAB_1803c576d:
  in_R10 = in_stack_00000048;
  FUN_18013ae60(uVar12,uVar15,param_3,uVar22,uVar4);
  if (in_stack_00000270 == '\0') {
    uVar7 = ((uint)(in_stack_000000e8 >> 0x10) & 0xffff ^ (uint)in_stack_000000e8 ^ 0x3d) * 9;
    uStack0000000000000088 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
    uStack0000000000000088 = uStack0000000000000088 >> 0xf ^ uStack0000000000000088;
    uVar12 = (ulonglong)((int)_uStack00000000000000d8 + 4);
  }
  else {
    uStack0000000000000088 = 0;
    uVar12 = in_stack_000000e8;
  }
  unaff_R15 = in_stack_000000d0;
  uVar15 = in_stack_000000e0;
  param_4 = in_stack_00000258;
  if ((int)_uStack00000000000000b8 - 1U < 4) {
                    /* WARNING: Could not recover jumptable at 0x0001803c5829. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_18052e520 +
              *(int *)(&DAT_18052e520 + (ulonglong)((int)_uStack00000000000000b8 - 1) * 4)))
              (&DAT_18052e520 +
               *(int *)(&DAT_18052e520 + (ulonglong)((int)_uStack00000000000000b8 - 1) * 4),
               in_stack_00000250);
    return;
  }
  goto joined_r0x0001803c7794;
}

 (GhidraScript)  
INFO  DecompCreate.java> === FUN_1803c4670 @ 1803c4670  (size 5446) === (GhidraScript)  
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803c4670(longlong param_1,undefined8 param_2,uint param_3,uint param_4,uint param_5,
                  int param_6,int param_7,int param_8,int param_9,uint param_10,byte param_11)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  byte bVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  uint uVar18;
  int iVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  int iVar23;
  bool bVar24;
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 in_ZMM3 [64];
  float fVar32;
  float fVar33;
  undefined1 auVar34 [64];
  undefined1 auVar35 [64];
  ulonglong local_1a8;
  uint local_190;
  float local_18c;
  undefined8 local_188;
  float local_180;
  undefined4 local_17c;
  undefined8 local_178;
  float local_170;
  undefined4 local_16c;
  ulonglong local_168;
  ulonglong local_160;
  int local_154;
  ulonglong local_150;
  ulonglong local_148;
  ulonglong local_140;
  ulonglong local_138;
  ulonglong local_130;
  int local_128;
  int local_120;
  ulonglong local_110;
  ulonglong local_108;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined4 local_e8;
  ulonglong local_d0;
  ulonglong uVar19;
  
  local_150 = (ulonglong)param_4;
  uVar17 = (ulonglong)param_3;
  if (param_11 == 0) {
    local_f8 = _DAT_18052e6b0;
    uStack_f0 = _UNK_18052e6b8;
    local_e8 = 4;
    local_d0 = 5;
  }
  else {
    local_f8 = 0x200000001;
    local_d0 = 2;
  }
  uVar14 = (param_10 >> 0x10 ^ param_10 ^ 0x3d) * 9;
  uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
  local_160 = (ulonglong)
              *(uint *)((longlong)&local_f8 + ((ulonglong)(uVar14 >> 0xf ^ uVar14) % local_d0) * 4);
  uVar14 = param_5 + 1;
  param_4 = param_4 - 1;
  FUN_1804825a0(param_1,param_2,uVar17,(ulonglong)param_4,uVar14,param_6,param_7 + 1,1);
  local_110 = (ulonglong)param_4;
  FUN_1804825a0(param_1,param_2,param_3,param_4,param_5 + 2,param_6,param_7,1);
  local_120 = param_7 + -2;
  local_128 = param_6 + -2;
  local_154 = param_5 + 3;
  local_168 = (ulonglong)(param_3 + 1);
  FUN_1804825a0(param_1,param_2,local_168,local_150,local_154,local_128,local_120,1);
  uVar5 = (int)local_150 + 1;
  local_138 = (ulonglong)uVar5;
  uVar18 = param_3 - 1;
  uVar19 = (ulonglong)uVar18;
  uVar1 = param_1 + 0x10;
  local_148 = uVar17;
  uVar17 = uVar1;
  if (3 < param_7) {
    iVar20 = (int)local_150 + param_7 + -2;
    fVar32 = DAT_1804fb6e8;
    do {
      FUN_180483da0(param_2,&local_18c,uVar19,uVar5,uVar14);
      if ((((-1 < (int)(uVar5 | uVar18 | uVar14)) && ((int)param_3 <= *(int *)(param_1 + 4))) &&
          ((int)uVar5 < *(int *)(param_1 + 8))) && ((int)uVar14 < *(int *)(param_1 + 0xc))) {
        uVar16 = (ulonglong)(uint)(int)(fVar32 * (float)local_188);
        uVar9 = (*(int *)(param_1 + 8) * uVar14 + uVar5) * *(int *)(param_1 + 4) + uVar18;
        lVar4 = (ulonglong)uVar9 * 3;
        *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
        *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
        *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
        if (0x1ffff < uVar9) goto LAB_1803c576d;
        bVar3 = (byte)uVar9 & 0x3f;
        puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar9 >> 6) * 8);
        *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < iVar20);
    uVar5 = param_6 + param_3;
    uVar16 = local_138 & 0xffffffff;
    do {
      uVar9 = (uint)uVar16;
      FUN_180483da0(param_2,&local_18c,uVar5,uVar16,uVar14);
      if (((-1 < (int)(uVar9 | uVar5 | uVar14)) && ((int)uVar5 < *(int *)(param_1 + 4))) &&
         (((int)uVar9 < *(int *)(param_1 + 8) && ((int)uVar14 < *(int *)(param_1 + 0xc))))) {
        uVar16 = (ulonglong)(uint)(int)(fVar32 * (float)local_188);
        uVar10 = (*(int *)(param_1 + 8) * uVar14 + uVar9) * *(int *)(param_1 + 4) + uVar5;
        lVar4 = (ulonglong)uVar10 * 3;
        *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
        *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
        *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
        if (0x1ffff < uVar10) goto LAB_1803c576d;
        bVar3 = (byte)uVar10 & 0x3f;
        puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar10 >> 6) * 8);
        *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
      uVar16 = (ulonglong)(uVar9 + 1);
    } while ((int)(uVar9 + 1) < iVar20);
  }
  param_3 = param_6 + param_3;
  local_1a8 = (ulonglong)param_3;
  uVar5 = (int)local_150 - 2;
  local_108 = (ulonglong)uVar5;
  iVar20 = param_7 / 2;
  if ((-2 < param_6) && (0 < param_9 && 5 < param_7)) {
    uVar9 = (int)local_168 + param_6;
    if ((int)uVar9 < (int)(uint)local_148) {
      uVar9 = (uint)local_148;
    }
    uVar21 = uVar19;
    fVar32 = DAT_1804fb6e8;
    do {
      uVar22 = local_150 & 0xffffffff;
      do {
        uVar15 = (uint)uVar22;
        uVar12 = (uint)uVar21;
        uVar10 = param_5 - param_9;
        do {
          uVar10 = uVar10 + 1;
          uVar17 = uVar21;
          FUN_180483da0(param_2,&local_18c,uVar21,uVar22,uVar10);
          if ((((-1 < (int)(uVar15 | uVar12 | uVar10)) && ((int)uVar12 < *(int *)(param_1 + 4))) &&
              ((int)uVar15 < *(int *)(param_1 + 8))) && ((int)uVar10 < *(int *)(param_1 + 0xc))) {
            uVar16 = CONCAT44((int)(uVar17 >> 0x20),(int)(fVar32 * (float)local_188));
            uVar13 = (*(int *)(param_1 + 8) * uVar10 + uVar15) * *(int *)(param_1 + 4) + uVar12;
            lVar4 = (ulonglong)uVar13 * 3;
            *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
            *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
            *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
            uVar17 = (ulonglong)param_5;
            if (0x1ffff < uVar13) goto LAB_1803c576d;
            bVar3 = (byte)uVar13 & 0x3f;
            puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar13 >> 6) * 8);
            *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
          }
        } while ((int)uVar10 < (int)param_5);
        uVar22 = (ulonglong)(uVar15 + 1);
      } while ((int)(uVar15 + 1) < (int)(uVar5 + iVar20));
      uVar21 = (ulonglong)(uVar12 + 1);
    } while (uVar12 + 1 != uVar9);
  }
  iVar7 = local_128;
  uVar17 = local_148;
  uVar5 = param_10 + 2;
  uVar9 = (param_10 + 1 >> 0x10 ^ param_10 + 1 ^ 0x3d) * 9;
  uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
  uVar10 = (uVar9 >> 0xf ^ uVar9) % 5;
  uVar15 = 0;
  uVar9 = uVar5;
  if (param_11 != 0) {
    uVar9 = param_10 + 3;
    uVar5 = (uVar5 >> 0x10 ^ uVar5 ^ 0x3d) * 9;
    uVar15 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar15 = uVar15 >> 0xf ^ uVar15;
    uVar5 = uVar10 + 3;
    if ((int)local_160 != 1) {
      uVar5 = uVar10;
    }
    uVar10 = uVar5;
    if ((uVar15 & 1) != 0) {
      uVar10 = 0;
    }
  }
  fVar32 = (float)uVar10 * DAT_1804fb6e8 + (float)param_9;
  fVar33 = (float)(int)(uVar10 + param_9);
  FUN_1804825a0(param_1,param_2,local_148 & 0xffffffff,local_110,(int)((float)(int)uVar14 - fVar32),
                param_6,1,(int)(fVar32 + DAT_1804fbfd8));
  FUN_1804825a0(param_1,param_2,local_168,local_108,(int)((float)(int)(param_5 + 2) - fVar33),iVar7,
                1,(int)fVar33);
  iVar7 = (int)local_150;
  if ((uVar15 & 1) != 0) {
    uVar14 = (uVar9 >> 0x10 ^ uVar9 ^ 0x3d) * 9;
    uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
    uVar15 = (uVar14 >> 0xf ^ uVar14) % 5;
    auVar27._4_4_ = uVar9;
    auVar27._0_4_ = uVar9;
    auVar27._8_4_ = uVar9;
    auVar27._12_4_ = uVar9;
    auVar27 = vpaddd_avx(auVar27,_DAT_180513450);
    uVar14 = (uVar9 + 1 >> 0x10 ^ uVar9 + 1 ^ 0x3d) * 9;
    uVar5 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
    uVar14 = (uVar9 + 4 >> 0x10 ^ uVar9 + 4 ^ 0x3d) * 9;
    uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
    local_180 = (float)((uVar14 >> 0xf ^ uVar14) % 0xd2 + 0x1e);
    uVar14 = ((uVar5 >> 0xf ^ uVar5) & 1) * 2 + 4;
    auVar26 = vpsrld_avx(auVar27,0x10);
    local_18c = 0.0;
    auVar28._4_4_ = DAT_1805019e0;
    auVar28._0_4_ = DAT_1805019e0;
    auVar28._8_4_ = DAT_1805019e0;
    auVar28._12_4_ = DAT_1805019e0;
    auVar26 = auVar27 ^ auVar28 ^ auVar26;
    auVar27 = vpslld_avx(auVar26,3);
    auVar27 = vpaddd_avx(auVar26,auVar27);
    auVar26 = vpsrld_avx(auVar27,4);
    auVar29._4_4_ = DAT_1805019e4;
    auVar29._0_4_ = DAT_1805019e4;
    auVar29._8_4_ = DAT_1805019e4;
    auVar29._12_4_ = DAT_1805019e4;
    auVar27 = vpmulld_avx(auVar26 ^ auVar27,auVar29);
    auVar28 = vpsrld_avx(auVar27,0xf);
    auVar29 = vpsrld_avx(auVar28 ^ auVar27,1);
    auVar30._4_4_ = DAT_18052ed84;
    auVar30._0_4_ = DAT_18052ed84;
    auVar30._8_4_ = DAT_18052ed84;
    auVar30._12_4_ = DAT_18052ed84;
    auVar26 = vpshufd_avx(auVar29,0xf5);
    auVar26 = vpmuludq_avx(auVar26,auVar30);
    auVar29 = vpmuludq_avx(auVar29,auVar30);
    auVar29 = vpshufd_avx(auVar29,0xf5);
    auVar26 = vpblendd_avx2(auVar29,auVar26,10);
    auVar26 = vpsrld_avx(auVar26,6);
    auVar31._4_4_ = DAT_18052ed88;
    auVar31._0_4_ = DAT_18052ed88;
    auVar31._8_4_ = DAT_18052ed88;
    auVar31._12_4_ = DAT_18052ed88;
    in_ZMM3 = ZEXT1664(auVar31);
    auVar26 = vpmulld_avx(auVar26,auVar31);
    auVar27 = vpsubd_avx(auVar28 ^ auVar27,auVar26);
    auVar26._4_4_ = DAT_180501a74;
    auVar26._0_4_ = DAT_180501a74;
    auVar26._8_4_ = DAT_180501a74;
    auVar26._12_4_ = DAT_180501a74;
    auVar27 = vpaddd_avx(auVar27,auVar26);
    auVar27 = vcvtdq2ps_avx(auVar27);
    local_188 = vmovlps_avx(auVar27);
    local_17c = 0;
    local_178 = vmovlps_avx(auVar27);
    local_16c = 0;
    uVar5 = (uVar9 + 5 >> 0x10 ^ uVar9 + 5 ^ 0x3d) * 9;
    uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar5 = ((uVar5 >> 0xf ^ uVar5) % 3) * 2 + 2;
    uVar10 = (uVar9 + 6 >> 0x10 ^ uVar9 + 6 ^ 0x3d) * 9;
    uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
    iVar23 = param_6 / 2 + (int)uVar17;
    local_170 = local_180;
    FUN_1804828e0(param_1,&local_18c,iVar23 - (uVar5 >> 1),
                  ((uVar10 >> 0xf ^ uVar10) & 1) + iVar7 + -4,(uVar15 + param_5 + -3) - (uVar5 >> 1)
                  ,uVar5,uVar5,uVar5);
    uVar5 = (uVar9 + 7 >> 0x10 ^ uVar9 + 7 ^ 0x3d) * 9;
    uVar10 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar10 = uVar10 >> 0xf ^ uVar10;
    uVar5 = (uVar9 + 8 >> 0x10 ^ uVar9 + 8 ^ 0x3d) * 9;
    uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
    uVar5 = (uVar5 >> 0xf ^ uVar5) & 1;
    FUN_1804828e0(param_1,param_2,iVar23 - (uVar14 >> 1),uVar5 + iVar7 + -6,
                  ((param_5 + uVar15 + uVar5) - uVar10 % 6) + -7,uVar14,4,uVar10 % 6 + 4);
    uVar9 = uVar9 + 10;
  }
  local_140 = (ulonglong)uVar9;
  local_128 = param_5 - 2;
  iVar23 = iVar20 + iVar7;
  uVar5 = (iVar20 + iVar7) - 1;
  uVar14 = param_5 - 3;
  fVar32 = DAT_1804fb6e8;
  do {
    uVar14 = uVar14 + 1;
    uVar16 = uVar19;
    FUN_180483da0(param_2,&local_18c,uVar19,uVar5,uVar14);
    uVar17 = (ulonglong)param_5;
    if (-1 < (int)(uVar5 | uVar18 | uVar14)) {
      if ((((int)local_148 <= *(int *)(param_1 + 4)) && (iVar23 <= *(int *)(param_1 + 8))) &&
         ((int)uVar14 < *(int *)(param_1 + 0xc))) {
        uVar16 = CONCAT44((int)(uVar16 >> 0x20),(int)(fVar32 * (float)local_188));
        uVar9 = (*(int *)(param_1 + 8) * uVar14 + uVar5) * *(int *)(param_1 + 4) + uVar18;
        lVar4 = (ulonglong)uVar9 * 3;
        *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
        *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
        *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
        if (0x1ffff < uVar9) goto LAB_1803c576d;
        bVar3 = (byte)uVar9 & 0x3f;
        puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar9 >> 6) * 8);
        *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
    }
  } while ((int)uVar14 < (int)param_5);
  uVar14 = param_5 - 3;
  uVar9 = iVar23 - 2;
  uVar10 = param_5 - 4;
  do {
    uVar10 = uVar10 + 1;
    uVar17 = uVar19;
    FUN_180483da0(param_2,&local_18c,uVar19,uVar9,uVar10);
    if (-1 < (int)(uVar9 | uVar18 | uVar10)) {
      if ((((int)local_148 <= *(int *)(param_1 + 4)) && ((int)uVar9 < *(int *)(param_1 + 8))) &&
         ((int)uVar10 < *(int *)(param_1 + 0xc))) {
        uVar16 = CONCAT44((int)(uVar17 >> 0x20),(int)(fVar32 * (float)local_188));
        uVar15 = (*(int *)(param_1 + 8) * uVar10 + uVar9) * *(int *)(param_1 + 4) + uVar18;
        lVar4 = (ulonglong)uVar15 * 3;
        *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
        *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
        *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
        uVar17 = (ulonglong)param_5;
        if (0x1ffff < uVar15) goto LAB_1803c576d;
        bVar3 = (byte)uVar15 & 0x3f;
        puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar15 >> 6) * 8);
        *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
    }
  } while ((int)uVar10 < (int)param_5);
  do {
    uVar14 = uVar14 + 1;
    uVar17 = local_1a8;
    FUN_180483da0(param_2,&local_18c,local_1a8,uVar5,uVar14);
    if ((((-1 < (int)(uVar5 | param_3 | uVar14)) && ((int)param_3 < *(int *)(param_1 + 4))) &&
        (iVar23 <= *(int *)(param_1 + 8))) && ((int)uVar14 < *(int *)(param_1 + 0xc))) {
      uVar16 = CONCAT44((int)(uVar17 >> 0x20),(int)(fVar32 * (float)local_188));
      uVar10 = (*(int *)(param_1 + 8) * uVar14 + uVar5) * *(int *)(param_1 + 4) + param_3;
      lVar4 = (ulonglong)uVar10 * 3;
      *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
      *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
      *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
      uVar17 = (ulonglong)param_5;
      if (0x1ffff < uVar10) goto LAB_1803c576d;
      bVar3 = (byte)uVar10 & 0x3f;
      puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar10 >> 6) * 8);
      *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
    }
  } while ((int)uVar14 < (int)param_5);
  uVar14 = param_5 - 4;
  do {
    uVar14 = uVar14 + 1;
    uVar16 = local_1a8;
    FUN_180483da0(param_2,&local_18c,local_1a8,uVar9,uVar14);
    uVar17 = (ulonglong)param_5;
    if (((-1 < (int)(uVar9 | param_3 | uVar14)) && ((int)param_3 < *(int *)(param_1 + 4))) &&
       (((int)uVar9 < *(int *)(param_1 + 8) && ((int)uVar14 < *(int *)(param_1 + 0xc))))) {
      uVar16 = CONCAT44((int)(uVar16 >> 0x20),(int)(fVar32 * (float)local_188));
      uVar5 = (*(int *)(param_1 + 8) * uVar14 + uVar9) * *(int *)(param_1 + 4) + param_3;
      lVar4 = (ulonglong)uVar5 * 3;
      *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
      *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
      *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
      if (0x1ffff < uVar5) goto LAB_1803c576d;
      bVar3 = (byte)uVar5 & 0x3f;
      puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar5 >> 6) * 8);
      *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
    }
  } while ((int)uVar14 < (int)param_5);
  uVar14 = (uint)local_140;
  uVar5 = ((uint)(local_140 >> 0x10) & 0xffff ^ uVar14 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  uVar9 = (uVar5 >> 0xf ^ uVar5) & 1;
  iVar20 = uVar9 + 2;
  uVar5 = (uVar14 + 1 >> 0x10 ^ uVar14 + 1 ^ 0x3d) * 9;
  uVar5 = (uVar5 >> 4 ^ uVar5) * 0x27d4eb2d;
  local_130 = (ulonglong)(uVar14 + 3);
  uVar14 = (uVar14 + 2 >> 0x10 ^ uVar14 + 2 ^ 0x3d) * 9;
  uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
  auVar34 = ZEXT1664(CONCAT124(in_ZMM3._4_12_,(float)iVar20));
  auVar35 = ZEXT1664(CONCAT124(in_ZMM3._4_12_,
                               (float)((uVar5 >> 0xf ^ uVar5) % 6 + (uint)param_11 * 2 + 3)));
  local_168 = (ulonglong)(uVar9 + 1);
  iVar7 = 0;
  fVar33 = DAT_1804fb290;
  do {
    fVar25 = (float)(iVar20 - iVar7) / auVar34._0_4_;
    if (((uVar14 >> 0xf ^ uVar14) & 1) == 0) {
      fVar25 = fVar33 - (fVar33 - fVar25) * (fVar33 - fVar25);
    }
    iVar6 = (int)(auVar35._0_4_ * fVar25);
    if (0 < iVar6) {
      uVar9 = iVar23 + iVar7;
      uVar10 = param_5 - iVar6;
      uVar5 = uVar10;
      do {
        uVar5 = uVar5 + 1;
        uVar17 = uVar19;
        FUN_180483da0(param_2,&local_18c,uVar19,uVar9,uVar5);
        if (-1 < (int)(uVar9 | uVar18 | uVar5)) {
          if ((((int)local_148 <= *(int *)(param_1 + 4)) && ((int)uVar9 < *(int *)(param_1 + 8))) &&
             ((int)uVar5 < *(int *)(param_1 + 0xc))) {
            uVar16 = CONCAT44((int)(uVar17 >> 0x20),(int)(fVar32 * (float)local_188));
            uVar15 = (*(int *)(param_1 + 8) * uVar5 + uVar9) * *(int *)(param_1 + 4) + uVar18;
            lVar4 = (ulonglong)uVar15 * 3;
            *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
            *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
            *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
            uVar17 = (ulonglong)param_5;
            if (0x1ffff < uVar15) goto LAB_1803c576d;
            bVar3 = (byte)uVar15 & 0x3f;
            puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar15 >> 6) * 8);
            *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
          }
        }
      } while ((int)uVar5 < (int)param_5);
      do {
        uVar10 = uVar10 + 1;
        uVar17 = local_1a8;
        FUN_180483da0(param_2,&local_18c,local_1a8,uVar9,uVar10);
        if ((((-1 < (int)(uVar9 | param_3 | uVar10)) && ((int)param_3 < *(int *)(param_1 + 4))) &&
            ((int)uVar9 < *(int *)(param_1 + 8))) && ((int)uVar10 < *(int *)(param_1 + 0xc))) {
          uVar16 = CONCAT44((int)(uVar17 >> 0x20),(int)(fVar32 * (float)local_188));
          uVar5 = (*(int *)(param_1 + 8) * uVar10 + uVar9) * *(int *)(param_1 + 4) + param_3;
          lVar4 = (ulonglong)uVar5 * 3;
          *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
          *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
          *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
          uVar17 = (ulonglong)param_5;
          if (0x1ffff < uVar5) goto LAB_1803c576d;
          bVar3 = (byte)uVar5 & 0x3f;
          puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar5 >> 6) * 8);
          *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
      } while ((int)uVar10 < (int)param_5);
    }
    uVar17 = (ulonglong)param_5;
    bVar24 = iVar7 != (uint)local_168;
    uVar16 = uVar1;
    iVar7 = iVar7 + 1;
  } while (bVar24);
LAB_1803c5772:
  if (param_11 == 0) {
    uVar14 = ((uint)(local_130 >> 0x10) & 0xffff ^ (uint)local_130 ^ 0x3d) * 9;
    local_190 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
    local_190 = local_190 >> 0xf ^ local_190;
    uVar19 = (ulonglong)((int)local_140 + 4);
  }
  else {
    local_190 = 0;
    uVar19 = local_130;
  }
  if ((int)local_160 - 1U < 4) {
                    /* WARNING: Could not recover jumptable at 0x0001803c5829. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_18052e520 + *(int *)(&DAT_18052e520 + (ulonglong)((int)local_160 - 1) * 4)))
              (&DAT_18052e520 + *(int *)(&DAT_18052e520 + (ulonglong)((int)local_160 - 1) * 4),
               param_7);
    return;
  }
  if (((-2 < param_6) && ((local_190 & 1) != 0)) &&
     (SBORROW4(param_8,-param_9) == param_8 + param_9 < 0)) {
    local_168 = CONCAT44(local_168._4_4_,(int)local_150 + -4);
    uVar14 = (int)local_150 - 3;
    iVar7 = (int)uVar17;
    uVar21 = local_138;
    iVar20 = -1;
    do {
      uVar5 = iVar20 + (int)local_148;
      uVar18 = (uint)uVar21;
      iVar23 = iVar7 - param_9;
      iVar6 = -param_9;
      do {
        uVar9 = iVar6 + (int)uVar17;
        if ((-1 < (int)(uVar9 | uVar5 | uVar18)) &&
           (iVar8 = *(int *)(param_1 + 4), (int)uVar5 < iVar8)) {
          uVar10 = (uint)uVar21;
          if (((int)uVar10 < *(int *)(param_1 + 8)) && ((int)uVar9 < *(int *)(param_1 + 0xc))) {
            iVar11 = *(int *)(param_1 + 8) * uVar9;
            lVar4 = (ulonglong)((iVar11 + uVar10) * iVar8 + uVar5) * 3;
            if (((*(char *)(uVar16 + lVar4) != '\0') || (*(char *)(uVar16 + 1 + lVar4) != '\0')) ||
               (*(char *)(uVar16 + 2 + lVar4) != '\0')) {
              uVar15 = uVar9 | uVar5;
              if ((((-1 < (int)(uVar15 | uVar10)) &&
                   (uVar10 = (uint)local_150, -1 < (int)(uVar15 | uVar10))) &&
                  ((lVar4 = (ulonglong)((uVar10 + iVar11) * iVar8 + uVar5) * 3,
                   *(char *)(uVar16 + lVar4) != '\0' ||
                   ((*(char *)(uVar16 + 1 + lVar4) != '\0' ||
                    (*(char *)(uVar16 + 2 + lVar4) != '\0')))))) &&
                 ((((uVar10 = (uint)local_110, -1 < (int)(uVar15 | uVar10) &&
                    (((lVar4 = (ulonglong)((uVar10 + iVar11) * iVar8 + uVar5) * 3,
                      *(char *)(uVar16 + lVar4) != '\0' || (*(char *)(uVar16 + 1 + lVar4) != '\0'))
                     || (*(char *)(uVar16 + 2 + lVar4) != '\0')))) &&
                   (uVar10 = (uint)local_108, -1 < (int)(uVar15 | uVar10))) &&
                  ((((lVar4 = (ulonglong)((uVar10 + iVar11) * iVar8 + uVar5) * 3,
                     *(char *)(uVar16 + lVar4) != '\0' || (*(char *)(uVar16 + 1 + lVar4) != '\0'))
                    || (*(char *)(uVar16 + 2 + lVar4) != '\0')) &&
                   (uVar10 = uVar14, -1 < (int)(uVar15 | uVar14))))))) {
                lVar4 = (ulonglong)((iVar11 + uVar14) * iVar8 + uVar5) * 3;
                uVar10 = (uint)local_168;
                if ((*(char *)(uVar16 + 1 + lVar4) == '\0' && *(char *)(uVar16 + lVar4) == '\0') &&
                    *(char *)(uVar16 + 2 + lVar4) == '\0') {
                  uVar10 = uVar14;
                }
              }
              uVar12 = ((uint)(uVar19 >> 0x10) & 0xffff ^ (uint)uVar19 ^ 0x3d) * 9;
              uVar12 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
              iVar8 = ((uVar12 >> 0xf ^ uVar12) % 5 - (uint)(iVar6 < 2)) + -2;
              if (0 < iVar8) {
                uVar12 = (uVar10 - iVar8) + 1;
                do {
                  uVar17 = (ulonglong)uVar5;
                  FUN_180483da0(param_2,&local_18c,uVar17,uVar12,uVar9);
                  if (((-1 < (int)(uVar12 | uVar15)) && ((int)uVar5 < *(int *)(param_1 + 4))) &&
                     (((int)uVar12 < *(int *)(param_1 + 8) && ((int)uVar9 < *(int *)(param_1 + 0xc))
                      ))) {
                    uVar16 = CONCAT44((int)(uVar17 >> 0x20),(int)(fVar32 * (float)local_188));
                    uVar13 = (*(int *)(param_1 + 8) * iVar23 + uVar12) * *(int *)(param_1 + 4) +
                             uVar5;
                    lVar4 = (ulonglong)uVar13 * 3;
                    *(char *)(uVar1 + lVar4) = (char)(int)(fVar32 * local_18c);
                    *(char *)(param_1 + 0x11 + lVar4) = (char)(int)(fVar32 * (float)local_188);
                    *(char *)(param_1 + 0x12 + lVar4) = (char)(int)(fVar32 * local_188._4_4_);
                    uVar17 = uVar1;
                    if (0x1ffff < uVar13) goto LAB_1803c576d;
                    bVar3 = (byte)uVar13 & 0x3f;
                    puVar2 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar13 >> 6) * 8);
                    *puVar2 = *puVar2 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
                  }
                  uVar12 = uVar12 + 1;
                } while ((int)uVar12 < (int)(uVar10 + 1));
                uVar17 = (ulonglong)param_5;
                uVar16 = uVar1;
              }
              uVar19 = (ulonglong)((uint)uVar19 + 1);
              uVar21 = local_138;
            }
          }
        }
        iVar23 = iVar23 + 1;
        bVar24 = iVar6 != param_8;
        iVar6 = iVar6 + 1;
      } while (bVar24);
      bVar24 = iVar20 != param_6;
      iVar20 = iVar20 + 1;
    } while (bVar24);
  }
  return;
LAB_1803c576d:
  FUN_18013ae60();
  goto LAB_1803c5772;
}

 (GhidraScript)  
INFO  REPORT: Discarding changes to the following read-only file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
