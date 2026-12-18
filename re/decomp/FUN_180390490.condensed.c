INFO  Using log config file: jar:file:/C:/Tools/ghidra_11.4.3_PUBLIC/Ghidra/Framework/Generic/lib/Generic.jar!/generic.log4j.xml (LoggingInitialization)  
INFO  Using log file: C:\Users\User\AppData\Roaming\ghidra\ghidra_11.4.3_PUBLIC\application.log (LoggingInitialization)  
INFO  Loading user preferences: C:\Users\User\AppData\Roaming\ghidra\ghidra_11.4.3_PUBLIC\preferences (Preferences)  
INFO  Loading previous preferences: C:\Users\User\AppData\Roaming\ghidra\ghidra_12.2_PUBLIC\preferences (Preferences)  
INFO  Searching for classes... (ClassSearcher)  
INFO  Class search complete (1976 ms) (ClassSearcher)  
INFO  Initializing SSL Context (SSLContextInitializer)  
INFO  Initializing Random Number Generator... (SecureRandomFactory)  
INFO  Random Number Generator initialization complete: SHA1PRNG (SecureRandomFactory)  
INFO  Trust manager disabled, cacerts have not been set (ApplicationTrustManagerFactory)  
INFO  Headless startup complete (5015 ms) (AnalyzeHeadless)  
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
INFO  DecompCreate.java> === FUN_180390490 @ 180390490  (size 4593) === (GhidraScript)  
INFO  DecompCreate.java> 
void FUN_180390490(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  char cVar6;
  undefined2 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  longlong extraout_RAX;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  ulonglong uVar17;
  longlong lVar18;
  ulonglong uVar19;
  ulonglong *puVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong *puVar23;
  undefined4 uVar24;
  longlong lVar25;
  longlong lVar26;
  longlong lVar27;
  bool bVar28;
  undefined1 auVar29 [16];
  float fVar30;
  ulonglong uVar31;
  undefined8 uVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar35 [64];
  float fVar36;
  uint in_stack_fffffffffffffd58;
  ulonglong in_stack_fffffffffffffd60;
  undefined1 local_288 [4];
  uint local_284;
  ulonglong local_280;
  undefined5 uStack_278;
  undefined3 uStack_273;
  undefined5 uStack_270;
  undefined8 uStack_26b;
  undefined4 local_260;
  undefined2 local_25c;
  ulonglong uStack_258;
  undefined4 uStack_250;
  undefined4 local_24c;
  undefined4 uStack_248;
  undefined8 uStack_244;
  undefined4 local_23c;
  ulonglong local_238;
  undefined8 uStack_230;
  ulonglong local_228;
  undefined8 uStack_220;
  longlong local_218;
  uint local_210 [2];
  undefined8 local_208;
  undefined5 uStack_200;
  undefined3 uStack_1fb;
  undefined8 local_1f8;
  undefined4 uStack_1f0;
  undefined1 local_1ec;
  undefined4 local_1e8;
  undefined2 local_1e4;
  undefined1 local_1e0 [12];
  undefined4 uStack_1d4;
  undefined1 auStack_1d0 [12];
  undefined4 local_1c4;
  undefined1 local_1c0 [16];
  ulonglong local_1b0;
  ulonglong local_1a8;
  undefined8 local_1a0;
  longlong local_198;
  longlong local_190;
  int *local_188;
  int *local_180;
  uint *local_178;
  longlong local_170;
  ulonglong local_168;
  ulonglong uStack_160;
  undefined5 uStack_158;
  undefined3 uStack_153;
  undefined5 uStack_150;
  undefined3 uStack_14b;
  undefined4 uStack_148;
  byte bStack_144;
  undefined4 local_140;
  undefined2 local_13c;
  ulonglong local_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined8 uStack_124;
  undefined4 local_11c;
  ulonglong local_118;
  undefined8 uStack_110;
  int local_fc;
  ulonglong *local_f8;
  ulonglong local_f0;
  ulonglong local_e8;
  ulonglong local_e0;
  ulonglong *local_d8;
  longlong local_d0;
  int local_c4;
  PSRWLOCK local_c0;
  longlong local_b8;
  undefined8 local_b0;
  
  local_b0 = 0xfffffffffffffffe;
  local_b8 = param_1;
  if (*(char *)(param_2 + 0x11b08) == '\0') {
    if (*(float *)(param_2 + 0x11ab8) < *(float *)(param_2 + 0x11b30)) {
      return;
    }
    iVar9 = *(int *)(param_2 + 0x11b2c) + 1;
    *(int *)(param_2 + 0x11b2c) = iVar9;
    uVar8 = (*(int *)(param_2 + 0x34) + *(int *)(param_2 + 8)) * 0x27d4eb2f +
            *(int *)(param_2 + 4) * 0x165667b1 + 0x3a8b99c3;
    uVar8 = (uVar8 >> 0xd ^ uVar8) * 0x4bf19f61;
    uVar8 = (uVar8 >> 0x10 ^ uVar8) * 0x27d4eb2f +
            (iVar9 * -0x61c88647 + (uint)*(ushort *)(param_2 + 0xe)) * 0x165667b1;
    uVar10 = (uVar8 >> 0xd ^ uVar8) * 0x4bf19f61;
    *(byte *)(param_2 + 0x99) = *(byte *)(param_2 + 0x99) & 0xbf;
    uVar10 = uVar10 >> 0x10 ^ uVar10;
    uVar17 = (ulonglong)uVar10;
    *(undefined2 *)(param_2 + 0xa8) = 0;
    *(undefined4 *)(param_2 + 0xc0) = 0;
    local_170 = param_2 + 0x960;
    FUN_1803631f0();
    lVar12 = local_b8;
    *(undefined4 *)(param_2 + 0x11ab8) = 0;
    local_210[0] = local_210[0] & 0xffffff00;
    local_1c0 = ZEXT816(0) << 0x40;
    local_208 = 0;
    uStack_200 = 0;
    uStack_1fb = 0;
    local_1f8 = local_1c0._3_8_;
    uStack_1f0 = 0;
    local_1ec = 0;
    local_1e8 = 0x3f800000;
    local_1e4 = 0xff00;
    local_1e0 = local_1c0._0_12_;
    uStack_1d4 = 0;
    auStack_1d0 = local_1c0._4_12_;
    local_1c4 = 1;
    uVar8 = (uVar10 + 0x101 >> 0x10 ^ uVar10 + 0x101 ^ 0x3d) * 9;
    uVar8 = (uVar8 >> 4 ^ uVar8) * 0x27d4eb2d;
    local_e0 = uVar17;
    local_d0 = param_2;
    if (((uVar8 >> 0xf ^ uVar8) & 1) != 0) {
      local_fc = uVar10 + 0x102;
      uVar8 = *(uint *)(param_2 + 0x11ae4);
      uVar10 = *(uint *)(param_2 + 0x11ae8);
      if ((uVar8 & uVar10) != 0xffffffff) {
        lVar26 = local_b8 + 0x198;
        iVar9 = _Mtx_lock(lVar26);
        if (iVar9 == 0) {
          if (*(int *)(lVar12 + 0x1e4) != 0x7fffffff) {
            local_e8 = (ulonglong)*(uint *)(lVar12 + 0x188);
            uVar16 = *(uint *)(lVar12 + 0x18c);
            _Mtx_unlock(lVar26);
            local_190 = lVar12;
            local_188 = &local_c4;
            local_180 = &local_fc;
            local_178 = local_210;
            uVar13 = 0x20;
            if (0x20 < (ulonglong)uVar8) {
              uVar13 = uVar8;
            }
            uVar17 = (ulonglong)(uVar13 - 0x20 >> 5);
            uVar13 = 0x20;
            if (0x20 < (ulonglong)uVar10) {
              uVar13 = uVar10;
            }
            local_c4 = 0;
            local_f0 = (ulonglong)uVar8 + 0x20 >> 5;
            local_198 = param_2;
            if (uVar17 <= local_f0) {
              local_d8 = (ulonglong *)(ulonglong)(uVar13 - 0x20 >> 5);
              puVar20 = (ulonglong *)((ulonglong)uVar10 + 0x20 >> 5);
              local_f8 = puVar20;
              do {
                if (((local_e8 <= uVar17) &&
                    (uVar17 < (uint)(*(int *)(local_b8 + 4) + (int)local_e8))) &&
                   (puVar23 = local_d8, (uint)local_d8 <= (uint)puVar20)) {
                  do {
                    lVar12 = local_b8;
                    if (((ulonglong *)(ulonglong)uVar16 <= puVar23) &&
                       (uVar8 = *(uint *)(local_b8 + 4),
                       puVar23 < (ulonglong *)(ulonglong)(uVar8 + uVar16))) {
                      uVar15 = (uVar17 & 0xffffffff) % (ulonglong)uVar8;
                      uVar31 = ((ulonglong)puVar23 & 0xffffffff) % (ulonglong)uVar8;
                      local_c0 = (PSRWLOCK)
                                 (uVar15 * 8 + *(longlong *)(local_b8 + 200) +
                                 *(longlong *)(local_b8 + 0xd0) * uVar31 * 8);
                      AcquireSRWLockShared(local_c0);
                      lVar26 = uVar15 * 0x90d20 + *(longlong *)(lVar12 + 0xb0);
                      lVar12 = uVar31 * *(longlong *)(lVar12 + 0xb8) * 0x90d20;
                      if ((*(byte *)(lVar12 + lVar26) & 1) != 0) {
                        lVar26 = lVar26 + lVar12;
                        lVar12 = *(longlong *)(lVar26 + 0x8b058);
                        if (lVar12 != 0) {
                          lVar25 = lVar26 + 0x88058;
                          do {
                            FUN_180393000(&local_198);
                            lVar25 = lVar25 + 0x60;
                          } while (lVar25 != lVar12 * 0x60 + lVar26 + 0x88058);
                        }
                      }
                      ReleaseSRWLockShared(local_c0);
                      puVar20 = local_f8;
                    }
                    bVar28 = puVar23 != puVar20;
                    puVar23 = (ulonglong *)((longlong)puVar23 + 1);
                  } while (bVar28);
                }
                bVar28 = uVar17 != local_f0;
                uVar17 = uVar17 + 1;
              } while (bVar28);
            }
            lVar12 = local_b8 + 0x257688;
            lVar26 = 0x257688;
            uVar32 = 0;
            uVar17 = 0;
            auVar35 = ZEXT1664(CONCAT412(DAT_1804fe928,
                                         CONCAT48(DAT_1804fe928,
                                                  CONCAT44(DAT_1804fe928,DAT_1804fe928))));
            fVar36 = 0.0;
            fVar34 = DAT_1804fe4e4;
            fVar30 = DAT_180512270;
            do {
              local_168 = local_168 & 0xffffffffffffff00;
              uStack_150 = (undefined5)(uVar17 >> 0x18);
              uStack_14b = (undefined3)uVar32;
              uStack_148 = (undefined4)((ulonglong)uVar32 >> 0x18);
              bStack_144 = (byte)((ulonglong)uVar32 >> 0x38);
              uStack_158 = (undefined5)uVar32;
              uStack_153 = (undefined3)((ulonglong)uVar32 >> 0x28);
              local_140 = 0x3f800000;
              local_13c = 0xff00;
              uStack_128 = (undefined4)(uVar17 >> 0x20);
              uStack_130 = (undefined4)uVar32;
              uStack_12c = (undefined4)((ulonglong)uVar32 >> 0x20);
              local_11c = 1;
              uStack_160 = uVar17;
              local_138 = uVar17;
              uStack_124 = uVar32;
              local_118 = uVar17;
              uStack_110 = uVar32;
              cVar6 = FUN_180393280(local_b8,local_b8 + lVar26,&local_168);
              fVar33 = fVar30;
              if (((cVar6 != '\0') && ((local_168 & 0xff) < 0x23)) &&
                 ((0x700002200U >> (local_168 & 0x3f) & 1) != 0)) {
                if ((byte)((char)local_168 - 0x20U) < 3) {
                  lVar27 = 0;
                  local_c0 = (PSRWLOCK)0x0;
                  uVar15 = 0;
                  lVar18 = 0;
                  lVar25 = local_b8;
                  do {
                    if (*(char *)(lVar25 + 0x257695 + lVar27) == '\x1b') {
                      local_288[0] = 0;
                      uStack_270 = (undefined5)(uVar17 >> 0x18);
                      uStack_278 = (undefined5)uVar32;
                      uStack_273 = (undefined3)((ulonglong)uVar32 >> 0x28);
                      local_260 = 0x3f800000;
                      local_25c = 0xff00;
                      uStack_248 = (undefined4)(uVar17 >> 0x20);
                      uStack_250 = (undefined4)uVar32;
                      local_24c = (undefined4)((ulonglong)uVar32 >> 0x20);
                      local_23c = 1;
                      local_280 = uVar17;
                      uStack_26b = uVar32;
                      uStack_258 = uVar17;
                      uStack_244 = uVar32;
                      local_238 = uVar17;
                      uStack_230 = uVar32;
                      cVar6 = FUN_180393280(lVar25,lVar12 + lVar27,local_288);
                      lVar25 = local_b8;
                      if (cVar6 != '\0') {
                        fVar4 = fVar34 * (float)(longlong)(local_280 - uStack_160);
                        fVar5 = fVar34 * (float)(CONCAT35(uStack_273,uStack_278) -
                                                CONCAT35(uStack_153,uStack_158));
                        fVar4 = fVar4 * fVar4 + fVar5 * fVar5;
                        if (fVar4 < fVar30) {
                          local_c0 = (PSRWLOCK)CONCAT71((int7)(local_280 - uStack_160 >> 8),1);
                          lVar18 = CONCAT35(uStack_273,uStack_278);
                          uVar15 = local_280;
                          fVar30 = fVar4;
                        }
                      }
                    }
                    lVar27 = lVar27 + 0x34;
                  } while (lVar27 != 0x680);
                  if (((ulonglong)local_c0 & 1) != 0) {
                    fVar30 = fVar34 * (float)(longlong)(uVar15 - uStack_160);
                    fVar4 = fVar34 * (float)(lVar18 - CONCAT35(uStack_153,uStack_158));
                    auVar29 = vandps_avx(auVar35._0_16_,ZEXT416((uint)fVar30));
                    auVar3 = vandps_avx(auVar35._0_16_,ZEXT416((uint)fVar4));
                    bStack_144 = (fVar30 <= fVar36) * '\x02' + 1;
                    if (auVar29._0_4_ <= auVar3._0_4_) {
                      bStack_144 = (fVar36 < fVar4) * '\x02';
                    }
                  }
                }
                FUN_180393000(&local_198,&local_168);
              }
              lVar26 = lVar26 + 0x34;
              fVar30 = fVar33;
            } while (lVar26 != 0x257d08);
            if (local_c4 != 0) {
              *(undefined1 *)(local_d0 + 0x11b08) = 2;
              *(undefined8 *)(local_d0 + 0x11b10) = local_208;
              *(ulonglong *)(local_d0 + 0x11b18) = CONCAT35(uStack_1fb,uStack_200);
              *(undefined8 *)(local_d0 + 0x11b20) = local_1f8;
              *(undefined1 *)(local_d0 + 0x11b28) = (undefined1)local_210[0];
              *(undefined1 *)(local_d0 + 0x11b29) = local_1ec;
              return;
            }
            goto LAB_180390edb;
          }
        }
        else {
          std::_Throw_Cpp_error(5);
          lVar12 = extraout_RAX;
        }
        *(undefined4 *)(lVar12 + 0x1e4) = 0x7ffffffe;
        std::_Throw_Cpp_error(6);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
LAB_180390edb:
    uVar8 = *(uint *)(local_d0 + 0x11ae4);
    uVar10 = *(uint *)(local_d0 + 0x11ae8);
    if ((uVar8 & uVar10) != 0xffffffff) {
      uVar24 = 0x20;
      if ((*(uint *)(local_d0 + 0x1220c) & 0x20) == 0) {
        uVar24 = 0x8f;
      }
      local_d8 = (ulonglong *)(local_d0 + 0x11b10);
      if (*(uint *)(local_d0 + 0x1220c) == 0xffffffff) {
        uVar24 = 0x8f;
      }
      local_f0 = (ulonglong)uVar10 << 0x20 | 0x80000000;
      uVar15 = (ulonglong)uVar8 << 0x20 | 0x80000000;
      local_c0 = (PSRWLOCK)CONCAT44(local_c0._4_4_,(uVar10 >> 4) - 2);
      local_f8 = (ulonglong *)CONCAT44(local_f8._4_4_,(uVar8 >> 4) - 2);
      local_e8 = local_d0 + 0x80;
      uVar16 = (int)local_e0 + 0x103;
      iVar9 = 0x18;
      uVar17 = 0;
      uVar31 = 0;
      fVar34 = DAT_1804fe4e4;
      fVar30 = DAT_180512270;
      do {
        uVar13 = (uVar16 >> 0x10 ^ uVar16 ^ 0x3d) * 9;
        uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
        uVar13 = uVar13 >> 0xf ^ uVar13;
        if ((1 < uVar13 % 5 + (uVar8 >> 4)) &&
           (uVar14 = (uVar13 + 0x85ebca6b >> 0x10 ^ uVar13 + 0x85ebca6b ^ 0x3d) * 9,
           uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d, uVar14 = (uVar14 >> 0xf ^ uVar14) % 5,
           1 < uVar14 + (uVar10 >> 4))) {
          uStack_158 = 0;
          uStack_153 = 0;
          uVar11 = (uVar13 + 0xc2b2ae35 >> 0x10 ^ uVar13 + 0xc2b2ae35 ^ 0x3d) * 9;
          uVar11 = (uVar11 >> 4 ^ uVar11) * 0x27d4eb2d;
          local_168 = uVar31;
          uStack_160 = uVar17;
          cVar6 = FUN_18039bd10(local_b8,uVar13 % 5 + (int)local_f8,uVar14 + (int)local_c0,
                                uVar11 >> 0xf ^ uVar11,uVar24,local_e8,&local_168);
          if (cVar6 != '\0') {
            uVar19 = local_168 - uVar15;
            if (local_168 < uVar15) {
              uVar19 = uVar15 - local_168;
            }
            if (uVar19 < 0x2000000001) {
              uVar19 = uStack_160 - local_f0;
              if (uStack_160 < local_f0) {
                uVar19 = local_f0 - uStack_160;
              }
              if ((uVar19 < 0x2000000001) &&
                 (fVar36 = (float)(longlong)(uVar15 - local_168) * fVar34,
                 fVar33 = (float)(longlong)(local_f0 - uStack_160) * fVar34,
                 fVar36 * fVar36 + fVar33 * fVar33 <= fVar30)) {
                local_d8[2] = CONCAT35(uStack_153,uStack_158);
                *local_d8 = local_168;
                local_d8[1] = uStack_160;
                *(undefined1 *)(local_d0 + 0x11b08) = 1;
                uVar8 = (int)local_e0 + 0x104;
                uVar8 = (uVar8 >> 0x10 ^ uVar8 ^ 0x3d) * 9;
                uVar8 = (uVar8 >> 4 ^ uVar8) * 0x27d4eb2d;
                *(byte *)(local_d0 + 0x11b34) = ((byte)(uVar8 >> 0xf) ^ (byte)uVar8) & 1;
                return;
              }
            }
          }
        }
        uVar16 = uVar16 + 0x9e3779b9;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    lVar12 = local_d0;
    uVar8 = (int)local_e0 + 0x105;
    *(undefined8 *)(local_d0 + 0x74) = 0;
    *(undefined4 *)(local_d0 + 0x7c) = 0;
    *(undefined8 *)(local_d0 + 0x58) = 0;
    *(byte *)(local_d0 + 0x98) = *(byte *)(local_d0 + 0x98) & 0xdf;
    FUN_1803631f0(local_170);
    *(byte *)(lVar12 + 0x99) = *(byte *)(lVar12 + 0x99) & 0xbf;
    *(undefined2 *)(lVar12 + 0xa8) = 0;
    uVar8 = (uVar8 >> 0x10 ^ uVar8 ^ 0x3d) * 9;
    uVar8 = (uVar8 >> 4 ^ uVar8) * 0x27d4eb2d;
    *(undefined4 *)(lVar12 + 0xc0) = 0;
    *(undefined1 *)(lVar12 + 0x11b08) = 0;
    *(float *)(lVar12 + 0x11b30) = (float)((uVar8 >> 0xf ^ uVar8) % 0xfa1 + 3000);
    *(undefined4 *)(lVar12 + 0x11ab8) = 0;
    return;
  }
  if (*(float *)(param_2 + 0x11ab8) <= DAT_1804fe5b8) {
    if (*(char *)(param_2 + 0x11b08) == '\x01') {
      uVar17 = *(ulonglong *)(param_2 + 0x40);
      uVar15 = *(ulonglong *)(param_2 + 0x48);
      uVar31 = *(ulonglong *)(param_2 + 0x11b18);
      uVar19 = *(ulonglong *)(param_2 + 0x11b10);
      if ((uVar31 ^ uVar15 | uVar19 ^ uVar17) >> 0x24 == 0) {
        uVar22 = uVar19 - uVar17;
        if (uVar19 <= uVar17) {
          uVar22 = uVar17 - uVar19;
        }
        if (uVar22 < 0xc0000001) {
          uVar22 = uVar31 - uVar15;
          if (uVar31 <= uVar15) {
            uVar22 = uVar15 - uVar31;
          }
          if (uVar22 < 0xc0000001) {
            uVar22 = *(ulonglong *)(param_2 + 0x50);
            uVar1 = *(ulonglong *)(param_2 + 0x11b20);
            uVar21 = uVar22 - uVar1;
            if (uVar22 < uVar1) {
              uVar21 = uVar1 - uVar22;
            }
            if ((uVar21 < 0xc0000001) &&
               (fVar34 = (float)(longlong)-(uVar17 - uVar19) * DAT_1804fe4e4,
               fVar30 = (float)(longlong)-(uVar15 - uVar31) * DAT_1804fe4e4,
               fVar36 = (float)(longlong)(uVar1 - uVar22) * DAT_1804fe4e4,
               fVar36 * fVar36 + fVar34 * fVar34 + fVar30 * fVar30 <= DAT_18052a150)) {
              *(undefined8 *)(param_2 + 0x74) = 0;
              *(undefined4 *)(param_2 + 0x7c) = 0;
              *(undefined8 *)(param_2 + 0x58) = 0;
              FUN_1803631f0(param_2 + 0x960);
              cVar6 = *(char *)(param_2 + 0x11b34);
              uVar8 = (*(int *)(param_2 + 0x34) + *(int *)(param_2 + 8)) * 0x27d4eb2f +
                      *(int *)(param_2 + 4) * 0x165667b1 + 0x777a3d85;
              uVar8 = (uVar8 >> 0xd ^ uVar8) * 0x4bf19f61;
              uVar8 = (uVar8 >> 0x10 ^ uVar8) * 0x27d4eb2f +
                      (*(int *)(param_2 + 0x11b2c) * -0x61c88647 + (uint)*(ushort *)(param_2 + 0xe))
                      * 0x165667b1;
              uVar8 = uVar8 >> 0xd ^ uVar8;
              *(undefined8 *)(param_2 + 0x74) = 0;
              *(undefined4 *)(param_2 + 0x7c) = 0;
              *(undefined8 *)(param_2 + 0x58) = 0;
              *(byte *)(param_2 + 0x98) = *(byte *)(param_2 + 0x98) & 0xdf;
              FUN_1803631f0(param_2 + 0x960);
              *(byte *)(param_2 + 0x99) = *(byte *)(param_2 + 0x99) & 0xbf;
              if (cVar6 == '\x01') {
                *(undefined4 *)(param_2 + 0xe8) = 0;
                uVar7 = 0x57;
              }
              else {
                uVar7 = 0;
              }
              *(undefined2 *)(param_2 + 0xa8) = uVar7;
              goto LAB_1803905b1;
            }
          }
        }
      }
      local_228 = *(ulonglong *)(param_2 + 0x11b10);
      uStack_220 = *(undefined8 *)(param_2 + 0x11b18);
      local_218 = *(longlong *)(param_2 + 0x11b20) -
                  (longlong)(*(float *)(param_2 + 0x88) * DAT_1804fb6e8 * DAT_1804fede4);
      uVar17 = in_stack_fffffffffffffd60 >> 8;
      uVar8 = in_stack_fffffffffffffd58 >> 8;
      puVar20 = &local_228;
    }
    else {
      uStack_148 = 0;
      local_140 = 0x3f800000;
      local_13c = 0xff00;
      local_138 = 0;
      uStack_130 = 0;
      uStack_12c = 0;
      uStack_128 = 0;
      uStack_124 = 0;
      local_11c = 1;
      local_118 = 0;
      uStack_110 = 0;
      local_168 = CONCAT71(local_168._1_7_,*(undefined1 *)(param_2 + 0x11b28));
      bStack_144 = *(byte *)(param_2 + 0x11b29);
      uStack_160 = *(ulonglong *)(param_2 + 0x11b10);
      uStack_158 = (undefined5)*(undefined8 *)(param_2 + 0x11b18);
      uStack_153 = (undefined3)((ulonglong)*(undefined8 *)(param_2 + 0x11b18) >> 0x28);
      uStack_150 = (undefined5)*(undefined8 *)(param_2 + 0x11b20);
      uStack_14b = (undefined3)((ulonglong)*(undefined8 *)(param_2 + 0x11b20) >> 0x28);
      FUN_180113c80(&local_168,local_288);
      FUN_180113c80(&local_168,local_210);
      auVar29 = vmaxss_avx(ZEXT416(local_284),ZEXT416(local_210[0]));
      auVar3 = vmaxss_avx(ZEXT416(*(uint *)(param_2 + 0x84)),ZEXT416(*(uint *)(param_2 + 0x80)));
      fVar34 = auVar3._0_4_ * DAT_1804fb6e8 + auVar29._0_4_ * DAT_1804fb6e8 + DAT_1804fb6e8;
      local_1a8 = CONCAT35(uStack_153,uStack_158);
      uVar17 = *(ulonglong *)(param_2 + 0x40);
      uVar15 = uVar17 - uStack_160;
      if (uVar17 < uStack_160) {
        uVar15 = uStack_160 - uVar17;
      }
      uVar31 = *(ulonglong *)(param_2 + 0x48);
      uVar19 = (ulonglong)(fVar34 * DAT_1804fede4);
      uVar19 = (longlong)(fVar34 * DAT_1804fede4 - DAT_1804fb7e8) & (longlong)uVar19 >> 0x3f |
               uVar19;
      if (uVar19 < uVar15) {
        uVar22 = uVar31 - local_1a8;
      }
      else {
        uVar22 = uVar31 - local_1a8;
        uVar15 = local_1a8 - uVar31;
        if (local_1a8 <= uVar31) {
          uVar15 = uVar22;
        }
        if (((uVar15 <= uVar19) &&
            (fVar30 = (float)(longlong)(uStack_160 - uVar17) * DAT_1804fe4e4,
            fVar30 * fVar30 +
            (float)(longlong)-uVar22 * DAT_1804fe4e4 * (float)(longlong)-uVar22 * DAT_1804fe4e4 <=
            fVar34 * fVar34)) &&
           (auVar29._4_4_ = DAT_1804fe928, auVar29._0_4_ = DAT_1804fe928,
           auVar29._8_4_ = DAT_1804fe928, auVar29._12_4_ = DAT_1804fe928,
           auVar29 = vandps_avx(ZEXT416((uint)(*(float *)(param_2 + 0x88) * DAT_1804fe540 +
                                               (float)*(ulonglong *)(param_2 + 0x50) * DAT_1804fe4e4
                                              + (float)CONCAT35(uStack_14b,uStack_150) *
                                                DAT_18050455c)),auVar29),
           auVar29._0_4_ <= DAT_1804fe700)) {
          *(undefined2 *)(param_2 + 0xa8) = 0x57;
          *(undefined4 *)(param_2 + 0xc0) = 0;
          *(byte *)(param_2 + 0x99) = *(byte *)(param_2 + 0x99) | 0x40;
          *(undefined4 *)(param_2 + 0xe8) = 0x3ecccccd;
          *(undefined8 *)(param_2 + 0x74) = 0;
          *(undefined4 *)(param_2 + 0x7c) = 0;
          *(undefined8 *)(param_2 + 0x58) = 0;
          *(undefined4 *)(param_2 + 0x60) = 0;
          FUN_1803631f0(param_2 + 0x960);
          FUN_180113c80(&local_168,local_288);
          fVar34 = (*(float *)(param_2 + 0x88) * DAT_1804fb6e8 + (float)local_280) * DAT_1804fede4;
          *(ulonglong *)(param_2 + 0x40) = uStack_160;
          *(ulonglong *)(param_2 + 0x48) = CONCAT35(uStack_153,uStack_158);
          *(longlong *)(param_2 + 0x50) = (longlong)fVar34 + CONCAT35(uStack_14b,uStack_150);
          *(float *)(param_2 + 0x94) = (float)((uint)bStack_144 * 0x5a + 0xb4);
          *(undefined1 *)(param_2 + 0x11b08) = 0;
          uVar8 = (*(int *)(param_2 + 0x34) + *(int *)(param_2 + 8)) * 0x27d4eb2f +
                  *(int *)(param_2 + 4) * 0x165667b1 + 0x887f374b;
          uVar8 = (uVar8 >> 0xd ^ uVar8) * 0x4bf19f61;
          uVar8 = (uVar8 >> 0x10 ^ uVar8) * 0x27d4eb2f +
                  (*(int *)(param_2 + 0x11b2c) * -0x61c88647 + (uint)*(ushort *)(param_2 + 0xe)) *
                  0x165667b1;
          uVar8 = ((uVar8 >> 0xd ^ uVar8) * 0x4bf19f61 ^ 0x3d) * 9;
          uVar8 = (uVar8 >> 4 ^ uVar8) * 0x27d4eb2d;
          *(float *)(param_2 + 0x11b30) = (float)((uVar8 >> 0xf ^ uVar8) % 0xfa1 + 3000);
          *(undefined4 *)(param_2 + 0x11ab8) = 0;
          FUN_1803631f0(param_2 + 0x960);
          return;
        }
      }
      local_1a0 = CONCAT35(uStack_14b,uStack_150);
      fVar36 = (float)(longlong)(uVar17 - uStack_160) * DAT_1804fe4e4;
      fVar33 = (float)(longlong)uVar22 * DAT_1804fe4e4;
      fVar30 = fVar36 * fVar36 + fVar33 * fVar33;
      local_1b0 = uStack_160;
      if (DAT_1804fe644 < fVar30) {
        auVar29 = vsqrtss_avx(ZEXT416((uint)fVar30),ZEXT416((uint)fVar30));
        fVar30 = DAT_1804fb290 / auVar29._0_4_;
        local_1b0 = uStack_160 + (longlong)(fVar34 * fVar36 * fVar30 * DAT_1804fede4);
        local_1a8 = local_1a8 + (longlong)(fVar34 * fVar33 * fVar30 * DAT_1804fede4);
      }
      uVar17 = in_stack_fffffffffffffd60 >> 8;
      uVar8 = in_stack_fffffffffffffd58 >> 8;
      puVar20 = &local_1b0;
    }
    FUN_180391850(local_b8,param_2,puVar20,1,uVar8 << 8,uVar17 << 8);
  }
  else {
    uVar8 = (*(int *)(param_2 + 0x34) + *(int *)(param_2 + 8)) * 0x27d4eb2f +
            *(int *)(param_2 + 4) * 0x165667b1 + 0xe0b9cc6d;
    uVar8 = (uVar8 >> 0xd ^ uVar8) * 0x4bf19f61;
    uVar8 = (uVar8 >> 0x10 ^ uVar8) * 0x27d4eb2f +
            (*(int *)(param_2 + 0x11b2c) * -0x61c88647 + (uint)*(ushort *)(param_2 + 0xe)) *
            0x165667b1;
    uVar8 = uVar8 >> 0xd ^ uVar8;
    *(undefined8 *)(param_2 + 0x74) = 0;
    *(undefined4 *)(param_2 + 0x7c) = 0;
    *(undefined8 *)(param_2 + 0x58) = 0;
    *(byte *)(param_2 + 0x98) = *(byte *)(param_2 + 0x98) & 0xdf;
    FUN_1803631f0(param_2 + 0x960);
    *(byte *)(param_2 + 0x99) = *(byte *)(param_2 + 0x99) & 0xbf;
    *(undefined2 *)(param_2 + 0xa8) = 0;
LAB_1803905b1:
    uVar8 = (uVar8 * 0x4bf19f61 ^ 0x3d) * 9;
    uVar8 = (uVar8 >> 4 ^ uVar8) * 0x27d4eb2d;
    *(undefined4 *)(param_2 + 0xc0) = 0;
    *(undefined1 *)(param_2 + 0x11b08) = 0;
    *(float *)(param_2 + 0x11b30) = (float)((uVar8 >> 0xf ^ uVar8) % 0xfa1 + 3000);
    *(undefined4 *)(param_2 + 0x11ab8) = 0;
  }
  return;
}

 (GhidraScript)  
