INFO  Using log config file: jar:file:/C:/Tools/ghidra_11.4.3_PUBLIC/Ghidra/Framework/Generic/lib/Generic.jar!/generic.log4j.xml (LoggingInitialization)  
INFO  Using log file: C:\Users\User\AppData\Roaming\ghidra\ghidra_11.4.3_PUBLIC\application.log (LoggingInitialization)  
INFO  Loading user preferences: C:\Users\User\AppData\Roaming\ghidra\ghidra_11.4.3_PUBLIC\preferences (Preferences)  
INFO  Loading previous preferences: C:\Users\User\AppData\Roaming\ghidra\ghidra_12.2_PUBLIC\preferences (Preferences)  
INFO  Searching for classes... (ClassSearcher)  
INFO  Class search complete (1521 ms) (ClassSearcher)  
INFO  Initializing SSL Context (SSLContextInitializer)  
INFO  Initializing Random Number Generator... (SecureRandomFactory)  
INFO  Random Number Generator initialization complete: SHA1PRNG (SecureRandomFactory)  
INFO  Trust manager disabled, cacerts have not been set (ApplicationTrustManagerFactory)  
INFO  Headless startup complete (3803 ms) (AnalyzeHeadless)  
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
INFO  DecompCreate.java> === FUN_18038f810 @ 18038f810  (size 2707) === (GhidraScript)  
INFO  DecompCreate.java> 
void FUN_18038f810(undefined8 param_1,longlong param_2)

{
  float fVar1;
  undefined1 auVar2 [16];
  char cVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar22 [16];
  float fVar23;
  undefined8 local_140;
  undefined8 *local_138;
  ulonglong *local_130;
  uint local_124;
  longlong local_120;
  ulonglong local_118;
  ulonglong local_110;
  longlong local_108;
  ulonglong local_100;
  ulonglong local_f8;
  ulonglong local_f0;
  ulonglong local_e8;
  ulonglong local_e0;
  uint local_d4;
  longlong local_d0;
  longlong local_c8;
  ulonglong local_c0;
  longlong local_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  undefined8 local_a0;
  ulonglong local_98;
  ulonglong local_90;
  ulonglong local_88;
  longlong local_80;
  
  lVar15 = param_2 + 0x20;
  local_a8 = *(ulonglong *)(param_2 + 0x50) >> 0x20;
  local_a0 = param_1;
  local_98 = local_a8;
  FUN_1801cc5d0(param_1,&local_140,*(undefined4 *)(param_2 + 0x44),*(undefined4 *)(param_2 + 0x4c),
                (int)(*(ulonglong *)(param_2 + 0x50) >> 0x20));
  lVar7 = *(longlong *)(param_2 + 0x119b8);
  if (local_140._3_1_ == '\n') {
    if (*(longlong *)(param_2 + 0xbb60) != 0 || lVar7 != 0) {
      return;
    }
    local_138 = &local_a0;
    local_130 = &local_98;
    local_140 = lVar15;
    if (*(float *)(param_2 + 0x11ab8) < DAT_1804fe658) {
      fVar21 = DAT_1804fe518 * *(float *)(param_2 + 0x78) + *(float *)(param_2 + 0x5c);
      fVar23 = DAT_1804fe518 * *(float *)(param_2 + 0x74) + *(float *)(param_2 + 0x58);
      fVar20 = fVar23 * fVar23 + fVar21 * fVar21;
      if (fVar20 <= DAT_1804fe644) {
        return;
      }
      auVar2 = vsqrtss_avx(ZEXT416((uint)fVar20),ZEXT416((uint)fVar20));
      auVar22._0_4_ = fVar23 / auVar2._0_4_;
      auVar22._4_12_ = SUB6012((undefined1  [60])0x0,0);
      cVar3 = FUN_180392e80(&local_140,auVar22._0_8_,fVar21 / auVar2._0_4_);
      if (cVar3 != '\0') {
        return;
      }
    }
    *(undefined8 *)(param_2 + 0x58) = 0;
    *(undefined4 *)(param_2 + 0x11ab8) = 0;
    iVar4 = rand();
    fVar23 = ((float)iVar4 * DAT_18051f580) / DAT_1804fb500;
    fVar21 = fVar23 + 0.0;
    fVar20 = cosf(fVar21);
    uVar16 = (ulonglong)(uint)fVar20;
    fVar21 = sinf(fVar21);
    fVar20 = (float)uVar16;
    cVar3 = FUN_180392e80(&local_140,uVar16,fVar21);
    if (cVar3 == '\0') {
      fVar21 = fVar23 + DAT_1804feaa0;
      fVar20 = cosf(fVar21);
      uVar16 = (ulonglong)(uint)fVar20;
      fVar21 = sinf(fVar21);
      fVar20 = (float)uVar16;
      cVar3 = FUN_180392e80(&local_140,uVar16,fVar21);
      if (cVar3 == '\0') {
        fVar21 = fVar23 + DAT_18052a134;
        fVar20 = cosf(fVar21);
        uVar16 = (ulonglong)(uint)fVar20;
        fVar21 = sinf(fVar21);
        fVar20 = (float)uVar16;
        cVar3 = FUN_180392e80(&local_140,uVar16,fVar21);
        if (cVar3 == '\0') {
          fVar21 = fVar23 + DAT_1804fe5a4;
          fVar20 = cosf(fVar21);
          uVar16 = (ulonglong)(uint)fVar20;
          fVar21 = sinf(fVar21);
          fVar20 = (float)uVar16;
          cVar3 = FUN_180392e80(&local_140,uVar16,fVar21);
          if (cVar3 == '\0') {
            fVar21 = fVar23 + DAT_1804feab8;
            fVar20 = cosf(fVar21);
            uVar16 = (ulonglong)(uint)fVar20;
            fVar21 = sinf(fVar21);
            fVar20 = (float)uVar16;
            cVar3 = FUN_180392e80(&local_140,uVar16,fVar21);
            if (cVar3 == '\0') {
              fVar21 = fVar23 + DAT_18052a138;
              fVar20 = cosf(fVar21);
              uVar16 = (ulonglong)(uint)fVar20;
              fVar21 = sinf(fVar21);
              fVar20 = (float)uVar16;
              cVar3 = FUN_180392e80(&local_140,uVar16,fVar21);
              if (cVar3 == '\0') {
                fVar21 = fVar23 + DAT_1804fe538;
                fVar20 = cosf(fVar21);
                uVar16 = (ulonglong)(uint)fVar20;
                fVar21 = sinf(fVar21);
                fVar20 = (float)uVar16;
                cVar3 = FUN_180392e80(&local_140,uVar16,fVar21);
                if (cVar3 == '\0') {
                  fVar21 = fVar23 + DAT_18052a13c;
                  fVar20 = cosf(fVar21);
                  uVar16 = (ulonglong)(uint)fVar20;
                  fVar21 = sinf(fVar21);
                  fVar20 = (float)uVar16;
                  cVar3 = FUN_180392e80(&local_140,uVar16,fVar21);
                  if (cVar3 == '\0') {
                    fVar21 = fVar23 + DAT_18052a140;
                    fVar20 = cosf(fVar21);
                    uVar16 = (ulonglong)(uint)fVar20;
                    fVar21 = sinf(fVar21);
                    fVar20 = (float)uVar16;
                    cVar3 = FUN_180392e80(&local_140,uVar16,fVar21);
                    if (cVar3 == '\0') {
                      fVar21 = fVar23 + DAT_18052a144;
                      fVar20 = cosf(fVar21);
                      uVar16 = (ulonglong)(uint)fVar20;
                      fVar21 = sinf(fVar21);
                      fVar20 = (float)uVar16;
                      cVar3 = FUN_180392e80(&local_140,uVar16,fVar21);
                      if (cVar3 == '\0') {
                        fVar21 = fVar23 + DAT_18052a148;
                        fVar20 = cosf(fVar21);
                        uVar16 = (ulonglong)(uint)fVar20;
                        fVar21 = sinf(fVar21);
                        fVar20 = (float)uVar16;
                        cVar3 = FUN_180392e80(&local_140,uVar16,fVar21);
                        if (cVar3 == '\0') {
                          fVar23 = fVar23 + DAT_18052a14c;
                          fVar21 = cosf(fVar23);
                          uVar16 = (ulonglong)(uint)fVar21;
                          fVar21 = sinf(fVar23);
                          fVar20 = (float)uVar16;
                          cVar3 = FUN_180392e80(&local_140,uVar16,fVar21);
                          if (cVar3 == '\0') {
                            *(undefined8 *)(param_2 + 0x74) = 0;
                            *(undefined4 *)(param_2 + 0x7c) = 0;
                            *(undefined8 *)(param_2 + 0x58) = 0;
                            *(byte *)(param_2 + 0x98) = *(byte *)(param_2 + 0x98) & 0xdf;
                            goto LAB_18038fcf6;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    fVar21 = fVar21 * DAT_1804fe558;
    *(float *)(param_2 + 0x74) = fVar20 * DAT_1804fe558;
    *(float *)(param_2 + 0x78) = fVar21;
    *(undefined4 *)(param_2 + 0x7c) = 0;
    *(byte *)(param_2 + 0x98) = *(byte *)(param_2 + 0x98) & 0xdf;
  }
  else {
    if (*(longlong *)(param_2 + 0xbb60) == 0 || lVar7 != 0) {
      if (lVar7 != 0) {
        return;
      }
      *(undefined8 *)(param_2 + 0x74) = 0;
      *(undefined4 *)(param_2 + 0x7c) = 0;
      *(undefined8 *)(param_2 + 0x58) = 0;
      *(byte *)(param_2 + 0x98) = *(byte *)(param_2 + 0x98) & 0xdf;
      FUN_1803631f0();
      if (*(float *)(param_2 + 0x11ab8) < DAT_1804fe708) {
        return;
      }
      *(undefined4 *)(param_2 + 0x11ab8) = 0;
      local_b0 = (ulonglong)*(uint *)(param_2 + 0x44);
      local_c0 = (ulonglong)*(uint *)(param_2 + 0x4c);
      local_b8 = 0;
      local_108 = 1;
      local_124 = 0;
      fVar21 = DAT_1804fb6e8;
      fVar23 = DAT_1804fede4;
      fVar20 = DAT_1804fb7e8;
      local_120 = param_2;
      local_c8 = local_b8;
      do {
        uVar5 = (uint)local_b8;
        local_d4 = -uVar5;
        if (0 < (int)uVar5) {
          local_d4 = uVar5;
        }
        local_e8 = local_b8 + local_c0;
        local_110 = local_e8 << 0x20 | 0x80000000;
        local_d0 = local_c8;
        do {
          uVar18 = (uint)local_d0;
          uVar5 = -uVar18;
          if (0 < (int)uVar18) {
            uVar5 = uVar18;
          }
          if (uVar5 <= local_d4) {
            uVar5 = local_d4;
          }
          if ((uVar5 == local_124) &&
             (local_e0 = local_d0 + local_b0,
             ((longlong)local_e0 < 0x100000000 && (longlong)local_e8 < 0x100000000) &&
             -1 < (longlong)(local_e0 | local_e8))) {
            local_f0 = local_e0 << 0x20 | 0x80000000;
            lVar15 = -4;
            do {
              uVar16 = local_a8 + lVar15;
              if (uVar16 >> 0x20 == 0) {
                FUN_1801cc5d0(param_1,&local_140,local_e0,local_e8,(int)uVar16);
                if (local_140._3_1_ == '\n') {
                  uVar16 = uVar16 << 0x20 | 0x80000000;
                  fVar1 = fVar21 * *(float *)(local_120 + 0x88) * fVar23;
                  if ((ulonglong)
                      ((longlong)(fVar1 - fVar20) & (longlong)fVar1 >> 0x3f | (longlong)fVar1) <
                      uVar16) {
                    lVar10 = (longlong)(fVar21 * *(float *)(local_120 + 0x80) * fVar23);
                    lVar7 = (longlong)fVar1;
                    uVar19 = uVar16 - lVar7;
                    uVar14 = local_f0 - lVar10 >> 0x20;
                    uVar11 = lVar10 + local_f0;
                    if (uVar14 <= uVar11 >> 0x20) {
                      lVar10 = (longlong)(fVar21 * *(float *)(local_120 + 0x84) * fVar23);
                      uVar12 = local_110 - lVar10;
                      uVar13 = lVar10 + local_110;
                      local_100 = uVar13 >> 0x20;
                      if ((uint)(uVar12 >> 0x20) <= (uint)(uVar13 >> 0x20)) {
                        local_f8 = uVar19 >> 0x20;
                        uVar5 = (uint)(uVar16 + lVar7 >> 0x20);
                        uVar13 = uVar12 >> 0x20;
                        if ((uint)(uVar19 >> 0x20) <= uVar5) {
                          do {
                            local_118 = uVar13;
                            uVar19 = local_118 & 0xffffffff;
                            do {
                              uVar13 = local_f8 & 0xffffffff;
                              do {
                                FUN_1801cc5d0(param_1,&local_140,uVar14,uVar19,(int)uVar13);
                                if ((0x14 < local_140._3_1_) ||
                                   ((0x100401U >> (local_140._3_1_ & 0x1f) & 1) == 0))
                                goto LAB_18038fec0;
                                uVar18 = (int)uVar13 + 1;
                                uVar13 = (ulonglong)uVar18;
                              } while (uVar18 <= uVar5);
                              uVar18 = (int)uVar19 + 1;
                              uVar19 = (ulonglong)uVar18;
                            } while (uVar18 <= (uint)local_100);
                            uVar18 = (int)uVar14 + 1;
                            uVar14 = (ulonglong)uVar18;
                            uVar13 = local_118;
                          } while (uVar18 <= (uint)(uVar11 >> 0x20));
                          lVar7 = (longlong)(fVar21 * *(float *)(local_120 + 0x88) * fVar23);
                          uVar19 = uVar16 - lVar7;
                        }
                      }
                    }
                    uVar11 = (uVar19 & 0xffffffff00000000) + lVar7;
                    uVar5 = (uint)(uVar11 >> 0x20);
                    FUN_1801cc5d0(param_1,&local_140,local_e0,local_e8,uVar5);
                    if ((local_140._3_1_ == '\n') &&
                       (fVar1 = fVar21 * *(float *)(local_120 + 0x88) * fVar23,
                       (ulonglong)
                       ((longlong)(fVar1 - fVar20) & (longlong)fVar1 >> 0x3f | (longlong)fVar1) <
                       uVar11)) {
                      lVar7 = (longlong)(fVar21 * *(float *)(local_120 + 0x80) * fVar23);
                      local_80 = (longlong)fVar1;
                      uVar14 = local_f0 - lVar7 >> 0x20;
                      local_100 = lVar7 + local_f0 >> 0x20;
                      if (uVar14 <= local_100) {
                        lVar7 = (longlong)(fVar21 * *(float *)(local_120 + 0x84) * fVar23);
                        uVar13 = local_110 - lVar7;
                        uVar19 = lVar7 + local_110;
                        local_f8 = uVar19 >> 0x20;
                        if ((uint)(uVar13 >> 0x20) <= (uint)(uVar19 >> 0x20)) {
                          uVar18 = (uint)(uVar11 - local_80 >> 0x20);
                          uVar17 = (uint)(uVar11 + local_80 >> 0x20);
                          uVar11 = uVar13 >> 0x20;
                          if (uVar18 <= uVar17) {
                            do {
                              local_118 = uVar11;
                              uVar11 = local_118 & 0xffffffff;
                              uVar8 = uVar18;
                              do {
                                do {
                                  uVar5 = uVar8;
                                  FUN_1801cc5d0(param_1,&local_140,uVar14,uVar11,uVar8);
                                  if ((0x14 < local_140._3_1_) ||
                                     ((0x100401U >> (local_140._3_1_ & 0x1f) & 1) == 0))
                                  goto LAB_18038fec0;
                                  uVar8 = uVar8 + 1;
                                } while (uVar8 <= uVar17);
                                uVar9 = (int)uVar11 + 1;
                                uVar11 = (ulonglong)uVar9;
                                uVar8 = uVar18;
                              } while (uVar9 <= (uint)local_f8);
                              uVar8 = (int)uVar14 + 1;
                              uVar14 = (ulonglong)uVar8;
                              uVar11 = local_118;
                            } while (uVar8 <= (uint)local_100);
                            local_80 = (longlong)
                                       (*(float *)(local_120 + 0x88) * DAT_1804fb6e8 * DAT_1804fede4
                                       );
                          }
                        }
                      }
                      local_80 = uVar16 - local_80;
                      local_90 = local_f0;
                      local_88 = local_110;
                      FUN_180391850(param_1,local_120,&local_90,0,uVar5 & 0xffffff00,1);
                      return;
                    }
                  }
                }
              }
LAB_18038fec0:
              lVar15 = lVar15 + 1;
            } while (lVar15 != 5);
          }
          local_d0 = local_d0 + 1;
        } while (local_d0 != local_108);
        local_b8 = local_b8 + 1;
        if (local_b8 == local_108) {
          local_124 = local_124 + 1;
          local_b8 = local_c8 + -1;
          local_108 = local_108 + 1;
          local_c8 = local_b8;
          if (local_124 == 0xd) {
            return;
          }
        }
      } while( true );
    }
    iVar4 = 100;
    do {
      lVar7 = *(longlong *)(param_2 + 0xbb60);
      lVar10 = *(longlong *)(param_2 + 0x119b8);
      lVar6 = *(longlong *)(param_2 + 0x10d70);
      if (((lVar7 == 0) || (lVar10 != 0)) || (lVar6 == 0)) goto LAB_18038fcdb;
      FUN_1803636a0(param_2 + 0x960,lVar15,param_1);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    lVar7 = *(longlong *)(param_2 + 0xbb60);
    lVar10 = *(longlong *)(param_2 + 0x119b8);
    lVar6 = *(longlong *)(param_2 + 0x10d70);
LAB_18038fcdb:
    if (lVar7 == 0) {
      return;
    }
    if (lVar10 != 0) {
      return;
    }
    if (lVar6 != 0) {
      return;
    }
LAB_18038fcf6:
    FUN_1803631f0(param_2 + 0x960);
  }
  return;
}

 (GhidraScript)  
