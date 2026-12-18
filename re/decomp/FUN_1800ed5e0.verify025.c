INFO  Using log config file: jar:file:/C:/Tools/ghidra_11.4.3_PUBLIC/Ghidra/Framework/Generic/lib/Generic.jar!/generic.log4j.xml (LoggingInitialization)  
INFO  Using log file: C:\Users\User\AppData\Roaming\ghidra\ghidra_11.4.3_PUBLIC\application.log (LoggingInitialization)  
INFO  Loading user preferences: C:\Users\User\AppData\Roaming\ghidra\ghidra_11.4.3_PUBLIC\preferences (Preferences)  
INFO  Loading previous preferences: C:\Users\User\AppData\Roaming\ghidra\ghidra_12.2_PUBLIC\preferences (Preferences)  
INFO  Searching for classes... (ClassSearcher)  
INFO  Class search complete (2900 ms) (ClassSearcher)  
INFO  Initializing SSL Context (SSLContextInitializer)  
INFO  Initializing Random Number Generator... (SecureRandomFactory)  
INFO  Random Number Generator initialization complete: SHA1PRNG (SecureRandomFactory)  
INFO  Trust manager disabled, cacerts have not been set (ApplicationTrustManagerFactory)  
INFO  Headless startup complete (7600 ms) (AnalyzeHeadless)  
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
INFO  DecompTargets.java> === FUN_1800ed5e0 @ 1800ed5e0  (size 2434) === (GhidraScript)  
INFO  DecompTargets.java> 
void FUN_1800ed5e0(longlong param_1,int param_2,int param_3,longlong param_4,uint param_5,
                  uint param_6)

{
  uint uVar1;
  uint *puVar2;
  undefined1 auVar3 [16];
  char cVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong uVar17;
  uint uVar18;
  uint uVar19;
  ulonglong uVar20;
  longlong lVar21;
  bool bVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined1 *puVar28;
  undefined1 local_100 [8];
  undefined8 local_f8;
  longlong local_f0;
  undefined8 local_e8;
  char local_e0 [3];
  byte local_dd;
  float local_dc;
  undefined8 local_d8;
  ulonglong local_d0;
  longlong local_c8;
  undefined4 local_c0;
  undefined1 local_bc;
  undefined4 local_b8;
  undefined2 local_b4;
  undefined8 local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined8 uStack_9c;
  undefined4 local_94;
  undefined8 local_90;
  undefined8 uStack_88;
  ulonglong local_80;
  undefined4 uVar29;
  
  uVar19 = param_2 * 0x20;
  if (param_5 < uVar19 >> 4) {
    return;
  }
  uVar10 = param_3 * 0x20;
  local_f8 = (ulonglong)uVar10;
  if (param_6 < uVar10 >> 4) {
    return;
  }
  uVar1 = uVar19 + 0x20;
  if (uVar1 >> 4 <= param_5) {
    return;
  }
  uVar10 = uVar10 + 0x20;
  if (uVar10 >> 4 <= param_6) {
    return;
  }
  uVar6 = param_6 - *(uint *)(param_4 + 0x364);
  uVar9 = param_5 - *(uint *)(param_4 + 0x360);
  uVar15 = (ulonglong)uVar9;
  lVar21 = (ulonglong)uVar6 * 6;
  local_f0 = param_4 + (lVar21 + uVar15) * 0x18;
  if ((*(byte *)(param_4 + 0x14 + (lVar21 + uVar15) * 0x18) & 1) != 0) {
    uVar11 = param_6 * 0x10;
    lVar16 = (ulonglong)(~*(uint *)(param_4 + 0x360) + param_5) + lVar21;
    uVar17 = lVar16 * 3;
    if (((*(byte *)(param_4 + 0x14 + lVar16 * 0x18) & 2) == 0) &&
       (uVar17 = (ulonglong)(uVar9 + 1),
       (*(byte *)(param_4 + 0x14 + (uVar17 + lVar21) * 0x18) & 2) == 0)) {
      uVar20 = 0;
      uVar15 = 8;
    }
    else {
      uVar6 = (uint)*(byte *)(param_4 + 0x14 + (uVar15 + (ulonglong)(uVar6 + 1) * 6) * 0x18);
      if ((*(byte *)(param_4 + 0x14 +
                    (uVar15 + (ulonglong)(~*(uint *)(param_4 + 0x364) + param_6) * 6) * 0x18) & 1)
          == 0) {
        uVar20 = (ulonglong)((uVar6 & 1) << 2);
        uVar15 = 8;
      }
      else {
        uVar15 = (ulonglong)((uVar6 & 1) * 4 + 4);
        uVar20 = 0;
      }
    }
    uVar6 = uVar11 + 0x10;
    uVar18 = param_5 << 4 | 8;
    uVar7 = (uint)uVar20;
    uVar9 = uVar11;
    fVar24 = DAT_1804fb6e8;
    fVar25 = DAT_1804fe5d4;
    if (*(char *)(local_f0 + 0x15) == '\x01') {
      cVar4 = FUN_1800edf70(param_4,param_5,param_6 + 1,CONCAT71((int7)(uVar17 >> 8),1));
      uVar12 = uVar11;
      if (cVar4 == '\0') {
        cVar4 = FUN_1800edf70(param_4,param_5,param_6 - 1,1);
        fVar24 = DAT_1804fb6e8;
        fVar25 = DAT_1804fe5d4;
        if (cVar4 != '\0') {
          uVar9 = uVar11 + 0x11;
          do {
            uVar12 = uVar9 - 1;
            uVar13 = uVar11;
            if (uVar12 <= uVar11) break;
            cVar4 = FUN_1800edfb0(param_4,uVar18,uVar9 - 2);
            uVar9 = uVar12;
            uVar13 = uVar12;
          } while (cVar4 == '\0');
          uVar9 = uVar11 | 0xc;
          if (uVar13 <= (uVar11 | 0xc)) {
            uVar9 = uVar13;
          }
          uVar9 = uVar9 + 4;
          fVar24 = DAT_1804fb6e8;
          fVar25 = DAT_1804fe5d4;
        }
      }
      else {
        do {
          cVar4 = FUN_1800edfb0(param_4,uVar18,uVar12);
          uVar13 = uVar12;
          if (cVar4 != '\0') break;
          uVar12 = uVar12 + 1;
          uVar13 = uVar6;
        } while (uVar12 < uVar6);
        uVar6 = uVar11 | 4;
        if ((uVar11 | 4) < uVar13) {
          uVar6 = uVar13;
        }
        uVar6 = uVar6 - 4;
        fVar24 = DAT_1804fb6e8;
        fVar25 = DAT_1804fe5d4;
      }
    }
    DAT_1804fb6e8 = fVar24;
    DAT_1804fe5d4 = fVar25;
    if (uVar7 < (uint)uVar15) {
      uVar17 = local_e8 >> 0x20;
      local_e8 = CONCAT44((int)uVar17,param_5 >> 1);
      local_80 = (ulonglong)uVar18 << 0x20 | 0x80000000;
      lVar21 = uVar15 - uVar20;
      uVar12 = uVar7 * 0x4fa9d65e + param_6 * 0x7d4eb2f0 + param_5 * 0x65667b10 + 0x43789d48;
      uVar11 = uVar11 + uVar7 * 2;
      uVar27 = 0;
      uVar26 = 0;
      do {
        if ((uVar9 <= uVar11) && (uVar11 < uVar6)) {
          FUN_180112830(local_100,uVar18,uVar11);
          FUN_18011a360(param_4,local_e0,uVar18,uVar11,local_100);
          if ((float)local_d8 + local_d8._4_4_ <= fVar24) {
            puVar28 = local_100;
            FUN_18011a750(param_4,local_e0,uVar18,uVar11,puVar28);
            uVar29 = (undefined4)((ulonglong)puVar28 >> 0x20);
            if (local_dc <= fVar24) {
              fVar23 = (float)FUN_180111db0(param_4,uVar18,uVar11,local_100);
              if ((((uVar19 <= uVar18) && (uVar11 < uVar10)) && (uVar18 < uVar1)) &&
                 ((uint)local_f8 <= uVar11)) {
                auVar3 = vroundss_avx(ZEXT416((uint)(fVar23 + fVar25)),
                                      ZEXT416((uint)(fVar23 + fVar25)),9);
                uVar7 = (int)auVar3._0_4_ - 1;
                puVar2 = (uint *)(((ulonglong)(uVar11 >> 5) % (ulonglong)*(uint *)(param_1 + 4)) *
                                  *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                 ((local_e8 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) *
                                 0x90d20 + *(longlong *)(param_1 + 0xb0));
                if ((*puVar2 <= uVar7) && (uVar7 - *puVar2 < (uint)(*(int *)(param_1 + 8) << 5))) {
                  FUN_1800e0420(param_1,local_e0,uVar18,uVar11,CONCAT44(uVar29,uVar7));
                  if ((local_dd < 10) && ((0x228U >> (local_dd & 0x1f) & 1) != 0)) {
                    local_c0 = 0;
                    local_b8 = 0x3f800000;
                    local_b4 = 0xff00;
                    uStack_a0 = (undefined4)((ulonglong)uVar26 >> 0x20);
                    uStack_a8 = (undefined4)uVar27;
                    uStack_a4 = (undefined4)((ulonglong)uVar27 >> 0x20);
                    local_94 = 1;
                    iVar8 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                    local_e0[0] = (((byte)((uint)iVar8 >> 0x10) ^ (byte)iVar8) & 3) + 5;
                    local_c8 = (ulonglong)(uint)(int)auVar3._0_4_ << 0x20;
                    local_d0 = (ulonglong)uVar11 << 0x20 | 0x80000000;
                    local_d8 = local_80;
                    local_bc = 1;
                    local_b0 = uVar26;
                    uStack_9c = uVar27;
                    local_90 = uVar26;
                    uStack_88 = uVar27;
                    FUN_1800e46d0(param_1,param_2,param_3,local_e0);
                  }
                }
              }
            }
          }
        }
        uVar12 = uVar12 + 0x4fa9d65e;
        uVar11 = uVar11 + 2;
        lVar21 = lVar21 + -1;
      } while (lVar21 != 0);
    }
  }
  if ((*(byte *)(local_f0 + 0x14) & 2) == 0) goto LAB_1800edf01;
  uVar6 = param_5 * 0x10;
  uVar9 = *(uint *)(param_4 + 0x364);
  uVar11 = param_5 - *(uint *)(param_4 + 0x360);
  if (((*(byte *)(param_4 + 0x14 + ((ulonglong)uVar11 + (ulonglong)(~uVar9 + param_6) * 6) * 0x18) &
       1) == 0) &&
     ((*(byte *)(param_4 + 0x14 +
                ((ulonglong)uVar11 + (ulonglong)((param_6 - uVar9) + 1) * 6) * 0x18) & 1) == 0)) {
    uVar9 = 8;
LAB_1800edb9f:
    uVar11 = 0;
  }
  else {
    lVar21 = (ulonglong)(param_6 - uVar9) * 6;
    bVar5 = *(byte *)(param_4 + 0x14 + ((ulonglong)(uVar11 + 1) + lVar21) * 0x18);
    if ((*(byte *)(param_4 + 0x14 +
                  ((ulonglong)(~*(uint *)(param_4 + 0x360) + param_5) + lVar21) * 0x18) & 2) != 0) {
      uVar9 = (uint)((bVar5 & 2) >> 1) * 4 + 4;
      goto LAB_1800edb9f;
    }
    bVar5 = (bVar5 & 2) >> 1;
    uVar11 = (uint)bVar5 + (uint)bVar5 * 4;
    uVar9 = 8;
  }
  uVar18 = uVar6 + 0x10;
  uVar12 = param_6 << 4 | 8;
  uVar7 = uVar6;
  fVar24 = DAT_1804fb6e8;
  fVar25 = DAT_1804fe5d4;
  if (*(char *)(local_f0 + 0x15) == '\x01') {
    cVar4 = FUN_1800edf70(param_4,param_5 + 1,param_6,2);
    uVar13 = uVar6;
    if (cVar4 == '\0') {
      cVar4 = FUN_1800edf70(param_4,param_5 - 1,param_6,2);
      fVar24 = DAT_1804fb6e8;
      fVar25 = DAT_1804fe5d4;
      if (cVar4 != '\0') {
        uVar7 = uVar6 + 0x11;
        do {
          uVar14 = uVar7 - 1;
          uVar13 = uVar6;
          if (uVar14 <= uVar6) break;
          cVar4 = FUN_1800ee090(param_4,uVar7 - 2,uVar12);
          uVar13 = uVar14;
          uVar7 = uVar14;
        } while (cVar4 == '\0');
        uVar7 = uVar6 | 0xc;
        if (uVar13 <= (uVar6 | 0xc)) {
          uVar7 = uVar13;
        }
        uVar7 = uVar7 + 4;
        fVar24 = DAT_1804fb6e8;
        fVar25 = DAT_1804fe5d4;
      }
    }
    else {
      do {
        cVar4 = FUN_1800ee090(param_4,uVar13,uVar12);
        uVar14 = uVar13;
        if (cVar4 != '\0') break;
        uVar13 = uVar13 + 1;
        uVar14 = uVar18;
      } while (uVar13 < uVar18);
      uVar18 = uVar6 | 4;
      if ((uVar6 | 4) < uVar14) {
        uVar18 = uVar14;
      }
      uVar18 = uVar18 - 4;
      fVar24 = DAT_1804fb6e8;
      fVar25 = DAT_1804fe5d4;
    }
  }
  DAT_1804fb6e8 = fVar24;
  DAT_1804fe5d4 = fVar25;
  if (uVar11 < uVar9) {
    bVar22 = (uint)local_f8 <= uVar12;
    uVar15 = local_f8 >> 0x20;
    local_f8 = CONCAT44((int)uVar15,param_6 >> 1);
    local_e8 = (ulonglong)uVar12 << 0x20 | 0x80000000;
    lVar21 = (ulonglong)uVar9 - (ulonglong)uVar11;
    uVar6 = uVar6 + uVar11 * 2;
    uVar9 = uVar11 * 0x2caccf62 + param_5 * 0x65667b10 + param_6 * 0x7d4eb2f0 + 0x9db0678;
    uVar27 = 0;
    uVar26 = 0;
    do {
      if ((uVar7 <= uVar6) && (uVar6 < uVar18)) {
        FUN_180112830(local_100,uVar6,uVar12);
        FUN_18011a360(param_4,local_e0,uVar6,uVar12,local_100);
        if ((float)local_d8 + local_d8._4_4_ <= fVar24) {
          puVar28 = local_100;
          FUN_18011a750(param_4,local_e0,uVar6,uVar12,puVar28);
          uVar29 = (undefined4)((ulonglong)puVar28 >> 0x20);
          if (local_dc <= fVar24) {
            fVar23 = (float)FUN_180111db0(param_4,uVar6,uVar12,local_100);
            if ((uVar19 <= uVar6) && (uVar6 < uVar1 && (uVar12 < uVar10 && bVar22))) {
              auVar3 = vroundss_avx(ZEXT416((uint)(fVar23 + fVar25)),
                                    ZEXT416((uint)(fVar23 + fVar25)),9);
              uVar11 = (int)auVar3._0_4_ - 1;
              puVar2 = (uint *)(((local_f8 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) *
                                *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                               ((ulonglong)(uVar6 >> 5) % (ulonglong)*(uint *)(param_1 + 4)) *
                               0x90d20 + *(longlong *)(param_1 + 0xb0));
              if ((*puVar2 <= uVar11) && (uVar11 - *puVar2 < (uint)(*(int *)(param_1 + 8) << 5))) {
                FUN_1800e0420(param_1,local_e0,uVar6,uVar12,CONCAT44(uVar29,uVar11));
                if ((local_dd < 10) && ((0x228U >> (local_dd & 0x1f) & 1) != 0)) {
                  local_bc = 0;
                  local_c0 = 0;
                  local_b8 = 0x3f800000;
                  local_b4 = 0xff00;
                  uStack_a0 = (undefined4)((ulonglong)uVar26 >> 0x20);
                  uStack_a8 = (undefined4)uVar27;
                  uStack_a4 = (undefined4)((ulonglong)uVar27 >> 0x20);
                  local_94 = 1;
                  iVar8 = (uVar9 >> 0xd ^ uVar9) * 0x4bf19f61;
                  local_e0[0] = (((byte)((uint)iVar8 >> 0x10) ^ (byte)iVar8) & 3) + 5;
                  local_c8 = (ulonglong)(uint)(int)auVar3._0_4_ << 0x20;
                  local_d8 = (ulonglong)uVar6 << 0x20 | 0x80000000;
                  local_d0 = local_e8;
                  local_b0 = uVar26;
                  uStack_9c = uVar27;
                  local_90 = uVar26;
                  uStack_88 = uVar27;
                  FUN_1800e46d0(param_1,param_2,param_3,local_e0);
                }
              }
            }
          }
        }
      }
      uVar6 = uVar6 + 2;
      uVar9 = uVar9 + 0x2caccf62;
      lVar21 = lVar21 + -1;
    } while (lVar21 != 0);
  }
LAB_1800edf01:
  if (*(char *)(local_f0 + 0x15) == '\x01') {
    FUN_1800ee170(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return;
}

 (GhidraScript)  
