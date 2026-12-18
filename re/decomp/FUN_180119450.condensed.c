INFO  Using log config file: jar:file:/C:/Tools/ghidra_11.4.3_PUBLIC/Ghidra/Framework/Generic/lib/Generic.jar!/generic.log4j.xml (LoggingInitialization)  
INFO  Using log file: C:\Users\User\AppData\Roaming\ghidra\ghidra_11.4.3_PUBLIC\application.log (LoggingInitialization)  
INFO  Loading user preferences: C:\Users\User\AppData\Roaming\ghidra\ghidra_11.4.3_PUBLIC\preferences (Preferences)  
INFO  Loading previous preferences: C:\Users\User\AppData\Roaming\ghidra\ghidra_12.2_PUBLIC\preferences (Preferences)  
INFO  Searching for classes... (ClassSearcher)  
INFO  Class search complete (3158 ms) (ClassSearcher)  
INFO  Initializing SSL Context (SSLContextInitializer)  
INFO  Initializing Random Number Generator... (SecureRandomFactory)  
INFO  Random Number Generator initialization complete: SHA1PRNG (SecureRandomFactory)  
INFO  Trust manager disabled, cacerts have not been set (ApplicationTrustManagerFactory)  
INFO  Headless startup complete (7505 ms) (AnalyzeHeadless)  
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
INFO  DecompCreate.java> === FUN_180119450 @ 180119450  (size 2974) === (GhidraScript)  
INFO  DecompCreate.java> 
/* WARNING: Removing unreachable block (ram,0x000180119af5) */
/* WARNING: Removing unreachable block (ram,0x000180119e2d) */

float FUN_180119450(uint param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)

{
  longlong lVar1;
  ushort *puVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float _Y;
  float fVar9;
  float fVar10;
  bool bVar11;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  byte bVar15;
  uint in_EDX;
  longlong lVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  bool bVar22;
  bool bVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 in_ZMM0 [64];
  float fVar31;
  uint in_XMM1_Dd;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 in_ZMM2 [64];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float fVar36;
  float fVar37;
  undefined1 auVar38 [16];
  undefined1 in_ZMM4 [64];
  undefined1 auVar39 [16];
  undefined1 auVar40 [64];
  undefined1 auVar41 [64];
  undefined1 auVar42 [64];
  undefined1 auVar43 [64];
  float fVar44;
  float fVar45;
  float fVar46;
  float local_178;
  float local_15c;
  
  uVar12 = DAT_1804fb400;
  uVar18 = in_EDX >> 4;
  auVar27._4_12_ = in_ZMM0._4_12_;
  auVar28 = CONCAT124(auVar27._4_12_,(float)(param_1 & 0xf));
  auVar43 = ZEXT1664(auVar28);
  auVar27._0_4_ = (float)(in_EDX & 0xf);
  fVar31 = (float)(in_EDX & 0xf | 0x10);
  uVar13 = uVar18 - 1;
  auVar39._4_4_ = DAT_1804fb400;
  auVar39._0_4_ = DAT_1804fb400;
  auVar39._8_4_ = DAT_1804fb400;
  auVar39._12_4_ = DAT_1804fb400;
  auVar34._0_4_ = (uint)fVar31 ^ DAT_1804fb400;
  auVar34._4_4_ = (uint)((ulonglong)param_2 >> 0x20) ^ DAT_1804fb400;
  auVar34._8_4_ = DAT_1804fb400;
  auVar34._12_4_ = in_XMM1_Dd ^ DAT_1804fb400;
  auVar34 = vmaxss_avx(auVar27,auVar34);
  fVar31 = DAT_180501b80 + fVar31;
  auVar32._4_4_ = DAT_1804fe928;
  auVar32._0_4_ = DAT_1804fe928;
  auVar32._8_4_ = DAT_1804fe928;
  auVar32._12_4_ = DAT_1804fe928;
  auVar28 = vandps_avx(ZEXT416((uint)fVar31),auVar32);
  fVar37 = DAT_1804fe544 + auVar28._0_4_;
  auVar35._0_4_ = (float)(int)(in_EDX | 0xfffffff0);
  auVar35._4_12_ = in_ZMM4._4_12_;
  auVar28 = vorps_avx(auVar27,auVar39);
  auVar39 = vmaxss_avx(auVar35,auVar28);
  fVar26 = DAT_180501b80 + auVar27._0_4_;
  auVar28 = vandps_avx(ZEXT416((uint)fVar26),auVar32);
  fVar8 = DAT_1804fe544 + auVar28._0_4_;
  auVar28._0_4_ = (float)(int)((in_EDX | 0xfffffff0) - 0x10);
  auVar28._4_12_ = in_ZMM2._4_12_;
  uVar19 = uVar18 + 1;
  auVar38._0_4_ = (uint)auVar35._0_4_ ^ DAT_1804fb400;
  auVar38._4_4_ = in_ZMM4._4_4_ ^ DAT_1804fb400;
  auVar38._8_4_ = in_ZMM4._8_4_ ^ DAT_1804fb400;
  auVar38._12_4_ = in_ZMM4._12_4_ ^ DAT_1804fb400;
  auVar28 = vmaxss_avx(auVar28,auVar38);
  auVar40 = ZEXT1664(auVar28);
  _Y = DAT_180501b80 + auVar35._0_4_;
  auVar28 = vandps_avx(ZEXT416((uint)_Y),auVar32);
  fVar9 = DAT_1804fe544 + auVar28._0_4_;
  uVar17 = (param_1 >> 4) - 1;
  iVar20 = -1;
  auVar42 = ZEXT464((uint)DAT_1804fe5f8);
  iVar21 = -0x10;
  bVar11 = false;
  auVar41 = ZEXT1664(CONCAT412(DAT_1804fe928,
                               CONCAT48(DAT_1804fe928,CONCAT44(DAT_1804fe928,DAT_1804fe928))));
  local_178 = in_ZMM2._0_4_;
  local_15c = DAT_1804fe5f8;
  fVar36 = DAT_1804fe5ec;
  fVar44 = DAT_1805023c0;
  fVar45 = DAT_180501b80;
  fVar46 = DAT_1804fe544;
  do {
    auVar32 = auVar42._0_16_;
    fVar10 = auVar43._0_4_ - (float)iVar21;
    fVar25 = fVar45 + fVar10;
    auVar28 = vandps_avx(ZEXT416((uint)fVar25),auVar41._0_16_);
    fVar24 = fVar46 + auVar28._0_4_;
    auVar27 = ZEXT416((uint)fVar24);
    auVar28 = ZEXT416((uint)fVar24);
    if (0xf < param_1 || -1 < iVar20) {
      auVar29._0_4_ = (uint)fVar10 ^ uVar12;
      auVar29._4_4_ = uVar12;
      auVar29._8_4_ = uVar12;
      auVar29._12_4_ = uVar12;
      auVar35 = vmaxss_avx(ZEXT416((uint)(fVar44 + fVar10)),auVar29);
      if (in_EDX < 0x10) {
LAB_1801198c0:
        lVar16 = *param_4;
        uVar6 = *(uint *)(lVar16 + 0x360);
        auVar38 = auVar32;
        if (uVar17 < *(uint *)(lVar16 + 0x360)) goto LAB_180119c30;
LAB_1801198d5:
        auVar38 = auVar32;
        if (((uVar18 < *(uint *)(lVar16 + 0x364)) || (*(uint *)(lVar16 + 0x368) <= uVar17)) ||
           (*(uint *)(lVar16 + 0x36c) <= uVar18)) goto LAB_180119c30;
        lVar1 = (ulonglong)(uVar17 - uVar6) + (ulonglong)(uVar18 - *(uint *)(lVar16 + 0x364)) * 6;
        bVar3 = *(byte *)(lVar16 + 0xf + lVar1 * 0x18);
        puVar2 = (ushort *)(lVar16 + lVar1 * 0x18);
        cVar4 = *(char *)(lVar16 + 0x15 + lVar1 * 0x18);
        if (cVar4 == '$') {
          if (bVar3 != 0) goto LAB_180119952;
          bVar14 = (*(byte *)((longlong)puVar2 + 5) & 4) >> 2;
          bVar23 = false;
        }
        else {
          if (cVar4 == ' ') {
            if ((puVar2[10] & 0x18) == 0) {
              bVar23 = (*(byte *)((longlong)puVar2 + 0x17) & 3) != 0;
            }
            else {
              bVar23 = true;
            }
          }
          else {
LAB_180119952:
            bVar23 = false;
          }
          bVar14 = 0;
        }
        bVar15 = bVar3 < 0x1d & (byte)(0x10400002 >> (bVar3 & 0x1f));
        bVar22 = 1 < (byte)(bVar3 - 0x1d);
        if (((1 < (byte)(bVar3 - 0x19) && bVar15 == 0) && (!bVar23)) && (bVar22 && bVar14 == 0))
        goto LAB_180119c30;
        if (bVar22 && bVar14 == 0) {
          auVar27 = vmaxss_avx(ZEXT416(auVar39._0_4_),auVar35);
joined_r0x000180119a2f:
          if (bVar3 != 0x19) goto LAB_180119a35;
LAB_180119b41:
          if ((bool)((*(byte *)((longlong)puVar2 + 0x11) & 0x10) == 0 & bVar23)) goto LAB_180119b53;
          if ((*(byte *)((longlong)puVar2 + 0x11) & 0x10) == 0) goto LAB_180119b6e;
LAB_180119b5e:
          auVar38 = vminss_avx(auVar27,ZEXT416((uint)local_15c));
          local_15c = auVar38._0_4_;
        }
        else {
          auVar27 = auVar40._0_16_;
          if (bVar14 == 0) {
            if (bVar3 != 0x1d) {
              auVar27 = vmaxss_avx(ZEXT416((uint)fVar8),auVar28);
              auVar27 = ZEXT416((uint)(auVar27._0_4_ * DAT_1804fe5d4 + fVar36));
              goto joined_r0x000180119a2f;
            }
            fVar24 = _hypotf(fVar25,fVar26);
            auVar35 = ZEXT416(auVar35._0_4_);
            auVar40 = ZEXT1664(auVar27);
            in_ZMM2 = ZEXT464(in_ZMM2._0_4_);
            auVar27 = ZEXT416((uint)((fVar24 + DAT_1805023c4) * DAT_1804fe5d4 + fVar36));
          }
          else {
            fVar24 = _hypotf(fVar25,fVar26);
            auVar35 = ZEXT416(auVar35._0_4_);
            auVar40 = ZEXT1664(auVar27);
            in_ZMM2 = ZEXT464(in_ZMM2._0_4_);
            auVar27 = ZEXT416((uint)((fVar24 + DAT_1804fbef8) * DAT_1804fe5d4 + fVar36));
            if (bVar3 == 0x19) goto LAB_180119b41;
          }
LAB_180119a35:
          if (bVar23) {
LAB_180119b53:
            if ((*(byte *)((longlong)puVar2 + 0x17) & 3) != 0) goto LAB_180119b5e;
          }
        }
LAB_180119b6e:
        auVar38 = auVar32;
        if (auVar32._0_4_ <= auVar27._0_4_) goto LAB_180119c30;
        if ((bVar22 && bVar14 == 0) && (1 < (byte)(bVar3 - 0x19))) {
          if (bVar15 == 0) {
            uVar5 = *puVar2;
          }
          else {
            uVar5 = puVar2[1];
          }
          local_178 = (float)uVar5 + DAT_1804fb290;
        }
        else {
          local_178 = (float)puVar2[1];
        }
        bVar11 = (bool)(bVar3 == 0x19 | bVar23);
        lVar16 = *param_4;
        uVar7 = *(uint *)(lVar16 + 0x360);
        uVar6 = *(uint *)(lVar16 + 0x360);
        auVar38 = auVar27;
      }
      else {
        lVar16 = *param_4;
        if ((((uVar17 < *(uint *)(lVar16 + 0x360)) || (uVar13 < *(uint *)(lVar16 + 0x364))) ||
            (*(uint *)(lVar16 + 0x368) <= uVar17)) || (*(uint *)(lVar16 + 0x36c) <= uVar13))
        goto LAB_1801198c0;
        lVar1 = (ulonglong)(uVar17 - *(uint *)(lVar16 + 0x360)) +
                (ulonglong)(uVar13 - *(uint *)(lVar16 + 0x364)) * 6;
        bVar3 = *(byte *)(lVar16 + 0xf + lVar1 * 0x18);
        puVar2 = (ushort *)(lVar16 + lVar1 * 0x18);
        cVar4 = *(char *)(lVar16 + 0x15 + lVar1 * 0x18);
        if (cVar4 == ' ') {
          if ((puVar2[10] & 0x18) == 0) {
            bVar23 = (*(byte *)((longlong)puVar2 + 0x17) & 3) != 0;
          }
          else {
            bVar23 = true;
          }
LAB_1801196fc:
          bVar14 = 0;
        }
        else {
          if (cVar4 != '$') {
            bVar23 = false;
            goto LAB_1801196fc;
          }
          if (bVar3 == 0) {
            bVar14 = (*(byte *)((longlong)puVar2 + 5) & 4) >> 2;
            bVar23 = false;
          }
          else {
            bVar23 = false;
            bVar14 = 0;
          }
        }
        bVar15 = bVar3 < 0x1d & (byte)(0x10400002 >> (bVar3 & 0x1f));
        bVar22 = 1 < (byte)(bVar3 - 0x1d);
        if (((1 < (byte)(bVar3 - 0x19) && bVar15 == 0) && (!bVar23)) && (bVar22 && bVar14 == 0))
        goto LAB_1801198c0;
        if (bVar22 && bVar14 == 0) {
          auVar38 = vmaxss_avx(ZEXT416(auVar34._0_4_),auVar35);
          auVar28 = ZEXT416((uint)fVar24);
          auVar27 = auVar38;
          if (bVar3 == 0x19) goto LAB_18011986e;
LAB_1801197c6:
          if (bVar23) {
LAB_180119885:
            if ((*(byte *)((longlong)puVar2 + 0x17) & 3) != 0) goto LAB_180119890;
          }
        }
        else {
          auVar28 = auVar40._0_16_;
          if (bVar14 == 0) {
            if (bVar3 == 0x1d) {
              auVar27 = ZEXT416((uint)fVar24);
              fVar24 = _hypotf(fVar25,fVar31);
              auVar35 = ZEXT416(auVar35._0_4_);
              auVar40 = ZEXT1664(auVar28);
              in_ZMM2 = ZEXT464(in_ZMM2._0_4_);
              fVar24 = fVar24 + DAT_1805023c4;
            }
            else {
              auVar28 = vmaxss_avx(ZEXT416((uint)fVar37),ZEXT416((uint)fVar24));
              fVar24 = auVar28._0_4_;
            }
          }
          else {
            auVar27 = ZEXT416((uint)fVar24);
            fVar24 = _hypotf(fVar25,fVar31);
            auVar35 = ZEXT416(auVar35._0_4_);
            auVar40 = ZEXT1664(auVar28);
            in_ZMM2 = ZEXT464(in_ZMM2._0_4_);
            fVar24 = fVar24 + DAT_1804fbef8;
          }
          fVar24 = fVar24 * DAT_1804fe5d4 + fVar36;
          auVar38 = ZEXT416((uint)fVar24);
          auVar28 = auVar27;
          auVar27 = ZEXT416((uint)fVar24);
          if (bVar3 != 0x19) goto LAB_1801197c6;
LAB_18011986e:
          auVar38 = auVar27;
          if ((bool)((*(byte *)((longlong)puVar2 + 0x11) & 0x10) == 0 & bVar23)) goto LAB_180119885;
          if ((*(byte *)((longlong)puVar2 + 0x11) & 0x10) == 0) goto LAB_1801198a0;
LAB_180119890:
          auVar27 = vminss_avx(auVar38,ZEXT416((uint)local_15c));
          local_15c = auVar27._0_4_;
        }
LAB_1801198a0:
        if (auVar32._0_4_ <= auVar38._0_4_) goto LAB_1801198c0;
        if ((bVar22 && bVar14 == 0) && (1 < (byte)(bVar3 - 0x19))) {
          if (bVar15 == 0) {
            uVar5 = *puVar2;
          }
          else {
            uVar5 = puVar2[1];
          }
          local_178 = (float)uVar5 + DAT_1804fb290;
        }
        else {
          local_178 = (float)puVar2[1];
        }
        bVar11 = (bool)(bVar3 == 0x19 | bVar23);
        lVar16 = *param_4;
        uVar6 = *(uint *)(lVar16 + 0x360);
        auVar32 = auVar38;
        if (*(uint *)(lVar16 + 0x360) <= uVar17) goto LAB_1801198d5;
LAB_180119c30:
        lVar16 = *param_4;
        uVar7 = *(uint *)(lVar16 + 0x360);
        uVar6 = *(uint *)(lVar16 + 0x360);
      }
      if (uVar7 <= uVar17) {
        if (((*(uint *)(lVar16 + 0x364) <= uVar19) && (uVar17 < *(uint *)(lVar16 + 0x368))) &&
           (uVar19 < *(uint *)(lVar16 + 0x36c))) {
          lVar1 = (ulonglong)(uVar17 - uVar6) + (ulonglong)(uVar19 - *(uint *)(lVar16 + 0x364)) * 6;
          bVar3 = *(byte *)(lVar16 + 0xf + lVar1 * 0x18);
          puVar2 = (ushort *)(lVar16 + lVar1 * 0x18);
          cVar4 = *(char *)(lVar16 + 0x15 + lVar1 * 0x18);
          if (cVar4 == ' ') {
            if ((puVar2[10] & 0x18) == 0) {
              bVar23 = (*(byte *)((longlong)puVar2 + 0x17) & 3) != 0;
            }
            else {
              bVar23 = true;
            }
LAB_180119cd5:
            bVar14 = 0;
          }
          else {
            if ((cVar4 != '$') || (bVar3 != 0)) {
              bVar23 = false;
              goto LAB_180119cd5;
            }
            bVar14 = (*(byte *)((longlong)puVar2 + 5) & 4) >> 2;
            bVar23 = false;
          }
          bVar15 = bVar3 < 0x1d & (byte)(0x10400002 >> (bVar3 & 0x1f));
          bVar22 = 1 < (byte)(bVar3 - 0x1d);
          if ((((byte)(bVar3 - 0x19) < 2 || bVar15 != 0) || (bVar23)) || (!bVar22 || bVar14 != 0)) {
            auVar27 = auVar40._0_16_;
            if (bVar22 && bVar14 == 0) {
              auVar28 = vmaxss_avx(auVar27,auVar35);
              auVar42 = ZEXT1664(auVar28);
joined_r0x000180119d9a:
              if (bVar3 != 0x19) goto LAB_180119da0;
LAB_180119e50:
              if ((bool)((*(byte *)((longlong)puVar2 + 0x11) & 0x10) == 0 & bVar23))
              goto LAB_180119e62;
              if ((*(byte *)((longlong)puVar2 + 0x11) & 0x10) == 0) goto LAB_180119e7d;
LAB_180119e6d:
              auVar28 = vminss_avx(auVar42._0_16_,ZEXT416((uint)local_15c));
              local_15c = auVar28._0_4_;
            }
            else {
              auVar32 = in_ZMM2._0_16_;
              if (bVar14 == 0) {
                if (bVar3 != 0x1d) {
                  auVar28 = vmaxss_avx(ZEXT416((uint)fVar9),auVar28);
                  auVar42 = ZEXT464((uint)(auVar28._0_4_ * DAT_1804fe5d4 + fVar36));
                  goto joined_r0x000180119d9a;
                }
                fVar25 = _hypotf(fVar25,_Y);
                auVar40 = ZEXT1664(auVar27);
                in_ZMM2 = ZEXT1664(auVar32);
                auVar42 = ZEXT464((uint)((fVar25 + DAT_1805023c4) * DAT_1804fe5d4 + fVar36));
              }
              else {
                fVar25 = _hypotf(fVar25,_Y);
                auVar40 = ZEXT1664(auVar27);
                in_ZMM2 = ZEXT1664(auVar32);
                auVar42 = ZEXT464((uint)((fVar25 + DAT_1804fbef8) * DAT_1804fe5d4 + fVar36));
                if (bVar3 == 0x19) goto LAB_180119e50;
              }
LAB_180119da0:
              if (bVar23) {
LAB_180119e62:
                if ((*(byte *)((longlong)puVar2 + 0x17) & 3) != 0) goto LAB_180119e6d;
              }
            }
LAB_180119e7d:
            if (auVar42._0_4_ < auVar38._0_4_) {
              if ((bVar22 && bVar14 == 0) && (1 < (byte)(bVar3 - 0x19))) {
                if (bVar15 == 0) {
                  uVar5 = *puVar2;
                }
                else {
                  uVar5 = puVar2[1];
                }
                local_178 = (float)uVar5 + DAT_1804fb290;
              }
              else {
                local_178 = (float)puVar2[1];
              }
              bVar11 = (bool)(bVar3 == 0x19 | bVar23);
              goto LAB_1801195f4;
            }
          }
        }
      }
      auVar42 = ZEXT1664(auVar38);
    }
LAB_1801195f4:
    iVar20 = iVar20 + 1;
    iVar21 = iVar21 + 0x10;
    uVar17 = uVar17 + 1;
    if (iVar21 == 0x20) {
      auVar28 = ZEXT416((uint)((DAT_1804fe5f8 - auVar42._0_4_) / fVar36));
      auVar33._0_12_ = ZEXT812(0);
      auVar33._12_4_ = 0;
      auVar34 = vmaxss_avx(auVar33,auVar28);
      auVar39 = ZEXT416((uint)DAT_1804fb290);
      auVar28 = vcmpss_avx(auVar39,auVar28,1);
      auVar28 = vblendvps_avx(auVar34,auVar39,auVar28);
      fVar37 = auVar28._0_4_;
      fVar31 = DAT_1804fb6e8;
      if (!bVar11) {
        fVar31 = DAT_1804fb290;
      }
      auVar30._0_4_ = (DAT_1804fe5f8 - local_15c) / fVar36;
      auVar30._4_12_ = SUB6012((undefined1  [60])0x0,0);
      auVar34 = vmaxss_avx(auVar33,auVar30);
      auVar28 = vcmpss_avx(auVar39,auVar30,1);
      auVar28 = vblendvps_avx(auVar34,auVar39,auVar28);
      fVar26 = auVar28._0_4_;
      auVar28 = vmaxss_avx(ZEXT416((uint)(fVar26 * fVar26 * (DAT_1804fbfc8 - (fVar26 + fVar26)))),
                           ZEXT416((uint)(fVar31 * fVar37 * fVar37 *
                                                   (DAT_1804fbfc8 - (fVar37 + fVar37)))));
      return (local_178 - in_ZMM2._0_4_) * auVar28._0_4_ + in_ZMM2._0_4_;
    }
  } while( true );
}

 (GhidraScript)  
