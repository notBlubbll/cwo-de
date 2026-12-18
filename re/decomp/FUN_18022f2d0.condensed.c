INFO  Using log config file: jar:file:/C:/Tools/ghidra_11.4.3_PUBLIC/Ghidra/Framework/Generic/lib/Generic.jar!/generic.log4j.xml (LoggingInitialization)  
INFO  Using log file: C:\Users\User\AppData\Roaming\ghidra\ghidra_11.4.3_PUBLIC\application.log (LoggingInitialization)  
INFO  Loading user preferences: C:\Users\User\AppData\Roaming\ghidra\ghidra_11.4.3_PUBLIC\preferences (Preferences)  
INFO  Loading previous preferences: C:\Users\User\AppData\Roaming\ghidra\ghidra_12.2_PUBLIC\preferences (Preferences)  
INFO  Searching for classes... (ClassSearcher)  
INFO  Class search complete (2664 ms) (ClassSearcher)  
INFO  Initializing SSL Context (SSLContextInitializer)  
INFO  Initializing Random Number Generator... (SecureRandomFactory)  
INFO  Random Number Generator initialization complete: SHA1PRNG (SecureRandomFactory)  
INFO  Trust manager disabled, cacerts have not been set (ApplicationTrustManagerFactory)  
INFO  Headless startup complete (7654 ms) (AnalyzeHeadless)  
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
INFO  DecompTargets.java> === FUN_18022f2d0 @ 18022f2d0  (size 28084) === (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_18022f2d0(undefined8 param_1,int param_2,int param_3,longlong param_4,char param_5)

{
  longlong lVar1;
  byte *pbVar2;
  byte bVar3;
  ushort uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  double dVar14;
  undefined1 auVar15 [32];
  ulonglong uVar16;
  char cVar17;
  char cVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  undefined4 uVar27;
  longlong lVar28;
  ulonglong uVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  ushort uVar36;
  int iVar37;
  longlong lVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  int iVar43;
  uint uVar44;
  int iVar45;
  uint uVar46;
  longlong lVar47;
  ulonglong uVar48;
  ulonglong uVar49;
  ulonglong uVar50;
  int iVar51;
  int iVar52;
  ushort *puVar53;
  ulonglong uVar54;
  int iVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  ulonglong uVar59;
  uint uVar60;
  ulonglong uVar61;
  int iVar62;
  uint uVar63;
  int iVar64;
  int iVar65;
  uint uVar66;
  bool bVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float extraout_XMM0_Da;
  float fVar74;
  float extraout_XMM0_Da_00;
  float fVar75;
  double dVar76;
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined8 extraout_XMM0_Qa;
  undefined1 auVar80 [16];
  undefined1 auVar82 [32];
  undefined1 auVar83 [32];
  undefined1 extraout_var [56];
  double dVar84;
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [32];
  undefined1 auVar101 [32];
  undefined1 auVar102 [32];
  undefined1 auVar103 [32];
  float fVar104;
  float fVar105;
  double dVar106;
  double dVar107;
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  float fVar123;
  float fVar124;
  float fVar125;
  double dVar126;
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [64];
  float fVar140;
  float fVar141;
  float fVar142;
  double dVar143;
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  double dVar144;
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  undefined1 auVar159 [32];
  float fVar160;
  float fVar161;
  double dVar162;
  float fVar163;
  float fVar164;
  double dVar165;
  float fVar166;
  float fVar167;
  undefined1 auVar168 [64];
  float fVar169;
  double dVar170;
  undefined1 auVar171 [64];
  float fVar172;
  float fVar173;
  double dVar174;
  double dVar175;
  undefined1 auVar176 [16];
  undefined1 auVar177 [16];
  undefined1 auVar178 [16];
  undefined1 auVar179 [16];
  undefined1 auVar180 [16];
  undefined1 auVar181 [16];
  undefined1 auVar182 [16];
  undefined1 auVar183 [16];
  float fVar184;
  double dVar185;
  undefined1 auVar186 [64];
  double dVar187;
  undefined1 auVar188 [64];
  uint local_314;
  ulonglong local_300;
  uint local_2f8;
  int local_2f0;
  uint local_1f8;
  undefined1 local_108 [12];
  undefined8 local_fc;
  undefined8 uStack_f4;
  float local_ec;
  undefined1 auVar81 [32];
  
  iVar45 = param_2 * 0x165667b1;
  iVar51 = param_3 * 0x27d4eb2f;
  uVar19 = iVar45 + iVar51 + 0xf935f0a2;
  uVar19 = (uVar19 >> 0xd ^ uVar19) * 0x4bf19f61;
  uVar19 = uVar19 >> 0x10 ^ uVar19;
  uVar20 = iVar45 + iVar51 + 0x52e81374;
  uVar20 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
  uVar20 = uVar20 >> 0x10 ^ uVar20;
  uVar21 = iVar45 + iVar51 + 0xe2df88f1;
  uVar21 = (uVar21 >> 0xd ^ uVar21) * 0x4bf19f61;
  uVar39 = (uVar21 >> 0x10 ^ uVar21) % 0x3c;
  uVar21 = iVar45 + iVar51 + 0x3c91abc3;
  uVar21 = (uVar21 >> 0xd ^ uVar21) * 0x4bf19f61;
  uVar22 = iVar45 + iVar51 + 0xf8c5853;
  uVar22 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61;
  uVar40 = (uVar22 >> 0x10 ^ uVar22) % 0x3c;
  uVar22 = iVar45 + iVar51 + 0x693e7b25;
  uVar22 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61;
  uVar23 = iVar45 + iVar51 + 0xd1610573;
  uVar23 = (uVar23 >> 0xd ^ uVar23) * 0x4bf19f61;
  uVar24 = iVar45 + iVar51 + 0x2b132845;
  uVar24 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
  uVar41 = (uVar24 >> 0x10 ^ uVar24) % 0x3c;
  uVar24 = iVar45 + iVar51 + 0x210adbd1;
  uVar24 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
  uVar25 = iVar45 + iVar51 + 0x7abcfea3;
  uVar25 = (uVar25 >> 0xd ^ uVar25) * 0x4bf19f61;
  uVar25 = (uVar25 >> 0x10 ^ uVar25) % 0x3c;
  uVar42 = uVar20 % 0x3c;
  iVar43 = uVar20 % 0x3c + 2;
  uVar27 = 0;
  uVar20 = uVar19 % 0x3c;
  iVar55 = uVar19 % 0x3c + 2;
  iVar26 = (uVar21 >> 0x10 ^ uVar21) % 0x3c - 0x3e;
  iVar52 = (uVar22 >> 0x10 ^ uVar22) % 0x3c + 0x42;
  iVar64 = (uVar23 >> 0x10 ^ uVar23) % 0x3c - 0x3e;
  iVar37 = (uVar24 >> 0x10 ^ uVar24) % 0x3c + 0x42;
  uVar19 = param_3 << 6;
  iVar65 = iVar45 + -0x165667b1 + iVar51;
  iVar62 = iVar45 + 0x165667b1 + iVar51;
  uVar21 = iVar51 + 0x27d4eb2f;
  if (param_5 == '\0') {
    auVar77 = (undefined1  [16])0x0;
  }
  else {
    fVar163 = (float)iVar64;
    fVar166 = (float)iVar26;
    FUN_1801b3ae0(param_4);
    FUN_1801b3ae0(param_4,CONCAT44(uVar27,(int)fVar166),uVar39 + 2);
    FUN_1801b3ae0(param_4,iVar52,uVar40 + 2);
    FUN_1801b3ae0(param_4,uVar41 + 2,(int)fVar163);
    FUN_1801b3ae0(param_4,uVar25 + 2,iVar37);
    auVar77 = vpinsrd_avx(_DAT_1805131f0,iVar45 + 0xc647156,3);
    auVar85 = vpinsrd_avx(ZEXT416((uint)(iVar51 + iVar45)),iVar62,1);
    auVar85 = vpinsrd_avx(auVar85,uVar21,3);
    auVar85 = vpshufd_avx(auVar85,0xc4);
    auVar77 = vpaddd_avx(auVar77,auVar85);
    auVar85 = vpsrld_avx(auVar77,0xd);
    auVar110._4_4_ = DAT_180501d50;
    auVar110._0_4_ = DAT_180501d50;
    auVar110._8_4_ = DAT_180501d50;
    auVar110._12_4_ = DAT_180501d50;
    auVar77 = vpmulld_avx(auVar85 ^ auVar77,auVar110);
    auVar85 = vpsrld_avx(auVar77,0x10);
    auVar108._4_4_ = DAT_1804fb6f8;
    auVar108._0_4_ = DAT_1804fb6f8;
    auVar108._8_4_ = DAT_1804fb6f8;
    auVar108._12_4_ = DAT_1804fb6f8;
    auVar77 = vpand_avx(auVar85 ^ auVar77,auVar108);
    auVar77 = vpcmpeqd_avx(auVar77,(undefined1  [16])0x0);
  }
  uVar22 = iVar45 + iVar51 + 0x599e952f;
  uVar23 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61;
  uVar23 = uVar23 >> 0x10 ^ uVar23;
  uVar22 = iVar45 + iVar51 + 0x43af8784;
  uVar24 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61;
  uVar24 = uVar24 >> 0x10 ^ uVar24;
  uVar22 = iVar65 + 0x599e952f;
  uVar56 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61;
  uVar22 = iVar65 + 0x43af8784;
  uVar60 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61;
  uVar63 = (iVar62 + 0x599e952fU >> 0xd ^ iVar62 + 0x599e952fU) * 0x4bf19f61;
  uVar22 = (iVar62 + 0x43af8784U >> 0xd ^ iVar62 + 0x43af8784U) * 0x4bf19f61;
  auVar85 = vpinsrd_avx(ZEXT416(uVar21),iVar51,1);
  auVar85 = vpinsrd_avx(auVar85,iVar62,2);
  uVar66 = uVar24 % 0x38;
  iVar65 = uVar24 % 0x38 + 4;
  auVar85 = vpinsrd_avx(auVar85,iVar45 + iVar51,3);
  auVar109._4_4_ = DAT_180513338;
  auVar109._0_4_ = DAT_180513338;
  auVar109._8_4_ = DAT_180513338;
  auVar109._12_4_ = DAT_180513338;
  auVar110 = vpinsrd_avx(auVar109,iVar45 + 0x2e13c79b,0);
  fVar160 = (float)(iVar26 - iVar43);
  fVar164 = (float)(int)(uVar39 - uVar20);
  fVar167 = (float)(iVar52 - iVar43);
  fVar169 = (float)(int)(uVar40 - uVar20);
  fVar172 = (float)(int)(uVar41 - uVar42);
  iVar64 = iVar64 - iVar55;
  uVar20 = uVar23 % 0x38;
  auVar110 = vpshufd_avx(auVar110,0xe0);
  auVar85 = vpaddd_avx(auVar85,auVar110);
  auVar110 = vpsrld_avx(auVar85,0xd);
  auVar145._4_4_ = DAT_180501d50;
  auVar145._0_4_ = DAT_180501d50;
  auVar145._8_4_ = DAT_180501d50;
  auVar145._12_4_ = DAT_180501d50;
  auVar85 = vpmulld_avx(auVar110 ^ auVar85,auVar145);
  auVar110 = vpsrld_avx(auVar85,0x10);
  auVar111._4_4_ = DAT_180513200;
  auVar111._0_4_ = DAT_180513200;
  auVar111._8_4_ = DAT_180513200;
  auVar111._12_4_ = DAT_180513200;
  auVar146._4_4_ = DAT_180513204;
  auVar146._0_4_ = DAT_180513204;
  auVar146._8_4_ = DAT_180513204;
  auVar146._12_4_ = DAT_180513204;
  auVar110 = vpmulld_avx(auVar110 ^ auVar85,auVar111);
  fVar173 = (float)(int)(uVar25 - uVar42);
  auVar85 = vpminud_avx(auVar110,auVar146);
  auVar85 = vpcmpeqd_avx(auVar110,auVar85);
  uVar24 = vmovmskps_avx(auVar85);
  fVar163 = fVar160 * fVar160 + fVar164 * fVar164;
  fVar166 = fVar167 * fVar167 + fVar169 * fVar169;
  fVar74 = fVar172 * fVar172 + (float)(iVar64 * iVar64);
  iVar37 = iVar37 - iVar55;
  fVar123 = (float)(int)(((uVar60 >> 0x10 ^ uVar60) % 0x38 - iVar65) + -0x3c);
  fVar140 = (float)(int)((uVar56 >> 0x10 ^ uVar56) % 0x38 - uVar20);
  fVar75 = fVar173 * fVar173 + (float)(iVar37 * iVar37);
  fVar161 = (float)(int)(((uVar22 >> 0x10 ^ uVar22) % 0x38 - iVar65) + 0x44);
  fVar141 = (float)(int)((uVar63 >> 0x10 ^ uVar63) % 0x38 - uVar20);
  fVar9 = fVar123 * fVar123 + fVar140 * fVar140;
  fVar10 = fVar161 * fVar161 + fVar141 * fVar141;
  uVar20 = iVar51 + -0x27d4eb2f + iVar45 + 0x599e952f;
  uVar20 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
  uVar22 = iVar51 + -0x27d4eb2f + iVar45 + 0x43af8784;
  uVar22 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61;
  iVar26 = uVar23 % 0x38 + 4;
  fVar104 = (float)(int)((uVar22 >> 0x10 ^ uVar22) % 0x38 - uVar66);
  iVar52 = ((uVar20 >> 0x10 ^ uVar20) % 0x38 - iVar26) + -0x3c;
  fVar11 = fVar104 * fVar104 + (float)(iVar52 * iVar52);
  uVar20 = iVar45 + uVar21 + 0x599e952f;
  uVar20 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
  uVar21 = iVar45 + uVar21 + 0x43af8784;
  uVar21 = (uVar21 >> 0xd ^ uVar21) * 0x4bf19f61;
  iVar62 = ((uVar20 >> 0x10 ^ uVar20) % 0x38 - iVar26) + 0x44;
  fVar105 = (float)(int)((uVar21 >> 0x10 ^ uVar21) % 0x38 - uVar66);
  fVar12 = fVar105 * fVar105 + (float)(iVar62 * iVar62);
  auVar77 = vpslld_avx(auVar77,0x1f);
  uVar21 = vmovmskps_avx(auVar77);
  uVar20 = param_2 << 6;
  bVar30 = (byte)uVar24;
  bVar31 = (bVar30 & 2) >> 1;
  bVar32 = (bVar30 & 4) >> 2;
  lVar1 = param_4 + 6;
  uVar16 = (ulonglong)uVar19;
  bVar33 = (byte)uVar21;
  bVar34 = (bVar33 & 2) >> 1;
  bVar35 = (bVar33 & 4) >> 2;
  lVar38 = 0;
  fVar68 = (float)iVar43;
  fVar69 = (float)iVar55;
  fVar70 = (float)iVar65;
  fVar71 = (float)iVar26;
  auVar186 = ZEXT864((ulonglong)DAT_1804ff0d8);
  auVar188 = ZEXT864((ulonglong)DAT_180501b68);
  auVar171 = ZEXT864(DAT_1804fb580);
  fVar124 = DAT_1804fb6e8;
  do {
    uVar23 = (uint)lVar38;
    uVar25 = uVar20 | uVar23;
    dVar143 = (double)uVar25;
    dVar107 = dVar143 * DAT_1804ff0d0 + DAT_180513208;
    dVar76 = auVar186._0_8_ * dVar143;
    dVar170 = dVar76 + DAT_180513210;
    dVar187 = dVar76 + DAT_180513218;
    dVar5 = dVar76 + DAT_180513220;
    dVar76 = dVar76 + DAT_180513228;
    dVar13 = auVar188._0_8_ * dVar143;
    dVar6 = dVar13 + DAT_180513230;
    dVar13 = dVar13 + DAT_180513238;
    dVar165 = dVar143 * DAT_180513240 + DAT_180513248;
    uVar22 = 0x3e;
    if (uVar23 < 0x3e) {
      uVar22 = uVar23;
    }
    uVar39 = 0x3c;
    if (uVar23 < 0x3c) {
      uVar39 = uVar23;
    }
    dVar7 = dVar143 * DAT_180513250 + DAT_180513258;
    dVar8 = dVar143 * DAT_180513260 + DAT_180513258;
    dVar143 = dVar143 * DAT_180513268 + DAT_180513270;
    auVar168 = ZEXT1664(ZEXT816(0));
    local_2f0 = 3;
    local_314 = 0xffffffc0;
    iVar26 = 7;
    local_2f8 = 0xffffff40;
    lVar47 = 0;
    do {
      auVar77 = auVar168._0_16_;
      uVar41 = (uint)lVar47;
      uVar40 = 0x3c;
      if (uVar41 < 0x3c) {
        uVar40 = uVar41;
      }
      uVar42 = 0x3e;
      if (uVar41 < 0x3e) {
        uVar42 = uVar41;
      }
      lVar28 = lVar47 * 0x40 + lVar38;
      puVar53 = (ushort *)(lVar28 * 0x18 + lVar1);
      local_fc = 0;
      uStack_f4 = 0;
      local_ec = 0.0;
      uVar56 = uVar19 | uVar41;
      FUN_1802390b0(param_1,uVar25,uVar56,local_108);
      auVar110 = vmaxss_avx(auVar77,ZEXT416((uint)local_fc));
      auVar85 = vcmpss_avx(ZEXT416(DAT_180502364),ZEXT416((uint)local_fc),1);
      auVar112._4_4_ = DAT_180513278;
      auVar112._0_4_ = DAT_180513278;
      auVar112._8_4_ = DAT_180513278;
      auVar112._12_4_ = DAT_180513278;
      auVar85 = vblendvps_avx(ZEXT416((uint)(fVar124 + auVar110._0_4_)),auVar112,auVar85);
      *(short *)(lVar1 + lVar28 * 0x18) = (short)(int)auVar85._0_4_;
      fVar73 = DAT_1804fef74;
      auVar110 = vmaxss_avx(auVar77,ZEXT416(local_fc._4_4_));
      auVar108 = ZEXT416((uint)DAT_1804fb290);
      auVar85 = vcmpss_avx(auVar108,ZEXT416(local_fc._4_4_),1);
      auVar109 = ZEXT416(DAT_18051327c);
      auVar85 = vblendvps_avx(ZEXT416((uint)(fVar124 + auVar110._0_4_ * DAT_1804fef74)),auVar109,
                              auVar85);
      *(char *)(param_4 + 0xc + lVar28 * 0x18) = (char)(int)auVar85._0_4_;
      auVar85 = vmaxss_avx(auVar77,ZEXT416((uint)(float)uStack_f4));
      auVar77 = vcmpss_avx(auVar108,ZEXT416((uint)(float)uStack_f4),1);
      auVar77 = vblendvps_avx(ZEXT416((uint)(fVar124 + auVar85._0_4_ * fVar73)),auVar109,auVar77);
      *(char *)(param_4 + 0xd + lVar28 * 0x18) = (char)(int)auVar77._0_4_;
      if (DAT_1804fe518 < local_ec) {
        *(byte *)(puVar53 + 10) = (byte)puVar53[10] | 0x40;
      }
      if (DAT_1804fe518 < uStack_f4._4_4_) {
        *(byte *)(puVar53 + 10) = (byte)puVar53[10] | 0x80;
      }
      dVar174 = (double)uVar56;
      dVar126 = dVar174 * DAT_1804ff0d0 + DAT_180513280;
      fVar124 = (float)uStack_f4;
      if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x3c) < DAT_18059c578) {
        FUN_1804eec14(&DAT_18059c578);
        auVar110 = auVar188._0_16_;
        auVar85 = auVar186._0_16_;
        auVar77 = auVar171._0_16_;
        if (DAT_18059c578 == -1) {
          memcpy(&DAT_18059bb38,&DAT_18050d380,0x120);
          memcpy(&DAT_18059bc58,&DAT_18050d4a0,0x400);
          _DAT_18059c058 = _DAT_18050d8a0;
          uRam000000018059c060 = _UNK_18050d8a8;
          uRam000000018059c068 = _UNK_18050d8b0;
          uRam000000018059c070 = _UNK_18050d8b8;
          _DAT_18059c078 = _DAT_18050d8c0;
          uRam000000018059c080 = _UNK_18050d8c8;
          uRam000000018059c088 = _UNK_18050d8d0;
          uRam000000018059c090 = _UNK_18050d8d8;
          _DAT_18059c098 = _DAT_18050d8e0;
          uRam000000018059c0a0 = _UNK_18050d8e8;
          uRam000000018059c0a8 = _UNK_18050d8f0;
          uRam000000018059c0b0 = _UNK_18050d8f8;
          _DAT_18059c0b8 = _DAT_18050d900;
          uRam000000018059c0c0 = _UNK_18050d908;
          uRam000000018059c0c8 = _UNK_18050d910;
          uRam000000018059c0d0 = _UNK_18050d918;
          _DAT_18059c0d8 = _DAT_18050d920;
          uRam000000018059c0e0 = _UNK_18050d928;
          uRam000000018059c0e8 = _UNK_18050d930;
          uRam000000018059c0f0 = _UNK_18050d938;
          _DAT_18059c0f8 = _DAT_18050d940;
          uRam000000018059c100 = _UNK_18050d948;
          uRam000000018059c108 = _UNK_18050d950;
          uRam000000018059c110 = _UNK_18050d958;
          _DAT_18059c118 = _DAT_18050d960;
          uRam000000018059c120 = _UNK_18050d968;
          uRam000000018059c128 = _UNK_18050d970;
          uRam000000018059c130 = _UNK_18050d978;
          _DAT_18059c138 = _DAT_18050d980;
          uRam000000018059c140 = _UNK_18050d988;
          uRam000000018059c148 = _UNK_18050d990;
          uRam000000018059c150 = _UNK_18050d998;
          DAT_18059c558 = _DAT_1804ff020;
          DAT_18059c560 = _UNK_1804ff028;
          uRam000000018059c568 = _UNK_1804ff030;
          uRam000000018059c570 = _UNK_1804ff038;
          lVar28 = 0;
          do {
            bVar3 = (&DAT_18059c058)[(uint)lVar28 & 0xfe];
            (&DAT_18059c158)[lVar28] = bVar3;
            (&DAT_18059c358)[lVar28] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
            bVar3 = (&DAT_18059c058)[(uint)lVar28 + 1 & 0xff];
            (&DAT_18059c159)[lVar28] = bVar3;
            (&DAT_18059c359)[lVar28] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
            lVar28 = lVar28 + 2;
          } while (lVar28 != 0x200);
          auVar171 = ZEXT1664(auVar77);
          auVar186 = ZEXT1664(auVar85);
          auVar188 = ZEXT1664(auVar110);
          _Init_thread_footer(&DAT_18059c578);
        }
      }
      auVar86._0_8_ = (dVar107 * _DAT_1804ff140 + dVar126 * _DAT_1804ff130) * _DAT_1804ff150;
      auVar86._8_8_ = (dVar107 * _UNK_1804ff148 + dVar126 * _UNK_1804ff138) * _UNK_1804ff158;
      auVar77 = vshufpd_avx(auVar86,auVar86,1);
      dVar126 = (auVar86._0_8_ + auVar77._0_8_) * DAT_18059c558;
      auVar85._0_8_ = auVar86._0_8_ + dVar126;
      auVar85._8_8_ = auVar86._8_8_ + dVar126;
      auVar113._0_4_ = (int)auVar85._0_8_;
      auVar113._4_4_ = (int)auVar85._8_8_;
      auVar113._8_8_ = 0;
      auVar77 = vcvtdq2pd_avx(auVar113);
      auVar77 = vcmppd_avx(auVar85,auVar77,1);
      auVar77 = vshufps_avx(auVar77,auVar77,0xe8);
      auVar85 = vpaddd_avx(auVar77,auVar113);
      dVar126 = DAT_18059c560 * (double)(int)(auVar85._0_4_ + auVar85._4_4_);
      auVar77 = vcvtdq2pd_avx(auVar85);
      auVar128._8_8_ = dVar126;
      auVar128._0_8_ = dVar126;
      auVar77 = vsubpd_avx(auVar77,auVar128);
      auVar110 = vsubpd_avx(auVar86,auVar77);
      auVar77 = vshufpd_avx(auVar110,auVar110,1);
      dVar106 = auVar110._0_8_;
      dVar84 = auVar77._0_8_;
      dVar126 = 0.0;
      dVar185 = auVar171._0_8_;
      if (dVar106 <= dVar84) {
        dVar162 = dVar185;
        dVar185 = 0.0;
      }
      else {
        dVar162 = 0.0;
      }
      uVar60 = auVar85._0_4_ & 0xff;
      uVar61 = (ulonglong)(auVar85._4_4_ & 0xff);
      dVar175 = (DAT_1804fb5c8 - dVar106 * dVar106) - dVar84 * dVar84;
      if (0.0 <= dVar175) {
        dVar126 = dVar175 * dVar175 * dVar175 * dVar175 *
                  (dVar106 * *(double *)
                              (&DAT_18059bb38 +
                              (ulonglong)
                              (byte)(&DAT_18059c358)
                                    [(ulonglong)uVar60 + (ulonglong)(byte)(&DAT_18059c158)[uVar61]]
                              * 0x18) +
                  dVar84 * *(double *)
                            (&DAT_18059bb40 +
                            (ulonglong)
                            (byte)(&DAT_18059c358)
                                  [(ulonglong)uVar60 + (ulonglong)(byte)(&DAT_18059c158)[uVar61]] *
                            0x18));
      }
      dVar185 = DAT_18059c560 + (dVar106 - dVar185);
      dVar162 = DAT_18059c560 + (dVar84 - dVar162);
      dVar14 = (DAT_1804fb5c8 - dVar185 * dVar185) - dVar162 * dVar162;
      dVar144 = 0.0;
      dVar175 = 0.0;
      if (0.0 <= dVar14) {
        dVar175 = dVar14 * dVar14 * dVar14 * dVar14 *
                  (dVar185 * *(double *)
                              (&DAT_18059bb38 +
                              (ulonglong)
                              (byte)(&DAT_18059c358)
                                    [(ulonglong)(dVar84 < dVar106) +
                                     (ulonglong)
                                     ((byte)(&DAT_18059c158)[(dVar106 <= dVar84) + uVar61] + uVar60)
                                    ] * 0x18) +
                  dVar162 * *(double *)
                             (&DAT_18059bb40 +
                             (ulonglong)
                             (byte)(&DAT_18059c358)
                                   [(ulonglong)(dVar84 < dVar106) +
                                    (ulonglong)
                                    ((byte)(&DAT_18059c158)[(dVar106 <= dVar84) + uVar61] + uVar60)]
                             * 0x18));
      }
      dVar185 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar106;
      dVar84 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar84;
      dVar106 = (DAT_1804fb5c8 - dVar185 * dVar185) - dVar84 * dVar84;
      if (0.0 <= dVar106) {
        dVar144 = dVar106 * dVar106 * dVar106 * dVar106 *
                  (dVar185 * *(double *)
                              (&DAT_18059bb38 +
                              (ulonglong)
                              (byte)(&DAT_18059c359)
                                    [(ulonglong)(byte)(&DAT_18059c159)[uVar61] + (ulonglong)uVar60]
                              * 0x18) +
                  dVar84 * *(double *)
                            (&DAT_18059bb40 +
                            (ulonglong)
                            (byte)(&DAT_18059c359)
                                  [(ulonglong)(byte)(&DAT_18059c159)[uVar61] + (ulonglong)uVar60] *
                            0x18));
      }
      *(char *)((longlong)puVar53 + 0xd) =
           ((float)((dVar126 + dVar175 + dVar144) * DAT_1804ff160) * DAT_1804fe628 + fVar124 <=
           DAT_1804fe530) * '\x03' + '\x01';
      dVar126 = dVar174 * auVar186._0_8_ + DAT_180513288;
      if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x3c) < DAT_18059c578) {
        FUN_1804eec14(&DAT_18059c578);
        auVar110 = auVar188._0_16_;
        auVar85 = auVar186._0_16_;
        auVar77 = auVar171._0_16_;
        if (DAT_18059c578 == -1) {
          memcpy(&DAT_18059bb38,&DAT_18050d380,0x120);
          memcpy(&DAT_18059bc58,&DAT_18050d4a0,0x400);
          _DAT_18059c058 = _DAT_18050d8a0;
          uRam000000018059c060 = _UNK_18050d8a8;
          uRam000000018059c068 = _UNK_18050d8b0;
          uRam000000018059c070 = _UNK_18050d8b8;
          _DAT_18059c078 = _DAT_18050d8c0;
          uRam000000018059c080 = _UNK_18050d8c8;
          uRam000000018059c088 = _UNK_18050d8d0;
          uRam000000018059c090 = _UNK_18050d8d8;
          _DAT_18059c098 = _DAT_18050d8e0;
          uRam000000018059c0a0 = _UNK_18050d8e8;
          uRam000000018059c0a8 = _UNK_18050d8f0;
          uRam000000018059c0b0 = _UNK_18050d8f8;
          _DAT_18059c0b8 = _DAT_18050d900;
          uRam000000018059c0c0 = _UNK_18050d908;
          uRam000000018059c0c8 = _UNK_18050d910;
          uRam000000018059c0d0 = _UNK_18050d918;
          _DAT_18059c0d8 = _DAT_18050d920;
          uRam000000018059c0e0 = _UNK_18050d928;
          uRam000000018059c0e8 = _UNK_18050d930;
          uRam000000018059c0f0 = _UNK_18050d938;
          _DAT_18059c0f8 = _DAT_18050d940;
          uRam000000018059c100 = _UNK_18050d948;
          uRam000000018059c108 = _UNK_18050d950;
          uRam000000018059c110 = _UNK_18050d958;
          _DAT_18059c118 = _DAT_18050d960;
          uRam000000018059c120 = _UNK_18050d968;
          uRam000000018059c128 = _UNK_18050d970;
          uRam000000018059c130 = _UNK_18050d978;
          _DAT_18059c138 = _DAT_18050d980;
          uRam000000018059c140 = _UNK_18050d988;
          uRam000000018059c148 = _UNK_18050d990;
          uRam000000018059c150 = _UNK_18050d998;
          DAT_18059c558 = _DAT_1804ff020;
          DAT_18059c560 = _UNK_1804ff028;
          uRam000000018059c568 = _UNK_1804ff030;
          uRam000000018059c570 = _UNK_1804ff038;
          lVar28 = 0;
          do {
            bVar3 = (&DAT_18059c058)[(uint)lVar28 & 0xfe];
            (&DAT_18059c158)[lVar28] = bVar3;
            (&DAT_18059c358)[lVar28] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
            bVar3 = (&DAT_18059c058)[(uint)lVar28 + 1 & 0xff];
            (&DAT_18059c159)[lVar28] = bVar3;
            (&DAT_18059c359)[lVar28] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
            lVar28 = lVar28 + 2;
          } while (lVar28 != 0x200);
          auVar171 = ZEXT1664(auVar77);
          auVar186 = ZEXT1664(auVar85);
          auVar188 = ZEXT1664(auVar110);
          _Init_thread_footer(&DAT_18059c578);
        }
      }
      auVar87._0_8_ = (dVar170 * _DAT_1804ff140 + dVar126 * _DAT_1804ff130) * _DAT_1804ff150;
      auVar87._8_8_ = (dVar170 * _UNK_1804ff148 + dVar126 * _UNK_1804ff138) * _UNK_1804ff158;
      auVar77 = vshufpd_avx(auVar87,auVar87,1);
      dVar126 = (auVar87._0_8_ + auVar77._0_8_) * DAT_18059c558;
      auVar78._0_8_ = auVar87._0_8_ + dVar126;
      auVar78._8_8_ = auVar87._8_8_ + dVar126;
      auVar114._0_4_ = (int)auVar78._0_8_;
      auVar114._4_4_ = (int)auVar78._8_8_;
      auVar114._8_8_ = 0;
      auVar77 = vcvtdq2pd_avx(auVar114);
      auVar77 = vcmppd_avx(auVar78,auVar77,1);
      auVar77 = vshufps_avx(auVar77,auVar77,0xe8);
      auVar85 = vpaddd_avx(auVar77,auVar114);
      dVar126 = DAT_18059c560 * (double)(int)(auVar85._0_4_ + auVar85._4_4_);
      auVar77 = vcvtdq2pd_avx(auVar85);
      auVar129._8_8_ = dVar126;
      auVar129._0_8_ = dVar126;
      auVar77 = vsubpd_avx(auVar77,auVar129);
      auVar110 = vsubpd_avx(auVar87,auVar77);
      auVar77 = vshufpd_avx(auVar110,auVar110,1);
      dVar106 = auVar110._0_8_;
      dVar84 = auVar77._0_8_;
      dVar126 = 0.0;
      dVar185 = auVar171._0_8_;
      if (dVar106 <= dVar84) {
        dVar162 = dVar185;
        dVar185 = 0.0;
      }
      else {
        dVar162 = 0.0;
      }
      uVar60 = auVar85._0_4_ & 0xff;
      uVar61 = (ulonglong)(auVar85._4_4_ & 0xff);
      dVar175 = (DAT_1804fb5c8 - dVar106 * dVar106) - dVar84 * dVar84;
      if (0.0 <= dVar175) {
        dVar126 = dVar175 * dVar175 * dVar175 * dVar175 *
                  (dVar106 * *(double *)
                              (&DAT_18059bb38 +
                              (ulonglong)
                              (byte)(&DAT_18059c358)
                                    [(ulonglong)uVar60 + (ulonglong)(byte)(&DAT_18059c158)[uVar61]]
                              * 0x18) +
                  dVar84 * *(double *)
                            (&DAT_18059bb40 +
                            (ulonglong)
                            (byte)(&DAT_18059c358)
                                  [(ulonglong)uVar60 + (ulonglong)(byte)(&DAT_18059c158)[uVar61]] *
                            0x18));
      }
      dVar185 = DAT_18059c560 + (dVar106 - dVar185);
      dVar162 = DAT_18059c560 + (dVar84 - dVar162);
      dVar14 = (DAT_1804fb5c8 - dVar185 * dVar185) - dVar162 * dVar162;
      dVar144 = 0.0;
      dVar175 = 0.0;
      if (0.0 <= dVar14) {
        dVar175 = dVar14 * dVar14 * dVar14 * dVar14 *
                  (dVar185 * *(double *)
                              (&DAT_18059bb38 +
                              (ulonglong)
                              (byte)(&DAT_18059c358)
                                    [(ulonglong)(dVar84 < dVar106) +
                                     (ulonglong)
                                     ((byte)(&DAT_18059c158)[(dVar106 <= dVar84) + uVar61] + uVar60)
                                    ] * 0x18) +
                  dVar162 * *(double *)
                             (&DAT_18059bb40 +
                             (ulonglong)
                             (byte)(&DAT_18059c358)
                                   [(ulonglong)(dVar84 < dVar106) +
                                    (ulonglong)
                                    ((byte)(&DAT_18059c158)[(dVar106 <= dVar84) + uVar61] + uVar60)]
                             * 0x18));
      }
      dVar185 = DAT_18059c560 + DAT_18059c560 + dVar106 + DAT_1804fb630;
      dVar84 = DAT_18059c560 + DAT_18059c560 + dVar84 + DAT_1804fb630;
      dVar106 = (DAT_1804fb5c8 - dVar185 * dVar185) - dVar84 * dVar84;
      if (0.0 <= dVar106) {
        dVar144 = dVar106 * dVar106 * dVar106 * dVar106 *
                  (dVar185 * *(double *)
                              (&DAT_18059bb38 +
                              (ulonglong)
                              (byte)(&DAT_18059c359)
                                    [(ulonglong)(byte)(&DAT_18059c159)[uVar61] + (ulonglong)uVar60]
                              * 0x18) +
                  dVar84 * *(double *)
                            (&DAT_18059bb40 +
                            (ulonglong)
                            (byte)(&DAT_18059c359)
                                  [(ulonglong)(byte)(&DAT_18059c159)[uVar61] + (ulonglong)uVar60] *
                            0x18));
      }
      fVar124 = (float)((dVar126 + dVar175 + dVar144) * DAT_1804ff160) * DAT_1804fe5dc;
      dVar126 = dVar174 * auVar186._0_8_ + DAT_180513290;
      if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x3c) < DAT_18059c578) {
        FUN_1804eec14(&DAT_18059c578);
        auVar110 = auVar188._0_16_;
        auVar85 = auVar186._0_16_;
        auVar77 = auVar171._0_16_;
        if (DAT_18059c578 == -1) {
          memcpy(&DAT_18059bb38,&DAT_18050d380,0x120);
          memcpy(&DAT_18059bc58,&DAT_18050d4a0,0x400);
          _DAT_18059c058 = _DAT_18050d8a0;
          uRam000000018059c060 = _UNK_18050d8a8;
          uRam000000018059c068 = _UNK_18050d8b0;
          uRam000000018059c070 = _UNK_18050d8b8;
          _DAT_18059c078 = _DAT_18050d8c0;
          uRam000000018059c080 = _UNK_18050d8c8;
          uRam000000018059c088 = _UNK_18050d8d0;
          uRam000000018059c090 = _UNK_18050d8d8;
          _DAT_18059c098 = _DAT_18050d8e0;
          uRam000000018059c0a0 = _UNK_18050d8e8;
          uRam000000018059c0a8 = _UNK_18050d8f0;
          uRam000000018059c0b0 = _UNK_18050d8f8;
          _DAT_18059c0b8 = _DAT_18050d900;
          uRam000000018059c0c0 = _UNK_18050d908;
          uRam000000018059c0c8 = _UNK_18050d910;
          uRam000000018059c0d0 = _UNK_18050d918;
          _DAT_18059c0d8 = _DAT_18050d920;
          uRam000000018059c0e0 = _UNK_18050d928;
          uRam000000018059c0e8 = _UNK_18050d930;
          uRam000000018059c0f0 = _UNK_18050d938;
          _DAT_18059c0f8 = _DAT_18050d940;
          uRam000000018059c100 = _UNK_18050d948;
          uRam000000018059c108 = _UNK_18050d950;
          uRam000000018059c110 = _UNK_18050d958;
          _DAT_18059c118 = _DAT_18050d960;
          uRam000000018059c120 = _UNK_18050d968;
          uRam000000018059c128 = _UNK_18050d970;
          uRam000000018059c130 = _UNK_18050d978;
          _DAT_18059c138 = _DAT_18050d980;
          uRam000000018059c140 = _UNK_18050d988;
          uRam000000018059c148 = _UNK_18050d990;
          uRam000000018059c150 = _UNK_18050d998;
          DAT_18059c558 = _DAT_1804ff020;
          DAT_18059c560 = _UNK_1804ff028;
          uRam000000018059c568 = _UNK_1804ff030;
          uRam000000018059c570 = _UNK_1804ff038;
          lVar28 = 0;
          do {
            bVar3 = (&DAT_18059c058)[(uint)lVar28 & 0xfe];
            (&DAT_18059c158)[lVar28] = bVar3;
            (&DAT_18059c358)[lVar28] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
            bVar3 = (&DAT_18059c058)[(uint)lVar28 + 1 & 0xff];
            (&DAT_18059c159)[lVar28] = bVar3;
            (&DAT_18059c359)[lVar28] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
            lVar28 = lVar28 + 2;
          } while (lVar28 != 0x200);
          auVar171 = ZEXT1664(auVar77);
          auVar186 = ZEXT1664(auVar85);
          auVar188 = ZEXT1664(auVar110);
          _Init_thread_footer(&DAT_18059c578);
        }
      }
      auVar88._0_8_ = (dVar187 * _DAT_1804ff140 + dVar126 * _DAT_1804ff130) * _DAT_1804ff150;
      auVar88._8_8_ = (dVar187 * _UNK_1804ff148 + dVar126 * _UNK_1804ff138) * _UNK_1804ff158;
      auVar77 = vshufpd_avx(auVar88,auVar88,1);
      dVar126 = (auVar88._0_8_ + auVar77._0_8_) * DAT_18059c558;
      auVar79._0_8_ = auVar88._0_8_ + dVar126;
      auVar79._8_8_ = auVar88._8_8_ + dVar126;
      auVar115._0_4_ = (int)auVar79._0_8_;
      auVar115._4_4_ = (int)auVar79._8_8_;
      auVar115._8_8_ = 0;
      auVar77 = vcvtdq2pd_avx(auVar115);
      auVar77 = vcmppd_avx(auVar79,auVar77,1);
      auVar77 = vshufps_avx(auVar77,auVar77,0xe8);
      auVar85 = vpaddd_avx(auVar77,auVar115);
      dVar126 = DAT_18059c560 * (double)(int)(auVar85._0_4_ + auVar85._4_4_);
      auVar77 = vcvtdq2pd_avx(auVar85);
      auVar130._8_8_ = dVar126;
      auVar130._0_8_ = dVar126;
      auVar77 = vsubpd_avx(auVar77,auVar130);
      auVar110 = vsubpd_avx(auVar88,auVar77);
      auVar77 = vshufpd_avx(auVar110,auVar110,1);
      dVar106 = auVar110._0_8_;
      dVar84 = auVar77._0_8_;
      dVar126 = 0.0;
      dVar185 = auVar171._0_8_;
      if (dVar106 <= dVar84) {
        dVar162 = dVar185;
        dVar185 = 0.0;
      }
      else {
        dVar162 = 0.0;
      }
      uVar60 = auVar85._0_4_ & 0xff;
      uVar61 = (ulonglong)(auVar85._4_4_ & 0xff);
      dVar175 = (DAT_1804fb5c8 - dVar106 * dVar106) - dVar84 * dVar84;
      if (0.0 <= dVar175) {
        dVar126 = dVar175 * dVar175 * dVar175 * dVar175 *
                  (dVar106 * *(double *)
                              (&DAT_18059bb38 +
                              (ulonglong)
                              (byte)(&DAT_18059c358)
                                    [(ulonglong)uVar60 + (ulonglong)(byte)(&DAT_18059c158)[uVar61]]
                              * 0x18) +
                  dVar84 * *(double *)
                            (&DAT_18059bb40 +
                            (ulonglong)
                            (byte)(&DAT_18059c358)
                                  [(ulonglong)uVar60 + (ulonglong)(byte)(&DAT_18059c158)[uVar61]] *
                            0x18));
      }
      dVar185 = DAT_18059c560 + (dVar106 - dVar185);
      dVar162 = DAT_18059c560 + (dVar84 - dVar162);
      dVar14 = (DAT_1804fb5c8 - dVar185 * dVar185) - dVar162 * dVar162;
      dVar144 = 0.0;
      dVar175 = 0.0;
      if (0.0 <= dVar14) {
        dVar175 = dVar14 * dVar14 * dVar14 * dVar14 *
                  (dVar185 * *(double *)
                              (&DAT_18059bb38 +
                              (ulonglong)
                              (byte)(&DAT_18059c358)
                                    [(ulonglong)(dVar84 < dVar106) +
                                     (ulonglong)
                                     ((byte)(&DAT_18059c158)[(dVar106 <= dVar84) + uVar61] + uVar60)
                                    ] * 0x18) +
                  dVar162 * *(double *)
                             (&DAT_18059bb40 +
                             (ulonglong)
                             (byte)(&DAT_18059c358)
                                   [(ulonglong)(dVar84 < dVar106) +
                                    (ulonglong)
                                    ((byte)(&DAT_18059c158)[(dVar106 <= dVar84) + uVar61] + uVar60)]
                             * 0x18));
      }
      dVar185 = DAT_18059c560 + DAT_18059c560 + dVar106 + DAT_1804fb630;
      dVar84 = DAT_18059c560 + DAT_18059c560 + dVar84 + DAT_1804fb630;
      dVar106 = (DAT_1804fb5c8 - dVar185 * dVar185) - dVar84 * dVar84;
      if (0.0 <= dVar106) {
        dVar144 = dVar106 * dVar106 * dVar106 * dVar106 *
                  (dVar185 * *(double *)
                              (&DAT_18059bb38 +
                              (ulonglong)
                              (byte)(&DAT_18059c359)
                                    [(ulonglong)(byte)(&DAT_18059c159)[uVar61] + (ulonglong)uVar60]
                              * 0x18) +
                  dVar84 * *(double *)
                            (&DAT_18059bb40 +
                            (ulonglong)
                            (byte)(&DAT_18059c359)
                                  [(ulonglong)(byte)(&DAT_18059c159)[uVar61] + (ulonglong)uVar60] *
                            0x18));
      }
      fVar73 = (float)((dVar126 + dVar175 + dVar144) * DAT_1804ff160) * DAT_1804fe5dc;
      uVar60 = uVar25 * 0x165667b1 + 0x62e63861 + uVar56 * 0x27d4eb2f;
      uVar60 = (uVar60 >> 0xd ^ uVar60) * 0x4bf19f61;
      uVar60 = (((uVar60 >> 0x10 ^ uVar60) % 3 + uVar25) / 3) * 3;
      uVar63 = uVar56 * 0x27d4eb2f + uVar25 * 0x165667b1 + -0x20ad2fc2;
      uVar63 = (uVar63 >> 0xd ^ uVar63) * 0x4bf19f61;
      uVar63 = (((uVar63 >> 0x10 ^ uVar63) % 3 + uVar56) / 3) * 3;
      fVar72 = (float)FUN_1802394a0(param_1,uVar60,uVar63);
      auVar77 = ZEXT816(0) << 0x40;
      if (0.0 < fVar72) {
        fVar184 = (fVar72 + DAT_180513298) * DAT_1804fe5dc;
        auVar85 = ZEXT416((uint)fVar184);
        fVar142 = fVar72 * DAT_1804fe778;
        dVar126 = (double)uVar63 * DAT_1805132a0 + DAT_1805132a8;
        dVar185 = (double)uVar60 * DAT_1805132a0 + DAT_1805132b0;
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x3c) < DAT_18059c578) {
          auVar85 = ZEXT416((uint)fVar184);
          FUN_1804eec14(&DAT_18059c578);
          auVar77 = auVar171._0_16_;
          if (DAT_18059c578 == -1) {
            memcpy(&DAT_18059bb38,&DAT_18050d380,0x120);
            memcpy(&DAT_18059bc58,&DAT_18050d4a0,0x400);
            _DAT_18059c058 = _DAT_18050d8a0;
            uRam000000018059c060 = _UNK_18050d8a8;
            uRam000000018059c068 = _UNK_18050d8b0;
            uRam000000018059c070 = _UNK_18050d8b8;
            _DAT_18059c078 = _DAT_18050d8c0;
            uRam000000018059c080 = _UNK_18050d8c8;
            uRam000000018059c088 = _UNK_18050d8d0;
            uRam000000018059c090 = _UNK_18050d8d8;
            _DAT_18059c098 = _DAT_18050d8e0;
            uRam000000018059c0a0 = _UNK_18050d8e8;
            uRam000000018059c0a8 = _UNK_18050d8f0;
            uRam000000018059c0b0 = _UNK_18050d8f8;
            _DAT_18059c0b8 = _DAT_18050d900;
            uRam000000018059c0c0 = _UNK_18050d908;
            uRam000000018059c0c8 = _UNK_18050d910;
            uRam000000018059c0d0 = _UNK_18050d918;
            _DAT_18059c0d8 = _DAT_18050d920;
            uRam000000018059c0e0 = _UNK_18050d928;
            uRam000000018059c0e8 = _UNK_18050d930;
            uRam000000018059c0f0 = _UNK_18050d938;
            _DAT_18059c0f8 = _DAT_18050d940;
            uRam000000018059c100 = _UNK_18050d948;
            uRam000000018059c108 = _UNK_18050d950;
            uRam000000018059c110 = _UNK_18050d958;
            _DAT_18059c118 = _DAT_18050d960;
            uRam000000018059c120 = _UNK_18050d968;
            uRam000000018059c128 = _UNK_18050d970;
            uRam000000018059c130 = _UNK_18050d978;
            _DAT_18059c138 = _DAT_18050d980;
            uRam000000018059c140 = _UNK_18050d988;
            uRam000000018059c148 = _UNK_18050d990;
            uRam000000018059c150 = _UNK_18050d998;
            DAT_18059c558 = _DAT_1804ff020;
            DAT_18059c560 = _UNK_1804ff028;
            uRam000000018059c568 = _UNK_1804ff030;
            uRam000000018059c570 = _UNK_1804ff038;
            lVar28 = 0;
            do {
              bVar3 = (&DAT_18059c058)[(uint)lVar28 & 0xfe];
              (&DAT_18059c158)[lVar28] = bVar3;
              (&DAT_18059c358)[lVar28] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              bVar3 = (&DAT_18059c058)[(uint)lVar28 + 1 & 0xff];
              (&DAT_18059c159)[lVar28] = bVar3;
              (&DAT_18059c359)[lVar28] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              lVar28 = lVar28 + 2;
            } while (lVar28 != 0x200);
            auVar171 = ZEXT1664(auVar77);
            _Init_thread_footer(&DAT_18059c578);
          }
        }
        auVar116._0_8_ = (dVar185 * _DAT_1804ff140 + dVar126 * _DAT_1804ff130) * _DAT_1804ff150;
        auVar116._8_8_ = (dVar185 * _UNK_1804ff148 + dVar126 * _UNK_1804ff138) * _UNK_1804ff158;
        auVar77 = vshufpd_avx(auVar116,auVar116,1);
        dVar126 = (auVar116._0_8_ + auVar77._0_8_) * DAT_18059c558;
        auVar89._0_8_ = auVar116._0_8_ + dVar126;
        auVar89._8_8_ = auVar116._8_8_ + dVar126;
        auVar131._0_4_ = (int)auVar89._0_8_;
        auVar131._4_4_ = (int)auVar89._8_8_;
        auVar131._8_8_ = 0;
        auVar77 = vcvtdq2pd_avx(auVar131);
        auVar77 = vcmppd_avx(auVar89,auVar77,1);
        auVar77 = vshufps_avx(auVar77,auVar77,0xe8);
        auVar110 = vpaddd_avx(auVar77,auVar131);
        dVar126 = DAT_18059c560 * (double)(int)(auVar110._0_4_ + auVar110._4_4_);
        auVar77 = vcvtdq2pd_avx(auVar110);
        auVar147._8_8_ = dVar126;
        auVar147._0_8_ = dVar126;
        auVar77 = vsubpd_avx(auVar77,auVar147);
        auVar108 = vsubpd_avx(auVar116,auVar77);
        auVar77 = vshufpd_avx(auVar108,auVar108,1);
        dVar106 = auVar108._0_8_;
        dVar84 = auVar77._0_8_;
        dVar126 = 0.0;
        dVar185 = auVar171._0_8_;
        if (dVar106 <= dVar84) {
          dVar162 = dVar185;
          dVar185 = 0.0;
        }
        else {
          dVar162 = 0.0;
        }
        uVar60 = auVar110._0_4_ & 0xff;
        uVar61 = (ulonglong)(auVar110._4_4_ & 0xff);
        dVar175 = (DAT_1804fb5c8 - dVar106 * dVar106) - dVar84 * dVar84;
        if (0.0 <= dVar175) {
          dVar126 = dVar175 * dVar175 * dVar175 * dVar175 *
                    (dVar106 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)uVar60 + (ulonglong)(byte)(&DAT_18059c158)[uVar61]
                                      ] * 0x18) +
                    dVar84 * *(double *)
                              (&DAT_18059bb40 +
                              (ulonglong)
                              (byte)(&DAT_18059c358)
                                    [(ulonglong)uVar60 + (ulonglong)(byte)(&DAT_18059c158)[uVar61]]
                              * 0x18));
        }
        dVar185 = DAT_18059c560 + (dVar106 - dVar185);
        dVar162 = DAT_18059c560 + (dVar84 - dVar162);
        dVar14 = (DAT_1804fb5c8 - dVar185 * dVar185) - dVar162 * dVar162;
        dVar144 = 0.0;
        dVar175 = 0.0;
        if (0.0 <= dVar14) {
          dVar175 = (dVar185 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)(dVar84 < dVar106) +
                                       (ulonglong)
                                       ((byte)(&DAT_18059c158)[(dVar106 <= dVar84) + uVar61] +
                                       uVar60)] * 0x18) +
                    dVar162 * *(double *)
                               (&DAT_18059bb40 +
                               (ulonglong)
                               (byte)(&DAT_18059c358)
                                     [(ulonglong)(dVar84 < dVar106) +
                                      (ulonglong)
                                      ((byte)(&DAT_18059c158)[(dVar106 <= dVar84) + uVar61] + uVar60
                                      )] * 0x18)) * dVar14 * dVar14 * dVar14 * dVar14;
        }
        dVar185 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar106;
        dVar84 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar84;
        dVar106 = (DAT_1804fb5c8 - dVar185 * dVar185) - dVar84 * dVar84;
        if (0.0 <= dVar106) {
          dVar144 = dVar106 * dVar106 * dVar106 * dVar106 *
                    (dVar185 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c359)
                                      [(ulonglong)(byte)(&DAT_18059c159)[uVar61] + (ulonglong)uVar60
                                      ] * 0x18) +
                    dVar84 * *(double *)
                              (&DAT_18059bb40 +
                              (ulonglong)
                              (byte)(&DAT_18059c359)
                                    [(ulonglong)(byte)(&DAT_18059c159)[uVar61] + (ulonglong)uVar60]
                              * 0x18));
        }
        auVar77 = ZEXT816(0);
        auVar85 = vmaxss_avx(auVar85,auVar77);
        *puVar53 = (ushort)(int)(fVar142 * ((DAT_1804fb290 - auVar85._0_4_) *
                                            ((float)((dVar175 + dVar126 + dVar144) * DAT_1804ff160)
                                             * DAT_1804fb6e8 + DAT_1804fb6e8) + auVar85._0_4_) +
                                (float)*puVar53);
        auVar186 = ZEXT864((ulonglong)DAT_1804ff0d8);
        auVar188 = ZEXT864((ulonglong)DAT_180501b68);
      }
      fVar184 = (float)(int)uVar41;
      if (fVar72 < DAT_1804fb290) {
        fVar124 = fVar124 + (float)(int)uVar23;
        fVar73 = fVar184 + fVar73;
        auVar168 = ZEXT464(DAT_1805132b8);
        auVar85 = ZEXT416(DAT_1805132b8);
        if ((uVar21 & 1) == 0) {
          if (bVar34 == 0) goto LAB_180230ba8;
LAB_180231c67:
          fVar125 = fVar69;
          fVar142 = fVar68;
          if (0.0 < fVar166) {
            auVar153._0_4_ = ((fVar124 - fVar68) * fVar167 + (fVar73 - fVar69) * fVar169) / fVar166;
            auVar153._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar110 = vmaxss_avx(ZEXT816(0) << 0x40,auVar153);
            auVar77 = vcmpss_avx(ZEXT416((uint)DAT_1804fb290),auVar153,1);
            auVar177._4_4_ = DAT_1804fb290;
            auVar177._0_4_ = DAT_1804fb290;
            auVar177._8_4_ = DAT_1804fb290;
            auVar177._12_4_ = DAT_1804fb290;
            auVar110 = vblendvps_avx(auVar110,auVar177,auVar77);
            fVar142 = fVar68 + auVar110._0_4_ * fVar167;
            auVar77 = SUB6416(ZEXT864(0),0);
            fVar125 = fVar69 + auVar110._0_4_ * fVar169;
          }
          auVar85 = vminss_avx(ZEXT416((uint)((fVar124 - fVar142) * (fVar124 - fVar142) +
                                             (fVar73 - fVar125) * (fVar73 - fVar125))),auVar85);
          auVar168 = ZEXT1664(auVar85);
          if (bVar35 != 0) goto LAB_180231d1e;
LAB_180230bb6:
          auVar85 = auVar168._0_16_;
          if (bVar33 >> 3 == 0) goto LAB_180230bc1;
LAB_180231dd2:
          fVar125 = fVar69;
          fVar142 = fVar68;
          if (0.0 < fVar75) {
            auVar155._0_4_ =
                 ((fVar124 - fVar68) * fVar173 + (fVar73 - fVar69) * (float)iVar37) / fVar75;
            auVar155._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar110 = vmaxss_avx(ZEXT816(0) << 0x40,auVar155);
            auVar77 = vcmpss_avx(ZEXT416((uint)DAT_1804fb290),auVar155,1);
            auVar179._4_4_ = DAT_1804fb290;
            auVar179._0_4_ = DAT_1804fb290;
            auVar179._8_4_ = DAT_1804fb290;
            auVar179._12_4_ = DAT_1804fb290;
            auVar110 = vblendvps_avx(auVar110,auVar179,auVar77);
            fVar142 = fVar68 + auVar110._0_4_ * fVar173;
            auVar77 = ZEXT816(0);
            fVar125 = fVar69 + auVar110._0_4_ * (float)iVar37;
          }
          auVar85 = vminss_avx(ZEXT416((uint)((fVar124 - fVar142) * (fVar124 - fVar142) +
                                             (fVar73 - fVar125) * (fVar73 - fVar125))),auVar85);
          fVar124 = auVar85._0_4_;
        }
        else {
          fVar125 = fVar69;
          fVar142 = fVar68;
          if (0.0 < fVar163) {
            auVar77._0_4_ = ((fVar124 - fVar68) * fVar160 + (fVar73 - fVar69) * fVar164) / fVar163;
            auVar77._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar85 = vmaxss_avx(ZEXT816(0) << 0x40,auVar77);
            auVar77 = vcmpss_avx(ZEXT416((uint)DAT_1804fb290),auVar77,1);
            auVar176._4_4_ = DAT_1804fb290;
            auVar176._0_4_ = DAT_1804fb290;
            auVar176._8_4_ = DAT_1804fb290;
            auVar176._12_4_ = DAT_1804fb290;
            auVar85 = vblendvps_avx(auVar85,auVar176,auVar77);
            fVar142 = auVar85._0_4_ * fVar160 + fVar68;
            auVar77 = SUB6416(ZEXT864(0),0);
            fVar125 = fVar69 + auVar85._0_4_ * fVar164;
          }
          auVar85 = vminss_avx(ZEXT416((uint)((fVar124 - fVar142) * (fVar124 - fVar142) +
                                             (fVar73 - fVar125) * (fVar73 - fVar125))),
                               ZEXT416(DAT_1805132b8));
          auVar168 = ZEXT1664(auVar85);
          if (bVar34 != 0) goto LAB_180231c67;
LAB_180230ba8:
          auVar85 = auVar168._0_16_;
          if (bVar35 == 0) goto LAB_180230bb6;
LAB_180231d1e:
          fVar125 = fVar69;
          fVar142 = fVar68;
          if (0.0 < fVar74) {
            auVar154._0_4_ =
                 ((fVar124 - fVar68) * fVar172 + (fVar73 - fVar69) * (float)iVar64) / fVar74;
            auVar154._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar110 = vmaxss_avx(ZEXT816(0) << 0x40,auVar154);
            auVar77 = vcmpss_avx(ZEXT416((uint)DAT_1804fb290),auVar154,1);
            auVar178._4_4_ = DAT_1804fb290;
            auVar178._0_4_ = DAT_1804fb290;
            auVar178._8_4_ = DAT_1804fb290;
            auVar178._12_4_ = DAT_1804fb290;
            auVar110 = vblendvps_avx(auVar110,auVar178,auVar77);
            fVar142 = fVar68 + auVar110._0_4_ * fVar172;
            auVar77 = SUB6416(ZEXT864(0),0);
            fVar125 = fVar69 + auVar110._0_4_ * (float)iVar64;
          }
          auVar85 = vminss_avx(ZEXT416((uint)((fVar124 - fVar142) * (fVar124 - fVar142) +
                                             (fVar73 - fVar125) * (fVar73 - fVar125))),auVar85);
          auVar168 = ZEXT1664(auVar85);
          if (bVar33 >> 3 != 0) goto LAB_180231dd2;
LAB_180230bc1:
          fVar124 = auVar168._0_4_;
        }
        if (fVar124 <= DAT_1805132bc) {
          *(undefined1 *)((longlong)puVar53 + 0xd) = 2;
          auVar85 = vminss_avx(ZEXT416((uint)DAT_1804fe550),ZEXT416((uint)(fVar72 * DAT_1804fe704)))
          ;
          auVar77 = vcmpss_avx(ZEXT416((uint)(fVar72 * DAT_1804fe704)),auVar77,1);
          auVar77 = vandnps_avx(auVar77,auVar85);
          *(char *)(puVar53 + 6) = (char)(int)auVar77._0_4_;
        }
      }
      fVar73 = DAT_1804fb290;
      if (DAT_1804fb6e8 <= fVar72) {
LAB_180231140:
        fVar184 = fVar73 * DAT_1804fe654;
        dVar126 = dVar174 * auVar188._0_8_ + DAT_1805132d8;
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x3c) < DAT_18059c578) {
          FUN_1804eec14(&DAT_18059c578);
          auVar110 = auVar188._0_16_;
          auVar85 = auVar186._0_16_;
          auVar77 = auVar171._0_16_;
          if (DAT_18059c578 == -1) {
            memcpy(&DAT_18059bb38,&DAT_18050d380,0x120);
            memcpy(&DAT_18059bc58,&DAT_18050d4a0,0x400);
            _DAT_18059c058 = _DAT_18050d8a0;
            uRam000000018059c060 = _UNK_18050d8a8;
            uRam000000018059c068 = _UNK_18050d8b0;
            uRam000000018059c070 = _UNK_18050d8b8;
            _DAT_18059c078 = _DAT_18050d8c0;
            uRam000000018059c080 = _UNK_18050d8c8;
            uRam000000018059c088 = _UNK_18050d8d0;
            uRam000000018059c090 = _UNK_18050d8d8;
            _DAT_18059c098 = _DAT_18050d8e0;
            uRam000000018059c0a0 = _UNK_18050d8e8;
            uRam000000018059c0a8 = _UNK_18050d8f0;
            uRam000000018059c0b0 = _UNK_18050d8f8;
            _DAT_18059c0b8 = _DAT_18050d900;
            uRam000000018059c0c0 = _UNK_18050d908;
            uRam000000018059c0c8 = _UNK_18050d910;
            uRam000000018059c0d0 = _UNK_18050d918;
            _DAT_18059c0d8 = _DAT_18050d920;
            uRam000000018059c0e0 = _UNK_18050d928;
            uRam000000018059c0e8 = _UNK_18050d930;
            uRam000000018059c0f0 = _UNK_18050d938;
            _DAT_18059c0f8 = _DAT_18050d940;
            uRam000000018059c100 = _UNK_18050d948;
            uRam000000018059c108 = _UNK_18050d950;
            uRam000000018059c110 = _UNK_18050d958;
            _DAT_18059c118 = _DAT_18050d960;
            uRam000000018059c120 = _UNK_18050d968;
            uRam000000018059c128 = _UNK_18050d970;
            uRam000000018059c130 = _UNK_18050d978;
            _DAT_18059c138 = _DAT_18050d980;
            uRam000000018059c140 = _UNK_18050d988;
            uRam000000018059c148 = _UNK_18050d990;
            uRam000000018059c150 = _UNK_18050d998;
            DAT_18059c558 = _DAT_1804ff020;
            DAT_18059c560 = _UNK_1804ff028;
            uRam000000018059c568 = _UNK_1804ff030;
            uRam000000018059c570 = _UNK_1804ff038;
            lVar28 = 0;
            do {
              bVar3 = (&DAT_18059c058)[(uint)lVar28 & 0xfe];
              (&DAT_18059c158)[lVar28] = bVar3;
              (&DAT_18059c358)[lVar28] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              bVar3 = (&DAT_18059c058)[(uint)lVar28 + 1 & 0xff];
              (&DAT_18059c159)[lVar28] = bVar3;
              (&DAT_18059c359)[lVar28] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              lVar28 = lVar28 + 2;
            } while (lVar28 != 0x200);
            auVar171 = ZEXT1664(auVar77);
            auVar186 = ZEXT1664(auVar85);
            auVar188 = ZEXT1664(auVar110);
            _Init_thread_footer(&DAT_18059c578);
          }
        }
        fVar124 = DAT_1804fb6e8;
        auVar119._0_8_ = (dVar6 * _DAT_1804ff140 + dVar126 * _DAT_1804ff130) * _DAT_1804ff150;
        auVar119._8_8_ = (dVar6 * _UNK_1804ff148 + dVar126 * _UNK_1804ff138) * _UNK_1804ff158;
        auVar77 = vshufpd_avx(auVar119,auVar119,1);
        dVar126 = (auVar119._0_8_ + auVar77._0_8_) * DAT_18059c558;
        auVar93._0_8_ = auVar119._0_8_ + dVar126;
        auVar93._8_8_ = auVar119._8_8_ + dVar126;
        auVar134._0_4_ = (int)auVar93._0_8_;
        auVar134._4_4_ = (int)auVar93._8_8_;
        auVar134._8_8_ = 0;
        auVar77 = vcvtdq2pd_avx(auVar134);
        auVar77 = vcmppd_avx(auVar93,auVar77,1);
        auVar77 = vshufps_avx(auVar77,auVar77,0xe8);
        auVar85 = vpaddd_avx(auVar77,auVar134);
        dVar126 = DAT_18059c560 * (double)(int)(auVar85._0_4_ + auVar85._4_4_);
        auVar77 = vcvtdq2pd_avx(auVar85);
        auVar150._8_8_ = dVar126;
        auVar150._0_8_ = dVar126;
        auVar77 = vsubpd_avx(auVar77,auVar150);
        auVar110 = vsubpd_avx(auVar119,auVar77);
        auVar77 = vshufpd_avx(auVar110,auVar110,1);
        dVar106 = auVar110._0_8_;
        dVar84 = auVar77._0_8_;
        dVar126 = 0.0;
        dVar185 = auVar171._0_8_;
        if (dVar106 <= dVar84) {
          dVar162 = dVar185;
          dVar185 = 0.0;
        }
        else {
          dVar162 = 0.0;
        }
        uVar60 = auVar85._0_4_ & 0xff;
        uVar61 = (ulonglong)(auVar85._4_4_ & 0xff);
        dVar175 = (DAT_1804fb5c8 - dVar106 * dVar106) - dVar84 * dVar84;
        if (0.0 <= dVar175) {
          dVar126 = dVar175 * dVar175 * dVar175 * dVar175 *
                    (dVar106 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)uVar60 + (ulonglong)(byte)(&DAT_18059c158)[uVar61]
                                      ] * 0x18) +
                    dVar84 * *(double *)
                              (&DAT_18059bb40 +
                              (ulonglong)
                              (byte)(&DAT_18059c358)
                                    [(ulonglong)uVar60 + (ulonglong)(byte)(&DAT_18059c158)[uVar61]]
                              * 0x18));
        }
        dVar185 = DAT_18059c560 + (dVar106 - dVar185);
        dVar162 = DAT_18059c560 + (dVar84 - dVar162);
        dVar14 = (DAT_1804fb5c8 - dVar185 * dVar185) - dVar162 * dVar162;
        dVar144 = 0.0;
        dVar175 = 0.0;
        if (0.0 <= dVar14) {
          dVar175 = (dVar185 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)(dVar84 < dVar106) +
                                       (ulonglong)
                                       ((byte)(&DAT_18059c158)[(dVar106 <= dVar84) + uVar61] +
                                       uVar60)] * 0x18) +
                    dVar162 * *(double *)
                               (&DAT_18059bb40 +
                               (ulonglong)
                               (byte)(&DAT_18059c358)
                                     [(ulonglong)(dVar84 < dVar106) +
                                      (ulonglong)
                                      ((byte)(&DAT_18059c158)[(dVar106 <= dVar84) + uVar61] + uVar60
                                      )] * 0x18)) * dVar14 * dVar14 * dVar14 * dVar14;
        }
        dVar185 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar106;
        dVar84 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar84;
        dVar106 = (DAT_1804fb5c8 - dVar185 * dVar185) - dVar84 * dVar84;
        if (0.0 <= dVar106) {
          dVar144 = dVar106 * dVar106 * dVar106 * dVar106 *
                    (dVar185 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c359)
                                      [(ulonglong)(byte)(&DAT_18059c159)[uVar61] + (ulonglong)uVar60
                                      ] * 0x18) +
                    dVar84 * *(double *)
                              (&DAT_18059bb40 +
                              (ulonglong)
                              (byte)(&DAT_18059c359)
                                    [(ulonglong)(byte)(&DAT_18059c159)[uVar61] + (ulonglong)uVar60]
                              * 0x18));
        }
        auVar77 = ZEXT416((uint)(fVar184 * ((float)((dVar175 + dVar126 + dVar144) * DAT_1804ff160) +
                                           DAT_1804fb290) + (float)*puVar53));
        auVar85 = vmaxss_avx(ZEXT416(0) << 0x20,auVar77);
        auVar77 = vcmpss_avx(ZEXT416(DAT_180502364),auVar77,1);
        auVar135._4_4_ = DAT_180513278;
        auVar135._0_4_ = DAT_180513278;
        auVar135._8_4_ = DAT_180513278;
        auVar135._12_4_ = DAT_180513278;
        auVar77 = vblendvps_avx(ZEXT416((uint)(DAT_1804fb6e8 + auVar85._0_4_)),auVar135,auVar77);
        *puVar53 = (ushort)(int)auVar77._0_4_;
        dVar126 = dVar174 * auVar188._0_8_ + DAT_180501df8;
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x3c) < DAT_18059c578) {
          FUN_1804eec14(&DAT_18059c578);
          auVar110 = auVar188._0_16_;
          auVar85 = auVar186._0_16_;
          auVar77 = auVar171._0_16_;
          if (DAT_18059c578 == -1) {
            memcpy(&DAT_18059bb38,&DAT_18050d380,0x120);
            memcpy(&DAT_18059bc58,&DAT_18050d4a0,0x400);
            _DAT_18059c058 = _DAT_18050d8a0;
            uRam000000018059c060 = _UNK_18050d8a8;
            uRam000000018059c068 = _UNK_18050d8b0;
            uRam000000018059c070 = _UNK_18050d8b8;
            _DAT_18059c078 = _DAT_18050d8c0;
            uRam000000018059c080 = _UNK_18050d8c8;
            uRam000000018059c088 = _UNK_18050d8d0;
            uRam000000018059c090 = _UNK_18050d8d8;
            _DAT_18059c098 = _DAT_18050d8e0;
            uRam000000018059c0a0 = _UNK_18050d8e8;
            uRam000000018059c0a8 = _UNK_18050d8f0;
            uRam000000018059c0b0 = _UNK_18050d8f8;
            _DAT_18059c0b8 = _DAT_18050d900;
            uRam000000018059c0c0 = _UNK_18050d908;
            uRam000000018059c0c8 = _UNK_18050d910;
            uRam000000018059c0d0 = _UNK_18050d918;
            _DAT_18059c0d8 = _DAT_18050d920;
            uRam000000018059c0e0 = _UNK_18050d928;
            uRam000000018059c0e8 = _UNK_18050d930;
            uRam000000018059c0f0 = _UNK_18050d938;
            _DAT_18059c0f8 = _DAT_18050d940;
            uRam000000018059c100 = _UNK_18050d948;
            uRam000000018059c108 = _UNK_18050d950;
            uRam000000018059c110 = _UNK_18050d958;
            _DAT_18059c118 = _DAT_18050d960;
            uRam000000018059c120 = _UNK_18050d968;
            uRam000000018059c128 = _UNK_18050d970;
            uRam000000018059c130 = _UNK_18050d978;
            _DAT_18059c138 = _DAT_18050d980;
            uRam000000018059c140 = _UNK_18050d988;
            uRam000000018059c148 = _UNK_18050d990;
            uRam000000018059c150 = _UNK_18050d998;
            DAT_18059c558 = _DAT_1804ff020;
            DAT_18059c560 = _UNK_1804ff028;
            uRam000000018059c568 = _UNK_1804ff030;
            uRam000000018059c570 = _UNK_1804ff038;
            lVar28 = 0;
            do {
              bVar3 = (&DAT_18059c058)[(uint)lVar28 & 0xfe];
              (&DAT_18059c158)[lVar28] = bVar3;
              (&DAT_18059c358)[lVar28] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              bVar3 = (&DAT_18059c058)[(uint)lVar28 + 1 & 0xff];
              (&DAT_18059c159)[lVar28] = bVar3;
              (&DAT_18059c359)[lVar28] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              lVar28 = lVar28 + 2;
            } while (lVar28 != 0x200);
            auVar171 = ZEXT1664(auVar77);
            auVar186 = ZEXT1664(auVar85);
            auVar188 = ZEXT1664(auVar110);
            _Init_thread_footer(&DAT_18059c578);
          }
        }
        auVar120._0_8_ = (dVar13 * _DAT_1804ff140 + dVar126 * _DAT_1804ff130) * _DAT_1804ff150;
        auVar120._8_8_ = (dVar13 * _UNK_1804ff148 + dVar126 * _UNK_1804ff138) * _UNK_1804ff158;
        auVar77 = vshufpd_avx(auVar120,auVar120,1);
        dVar126 = (auVar120._0_8_ + auVar77._0_8_) * DAT_18059c558;
        auVar94._0_8_ = auVar120._0_8_ + dVar126;
        auVar94._8_8_ = auVar120._8_8_ + dVar126;
        auVar136._0_4_ = (int)auVar94._0_8_;
        auVar136._4_4_ = (int)auVar94._8_8_;
        auVar136._8_8_ = 0;
        auVar77 = vcvtdq2pd_avx(auVar136);
        auVar77 = vcmppd_avx(auVar94,auVar77,1);
        auVar77 = vshufps_avx(auVar77,auVar77,0xe8);
        auVar85 = vpaddd_avx(auVar77,auVar136);
        dVar126 = DAT_18059c560 * (double)(int)(auVar85._0_4_ + auVar85._4_4_);
        auVar77 = vcvtdq2pd_avx(auVar85);
        auVar151._8_8_ = dVar126;
        auVar151._0_8_ = dVar126;
        auVar77 = vsubpd_avx(auVar77,auVar151);
        auVar110 = vsubpd_avx(auVar120,auVar77);
        auVar77 = vshufpd_avx(auVar110,auVar110,1);
        dVar106 = auVar110._0_8_;
        dVar84 = auVar77._0_8_;
        dVar126 = 0.0;
        dVar185 = auVar171._0_8_;
        if (dVar106 <= dVar84) {
          dVar162 = dVar185;
          dVar185 = 0.0;
        }
        else {
          dVar162 = 0.0;
        }
        uVar60 = auVar85._0_4_ & 0xff;
        uVar61 = (ulonglong)(auVar85._4_4_ & 0xff);
        dVar175 = (DAT_1804fb5c8 - dVar106 * dVar106) - dVar84 * dVar84;
        if (0.0 <= dVar175) {
          dVar126 = dVar175 * dVar175 * dVar175 * dVar175 *
                    (dVar106 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)uVar60 + (ulonglong)(byte)(&DAT_18059c158)[uVar61]
                                      ] * 0x18) +
                    dVar84 * *(double *)
                              (&DAT_18059bb40 +
                              (ulonglong)
                              (byte)(&DAT_18059c358)
                                    [(ulonglong)uVar60 + (ulonglong)(byte)(&DAT_18059c158)[uVar61]]
                              * 0x18));
        }
        dVar185 = DAT_18059c560 + (dVar106 - dVar185);
        dVar162 = DAT_18059c560 + (dVar84 - dVar162);
        dVar14 = (DAT_1804fb5c8 - dVar185 * dVar185) - dVar162 * dVar162;
        dVar144 = 0.0;
        dVar175 = 0.0;
        if (0.0 <= dVar14) {
          dVar175 = dVar14 * dVar14 * dVar14 * dVar14 *
                    (dVar185 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)(dVar84 < dVar106) +
                                       (ulonglong)
                                       ((byte)(&DAT_18059c158)[(dVar106 <= dVar84) + uVar61] +
                                       uVar60)] * 0x18) +
                    dVar162 * *(double *)
                               (&DAT_18059bb40 +
                               (ulonglong)
                               (byte)(&DAT_18059c358)
                                     [(ulonglong)(dVar84 < dVar106) +
                                      (ulonglong)
                                      ((byte)(&DAT_18059c158)[(dVar106 <= dVar84) + uVar61] + uVar60
                                      )] * 0x18));
        }
        dVar185 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar106;
        dVar84 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar84;
        dVar106 = (DAT_1804fb5c8 - dVar185 * dVar185) - dVar84 * dVar84;
        if (0.0 <= dVar106) {
          dVar144 = dVar106 * dVar106 * dVar106 * dVar106 *
                    (dVar185 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c359)
                                      [(ulonglong)(byte)(&DAT_18059c159)[uVar61] + (ulonglong)uVar60
                                      ] * 0x18) +
                    dVar84 * *(double *)
                              (&DAT_18059bb40 +
                              (ulonglong)
                              (byte)(&DAT_18059c359)
                                    [(ulonglong)(byte)(&DAT_18059c159)[uVar61] + (ulonglong)uVar60]
                              * 0x18));
        }
        auVar77 = vminss_avx(ZEXT416((uint)(fVar72 * DAT_1804fe550)),ZEXT416((uint)DAT_1804fb290));
        fVar184 = auVar77._0_4_ +
                  fVar124 * ((float)((dVar126 + dVar175 + dVar144) * DAT_1804ff160) + DAT_1804fb290)
        ;
        if ((*(byte *)((longlong)puVar53 + 0xd) & 0xfe) == 2) {
          fVar184 = fVar124 * fVar184;
        }
        fVar73 = fVar73 * fVar184 * DAT_1804fb340;
        dVar126 = dVar174 * DAT_180513240 + DAT_1805132e0;
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x3c) < DAT_18059c578) {
          FUN_1804eec14(&DAT_18059c578);
          auVar110 = auVar188._0_16_;
          auVar85 = auVar186._0_16_;
          auVar77 = auVar171._0_16_;
          if (DAT_18059c578 == -1) {
            memcpy(&DAT_18059bb38,&DAT_18050d380,0x120);
            memcpy(&DAT_18059bc58,&DAT_18050d4a0,0x400);
            _DAT_18059c058 = _DAT_18050d8a0;
            uRam000000018059c060 = _UNK_18050d8a8;
            uRam000000018059c068 = _UNK_18050d8b0;
            uRam000000018059c070 = _UNK_18050d8b8;
            _DAT_18059c078 = _DAT_18050d8c0;
            uRam000000018059c080 = _UNK_18050d8c8;
            uRam000000018059c088 = _UNK_18050d8d0;
            uRam000000018059c090 = _UNK_18050d8d8;
            _DAT_18059c098 = _DAT_18050d8e0;
            uRam000000018059c0a0 = _UNK_18050d8e8;
            uRam000000018059c0a8 = _UNK_18050d8f0;
            uRam000000018059c0b0 = _UNK_18050d8f8;
            _DAT_18059c0b8 = _DAT_18050d900;
            uRam000000018059c0c0 = _UNK_18050d908;
            uRam000000018059c0c8 = _UNK_18050d910;
            uRam000000018059c0d0 = _UNK_18050d918;
            _DAT_18059c0d8 = _DAT_18050d920;
            uRam000000018059c0e0 = _UNK_18050d928;
            uRam000000018059c0e8 = _UNK_18050d930;
            uRam000000018059c0f0 = _UNK_18050d938;
            _DAT_18059c0f8 = _DAT_18050d940;
            uRam000000018059c100 = _UNK_18050d948;
            uRam000000018059c108 = _UNK_18050d950;
            uRam000000018059c110 = _UNK_18050d958;
            _DAT_18059c118 = _DAT_18050d960;
            uRam000000018059c120 = _UNK_18050d968;
            uRam000000018059c128 = _UNK_18050d970;
            uRam000000018059c130 = _UNK_18050d978;
            _DAT_18059c138 = _DAT_18050d980;
            uRam000000018059c140 = _UNK_18050d988;
            uRam000000018059c148 = _UNK_18050d990;
            uRam000000018059c150 = _UNK_18050d998;
            DAT_18059c558 = _DAT_1804ff020;
            DAT_18059c560 = _UNK_1804ff028;
            uRam000000018059c568 = _UNK_1804ff030;
            uRam000000018059c570 = _UNK_1804ff038;
            lVar28 = 0;
            do {
              bVar3 = (&DAT_18059c058)[(uint)lVar28 & 0xfe];
              (&DAT_18059c158)[lVar28] = bVar3;
              (&DAT_18059c358)[lVar28] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              bVar3 = (&DAT_18059c058)[(uint)lVar28 + 1 & 0xff];
              (&DAT_18059c159)[lVar28] = bVar3;
              (&DAT_18059c359)[lVar28] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              lVar28 = lVar28 + 2;
            } while (lVar28 != 0x200);
            auVar171 = ZEXT1664(auVar77);
            auVar186 = ZEXT1664(auVar85);
            auVar188 = ZEXT1664(auVar110);
            _Init_thread_footer(&DAT_18059c578);
          }
        }
        auVar121._0_8_ = (dVar165 * _DAT_1804ff140 + dVar126 * _DAT_1804ff130) * _DAT_1804ff150;
        auVar121._8_8_ = (dVar165 * _UNK_1804ff148 + dVar126 * _UNK_1804ff138) * _UNK_1804ff158;
        auVar77 = vshufpd_avx(auVar121,auVar121,1);
        dVar126 = (auVar121._0_8_ + auVar77._0_8_) * DAT_18059c558;
        auVar95._0_8_ = auVar121._0_8_ + dVar126;
        auVar95._8_8_ = auVar121._8_8_ + dVar126;
        auVar137._0_4_ = (int)auVar95._0_8_;
        auVar137._4_4_ = (int)auVar95._8_8_;
        auVar137._8_8_ = 0;
        auVar77 = vcvtdq2pd_avx(auVar137);
        auVar77 = vcmppd_avx(auVar95,auVar77,1);
        auVar77 = vshufps_avx(auVar77,auVar77,0xe8);
        auVar85 = vpaddd_avx(auVar77,auVar137);
        dVar126 = DAT_18059c560 * (double)(int)(auVar85._0_4_ + auVar85._4_4_);
        auVar77 = vcvtdq2pd_avx(auVar85);
        auVar152._8_8_ = dVar126;
        auVar152._0_8_ = dVar126;
        auVar77 = vsubpd_avx(auVar77,auVar152);
        auVar110 = vsubpd_avx(auVar121,auVar77);
        auVar77 = vshufpd_avx(auVar110,auVar110,1);
        dVar106 = auVar110._0_8_;
        dVar84 = auVar77._0_8_;
        dVar126 = 0.0;
        dVar185 = auVar171._0_8_;
        if (dVar106 <= dVar84) {
          dVar162 = dVar185;
          dVar185 = 0.0;
        }
        else {
          dVar162 = 0.0;
        }
        uVar60 = auVar85._0_4_ & 0xff;
        uVar61 = (ulonglong)(auVar85._4_4_ & 0xff);
        dVar175 = (DAT_1804fb5c8 - dVar106 * dVar106) - dVar84 * dVar84;
        if (0.0 <= dVar175) {
          dVar126 = dVar175 * dVar175 * dVar175 * dVar175 *
                    (dVar106 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)uVar60 + (ulonglong)(byte)(&DAT_18059c158)[uVar61]
                                      ] * 0x18) +
                    dVar84 * *(double *)
                              (&DAT_18059bb40 +
                              (ulonglong)
                              (byte)(&DAT_18059c358)
                                    [(ulonglong)uVar60 + (ulonglong)(byte)(&DAT_18059c158)[uVar61]]
                              * 0x18));
        }
        dVar185 = DAT_18059c560 + (dVar106 - dVar185);
        dVar162 = DAT_18059c560 + (dVar84 - dVar162);
        dVar14 = (DAT_1804fb5c8 - dVar185 * dVar185) - dVar162 * dVar162;
        dVar144 = 0.0;
        dVar175 = 0.0;
        if (0.0 <= dVar14) {
          dVar175 = (dVar185 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)(dVar84 < dVar106) +
                                       (ulonglong)
                                       ((byte)(&DAT_18059c158)[(dVar106 <= dVar84) + uVar61] +
                                       uVar60)] * 0x18) +
                    dVar162 * *(double *)
                               (&DAT_18059bb40 +
                               (ulonglong)
                               (byte)(&DAT_18059c358)
                                     [(ulonglong)(dVar84 < dVar106) +
                                      (ulonglong)
                                      ((byte)(&DAT_18059c158)[(dVar106 <= dVar84) + uVar61] + uVar60
                                      )] * 0x18)) * dVar14 * dVar14 * dVar14 * dVar14;
        }
        dVar185 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar106;
        dVar84 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar84;
        dVar106 = (DAT_1804fb5c8 - dVar185 * dVar185) - dVar84 * dVar84;
        if (0.0 <= dVar106) {
          dVar144 = dVar106 * dVar106 * dVar106 * dVar106 *
                    (dVar185 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c359)
                                      [(ulonglong)(byte)(&DAT_18059c159)[uVar61] + (ulonglong)uVar60
                                      ] * 0x18) +
                    dVar84 * *(double *)
                              (&DAT_18059bb40 +
                              (ulonglong)
                              (byte)(&DAT_18059c359)
                                    [(ulonglong)(byte)(&DAT_18059c159)[uVar61] + (ulonglong)uVar60]
                              * 0x18));
        }
        auVar168 = ZEXT1664(ZEXT816(0));
        auVar77 = ZEXT416((uint)(fVar73 * (float)((dVar175 + dVar126 + dVar144) * DAT_1804ff160) +
                                (float)*puVar53));
        auVar85 = vmaxss_avx(ZEXT816(0),auVar77);
        auVar77 = vcmpss_avx(ZEXT416(DAT_180502364),auVar77,1);
        auVar127._4_4_ = DAT_180513278;
        auVar127._0_4_ = DAT_180513278;
        auVar127._8_4_ = DAT_180513278;
        auVar127._12_4_ = DAT_180513278;
        auVar77 = vblendvps_avx(ZEXT416((uint)(fVar124 + auVar85._0_4_)),auVar127,auVar77);
        *puVar53 = (ushort)(int)auVar77._0_4_;
        if (((char)puVar53[9] == '\0') && (4 < (byte)(*(char *)((longlong)puVar53 + 0xd) - 5U))) {
          uVar60 = 0x3e;
          if (uVar41 < 0x3e) {
            uVar60 = uVar41;
          }
          if ((uVar23 - 1 <= uVar22 + 1) && (uVar63 = uVar23 - 1, uVar41 - 1 <= uVar60 + 1)) {
            do {
              uVar60 = local_314;
              iVar43 = uVar42 + local_2f0;
              do {
                if ((*(byte *)(param_4 + 0x13 + (ulonglong)(uVar60 & 0xfc0 | uVar63 & 0x3f) * 0x18)
                    & 0xfe) == 2) goto LAB_18022ff8c;
                uVar60 = uVar60 + 0x40;
                iVar43 = iVar43 + -1;
              } while (iVar43 != 0);
              bVar67 = uVar63 != uVar22 + 1;
              uVar63 = uVar63 + 1;
            } while (bVar67);
          }
          uVar42 = 0x3c;
          if (uVar41 < 0x3c) {
            uVar42 = uVar41;
          }
          if ((uVar23 - 3 <= uVar39 + 3) && (uVar60 = uVar23 - 3, uVar41 - 3 <= uVar42 + 3)) {
            do {
              uVar41 = local_2f8;
              iVar43 = uVar40 + iVar26;
              do {
                if ((byte)(*(char *)(param_4 + 0x13 +
                                    (ulonglong)(uVar41 & 0xfc0 | uVar60 & 0x3f) * 0x18) - 5U) < 5)
                goto LAB_18022ff8c;
                uVar41 = uVar41 + 0x40;
                iVar43 = iVar43 + -1;
              } while (iVar43 != 0);
              bVar67 = uVar60 != uVar39 + 3;
              uVar60 = uVar60 + 1;
            } while (bVar67);
          }
          dVar126 = dVar174 * DAT_180513250 + DAT_180513220;
          dVar185 = DAT_180513220;
          if (*(int *)(*(longlong *)
                        ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c) <
              DAT_18059c578) {
            FUN_1804eec14(&DAT_18059c578);
            auVar77 = auVar171._0_16_;
            if (DAT_18059c578 == -1) {
              memcpy(&DAT_18059bb38,&DAT_18050d380,0x120);
              memcpy(&DAT_18059bc58,&DAT_18050d4a0,0x400);
              _DAT_18059c058 = _DAT_18050d8a0;
              uRam000000018059c060 = _UNK_18050d8a8;
              uRam000000018059c068 = _UNK_18050d8b0;
              uRam000000018059c070 = _UNK_18050d8b8;
              _DAT_18059c078 = _DAT_18050d8c0;
              uRam000000018059c080 = _UNK_18050d8c8;
              uRam000000018059c088 = _UNK_18050d8d0;
              uRam000000018059c090 = _UNK_18050d8d8;
              _DAT_18059c098 = _DAT_18050d8e0;
              uRam000000018059c0a0 = _UNK_18050d8e8;
              uRam000000018059c0a8 = _UNK_18050d8f0;
              uRam000000018059c0b0 = _UNK_18050d8f8;
              _DAT_18059c0b8 = _DAT_18050d900;
              uRam000000018059c0c0 = _UNK_18050d908;
              uRam000000018059c0c8 = _UNK_18050d910;
              uRam000000018059c0d0 = _UNK_18050d918;
              _DAT_18059c0d8 = _DAT_18050d920;
              uRam000000018059c0e0 = _UNK_18050d928;
              uRam000000018059c0e8 = _UNK_18050d930;
              uRam000000018059c0f0 = _UNK_18050d938;
              _DAT_18059c0f8 = _DAT_18050d940;
              uRam000000018059c100 = _UNK_18050d948;
              uRam000000018059c108 = _UNK_18050d950;
              uRam000000018059c110 = _UNK_18050d958;
              _DAT_18059c118 = _DAT_18050d960;
              uRam000000018059c120 = _UNK_18050d968;
              uRam000000018059c128 = _UNK_18050d970;
              uRam000000018059c130 = _UNK_18050d978;
              _DAT_18059c138 = _DAT_18050d980;
              uRam000000018059c140 = _UNK_18050d988;
              uRam000000018059c148 = _UNK_18050d990;
              uRam000000018059c150 = _UNK_18050d998;
              DAT_18059c558 = _DAT_1804ff020;
              DAT_18059c560 = _UNK_1804ff028;
              uRam000000018059c568 = _UNK_1804ff030;
              uRam000000018059c570 = _UNK_1804ff038;
              lVar28 = 0;
              do {
                bVar3 = (&DAT_18059c058)[(uint)lVar28 & 0xfe];
                (&DAT_18059c158)[lVar28] = bVar3;
                (&DAT_18059c358)[lVar28] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
                bVar3 = (&DAT_18059c058)[(uint)lVar28 + 1 & 0xff];
                (&DAT_18059c159)[lVar28] = bVar3;
                (&DAT_18059c359)[lVar28] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
                lVar28 = lVar28 + 2;
              } while (lVar28 != 0x200);
              auVar171 = ZEXT1664(auVar77);
              _Init_thread_footer(&DAT_18059c578);
              auVar186 = ZEXT864((ulonglong)DAT_1804ff0d8);
              auVar188 = ZEXT864((ulonglong)DAT_180501b68);
              dVar185 = DAT_180513220;
              fVar124 = DAT_1804fb6e8;
            }
          }
          fVar73 = (float)FUN_1800e2850(&DAT_18059bb38,dVar7,dVar126);
          dVar185 = dVar174 * DAT_180513260 + dVar185;
          if (*(int *)(*(longlong *)
                        ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c) <
              DAT_18059c578) {
            FUN_1804eec14(&DAT_18059c578);
            auVar77 = auVar171._0_16_;
            if (DAT_18059c578 == -1) {
              memcpy(&DAT_18059bb38,&DAT_18050d380,0x120);
              memcpy(&DAT_18059bc58,&DAT_18050d4a0,0x400);
              _DAT_18059c058 = _DAT_18050d8a0;
              uRam000000018059c060 = _UNK_18050d8a8;
              uRam000000018059c068 = _UNK_18050d8b0;
              uRam000000018059c070 = _UNK_18050d8b8;
              _DAT_18059c078 = _DAT_18050d8c0;
              uRam000000018059c080 = _UNK_18050d8c8;
              uRam000000018059c088 = _UNK_18050d8d0;
              uRam000000018059c090 = _UNK_18050d8d8;
              _DAT_18059c098 = _DAT_18050d8e0;
              uRam000000018059c0a0 = _UNK_18050d8e8;
              uRam000000018059c0a8 = _UNK_18050d8f0;
              uRam000000018059c0b0 = _UNK_18050d8f8;
              _DAT_18059c0b8 = _DAT_18050d900;
              uRam000000018059c0c0 = _UNK_18050d908;
              uRam000000018059c0c8 = _UNK_18050d910;
              uRam000000018059c0d0 = _UNK_18050d918;
              _DAT_18059c0d8 = _DAT_18050d920;
              uRam000000018059c0e0 = _UNK_18050d928;
              uRam000000018059c0e8 = _UNK_18050d930;
              uRam000000018059c0f0 = _UNK_18050d938;
              _DAT_18059c0f8 = _DAT_18050d940;
              uRam000000018059c100 = _UNK_18050d948;
              uRam000000018059c108 = _UNK_18050d950;
              uRam000000018059c110 = _UNK_18050d958;
              _DAT_18059c118 = _DAT_18050d960;
              uRam000000018059c120 = _UNK_18050d968;
              uRam000000018059c128 = _UNK_18050d970;
              uRam000000018059c130 = _UNK_18050d978;
              _DAT_18059c138 = _DAT_18050d980;
              uRam000000018059c140 = _UNK_18050d988;
              uRam000000018059c148 = _UNK_18050d990;
              uRam000000018059c150 = _UNK_18050d998;
              DAT_18059c558 = _DAT_1804ff020;
              DAT_18059c560 = _UNK_1804ff028;
              uRam000000018059c568 = _UNK_1804ff030;
              uRam000000018059c570 = _UNK_1804ff038;
              lVar28 = 0;
              do {
                bVar3 = (&DAT_18059c058)[(uint)lVar28 & 0xfe];
                (&DAT_18059c158)[lVar28] = bVar3;
                (&DAT_18059c358)[lVar28] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
                bVar3 = (&DAT_18059c058)[(uint)lVar28 + 1 & 0xff];
                (&DAT_18059c159)[lVar28] = bVar3;
                (&DAT_18059c359)[lVar28] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
                lVar28 = lVar28 + 2;
              } while (lVar28 != 0x200);
              auVar171 = ZEXT1664(auVar77);
              _Init_thread_footer(&DAT_18059c578);
              auVar186 = ZEXT864((ulonglong)DAT_1804ff0d8);
              auVar188 = ZEXT864((ulonglong)DAT_180501b68);
              fVar124 = DAT_1804fb6e8;
            }
          }
          fVar184 = (float)FUN_1800e2850(&DAT_18059bb38,dVar8,dVar185);
          auVar168 = ZEXT864(0) << 0x40;
          fVar73 = fVar73 * DAT_1804fe514 + fVar184 * DAT_1804fe518 + DAT_1804fe540;
          auVar77 = ZEXT416((uint)(fVar73 + fVar73));
          auVar85 = vminss_avx(ZEXT416(DAT_1804fbfd8),auVar77);
          auVar77 = vcmpss_avx(auVar77,ZEXT816(0) << 0x40,1);
          auVar77 = vandnps_avx(auVar77,auVar85);
          fVar73 = auVar77._0_4_;
          if (0.0 < fVar72) {
            dVar126 = dVar174 * DAT_180513268 + DAT_1805132e8;
            if (*(int *)(*(longlong *)
                          ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c)
                < DAT_18059c578) {
              FUN_1804eec14(&DAT_18059c578);
              auVar77 = auVar171._0_16_;
              if (DAT_18059c578 == -1) {
                memcpy(&DAT_18059bb38,&DAT_18050d380,0x120);
                memcpy(&DAT_18059bc58,&DAT_18050d4a0,0x400);
                _DAT_18059c058 = _DAT_18050d8a0;
                uRam000000018059c060 = _UNK_18050d8a8;
                uRam000000018059c068 = _UNK_18050d8b0;
                uRam000000018059c070 = _UNK_18050d8b8;
                _DAT_18059c078 = _DAT_18050d8c0;
                uRam000000018059c080 = _UNK_18050d8c8;
                uRam000000018059c088 = _UNK_18050d8d0;
                uRam000000018059c090 = _UNK_18050d8d8;
                _DAT_18059c098 = _DAT_18050d8e0;
                uRam000000018059c0a0 = _UNK_18050d8e8;
                uRam000000018059c0a8 = _UNK_18050d8f0;
                uRam000000018059c0b0 = _UNK_18050d8f8;
                _DAT_18059c0b8 = _DAT_18050d900;
                uRam000000018059c0c0 = _UNK_18050d908;
                uRam000000018059c0c8 = _UNK_18050d910;
                uRam000000018059c0d0 = _UNK_18050d918;
                _DAT_18059c0d8 = _DAT_18050d920;
                uRam000000018059c0e0 = _UNK_18050d928;
                uRam000000018059c0e8 = _UNK_18050d930;
                uRam000000018059c0f0 = _UNK_18050d938;
                _DAT_18059c0f8 = _DAT_18050d940;
                uRam000000018059c100 = _UNK_18050d948;
                uRam000000018059c108 = _UNK_18050d950;
                uRam000000018059c110 = _UNK_18050d958;
                _DAT_18059c118 = _DAT_18050d960;
                uRam000000018059c120 = _UNK_18050d968;
                uRam000000018059c128 = _UNK_18050d970;
                uRam000000018059c130 = _UNK_18050d978;
                _DAT_18059c138 = _DAT_18050d980;
                uRam000000018059c140 = _UNK_18050d988;
                uRam000000018059c148 = _UNK_18050d990;
                uRam000000018059c150 = _UNK_18050d998;
                DAT_18059c558 = _DAT_1804ff020;
                DAT_18059c560 = _UNK_1804ff028;
                uRam000000018059c568 = _UNK_1804ff030;
                uRam000000018059c570 = _UNK_1804ff038;
                lVar28 = 0;
                do {
                  bVar3 = (&DAT_18059c058)[(uint)lVar28 & 0xfe];
                  (&DAT_18059c158)[lVar28] = bVar3;
                  (&DAT_18059c358)[lVar28] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
                  bVar3 = (&DAT_18059c058)[(uint)lVar28 + 1 & 0xff];
                  (&DAT_18059c159)[lVar28] = bVar3;
                  (&DAT_18059c359)[lVar28] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
                  lVar28 = lVar28 + 2;
                } while (lVar28 != 0x200);
                auVar171 = ZEXT1664(auVar77);
                _Init_thread_footer(&DAT_18059c578);
                auVar186 = ZEXT864((ulonglong)DAT_1804ff0d8);
                auVar188 = ZEXT864((ulonglong)DAT_180501b68);
                auVar168 = ZEXT1664(ZEXT816(0) << 0x40);
                fVar124 = DAT_1804fb6e8;
              }
            }
            fVar184 = (float)FUN_1800e2850(&DAT_18059bb38,dVar126,dVar143);
            auVar77 = ZEXT416((uint)((fVar124 + fVar184) * DAT_1804fe5a0));
            auVar85 = vminss_avx(ZEXT416((uint)DAT_1804fb290),auVar77);
            auVar77 = vcmpss_avx(auVar77,auVar168._0_16_,1);
            auVar77 = vandnps_avx(auVar77,auVar85);
            fVar184 = auVar77._0_4_;
            fVar73 = fVar73 + fVar72 * fVar184 * fVar184 * fVar184;
          }
          if (auVar168._0_4_ < fVar73) {
            auVar77 = ZEXT416((uint)(fVar73 * DAT_1804fe6a4 + DAT_1804fe550 +
                                    (float)(byte)puVar53[6]));
            auVar85 = vmaxss_avx(auVar168._0_16_,auVar77);
            auVar77 = vcmpss_avx(ZEXT416((uint)DAT_1804fef74),auVar77,1);
            auVar122._4_4_ = DAT_1804fef74;
            auVar122._0_4_ = DAT_1804fef74;
            auVar122._8_4_ = DAT_1804fef74;
            auVar122._12_4_ = DAT_1804fef74;
            auVar77 = vblendvps_avx(auVar85,auVar122,auVar77);
            *(char *)(puVar53 + 6) = (char)(int)auVar77._0_4_;
            *(undefined1 *)(puVar53 + 5) = 0;
            if (DAT_1804fe6b8 < fVar73) {
              if (*(int *)(*(longlong *)
                            ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
                          ) < DAT_18059c578) {
                FUN_1804eec14(&DAT_18059c578);
                auVar77 = auVar171._0_16_;
                if (DAT_18059c578 == -1) {
                  memcpy(&DAT_18059bb38,&DAT_18050d380,0x120);
                  memcpy(&DAT_18059bc58,&DAT_18050d4a0,0x400);
                  _DAT_18059c058 = _DAT_18050d8a0;
                  uRam000000018059c060 = _UNK_18050d8a8;
                  uRam000000018059c068 = _UNK_18050d8b0;
                  uRam000000018059c070 = _UNK_18050d8b8;
                  _DAT_18059c078 = _DAT_18050d8c0;
                  uRam000000018059c080 = _UNK_18050d8c8;
                  uRam000000018059c088 = _UNK_18050d8d0;
                  uRam000000018059c090 = _UNK_18050d8d8;
                  _DAT_18059c098 = _DAT_18050d8e0;
                  uRam000000018059c0a0 = _UNK_18050d8e8;
                  uRam000000018059c0a8 = _UNK_18050d8f0;
                  uRam000000018059c0b0 = _UNK_18050d8f8;
                  _DAT_18059c0b8 = _DAT_18050d900;
                  uRam000000018059c0c0 = _UNK_18050d908;
                  uRam000000018059c0c8 = _UNK_18050d910;
                  uRam000000018059c0d0 = _UNK_18050d918;
                  _DAT_18059c0d8 = _DAT_18050d920;
                  uRam000000018059c0e0 = _UNK_18050d928;
                  uRam000000018059c0e8 = _UNK_18050d930;
                  uRam000000018059c0f0 = _UNK_18050d938;
                  _DAT_18059c0f8 = _DAT_18050d940;
                  uRam000000018059c100 = _UNK_18050d948;
                  uRam000000018059c108 = _UNK_18050d950;
                  uRam000000018059c110 = _UNK_18050d958;
                  _DAT_18059c118 = _DAT_18050d960;
                  uRam000000018059c120 = _UNK_18050d968;
                  uRam000000018059c128 = _UNK_18050d970;
                  uRam000000018059c130 = _UNK_18050d978;
                  _DAT_18059c138 = _DAT_18050d980;
                  uRam000000018059c140 = _UNK_18050d988;
                  uRam000000018059c148 = _UNK_18050d990;
                  uRam000000018059c150 = _UNK_18050d998;
                  DAT_18059c558 = _DAT_1804ff020;
                  DAT_18059c560 = _UNK_1804ff028;
                  uRam000000018059c568 = _UNK_1804ff030;
                  uRam000000018059c570 = _UNK_1804ff038;
                  lVar28 = 0;
                  do {
                    bVar3 = (&DAT_18059c058)[(uint)lVar28 & 0xfe];
                    (&DAT_18059c158)[lVar28] = bVar3;
                    (&DAT_18059c358)[lVar28] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
                    bVar3 = (&DAT_18059c058)[(uint)lVar28 + 1 & 0xff];
                    (&DAT_18059c159)[lVar28] = bVar3;
                    (&DAT_18059c359)[lVar28] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
                    lVar28 = lVar28 + 2;
                  } while (lVar28 != 0x200);
                  auVar171 = ZEXT1664(auVar77);
                  _Init_thread_footer(&DAT_18059c578);
                  auVar186 = ZEXT864((ulonglong)DAT_1804ff0d8);
                  auVar188 = ZEXT864((ulonglong)DAT_180501b68);
                  auVar168 = ZEXT1664(ZEXT816(0) << 0x40);
                  fVar124 = DAT_1804fb6e8;
                }
              }
              fVar73 = (float)FUN_1800e2850(&DAT_18059bb38,(double)(uVar25 * 7 + 0x18080),
                                            (double)(uVar56 * 7 + 0x2727));
              if (auVar168._0_4_ < fVar73) {
                *(undefined1 *)((longlong)puVar53 + 0xd) = 4;
              }
            }
          }
        }
      }
      else {
        dVar126 = dVar174 * auVar186._0_8_ + DAT_1805132c0;
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x3c) < DAT_18059c578) {
          FUN_1804eec14(&DAT_18059c578);
          auVar110 = auVar188._0_16_;
          auVar85 = auVar186._0_16_;
          auVar77 = auVar171._0_16_;
          if (DAT_18059c578 == -1) {
            memcpy(&DAT_18059bb38,&DAT_18050d380,0x120);
            memcpy(&DAT_18059bc58,&DAT_18050d4a0,0x400);
            _DAT_18059c058 = _DAT_18050d8a0;
            uRam000000018059c060 = _UNK_18050d8a8;
            uRam000000018059c068 = _UNK_18050d8b0;
            uRam000000018059c070 = _UNK_18050d8b8;
            _DAT_18059c078 = _DAT_18050d8c0;
            uRam000000018059c080 = _UNK_18050d8c8;
            uRam000000018059c088 = _UNK_18050d8d0;
            uRam000000018059c090 = _UNK_18050d8d8;
            _DAT_18059c098 = _DAT_18050d8e0;
            uRam000000018059c0a0 = _UNK_18050d8e8;
            uRam000000018059c0a8 = _UNK_18050d8f0;
            uRam000000018059c0b0 = _UNK_18050d8f8;
            _DAT_18059c0b8 = _DAT_18050d900;
            uRam000000018059c0c0 = _UNK_18050d908;
            uRam000000018059c0c8 = _UNK_18050d910;
            uRam000000018059c0d0 = _UNK_18050d918;
            _DAT_18059c0d8 = _DAT_18050d920;
            uRam000000018059c0e0 = _UNK_18050d928;
            uRam000000018059c0e8 = _UNK_18050d930;
            uRam000000018059c0f0 = _UNK_18050d938;
            _DAT_18059c0f8 = _DAT_18050d940;
            uRam000000018059c100 = _UNK_18050d948;
            uRam000000018059c108 = _UNK_18050d950;
            uRam000000018059c110 = _UNK_18050d958;
            _DAT_18059c118 = _DAT_18050d960;
            uRam000000018059c120 = _UNK_18050d968;
            uRam000000018059c128 = _UNK_18050d970;
            uRam000000018059c130 = _UNK_18050d978;
            _DAT_18059c138 = _DAT_18050d980;
            uRam000000018059c140 = _UNK_18050d988;
            uRam000000018059c148 = _UNK_18050d990;
            uRam000000018059c150 = _UNK_18050d998;
            DAT_18059c558 = _DAT_1804ff020;
            DAT_18059c560 = _UNK_1804ff028;
            uRam000000018059c568 = _UNK_1804ff030;
            uRam000000018059c570 = _UNK_1804ff038;
            lVar28 = 0;
            do {
              bVar3 = (&DAT_18059c058)[(uint)lVar28 & 0xfe];
              (&DAT_18059c158)[lVar28] = bVar3;
              (&DAT_18059c358)[lVar28] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              bVar3 = (&DAT_18059c058)[(uint)lVar28 + 1 & 0xff];
              (&DAT_18059c159)[lVar28] = bVar3;
              (&DAT_18059c359)[lVar28] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              lVar28 = lVar28 + 2;
            } while (lVar28 != 0x200);
            auVar171 = ZEXT1664(auVar77);
            auVar186 = ZEXT1664(auVar85);
            auVar188 = ZEXT1664(auVar110);
            _Init_thread_footer(&DAT_18059c578);
          }
        }
        auVar117._0_8_ = (dVar5 * _DAT_1804ff140 + dVar126 * _DAT_1804ff130) * _DAT_1804ff150;
        auVar117._8_8_ = (dVar5 * _UNK_1804ff148 + dVar126 * _UNK_1804ff138) * _UNK_1804ff158;
        auVar77 = vshufpd_avx(auVar117,auVar117,1);
        dVar126 = (auVar117._0_8_ + auVar77._0_8_) * DAT_18059c558;
        auVar90._0_8_ = auVar117._0_8_ + dVar126;
        auVar90._8_8_ = auVar117._8_8_ + dVar126;
        auVar132._0_4_ = (int)auVar90._0_8_;
        auVar132._4_4_ = (int)auVar90._8_8_;
        auVar132._8_8_ = 0;
        auVar77 = vcvtdq2pd_avx(auVar132);
        auVar77 = vcmppd_avx(auVar90,auVar77,1);
        auVar77 = vshufps_avx(auVar77,auVar77,0xe8);
        auVar85 = vpaddd_avx(auVar77,auVar132);
        dVar126 = DAT_18059c560 * (double)(int)(auVar85._0_4_ + auVar85._4_4_);
        auVar77 = vcvtdq2pd_avx(auVar85);
        auVar148._8_8_ = dVar126;
        auVar148._0_8_ = dVar126;
        auVar77 = vsubpd_avx(auVar77,auVar148);
        auVar110 = vsubpd_avx(auVar117,auVar77);
        auVar77 = vshufpd_avx(auVar110,auVar110,1);
        dVar106 = auVar110._0_8_;
        dVar84 = auVar77._0_8_;
        dVar126 = 0.0;
        dVar185 = auVar171._0_8_;
        if (dVar106 <= dVar84) {
          dVar162 = dVar185;
          dVar185 = 0.0;
        }
        else {
          dVar162 = 0.0;
        }
        uVar60 = auVar85._0_4_ & 0xff;
        uVar61 = (ulonglong)(auVar85._4_4_ & 0xff);
        dVar175 = (DAT_1804fb5c8 - dVar106 * dVar106) - dVar84 * dVar84;
        if (0.0 <= dVar175) {
          dVar126 = dVar175 * dVar175 * dVar175 * dVar175 *
                    (dVar106 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)uVar60 + (ulonglong)(byte)(&DAT_18059c158)[uVar61]
                                      ] * 0x18) +
                    dVar84 * *(double *)
                              (&DAT_18059bb40 +
                              (ulonglong)
                              (byte)(&DAT_18059c358)
                                    [(ulonglong)uVar60 + (ulonglong)(byte)(&DAT_18059c158)[uVar61]]
                              * 0x18));
        }
        dVar185 = DAT_18059c560 + (dVar106 - dVar185);
        dVar162 = DAT_18059c560 + (dVar84 - dVar162);
        dVar14 = (DAT_1804fb5c8 - dVar185 * dVar185) - dVar162 * dVar162;
        dVar144 = 0.0;
        dVar175 = 0.0;
        if (0.0 <= dVar14) {
          dVar175 = dVar14 * dVar14 * dVar14 * dVar14 *
                    (dVar185 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)(dVar84 < dVar106) +
                                       (ulonglong)
                                       ((byte)(&DAT_18059c158)[(dVar106 <= dVar84) + uVar61] +
                                       uVar60)] * 0x18) +
                    dVar162 * *(double *)
                               (&DAT_18059bb40 +
                               (ulonglong)
                               (byte)(&DAT_18059c358)
                                     [(ulonglong)(dVar84 < dVar106) +
                                      (ulonglong)
                                      ((byte)(&DAT_18059c158)[(dVar106 <= dVar84) + uVar61] + uVar60
                                      )] * 0x18));
        }
        dVar185 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar106;
        dVar84 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar84;
        dVar106 = (DAT_1804fb5c8 - dVar185 * dVar185) - dVar84 * dVar84;
        if (0.0 <= dVar106) {
          dVar144 = dVar106 * dVar106 * dVar106 * dVar106 *
                    (dVar185 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c359)
                                      [(ulonglong)(byte)(&DAT_18059c159)[uVar61] + (ulonglong)uVar60
                                      ] * 0x18) +
                    dVar84 * *(double *)
                              (&DAT_18059bb40 +
                              (ulonglong)
                              (byte)(&DAT_18059c359)
                                    [(ulonglong)(byte)(&DAT_18059c159)[uVar61] + (ulonglong)uVar60]
                              * 0x18));
        }
        fVar124 = (float)((dVar126 + dVar175 + dVar144) * DAT_1804ff160) * DAT_1804fe550;
        dVar126 = dVar174 * auVar186._0_8_ + DAT_1805132c8;
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x3c) < DAT_18059c578) {
          FUN_1804eec14(&DAT_18059c578);
          auVar110 = auVar188._0_16_;
          auVar85 = auVar186._0_16_;
          auVar77 = auVar171._0_16_;
          if (DAT_18059c578 == -1) {
            memcpy(&DAT_18059bb38,&DAT_18050d380,0x120);
            memcpy(&DAT_18059bc58,&DAT_18050d4a0,0x400);
            _DAT_18059c058 = _DAT_18050d8a0;
            uRam000000018059c060 = _UNK_18050d8a8;
            uRam000000018059c068 = _UNK_18050d8b0;
            uRam000000018059c070 = _UNK_18050d8b8;
            _DAT_18059c078 = _DAT_18050d8c0;
            uRam000000018059c080 = _UNK_18050d8c8;
            uRam000000018059c088 = _UNK_18050d8d0;
            uRam000000018059c090 = _UNK_18050d8d8;
            _DAT_18059c098 = _DAT_18050d8e0;
            uRam000000018059c0a0 = _UNK_18050d8e8;
            uRam000000018059c0a8 = _UNK_18050d8f0;
            uRam000000018059c0b0 = _UNK_18050d8f8;
            _DAT_18059c0b8 = _DAT_18050d900;
            uRam000000018059c0c0 = _UNK_18050d908;
            uRam000000018059c0c8 = _UNK_18050d910;
            uRam000000018059c0d0 = _UNK_18050d918;
            _DAT_18059c0d8 = _DAT_18050d920;
            uRam000000018059c0e0 = _UNK_18050d928;
            uRam000000018059c0e8 = _UNK_18050d930;
            uRam000000018059c0f0 = _UNK_18050d938;
            _DAT_18059c0f8 = _DAT_18050d940;
            uRam000000018059c100 = _UNK_18050d948;
            uRam000000018059c108 = _UNK_18050d950;
            uRam000000018059c110 = _UNK_18050d958;
            _DAT_18059c118 = _DAT_18050d960;
            uRam000000018059c120 = _UNK_18050d968;
            uRam000000018059c128 = _UNK_18050d970;
            uRam000000018059c130 = _UNK_18050d978;
            _DAT_18059c138 = _DAT_18050d980;
            uRam000000018059c140 = _UNK_18050d988;
            uRam000000018059c148 = _UNK_18050d990;
            uRam000000018059c150 = _UNK_18050d998;
            DAT_18059c558 = _DAT_1804ff020;
            DAT_18059c560 = _UNK_1804ff028;
            uRam000000018059c568 = _UNK_1804ff030;
            uRam000000018059c570 = _UNK_1804ff038;
            lVar28 = 0;
            do {
              bVar3 = (&DAT_18059c058)[(uint)lVar28 & 0xfe];
              (&DAT_18059c158)[lVar28] = bVar3;
              (&DAT_18059c358)[lVar28] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              bVar3 = (&DAT_18059c058)[(uint)lVar28 + 1 & 0xff];
              (&DAT_18059c159)[lVar28] = bVar3;
              (&DAT_18059c359)[lVar28] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              lVar28 = lVar28 + 2;
            } while (lVar28 != 0x200);
            auVar171 = ZEXT1664(auVar77);
            auVar186 = ZEXT1664(auVar85);
            auVar188 = ZEXT1664(auVar110);
            _Init_thread_footer(&DAT_18059c578);
          }
        }
        auVar118._0_8_ = (dVar76 * _DAT_1804ff140 + dVar126 * _DAT_1804ff130) * _DAT_1804ff150;
        auVar118._8_8_ = (dVar76 * _UNK_1804ff148 + dVar126 * _UNK_1804ff138) * _UNK_1804ff158;
        auVar77 = vshufpd_avx(auVar118,auVar118,1);
        dVar126 = (auVar118._0_8_ + auVar77._0_8_) * DAT_18059c558;
        auVar91._0_8_ = auVar118._0_8_ + dVar126;
        auVar91._8_8_ = auVar118._8_8_ + dVar126;
        auVar133._0_4_ = (int)auVar91._0_8_;
        auVar133._4_4_ = (int)auVar91._8_8_;
        auVar133._8_8_ = 0;
        auVar77 = vcvtdq2pd_avx(auVar133);
        auVar77 = vcmppd_avx(auVar91,auVar77,1);
        auVar77 = vshufps_avx(auVar77,auVar77,0xe8);
        auVar85 = vpaddd_avx(auVar77,auVar133);
        dVar126 = DAT_18059c560 * (double)(int)(auVar85._0_4_ + auVar85._4_4_);
        auVar77 = vcvtdq2pd_avx(auVar85);
        auVar149._8_8_ = dVar126;
        auVar149._0_8_ = dVar126;
        auVar77 = vsubpd_avx(auVar77,auVar149);
        auVar110 = vsubpd_avx(auVar118,auVar77);
        auVar77 = vshufpd_avx(auVar110,auVar110,1);
        dVar106 = auVar110._0_8_;
        dVar84 = auVar77._0_8_;
        dVar126 = 0.0;
        dVar185 = auVar171._0_8_;
        if (dVar106 <= dVar84) {
          dVar162 = dVar185;
          dVar185 = 0.0;
        }
        else {
          dVar162 = 0.0;
        }
        uVar60 = auVar85._0_4_ & 0xff;
        uVar61 = (ulonglong)(auVar85._4_4_ & 0xff);
        dVar175 = (DAT_1804fb5c8 - dVar106 * dVar106) - dVar84 * dVar84;
        if (0.0 <= dVar175) {
          dVar126 = dVar175 * dVar175 * dVar175 * dVar175 *
                    (dVar106 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)uVar60 + (ulonglong)(byte)(&DAT_18059c158)[uVar61]
                                      ] * 0x18) +
                    dVar84 * *(double *)
                              (&DAT_18059bb40 +
                              (ulonglong)
                              (byte)(&DAT_18059c358)
                                    [(ulonglong)uVar60 + (ulonglong)(byte)(&DAT_18059c158)[uVar61]]
                              * 0x18));
        }
        dVar185 = DAT_18059c560 + (dVar106 - dVar185);
        dVar162 = DAT_18059c560 + (dVar84 - dVar162);
        dVar14 = (DAT_1804fb5c8 - dVar185 * dVar185) - dVar162 * dVar162;
        dVar144 = 0.0;
        dVar175 = 0.0;
        if (0.0 <= dVar14) {
          dVar175 = (dVar185 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c358)
                                      [(ulonglong)(dVar84 < dVar106) +
                                       (ulonglong)
                                       ((byte)(&DAT_18059c158)[(dVar106 <= dVar84) + uVar61] +
                                       uVar60)] * 0x18) +
                    dVar162 * *(double *)
                               (&DAT_18059bb40 +
                               (ulonglong)
                               (byte)(&DAT_18059c358)
                                     [(ulonglong)(dVar84 < dVar106) +
                                      (ulonglong)
                                      ((byte)(&DAT_18059c158)[(dVar106 <= dVar84) + uVar61] + uVar60
                                      )] * 0x18)) * dVar14 * dVar14 * dVar14 * dVar14;
        }
        dVar185 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar106;
        dVar84 = DAT_18059c560 + DAT_18059c560 + DAT_1804fb630 + dVar84;
        dVar106 = (DAT_1804fb5c8 - dVar185 * dVar185) - dVar84 * dVar84;
        if (0.0 <= dVar106) {
          dVar144 = dVar106 * dVar106 * dVar106 * dVar106 *
                    (dVar185 * *(double *)
                                (&DAT_18059bb38 +
                                (ulonglong)
                                (byte)(&DAT_18059c359)
                                      [(ulonglong)(byte)(&DAT_18059c159)[uVar61] + (ulonglong)uVar60
                                      ] * 0x18) +
                    dVar84 * *(double *)
                              (&DAT_18059bb40 +
                              (ulonglong)
                              (byte)(&DAT_18059c359)
                                    [(ulonglong)(byte)(&DAT_18059c159)[uVar61] + (ulonglong)uVar60]
                              * 0x18));
        }
        fVar124 = fVar124 + (float)(int)uVar23;
        fVar184 = fVar184 + (float)((dVar175 + dVar126 + dVar144) * DAT_1804ff160) * DAT_1804fe550;
        auVar139 = ZEXT464(DAT_1805132b8);
        auVar77 = ZEXT416(DAT_1805132b8);
        auVar168 = ZEXT1664(ZEXT816(0));
        if (bVar30 >> 3 == 0) {
          if (bVar32 == 0) goto LAB_1802310df;
LAB_180231f42:
          fVar73 = fVar70;
          fVar142 = fVar71;
          if (0.0 < fVar10) {
            auVar156._0_4_ = ((fVar124 - fVar70) * fVar161 + (fVar184 - fVar71) * fVar141) / fVar10;
            auVar156._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar110 = vmaxss_avx(ZEXT816(0) << 0x40,auVar156);
            auVar85 = vcmpss_avx(ZEXT416((uint)DAT_1804fb290),auVar156,1);
            auVar181._4_4_ = DAT_1804fb290;
            auVar181._0_4_ = DAT_1804fb290;
            auVar181._8_4_ = DAT_1804fb290;
            auVar181._12_4_ = DAT_1804fb290;
            auVar85 = vblendvps_avx(auVar110,auVar181,auVar85);
            fVar73 = fVar70 + auVar85._0_4_ * fVar161;
            auVar168 = ZEXT864(0);
            fVar142 = fVar71 + auVar85._0_4_ * fVar141;
          }
          auVar77 = vminss_avx(ZEXT416((uint)((fVar124 - fVar73) * (fVar124 - fVar73) +
                                             (fVar184 - fVar142) * (fVar184 - fVar142))),auVar77);
          auVar139 = ZEXT1664(auVar77);
          if (bVar31 != 0) goto LAB_180231fe9;
LAB_1802310ed:
          auVar77 = auVar139._0_16_;
          if ((uVar24 & 1) == 0) goto LAB_1802310fb;
LAB_180232090:
          fVar142 = fVar71;
          fVar73 = fVar70;
          if (0.0 < fVar12) {
            auVar158._0_4_ =
                 ((fVar124 - fVar70) * fVar105 + (fVar184 - fVar71) * (float)iVar62) / fVar12;
            auVar158._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar110 = vmaxss_avx(ZEXT816(0) << 0x40,auVar158);
            auVar85 = vcmpss_avx(ZEXT416((uint)DAT_1804fb290),auVar158,1);
            auVar183._4_4_ = DAT_1804fb290;
            auVar183._0_4_ = DAT_1804fb290;
            auVar183._8_4_ = DAT_1804fb290;
            auVar183._12_4_ = DAT_1804fb290;
            auVar85 = vblendvps_avx(auVar110,auVar183,auVar85);
            auVar168 = ZEXT864(0);
            fVar73 = fVar70 + auVar85._0_4_ * fVar105;
            fVar142 = fVar71 + auVar85._0_4_ * (float)iVar62;
          }
          auVar77 = vminss_avx(ZEXT416((uint)((fVar124 - fVar73) * (fVar124 - fVar73) +
                                             (fVar184 - fVar142) * (fVar184 - fVar142))),auVar77);
          fVar124 = auVar77._0_4_;
        }
        else {
          fVar73 = fVar70;
          fVar142 = fVar71;
          if (0.0 < fVar9) {
            auVar138._0_4_ = ((fVar124 - fVar70) * fVar123 + (fVar184 - fVar71) * fVar140) / fVar9;
            auVar138._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar85 = vmaxss_avx(ZEXT816(0),auVar138);
            auVar77 = vcmpss_avx(ZEXT416((uint)DAT_1804fb290),auVar138,1);
            auVar180._4_4_ = DAT_1804fb290;
            auVar180._0_4_ = DAT_1804fb290;
            auVar180._8_4_ = DAT_1804fb290;
            auVar180._12_4_ = DAT_1804fb290;
            auVar77 = vblendvps_avx(auVar85,auVar180,auVar77);
            fVar73 = fVar70 + auVar77._0_4_ * fVar123;
            fVar142 = fVar71 + auVar77._0_4_ * fVar140;
          }
          auVar77 = vminss_avx(ZEXT416((uint)((fVar124 - fVar73) * (fVar124 - fVar73) +
                                             (fVar184 - fVar142) * (fVar184 - fVar142))),
                               ZEXT416(DAT_1805132b8));
          auVar139 = ZEXT1664(auVar77);
          if (bVar32 != 0) goto LAB_180231f42;
LAB_1802310df:
          auVar77 = auVar139._0_16_;
          if (bVar31 == 0) goto LAB_1802310ed;
LAB_180231fe9:
          fVar73 = fVar70;
          fVar142 = fVar71;
          if (0.0 < fVar11) {
            auVar157._0_4_ =
                 ((fVar124 - fVar70) * fVar104 + (fVar184 - fVar71) * (float)iVar52) / fVar11;
            auVar157._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar110 = vmaxss_avx(ZEXT816(0) << 0x40,auVar157);
            auVar85 = vcmpss_avx(ZEXT416((uint)DAT_1804fb290),auVar157,1);
            auVar182._4_4_ = DAT_1804fb290;
            auVar182._0_4_ = DAT_1804fb290;
            auVar182._8_4_ = DAT_1804fb290;
            auVar182._12_4_ = DAT_1804fb290;
            auVar85 = vblendvps_avx(auVar110,auVar182,auVar85);
            fVar73 = fVar70 + auVar85._0_4_ * fVar104;
            auVar168 = ZEXT864(0);
            fVar142 = fVar71 + auVar85._0_4_ * (float)iVar52;
          }
          auVar77 = vminss_avx(ZEXT416((uint)((fVar124 - fVar73) * (fVar124 - fVar73) +
                                             (fVar184 - fVar142) * (fVar184 - fVar142))),auVar77);
          auVar139 = ZEXT1664(auVar77);
          if ((uVar24 & 1) != 0) goto LAB_180232090;
LAB_1802310fb:
          fVar124 = auVar139._0_4_;
        }
        if (DAT_1804fe5dc < fVar124) {
          fVar73 = DAT_1804fb290;
          if (fVar124 <= DAT_180512d70) {
            auVar92._0_4_ = (fVar124 + DAT_1804fe544) / DAT_1805132d0;
            auVar92._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar77 = vminss_avx(auVar92,ZEXT416((uint)DAT_1804fb290));
            fVar73 = auVar77._0_4_;
          }
          goto LAB_180231140;
        }
        *(undefined1 *)(puVar53 + 9) = 1;
        *(undefined1 *)(puVar53 + 5) = 0xf6;
        auVar85 = vminss_avx(ZEXT416((uint)DAT_1804fe550),ZEXT416((uint)(fVar72 * DAT_1804fe704)));
        auVar77 = vcmpss_avx(ZEXT416((uint)(fVar72 * DAT_1804fe704)),auVar168._0_16_,1);
        auVar77 = vandnps_avx(auVar77,auVar85);
        *(char *)(puVar53 + 6) = (char)(int)auVar77._0_4_;
        fVar124 = DAT_1804fb6e8;
        if ((ushort)(*puVar53 - 10) < 0x1ea) {
          iVar43 = 0x1ea - (uint)*puVar53;
          *(byte *)(puVar53 + 5) = (byte)(iVar43 >> 0x1f) & (byte)iVar43;
        }
      }
LAB_18022ff8c:
      lVar47 = lVar47 + 1;
      local_2f0 = local_2f0 + -1;
      local_314 = local_314 + 0x40;
      iVar26 = iVar26 + -1;
      local_2f8 = local_2f8 + 0x40;
    } while (lVar47 != 0x40);
    lVar38 = lVar38 + 1;
  } while (lVar38 != 0x40);
  lVar38 = 1;
  lVar47 = param_4;
  do {
    lVar28 = lVar38 + 1;
    iVar26 = ((uint)lVar38 | uVar20) * 0x165667b1;
    uVar21 = 1;
    lVar38 = 0xc30;
    do {
      if (((*(char *)(lVar47 + -0x600 + lVar38) == '\x01') &&
          (*(char *)(lVar47 + -0x604 + lVar38) == '\0')) &&
         ((*(byte *)(lVar47 + -0x605 + lVar38) & 0xfe) != 2)) {
        iVar37 = (int)*(char *)(lVar47 + -0x608 + lVar38) +
                 (uint)*(ushort *)(lVar47 + -0x612 + lVar38);
        uVar22 = 0;
        if (*(char *)(lVar47 + -0x618 + lVar38) == '\x01') {
          iVar43 = (int)*(char *)(lVar47 + -0x620 + lVar38) +
                   (uint)*(ushort *)(lVar47 + -0x62a + lVar38);
          uVar22 = iVar43 - iVar37;
          if (iVar43 < iVar37) {
            uVar22 = iVar37 - iVar43;
          }
          if (*(char *)(lVar47 + -0x5e8 + lVar38) == '\x01') goto LAB_180233539;
LAB_1802334e3:
          if (*(char *)(lVar47 + -0xc00 + lVar38) != '\x01') goto LAB_1802334ee;
LAB_18023356d:
          iVar43 = (int)*(char *)(lVar47 + -0xc08 + lVar38) +
                   (uint)*(ushort *)(lVar47 + -0xc12 + lVar38);
          uVar23 = iVar43 - iVar37;
          if (iVar43 < iVar37) {
            uVar23 = iVar37 - iVar43;
          }
          if (uVar22 <= uVar23) {
            uVar22 = uVar23;
          }
          cVar17 = *(char *)(lVar47 + lVar38);
        }
        else {
          if (*(char *)(lVar47 + -0x5e8 + lVar38) != '\x01') goto LAB_1802334e3;
LAB_180233539:
          iVar43 = (int)*(char *)(lVar47 + -0x5f0 + lVar38) +
                   (uint)*(ushort *)(lVar47 + -0x5fa + lVar38);
          uVar23 = iVar43 - iVar37;
          if (iVar43 < iVar37) {
            uVar23 = iVar37 - iVar43;
          }
          if (uVar22 <= uVar23) {
            uVar22 = uVar23;
          }
          if (*(char *)(lVar47 + -0xc00 + lVar38) == '\x01') goto LAB_18023356d;
LAB_1802334ee:
          cVar17 = *(char *)(lVar47 + lVar38);
        }
        if (cVar17 == '\x01') {
          iVar43 = (int)*(char *)(lVar47 + -8 + lVar38) + (uint)*(ushort *)(lVar47 + -0x12 + lVar38)
          ;
          uVar23 = iVar43 - iVar37;
          if (iVar43 < iVar37) {
            uVar23 = iVar37 - iVar43;
          }
          if (uVar22 <= uVar23) {
            uVar22 = uVar23;
          }
        }
        if (uVar22 != 0) {
          uVar23 = (uint)(uVar22 == 1) * 4 + 5;
          if (3 < uVar22) {
            uVar23 = 3;
          }
          iVar37 = (uVar19 | uVar21) * 0x27d4eb2f;
          uVar22 = iVar26 + -0x2344ab44 + iVar37;
          uVar22 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61;
          if ((uVar22 >> 0x10 ^ uVar22) % uVar23 == 0) {
            *(undefined1 *)(lVar47 + -0x604 + lVar38) = 0xb;
            uVar22 = iVar37 + iVar26 + 0x1acd3def;
            uVar22 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61;
            uVar22 = uVar22 >> 0x10 ^ uVar22;
            *(char *)(lVar47 + -0x60a + lVar38) = (char)uVar22 + (char)(uVar22 / 5) * -5 + '\x06';
          }
        }
      }
      uVar21 = uVar21 + 1;
      lVar38 = lVar38 + 0x600;
    } while (lVar38 != 0x18030);
    lVar47 = lVar47 + 0x18;
    lVar38 = lVar28;
  } while (lVar28 != 0x3f);
  uVar21 = iVar45 + iVar51 + 0xc4dffe0a;
  uVar21 = (uVar21 >> 0xd ^ uVar21) * 0x4bf19f61;
  local_300 = (ulonglong)(uVar21 >> 0x10 ^ uVar21);
  auVar171 = ZEXT464(DAT_1804fe760);
  uVar61 = 0;
  fVar163 = DAT_1804fe5f0;
  dVar170 = DAT_1804ff050;
  dVar107 = DAT_1805132f0;
  dVar187 = DAT_180501ee8;
  do {
    uVar23 = (uint)uVar61;
    uVar22 = uVar20 | uVar23;
    uVar21 = 0x3e;
    if (uVar23 < 0x3e) {
      uVar21 = uVar23;
    }
    dVar76 = (double)uVar22;
    dVar165 = dVar76 * DAT_180513240;
    iVar26 = uVar22 * 0x165667b1 + 0x1acd3def;
    dVar5 = dVar107 + dVar76 * DAT_1804ff0d8;
    dVar76 = dVar187 * dVar76 + DAT_1805132f8;
    dVar6 = dVar170 * (double)(int)uVar23 + DAT_180513300;
    dVar13 = (double)(int)uVar23 * DAT_180501b68 + DAT_180513308;
    uVar59 = 2;
    iVar37 = 1;
    iVar43 = 0;
    uVar54 = 0;
    do {
      uVar25 = (uint)uVar54;
      uVar29 = uVar54 + 2;
      uVar39 = (uint)(uVar25 != 0);
      uVar24 = (uVar25 - uVar39) + 1;
      if (uVar24 < uVar29) {
        uVar24 = (uint)uVar29;
      }
      lVar38 = uVar54 * 0x40 + uVar61;
      if (*(char *)(param_4 + 0x18 + lVar38 * 0x18) == '\x01') goto LAB_1802337e0;
      puVar53 = (ushort *)(lVar38 * 0x18 + lVar1);
      uVar40 = (uint)*(byte *)((longlong)puVar53 + 0xd);
      if ((*(byte *)((longlong)puVar53 + 0xd) & 0xfe) == 2) goto LAB_1802337e0;
      local_1f8 = uVar25 | uVar19;
      if (((uVar54 != 0x3f) && (uVar54 != 0 && (uVar61 != 0x3f && uVar61 != 0))) &&
         ((bVar30 = (byte)puVar53[6], 0xc < bVar30 &&
          (((uVar25 * 3 + uVar23) * -0x33333333 < 0x33333334 &&
           (uVar41 = local_1f8 * 0x27d4eb2f + uVar22 * 0x165667b1 + 0x7ee1e9c0,
           uVar41 = (uVar41 >> 0xd ^ uVar41) * 0x4bf19f61, ((uVar41 >> 0x10 ^ uVar41) & 7) == 0)))))
         ) {
        uVar41 = uVar25 - 1;
        if (uVar25 == 0) {
          uVar41 = 0;
        }
        if (uVar61 <= uVar21 + 2) {
          uVar24 = uVar24 + (uVar39 - uVar25);
          uVar56 = uVar24 & 0xffffffe0;
          uVar42 = uVar41 * 0x40;
          uVar60 = iVar37 - uVar39;
          if (uVar60 < uVar59) {
            uVar60 = (uint)uVar59;
          }
          uVar36 = *puVar53;
          auVar80._4_2_ = uVar36;
          auVar80._0_4_ = CONCAT22(0,uVar36);
          auVar80._6_2_ = 0;
          auVar80._8_2_ = uVar36;
          auVar80._10_2_ = 0;
          auVar80._12_2_ = uVar36;
          auVar80._14_2_ = 0;
          auVar81._16_2_ = uVar36;
          auVar81._0_16_ = auVar80;
          auVar81._18_2_ = 0;
          auVar81._20_2_ = uVar36;
          auVar81._22_2_ = 0;
          auVar81._24_2_ = uVar36;
          auVar81._26_2_ = 0;
          auVar81._28_2_ = uVar36;
          auVar81._30_2_ = 0;
          uVar63 = 0;
          uVar66 = uVar23 - 1;
          do {
            uVar57 = uVar66 & 0x3f;
            uVar44 = uVar41;
            if (uVar24 < 2) {
LAB_18023436d:
              uVar48 = (ulonglong)uVar44;
              uVar44 = uVar44 << 6;
              do {
                uVar4 = *(ushort *)(lVar1 + (ulonglong)(uVar44 & 0xfc0 | uVar57) * 0x18);
                uVar46 = (uint)uVar4 - (uint)uVar36;
                if ((uint)uVar4 < (uint)uVar36) {
                  uVar46 = CONCAT22(0,uVar36) - (uint)uVar4;
                }
                if (uVar63 <= uVar46) {
                  uVar63 = uVar46;
                }
                uVar48 = uVar48 + 1;
                uVar44 = uVar44 + 0x40;
              } while (uVar48 < uVar29);
            }
            else {
              uVar46 = 0;
              if (uVar24 < 0x20) {
LAB_1802342de:
                auVar97._4_4_ = uVar63;
                auVar97._0_4_ = uVar63;
                auVar97._8_4_ = uVar63;
                auVar97._12_4_ = uVar63;
                iVar45 = uVar46 - (uVar60 + iVar43 + uVar39 & 0xfffffffe);
                uVar63 = (uVar46 + (uVar25 - (uVar25 != 0))) * 0x40;
                do {
                  auVar77 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                 (lVar1 + (ulonglong)(uVar63 & 0xfc0 | uVar57) *
                                                          0x18)),
                                        (uint)*(ushort *)
                                               (lVar1 + (ulonglong)(uVar63 + 0x40 & 0xfc0 | uVar57)
                                                        * 0x18),1);
                  auVar77 = vpmovzxwd_avx(auVar77);
                  auVar77 = vpsubd_avx(auVar77,auVar80);
                  auVar77 = vpabsd_avx(auVar77);
                  auVar97 = vpmaxud_avx(auVar97,auVar77);
                  uVar63 = uVar63 + 0x80;
                  iVar45 = iVar45 + 2;
                } while (iVar45 != 0);
                auVar77 = vpshufd_avx(auVar97,0x55);
                auVar77 = vpmaxud_avx(auVar97,auVar77);
                uVar63 = auVar77._0_4_;
                uVar44 = uVar41 + (uVar24 & 0xfffffffe);
                if (uVar24 != (uVar24 & 0xfffffffe)) goto LAB_18023436d;
              }
              else {
                auVar77 = vpinsrw_avx(ZEXT216(*(ushort *)
                                               (lVar1 + (ulonglong)(uVar42 + 0x600 & 0xfc0 | uVar57)
                                                        * 0x18)),
                                      (uint)*(ushort *)
                                             (lVar1 + (ulonglong)(uVar42 + 0x640 & 0xfc0 | uVar57) *
                                                      0x18),1);
                auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar42 + 0x680 & 0xfc0 | uVar57) *
                                                              0x18),2);
                auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar42 + 0x6c0 & 0xfc0 | uVar57) *
                                                              0x18),3);
                auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar42 + 0x700 & 0xfc0 | uVar57) *
                                                              0x18),4);
                auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar42 + 0x740 & 0xfc0 | uVar57) *
                                                              0x18),5);
                auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar42 + 0x780 & 0xfc0 | uVar57) *
                                                              0x18),6);
                auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar42 + 0x7c0 & 0xfc0 | uVar57) *
                                                              0x18),7);
                auVar85 = vpinsrw_avx(ZEXT216(*(ushort *)
                                               (lVar1 + (ulonglong)(uVar42 + 0x400 & 0xfc0 | uVar57)
                                                        * 0x18)),
                                      (uint)*(ushort *)
                                             (lVar1 + (ulonglong)(uVar42 + 0x440 & 0xfc0 | uVar57) *
                                                      0x18),1);
                auVar85 = vpinsrw_avx(auVar85,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar42 + 0x480 & 0xfc0 | uVar57) *
                                                              0x18),2);
                auVar85 = vpinsrw_avx(auVar85,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar42 + 0x4c0 & 0xfc0 | uVar57) *
                                                              0x18),3);
                auVar85 = vpinsrw_avx(auVar85,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar42 + 0x500 & 0xfc0 | uVar57) *
                                                              0x18),4);
                auVar85 = vpinsrw_avx(auVar85,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar42 + 0x540 & 0xfc0 | uVar57) *
                                                              0x18),5);
                auVar85 = vpinsrw_avx(auVar85,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar42 + 0x580 & 0xfc0 | uVar57) *
                                                              0x18),6);
                auVar85 = vpinsrw_avx(auVar85,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar42 + 0x5c0 & 0xfc0 | uVar57) *
                                                              0x18),7);
                auVar110 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                (lVar1 + (ulonglong)
                                                         (uVar42 + 0x200 & 0xfc0 | uVar57) * 0x18)),
                                       (uint)*(ushort *)
                                              (lVar1 + (ulonglong)(uVar42 + 0x240 & 0xfc0 | uVar57)
                                                       * 0x18),1);
                auVar110 = vpinsrw_avx(auVar110,(uint)*(ushort *)
                                                       (lVar1 + (ulonglong)
                                                                (uVar42 + 0x280 & 0xfc0 | uVar57) *
                                                                0x18),2);
                auVar110 = vpinsrw_avx(auVar110,(uint)*(ushort *)
                                                       (lVar1 + (ulonglong)
                                                                (uVar42 + 0x2c0 & 0xfc0 | uVar57) *
                                                                0x18),3);
                auVar110 = vpinsrw_avx(auVar110,(uint)*(ushort *)
                                                       (lVar1 + (ulonglong)
                                                                (uVar42 + 0x300 & 0xfc0 | uVar57) *
                                                                0x18),4);
                auVar110 = vpinsrw_avx(auVar110,(uint)*(ushort *)
                                                       (lVar1 + (ulonglong)
                                                                (uVar42 + 0x340 & 0xfc0 | uVar57) *
                                                                0x18),5);
                auVar110 = vpinsrw_avx(auVar110,(uint)*(ushort *)
                                                       (lVar1 + (ulonglong)
                                                                (uVar42 + 0x380 & 0xfc0 | uVar57) *
                                                                0x18),6);
                auVar110 = vpinsrw_avx(auVar110,(uint)*(ushort *)
                                                       (lVar1 + (ulonglong)
                                                                (uVar42 + 0x3c0 & 0xfc0 | uVar57) *
                                                                0x18),7);
                auVar159._4_4_ = uVar63;
                auVar159._0_4_ = uVar63;
                auVar159._8_4_ = uVar63;
                auVar159._12_4_ = uVar63;
                auVar159._16_4_ = uVar63;
                auVar159._20_4_ = uVar63;
                auVar159._24_4_ = uVar63;
                auVar159._28_4_ = uVar63;
                auVar82 = vpmovzxwd_avx2(auVar77);
                auVar82 = vpsubd_avx2(auVar82,auVar81);
                auVar82 = vpabsd_avx2(auVar82);
                auVar100 = vpmaxud_avx2(auVar159,auVar82);
                auVar82 = vpmovzxwd_avx2(auVar85);
                auVar82 = vpsubd_avx2(auVar82,auVar81);
                auVar82 = vpabsd_avx2(auVar82);
                auVar82 = vpmaxud_avx2(auVar159,auVar82);
                auVar77 = vpinsrw_avx(ZEXT216(*(ushort *)
                                               (lVar1 + (ulonglong)(uVar42 & 0xfc0 | uVar57) * 0x18)
                                             ),(uint)*(ushort *)
                                                      (lVar1 + (ulonglong)
                                                               (uVar42 + 0x40 & 0xfc0 | uVar57) *
                                                               0x18),1);
                auVar100 = vpmaxud_avx2(auVar82,auVar100);
                auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar42 + 0x80 & 0xfc0 | uVar57) *
                                                              0x18),2);
                auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar42 + 0xc0 & 0xfc0 | uVar57) *
                                                              0x18),3);
                auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar42 + 0x100 & 0xfc0 | uVar57) *
                                                              0x18),4);
                auVar82 = vpmovzxwd_avx2(auVar110);
                auVar82 = vpsubd_avx2(auVar82,auVar81);
                auVar82 = vpabsd_avx2(auVar82);
                auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar42 + 0x140 & 0xfc0 | uVar57) *
                                                              0x18),5);
                auVar159 = vpmaxud_avx2(auVar159,auVar82);
                auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar42 + 0x180 & 0xfc0 | uVar57) *
                                                              0x18),6);
                auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar42 + 0x1c0 & 0xfc0 | uVar57) *
                                                              0x18),7);
                auVar82 = vpmovzxwd_avx2(auVar77);
                auVar82 = vpsubd_avx2(auVar82,auVar81);
                auVar82 = vpabsd_avx2(auVar82);
                auVar82 = vpmaxud_avx2(auVar159,auVar82);
                auVar82 = vpmaxud_avx2(auVar82,auVar100);
                auVar77 = vpmaxud_avx(auVar82._0_16_,auVar82._16_16_);
                auVar85 = vpshufd_avx(auVar77,0xee);
                auVar77 = vpmaxud_avx(auVar77,auVar85);
                auVar85 = vpshufd_avx(auVar77,0x55);
                auVar77 = vpmaxud_avx(auVar77,auVar85);
                uVar63 = auVar77._0_4_;
                if (uVar24 != uVar56) {
                  uVar46 = uVar56;
                  uVar44 = uVar41 + uVar56;
                  if ((uVar24 & 0x1e) == 0) goto LAB_18023436d;
                  goto LAB_1802342de;
                }
              }
            }
            uVar66 = uVar66 + 1;
          } while (uVar66 < uVar21 + 2);
          if (0xf < (int)uVar63) goto LAB_180233900;
        }
        *(byte *)(puVar53 + 10) = (byte)puVar53[10] | 0x20;
        uVar29 = uVar54 & 0xffffffff;
        uVar48 = uVar61;
        uVar24 = 0;
        while( true ) {
          uVar41 = (uint)uVar48;
          uVar39 = (uint)uVar29;
          uVar49 = 0;
          bVar31 = bVar30;
          if (uVar41 != 0) {
            bVar31 = *(byte *)(param_4 + 0x12 +
                              (ulonglong)((uVar39 & 0x3f) << 6 | uVar41 - 1 & 0x3f) * 0x18);
            uVar49 = (ulonglong)(uVar41 - 1);
            if (bVar30 < bVar31) {
              uVar49 = uVar48 & 0xffffffff;
              bVar31 = bVar30;
            }
          }
          if (uVar39 == 0) {
            uVar50 = 0;
          }
          else {
            bVar32 = *(byte *)(param_4 + 0x12 +
                              (ulonglong)((uVar39 - 1 & 0x3f) << 6 | uVar41 & 0x3f) * 0x18);
            uVar50 = uVar29;
            if (bVar32 <= bVar31) {
              uVar50 = (ulonglong)(uVar39 - 1);
              uVar49 = uVar48 & 0xffffffff;
              bVar31 = bVar32;
            }
          }
          if (uVar41 + 1 < 0x40) {
            bVar32 = *(byte *)(param_4 + 0x12 +
                              (ulonglong)((uVar39 & 0x3f) << 6 | uVar41 + 1) * 0x18);
            if (bVar32 <= bVar31) {
              uVar49 = (ulonglong)(uVar41 + 1);
              uVar50 = uVar29;
              bVar31 = bVar32;
            }
          }
          uVar42 = uVar39 + 1;
          if ((uVar42 < 0x40) &&
             (*(byte *)(param_4 + 0x12 + (ulonglong)(uVar42 * 0x40 | uVar41 & 0x3f) * 0x18) <=
              bVar31)) {
            uVar49 = uVar48 & 0xffffffff;
            uVar50 = (ulonglong)uVar42;
          }
          uVar42 = (uint)uVar49;
          uVar56 = (uint)uVar50;
          if ((uVar41 == uVar42) && (uVar39 == uVar56)) break;
          uVar39 = 1;
          if (1 < (int)uVar42) {
            uVar39 = uVar42;
          }
          uVar41 = 1;
          if (1 < (int)uVar56) {
            uVar41 = uVar56;
          }
          uVar60 = uVar42 + 2;
          if (0x3f < uVar42 + 2) {
            uVar60 = 0x40;
          }
          uVar63 = uVar56 + 2;
          if (0x3f < uVar56 + 2) {
            uVar63 = 0x40;
          }
          uVar56 = (uVar56 & 0x3f) << 6;
          if ((uVar60 < uVar39) || (uVar63 < uVar41)) {
            uVar29 = (ulonglong)(uVar56 | uVar42 & 0x3f);
          }
          else {
            iVar45 = uVar41 - 1;
            uVar39 = uVar39 - 1;
            uVar29 = (ulonglong)(uVar56 | uVar42 & 0x3f);
            uVar36 = *(ushort *)(lVar1 + uVar29 * 0x18);
            uVar44 = (uVar63 - uVar41) + 1;
            uVar56 = uVar44 & 0xe0;
            auVar82._4_2_ = uVar36;
            auVar82._0_4_ = CONCAT22(0,uVar36);
            auVar82._6_2_ = 0;
            auVar82._8_2_ = uVar36;
            auVar82._10_2_ = 0;
            auVar82._12_2_ = uVar36;
            auVar82._14_2_ = 0;
            auVar82._16_2_ = uVar36;
            auVar82._18_2_ = 0;
            auVar82._20_2_ = uVar36;
            auVar82._22_2_ = 0;
            auVar82._24_2_ = uVar36;
            auVar82._26_2_ = 0;
            auVar82._28_2_ = uVar36;
            auVar82._30_2_ = 0;
            uVar66 = uVar44 & 0xf8;
            uVar41 = uVar41 * 0x40;
            uVar42 = 0;
            do {
              uVar57 = uVar39 & 0x3f;
              iVar51 = iVar45;
              if (uVar44 < 8) {
LAB_180234ca0:
                iVar52 = uVar63 - iVar51;
                uVar46 = iVar51 << 6;
                do {
                  uVar4 = *(ushort *)(lVar1 + (ulonglong)(uVar46 & 0xfc0 | uVar57) * 0x18);
                  uVar58 = (uint)uVar4 - (uint)uVar36;
                  if ((uint)uVar4 < (uint)uVar36) {
                    uVar58 = CONCAT22(0,uVar36) - (uint)uVar4;
                  }
                  if (uVar42 <= uVar58) {
                    uVar42 = uVar58;
                  }
                  uVar46 = uVar46 + 0x40;
                  iVar52 = iVar52 + -1;
                } while (iVar52 != 0);
              }
              else {
                uVar46 = 0;
                if (uVar44 < 0x20) {
LAB_180234b1b:
                  auVar101._4_4_ = uVar42;
                  auVar101._0_4_ = uVar42;
                  auVar101._8_4_ = uVar42;
                  auVar101._12_4_ = uVar42;
                  auVar101._16_4_ = uVar42;
                  auVar101._20_4_ = uVar42;
                  auVar101._24_4_ = uVar42;
                  auVar101._28_4_ = uVar42;
                  iVar51 = uVar46 - uVar66;
                  iVar52 = uVar46 << 6;
                  do {
                    auVar77 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                   (lVar1 + (ulonglong)
                                                            ((uVar41 + iVar52) - 0x40 & 0xfc0 |
                                                            uVar57) * 0x18)),
                                          (uint)*(ushort *)
                                                 (lVar1 + (ulonglong)
                                                          (uVar41 + iVar52 & 0xfc0 | uVar57) * 0x18)
                                          ,1);
                    auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar41 + 0x40 + iVar52 & 0xfc0 |
                                                                  uVar57) * 0x18),2);
                    auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar41 + 0x80 + iVar52 & 0xfc0 |
                                                                  uVar57) * 0x18),3);
                    auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar41 + 0xc0 + iVar52 & 0xfc0 |
                                                                  uVar57) * 0x18),4);
                    auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar41 + iVar52 + 0x100 & 0xfc0 |
                                                                  uVar57) * 0x18),5);
                    auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar41 + iVar52 + 0x140 & 0xfc0 |
                                                                  uVar57) * 0x18),6);
                    auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar41 + iVar52 + 0x180 & 0xfc0 |
                                                                  uVar57) * 0x18),7);
                    auVar81 = vpmovzxwd_avx2(auVar77);
                    auVar81 = vpsubd_avx2(auVar81,auVar82);
                    auVar81 = vpabsd_avx2(auVar81);
                    auVar101 = vpmaxud_avx2(auVar101,auVar81);
                    iVar52 = iVar52 + 0x200;
                    iVar51 = iVar51 + 8;
                  } while (iVar51 != 0);
                  auVar77 = vpmaxud_avx(auVar101._0_16_,auVar101._16_16_);
                  auVar85 = vpshufd_avx(auVar77,0xee);
                  auVar77 = vpmaxud_avx(auVar77,auVar85);
                  auVar85 = vpshufd_avx(auVar77,0x55);
                  auVar77 = vpmaxud_avx(auVar77,auVar85);
                  uVar42 = auVar77._0_4_;
                  iVar51 = iVar45 + uVar66;
                  if (uVar44 != uVar66) goto LAB_180234ca0;
                }
                else {
                  auVar100._4_4_ = uVar42;
                  auVar100._0_4_ = uVar42;
                  auVar100._8_4_ = uVar42;
                  auVar100._12_4_ = uVar42;
                  auVar100._16_4_ = uVar42;
                  auVar100._20_4_ = uVar42;
                  auVar100._24_4_ = uVar42;
                  auVar100._28_4_ = uVar42;
                  uVar42 = uVar41;
                  auVar81 = auVar100;
                  auVar159 = auVar100;
                  auVar101 = auVar100;
                  uVar46 = uVar56;
                  do {
                    auVar77 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                   (lVar1 + (ulonglong)
                                                            (uVar42 - 0x40 & 0xfc0 | uVar57) * 0x18)
                                                 ),(uint)*(ushort *)
                                                          (lVar1 + (ulonglong)
                                                                   (uVar42 & 0xfc0 | uVar57) * 0x18)
                                          ,1);
                    auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar42 + 0x40 & 0xfc0 | uVar57) *
                                                                  0x18),2);
                    auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar42 + 0x80 & 0xfc0 | uVar57) *
                                                                  0x18),3);
                    auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar42 + 0xc0 & 0xfc0 | uVar57) *
                                                                  0x18),4);
                    auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar42 + 0x100 & 0xfc0 | uVar57)
                                                                  * 0x18),5);
                    auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar42 + 0x140 & 0xfc0 | uVar57)
                                                                  * 0x18),6);
                    auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar42 + 0x180 & 0xfc0 | uVar57)
                                                                  * 0x18),7);
                    auVar85 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                   (lVar1 + (ulonglong)
                                                            (uVar42 + 0x1c0 & 0xfc0 | uVar57) * 0x18
                                                   )),
                                          (uint)*(ushort *)
                                                 (lVar1 + (ulonglong)
                                                          (uVar42 + 0x200 & 0xfc0 | uVar57) * 0x18),
                                          1);
                    auVar85 = vpinsrw_avx(auVar85,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar42 + 0x240 & 0xfc0 | uVar57)
                                                                  * 0x18),2);
                    auVar85 = vpinsrw_avx(auVar85,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar42 + 0x280 & 0xfc0 | uVar57)
                                                                  * 0x18),3);
                    auVar85 = vpinsrw_avx(auVar85,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar42 + 0x2c0 & 0xfc0 | uVar57)
                                                                  * 0x18),4);
                    auVar85 = vpinsrw_avx(auVar85,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar42 + 0x300 & 0xfc0 | uVar57)
                                                                  * 0x18),5);
                    auVar85 = vpinsrw_avx(auVar85,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar42 + 0x340 & 0xfc0 | uVar57)
                                                                  * 0x18),6);
                    auVar85 = vpinsrw_avx(auVar85,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar42 + 0x380 & 0xfc0 | uVar57)
                                                                  * 0x18),7);
                    auVar110 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                    (lVar1 + (ulonglong)
                                                             (uVar42 + 0x3c0 & 0xfc0 | uVar57) *
                                                             0x18)),
                                           (uint)*(ushort *)
                                                  (lVar1 + (ulonglong)
                                                           (uVar42 + 0x400 & 0xfc0 | uVar57) * 0x18)
                                           ,1);
                    auVar110 = vpinsrw_avx(auVar110,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar42 + 0x440 & 0xfc0 | uVar57
                                                                    ) * 0x18),2);
                    auVar110 = vpinsrw_avx(auVar110,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar42 + 0x480 & 0xfc0 | uVar57
                                                                    ) * 0x18),3);
                    auVar110 = vpinsrw_avx(auVar110,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar42 + 0x4c0 & 0xfc0 | uVar57
                                                                    ) * 0x18),4);
                    auVar110 = vpinsrw_avx(auVar110,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar42 + 0x500 & 0xfc0 | uVar57
                                                                    ) * 0x18),5);
                    auVar110 = vpinsrw_avx(auVar110,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar42 + 0x540 & 0xfc0 | uVar57
                                                                    ) * 0x18),6);
                    auVar110 = vpinsrw_avx(auVar110,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar42 + 0x580 & 0xfc0 | uVar57
                                                                    ) * 0x18),7);
                    auVar108 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                    (lVar1 + (ulonglong)
                                                             (uVar42 + 0x5c0 & 0xfc0 | uVar57) *
                                                             0x18)),
                                           (uint)*(ushort *)
                                                  (lVar1 + (ulonglong)
                                                           (uVar42 + 0x600 & 0xfc0 | uVar57) * 0x18)
                                           ,1);
                    auVar108 = vpinsrw_avx(auVar108,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar42 + 0x640 & 0xfc0 | uVar57
                                                                    ) * 0x18),2);
                    auVar108 = vpinsrw_avx(auVar108,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar42 + 0x680 & 0xfc0 | uVar57
                                                                    ) * 0x18),3);
                    auVar108 = vpinsrw_avx(auVar108,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar42 + 0x6c0 & 0xfc0 | uVar57
                                                                    ) * 0x18),4);
                    auVar108 = vpinsrw_avx(auVar108,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar42 + 0x700 & 0xfc0 | uVar57
                                                                    ) * 0x18),5);
                    auVar108 = vpinsrw_avx(auVar108,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar42 + 0x740 & 0xfc0 | uVar57
                                                                    ) * 0x18),6);
                    auVar108 = vpinsrw_avx(auVar108,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar42 + 0x780 & 0xfc0 | uVar57
                                                                    ) * 0x18),7);
                    auVar83 = vpmovzxwd_avx2(auVar77);
                    auVar102 = vpmovzxwd_avx2(auVar85);
                    auVar103 = vpmovzxwd_avx2(auVar110);
                    auVar15 = vpmovzxwd_avx2(auVar108);
                    auVar83 = vpsubd_avx2(auVar83,auVar82);
                    auVar102 = vpsubd_avx2(auVar102,auVar82);
                    auVar103 = vpsubd_avx2(auVar103,auVar82);
                    auVar15 = vpsubd_avx2(auVar15,auVar82);
                    auVar83 = vpabsd_avx2(auVar83);
                    auVar100 = vpmaxud_avx2(auVar100,auVar83);
                    auVar83 = vpabsd_avx2(auVar102);
                    auVar81 = vpmaxud_avx2(auVar81,auVar83);
                    auVar83 = vpabsd_avx2(auVar103);
                    auVar159 = vpmaxud_avx2(auVar159,auVar83);
                    auVar83 = vpabsd_avx2(auVar15);
                    auVar101 = vpmaxud_avx2(auVar101,auVar83);
                    uVar42 = uVar42 + 0x800;
                    uVar46 = uVar46 - 0x20;
                  } while (uVar46 != 0);
                  auVar81 = vpmaxud_avx2(auVar100,auVar81);
                  auVar100 = vpmaxud_avx2(auVar159,auVar101);
                  auVar81 = vpmaxud_avx2(auVar81,auVar100);
                  auVar77 = vpmaxud_avx(auVar81._0_16_,auVar81._16_16_);
                  auVar85 = vpshufd_avx(auVar77,0xee);
                  auVar77 = vpmaxud_avx(auVar77,auVar85);
                  auVar85 = vpshufd_avx(auVar77,0x55);
                  auVar77 = vpmaxud_avx(auVar77,auVar85);
                  uVar42 = auVar77._0_4_;
                  if (uVar44 != uVar56) {
                    iVar51 = uVar56 + iVar45;
                    uVar46 = uVar56;
                    if ((uVar44 & 0x18) == 0) goto LAB_180234ca0;
                    goto LAB_180234b1b;
                  }
                }
              }
              uVar39 = uVar39 + 1;
            } while (uVar39 != uVar60);
            if (0x10 < (int)uVar42) break;
          }
          pbVar2 = (byte *)(param_4 + 0x1a + uVar29 * 0x18);
          *pbVar2 = *pbVar2 | 0x20;
          if ((*(char *)(param_4 + 0x12 + uVar29 * 0x18) == '\0') ||
             (bVar67 = 8 < uVar24, uVar29 = uVar50, uVar48 = uVar49, uVar24 = uVar24 + 1, bVar67))
          break;
        }
        iVar45 = 0;
        uVar48 = uVar54 & 0xffffffff;
        uVar29 = uVar61;
        do {
          uVar24 = (uint)uVar29;
          uVar39 = (uint)uVar48;
          uVar49 = 0;
          bVar31 = bVar30;
          if (uVar24 != 0) {
            bVar31 = *(byte *)(param_4 + 0x12 +
                              (ulonglong)((uVar39 & 0x3f) << 6 | uVar24 - 1 & 0x3f) * 0x18);
            uVar49 = (ulonglong)(uVar24 - 1);
            if (bVar31 < bVar30) {
              uVar49 = uVar29 & 0xffffffff;
              bVar31 = bVar30;
            }
          }
          if (uVar39 == 0) {
            uVar50 = 0;
          }
          else {
            bVar32 = *(byte *)(param_4 + 0x12 +
                              (ulonglong)((uVar39 - 1 & 0x3f) << 6 | uVar24 & 0x3f) * 0x18);
            uVar50 = uVar48;
            if (bVar31 <= bVar32) {
              uVar50 = (ulonglong)(uVar39 - 1);
              uVar49 = uVar29 & 0xffffffff;
              bVar31 = bVar32;
            }
          }
          if (uVar24 + 1 < 0x40) {
            bVar32 = *(byte *)(param_4 + 0x12 +
                              (ulonglong)((uVar39 & 0x3f) << 6 | uVar24 + 1) * 0x18);
            if (bVar31 <= bVar32) {
              uVar49 = (ulonglong)(uVar24 + 1);
              uVar50 = uVar48;
              bVar31 = bVar32;
            }
          }
          uVar41 = uVar39 + 1;
          if ((uVar41 < 0x40) &&
             (bVar31 <= *(byte *)(param_4 + 0x12 + (ulonglong)(uVar41 * 0x40 | uVar24 & 0x3f) * 0x18
                                 ))) {
            uVar49 = uVar29 & 0xffffffff;
            uVar50 = (ulonglong)uVar41;
          }
          uVar42 = (uint)uVar49;
          uVar41 = (uint)uVar50;
          if ((uVar24 == uVar42) && (uVar39 == uVar41)) break;
          uVar24 = 1;
          if (1 < (int)uVar42) {
            uVar24 = uVar42;
          }
          uVar39 = 1;
          if (1 < (int)uVar41) {
            uVar39 = uVar41;
          }
          uVar56 = uVar42 + 2;
          if (0x3f < uVar42 + 2) {
            uVar56 = 0x40;
          }
          uVar60 = uVar41 + 2;
          if (0x3f < uVar41 + 2) {
            uVar60 = 0x40;
          }
          uVar41 = (uVar41 & 0x3f) << 6;
          if ((uVar56 < uVar24) || (uVar60 < uVar39)) {
            uVar29 = (ulonglong)(uVar41 | uVar42 & 0x3f);
          }
          else {
            iVar51 = uVar39 - 1;
            uVar24 = uVar24 - 1;
            uVar29 = (ulonglong)(uVar41 | uVar42 & 0x3f);
            uVar36 = *(ushort *)(lVar1 + uVar29 * 0x18);
            uVar66 = (uVar60 - uVar39) + 1;
            uVar42 = uVar66 & 0xe0;
            auVar83._4_2_ = uVar36;
            auVar83._0_4_ = CONCAT22(0,uVar36);
            auVar83._6_2_ = 0;
            auVar83._8_2_ = uVar36;
            auVar83._10_2_ = 0;
            auVar83._12_2_ = uVar36;
            auVar83._14_2_ = 0;
            auVar83._16_2_ = uVar36;
            auVar83._18_2_ = 0;
            auVar83._20_2_ = uVar36;
            auVar83._22_2_ = 0;
            auVar83._24_2_ = uVar36;
            auVar83._26_2_ = 0;
            auVar83._28_2_ = uVar36;
            auVar83._30_2_ = 0;
            uVar63 = uVar66 & 0xf8;
            uVar39 = uVar39 * 0x40;
            uVar41 = 0;
            do {
              uVar44 = uVar24 & 0x3f;
              iVar52 = iVar51;
              if (uVar66 < 8) {
LAB_1802355d1:
                iVar55 = uVar60 - iVar52;
                uVar57 = iVar52 << 6;
                do {
                  uVar4 = *(ushort *)(lVar1 + (ulonglong)(uVar57 & 0xfc0 | uVar44) * 0x18);
                  uVar46 = (uint)uVar4 - (uint)uVar36;
                  if ((uint)uVar4 < (uint)uVar36) {
                    uVar46 = CONCAT22(0,uVar36) - (uint)uVar4;
                  }
                  if (uVar41 <= uVar46) {
                    uVar41 = uVar46;
                  }
                  uVar57 = uVar57 + 0x40;
                  iVar55 = iVar55 + -1;
                } while (iVar55 != 0);
              }
              else {
                uVar57 = 0;
                if (uVar66 < 0x20) {
LAB_18023544d:
                  auVar103._4_4_ = uVar41;
                  auVar103._0_4_ = uVar41;
                  auVar103._8_4_ = uVar41;
                  auVar103._12_4_ = uVar41;
                  auVar103._16_4_ = uVar41;
                  auVar103._20_4_ = uVar41;
                  auVar103._24_4_ = uVar41;
                  auVar103._28_4_ = uVar41;
                  iVar55 = uVar57 - uVar63;
                  iVar52 = uVar57 << 6;
                  do {
                    auVar77 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                   (lVar1 + (ulonglong)
                                                            ((uVar39 + iVar52) - 0x40 & 0xfc0 |
                                                            uVar44) * 0x18)),
                                          (uint)*(ushort *)
                                                 (lVar1 + (ulonglong)
                                                          (uVar39 + iVar52 & 0xfc0 | uVar44) * 0x18)
                                          ,1);
                    auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar39 + 0x40 + iVar52 & 0xfc0 |
                                                                  uVar44) * 0x18),2);
                    auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar39 + 0x80 + iVar52 & 0xfc0 |
                                                                  uVar44) * 0x18),3);
                    auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar39 + 0xc0 + iVar52 & 0xfc0 |
                                                                  uVar44) * 0x18),4);
                    auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar39 + iVar52 + 0x100 & 0xfc0 |
                                                                  uVar44) * 0x18),5);
                    auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar39 + iVar52 + 0x140 & 0xfc0 |
                                                                  uVar44) * 0x18),6);
                    auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar39 + iVar52 + 0x180 & 0xfc0 |
                                                                  uVar44) * 0x18),7);
                    auVar81 = vpmovzxwd_avx2(auVar77);
                    auVar81 = vpsubd_avx2(auVar81,auVar83);
                    auVar81 = vpabsd_avx2(auVar81);
                    auVar103 = vpmaxud_avx2(auVar103,auVar81);
                    iVar52 = iVar52 + 0x200;
                    iVar55 = iVar55 + 8;
                  } while (iVar55 != 0);
                  auVar77 = vpmaxud_avx(auVar103._0_16_,auVar103._16_16_);
                  auVar85 = vpshufd_avx(auVar77,0xee);
                  auVar77 = vpmaxud_avx(auVar77,auVar85);
                  auVar85 = vpshufd_avx(auVar77,0x55);
                  auVar77 = vpmaxud_avx(auVar77,auVar85);
                  uVar41 = auVar77._0_4_;
                  iVar52 = iVar51 + uVar63;
                  if (uVar66 != uVar63) goto LAB_1802355d1;
                }
                else {
                  auVar102._4_4_ = uVar41;
                  auVar102._0_4_ = uVar41;
                  auVar102._8_4_ = uVar41;
                  auVar102._12_4_ = uVar41;
                  auVar102._16_4_ = uVar41;
                  auVar102._20_4_ = uVar41;
                  auVar102._24_4_ = uVar41;
                  auVar102._28_4_ = uVar41;
                  uVar41 = uVar39;
                  auVar81 = auVar102;
                  auVar82 = auVar102;
                  auVar100 = auVar102;
                  uVar57 = uVar42;
                  do {
                    auVar77 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                   (lVar1 + (ulonglong)
                                                            (uVar41 - 0x40 & 0xfc0 | uVar44) * 0x18)
                                                 ),(uint)*(ushort *)
                                                          (lVar1 + (ulonglong)
                                                                   (uVar41 & 0xfc0 | uVar44) * 0x18)
                                          ,1);
                    auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar41 + 0x40 & 0xfc0 | uVar44) *
                                                                  0x18),2);
                    auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar41 + 0x80 & 0xfc0 | uVar44) *
                                                                  0x18),3);
                    auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar41 + 0xc0 & 0xfc0 | uVar44) *
                                                                  0x18),4);
                    auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar41 + 0x100 & 0xfc0 | uVar44)
                                                                  * 0x18),5);
                    auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar41 + 0x140 & 0xfc0 | uVar44)
                                                                  * 0x18),6);
                    auVar77 = vpinsrw_avx(auVar77,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar41 + 0x180 & 0xfc0 | uVar44)
                                                                  * 0x18),7);
                    auVar85 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                   (lVar1 + (ulonglong)
                                                            (uVar41 + 0x1c0 & 0xfc0 | uVar44) * 0x18
                                                   )),
                                          (uint)*(ushort *)
                                                 (lVar1 + (ulonglong)
                                                          (uVar41 + 0x200 & 0xfc0 | uVar44) * 0x18),
                                          1);
                    auVar85 = vpinsrw_avx(auVar85,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar41 + 0x240 & 0xfc0 | uVar44)
                                                                  * 0x18),2);
                    auVar85 = vpinsrw_avx(auVar85,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar41 + 0x280 & 0xfc0 | uVar44)
                                                                  * 0x18),3);
                    auVar85 = vpinsrw_avx(auVar85,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar41 + 0x2c0 & 0xfc0 | uVar44)
                                                                  * 0x18),4);
                    auVar85 = vpinsrw_avx(auVar85,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar41 + 0x300 & 0xfc0 | uVar44)
                                                                  * 0x18),5);
                    auVar85 = vpinsrw_avx(auVar85,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar41 + 0x340 & 0xfc0 | uVar44)
                                                                  * 0x18),6);
                    auVar85 = vpinsrw_avx(auVar85,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar41 + 0x380 & 0xfc0 | uVar44)
                                                                  * 0x18),7);
                    auVar110 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                    (lVar1 + (ulonglong)
                                                             (uVar41 + 0x3c0 & 0xfc0 | uVar44) *
                                                             0x18)),
                                           (uint)*(ushort *)
                                                  (lVar1 + (ulonglong)
                                                           (uVar41 + 0x400 & 0xfc0 | uVar44) * 0x18)
                                           ,1);
                    auVar110 = vpinsrw_avx(auVar110,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar41 + 0x440 & 0xfc0 | uVar44
                                                                    ) * 0x18),2);
                    auVar110 = vpinsrw_avx(auVar110,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar41 + 0x480 & 0xfc0 | uVar44
                                                                    ) * 0x18),3);
                    auVar110 = vpinsrw_avx(auVar110,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar41 + 0x4c0 & 0xfc0 | uVar44
                                                                    ) * 0x18),4);
                    auVar110 = vpinsrw_avx(auVar110,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar41 + 0x500 & 0xfc0 | uVar44
                                                                    ) * 0x18),5);
                    auVar110 = vpinsrw_avx(auVar110,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar41 + 0x540 & 0xfc0 | uVar44
                                                                    ) * 0x18),6);
                    auVar110 = vpinsrw_avx(auVar110,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar41 + 0x580 & 0xfc0 | uVar44
                                                                    ) * 0x18),7);
                    auVar108 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                    (lVar1 + (ulonglong)
                                                             (uVar41 + 0x5c0 & 0xfc0 | uVar44) *
                                                             0x18)),
                                           (uint)*(ushort *)
                                                  (lVar1 + (ulonglong)
                                                           (uVar41 + 0x600 & 0xfc0 | uVar44) * 0x18)
                                           ,1);
                    auVar108 = vpinsrw_avx(auVar108,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar41 + 0x640 & 0xfc0 | uVar44
                                                                    ) * 0x18),2);
                    auVar108 = vpinsrw_avx(auVar108,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar41 + 0x680 & 0xfc0 | uVar44
                                                                    ) * 0x18),3);
                    auVar108 = vpinsrw_avx(auVar108,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar41 + 0x6c0 & 0xfc0 | uVar44
                                                                    ) * 0x18),4);
                    auVar108 = vpinsrw_avx(auVar108,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar41 + 0x700 & 0xfc0 | uVar44
                                                                    ) * 0x18),5);
                    auVar108 = vpinsrw_avx(auVar108,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar41 + 0x740 & 0xfc0 | uVar44
                                                                    ) * 0x18),6);
                    auVar108 = vpinsrw_avx(auVar108,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar41 + 0x780 & 0xfc0 | uVar44
                                                                    ) * 0x18),7);
                    auVar159 = vpmovzxwd_avx2(auVar77);
                    auVar101 = vpmovzxwd_avx2(auVar85);
                    auVar103 = vpmovzxwd_avx2(auVar110);
                    auVar15 = vpmovzxwd_avx2(auVar108);
                    auVar159 = vpsubd_avx2(auVar159,auVar83);
                    auVar101 = vpsubd_avx2(auVar101,auVar83);
                    auVar103 = vpsubd_avx2(auVar103,auVar83);
                    auVar15 = vpsubd_avx2(auVar15,auVar83);
                    auVar159 = vpabsd_avx2(auVar159);
                    auVar102 = vpmaxud_avx2(auVar102,auVar159);
                    auVar159 = vpabsd_avx2(auVar101);
                    auVar81 = vpmaxud_avx2(auVar81,auVar159);
                    auVar159 = vpabsd_avx2(auVar103);
                    auVar82 = vpmaxud_avx2(auVar82,auVar159);
                    auVar159 = vpabsd_avx2(auVar15);
                    auVar100 = vpmaxud_avx2(auVar100,auVar159);
                    uVar41 = uVar41 + 0x800;
                    uVar57 = uVar57 - 0x20;
                  } while (uVar57 != 0);
                  auVar81 = vpmaxud_avx2(auVar102,auVar81);
                  auVar82 = vpmaxud_avx2(auVar82,auVar100);
                  auVar81 = vpmaxud_avx2(auVar81,auVar82);
                  auVar77 = vpmaxud_avx(auVar81._0_16_,auVar81._16_16_);
                  auVar85 = vpshufd_avx(auVar77,0xee);
                  auVar77 = vpmaxud_avx(auVar77,auVar85);
                  auVar85 = vpshufd_avx(auVar77,0x55);
                  auVar77 = vpmaxud_avx(auVar77,auVar85);
                  uVar41 = auVar77._0_4_;
                  if (uVar66 != uVar42) {
                    uVar57 = uVar42;
                    iVar52 = uVar42 + iVar51;
                    if ((uVar66 & 0x18) == 0) goto LAB_1802355d1;
                    goto LAB_18023544d;
                  }
                }
              }
              uVar24 = uVar24 + 1;
            } while (uVar24 != uVar56);
            if (0x10 < (int)uVar41) break;
          }
          pbVar2 = (byte *)(param_4 + 0x1a + uVar29 * 0x18);
          *pbVar2 = *pbVar2 | 0x20;
          iVar45 = iVar45 + 1;
          uVar48 = uVar50;
          uVar29 = uVar49;
        } while (iVar45 != 10);
      }
LAB_180233900:
      uVar29 = (ulonglong)*puVar53;
      uVar36 = 500;
      if (*(char *)(param_4 + 4) == '\x0f') {
        uVar36 = 0x200;
      }
      if ((*puVar53 <= uVar36) ||
         (((uVar29 = (ulonglong)uVar40, uVar40 != 4 && (uVar40 != 1)) || ((char)puVar53[7] != '\0'))
         )) goto LAB_1802337e0;
      auVar171 = ZEXT1664(auVar171._0_16_);
      fVar166 = (float)FUN_180239f70(param_1,uVar22,uVar54 & 0xffffffff | uVar16);
      uVar24 = 100;
      if (-1 < (char)puVar53[10]) {
        uVar24 = 400;
      }
      FUN_1802394a0(param_1,uVar22,uVar54 & 0xffffffff | uVar16);
      if (DAT_1804fe530 < extraout_XMM0_Da) {
        dVar143 = (double)(uVar54 & 0xffffffff | uVar16) * DAT_180513240;
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x3c) < DAT_18059c578) {
          FUN_1804eec14(&DAT_18059c578);
          auVar77 = auVar171._0_16_;
          if (DAT_18059c578 == -1) {
            memcpy(&DAT_18059bb38,&DAT_18050d380,0x120);
            memcpy(&DAT_18059bc58,&DAT_18050d4a0,0x400);
            _DAT_18059c058 = _DAT_18050d8a0;
            uRam000000018059c060 = _UNK_18050d8a8;
            uRam000000018059c068 = _UNK_18050d8b0;
            uRam000000018059c070 = _UNK_18050d8b8;
            _DAT_18059c078 = _DAT_18050d8c0;
            uRam000000018059c080 = _UNK_18050d8c8;
            uRam000000018059c088 = _UNK_18050d8d0;
            uRam000000018059c090 = _UNK_18050d8d8;
            _DAT_18059c098 = _DAT_18050d8e0;
            uRam000000018059c0a0 = _UNK_18050d8e8;
            uRam000000018059c0a8 = _UNK_18050d8f0;
            uRam000000018059c0b0 = _UNK_18050d8f8;
            _DAT_18059c0b8 = _DAT_18050d900;
            uRam000000018059c0c0 = _UNK_18050d908;
            uRam000000018059c0c8 = _UNK_18050d910;
            uRam000000018059c0d0 = _UNK_18050d918;
            _DAT_18059c0d8 = _DAT_18050d920;
            uRam000000018059c0e0 = _UNK_18050d928;
            uRam000000018059c0e8 = _UNK_18050d930;
            uRam000000018059c0f0 = _UNK_18050d938;
            _DAT_18059c0f8 = _DAT_18050d940;
            uRam000000018059c100 = _UNK_18050d948;
            uRam000000018059c108 = _UNK_18050d950;
            uRam000000018059c110 = _UNK_18050d958;
            _DAT_18059c118 = _DAT_18050d960;
            uRam000000018059c120 = _UNK_18050d968;
            uRam000000018059c128 = _UNK_18050d970;
            uRam000000018059c130 = _UNK_18050d978;
            _DAT_18059c138 = _DAT_18050d980;
            uRam000000018059c140 = _UNK_18050d988;
            uRam000000018059c148 = _UNK_18050d990;
            uRam000000018059c150 = _UNK_18050d998;
            DAT_18059c558 = _DAT_1804ff020;
            DAT_18059c560 = _UNK_1804ff028;
            uRam000000018059c568 = _UNK_1804ff030;
            uRam000000018059c570 = _UNK_1804ff038;
            lVar38 = 0;
            do {
              bVar30 = (&DAT_18059c058)[(uint)lVar38 & 0xfe];
              (&DAT_18059c158)[lVar38] = bVar30;
              (&DAT_18059c358)[lVar38] = bVar30 + (bVar30 / 3 & 0xfc) * -3;
              bVar30 = (&DAT_18059c058)[(uint)lVar38 + 1 & 0xff];
              (&DAT_18059c159)[lVar38] = bVar30;
              (&DAT_18059c359)[lVar38] = bVar30 + (bVar30 / 3 & 0xfc) * -3;
              lVar38 = lVar38 + 2;
            } while (lVar38 != 0x200);
            auVar171 = ZEXT1664(auVar77);
            _Init_thread_footer(&DAT_18059c578);
            dVar107 = DAT_1805132f0;
          }
        }
        FUN_1800e2850(&DAT_18059bb38,dVar165,dVar143);
        auVar186._8_56_ = extraout_var;
        auVar186._0_8_ = extraout_XMM0_Qa;
        auVar96._4_4_ = DAT_1804fe928;
        auVar96._0_4_ = DAT_1804fe928;
        auVar96._8_4_ = DAT_1804fe928;
        auVar96._12_4_ = DAT_1804fe928;
        auVar77 = vandpd_avx(auVar186._0_16_,auVar96);
        uVar24 = 0x14;
        if (auVar77._0_4_ < auVar171._0_4_) {
          *(undefined1 *)(puVar53 + 7) = 9;
          uVar39 = local_1f8 * 0x27d4eb2f + iVar26;
          uVar39 = (uVar39 >> 0xd ^ uVar39) * 0x4bf19f61;
          uVar39 = uVar39 >> 0x10 ^ uVar39;
          *(char *)(puVar53 + 4) = (char)uVar39 + (char)(uVar39 / 0x12) * -0x12 + '\x02';
        }
      }
      uVar29 = (ulonglong)(uVar54 == 0x3f);
      if ((uVar54 == 0 || (uVar61 == 0x3f || uVar61 == 0)) || uVar54 == 0x3f) {
        cVar17 = (char)puVar53[10];
joined_r0x000180233ad9:
        if (-1 < cVar17) {
          uVar24 = (uint)local_300;
          uVar40 = uVar24 + 1;
          uVar39 = ((uint)(local_300 >> 0x10) ^ uVar24 ^ 0x3d) * 9;
          uVar39 = (uVar39 >> 4 ^ uVar39) * 0x27d4eb2d;
          uVar39 = (uVar39 >> 0xf ^ uVar39) * -0x3d70a3d7;
          local_300 = (ulonglong)uVar40;
          if ((uVar39 >> 1 | (uint)((uVar39 & 1) != 0) << 0x1f) < 0x51eb852) {
LAB_1802343c0:
            auVar77 = vpmovzxbd_avx(ZEXT416(*(uint *)(puVar53 + 3)));
            auVar77 = vcvtdq2ps_avx(auVar77);
            auVar98._4_4_ = DAT_1804fef74;
            auVar98._0_4_ = DAT_1804fef74;
            auVar98._8_4_ = DAT_1804fef74;
            auVar98._12_4_ = DAT_1804fef74;
            auVar85 = vdivps_avx(auVar77,auVar98);
            auVar99._4_4_ = DAT_1804fbfd4;
            auVar99._0_4_ = DAT_1804fbfd4;
            auVar99._8_4_ = DAT_1804fbfd4;
            auVar99._12_4_ = DAT_1804fbfd4;
            auVar77 = vcmpps_avx(auVar99,auVar85,1);
            auVar77 = vshufps_avx(auVar77,auVar77,0x50);
            uVar27 = vmovmskpd_avx(auVar77);
            bVar30 = (byte)uVar27;
            uVar39 = (uint)local_300;
            uVar24 = (uint)(local_300 >> 0x10);
            if ((bVar30 >> 1 & bVar30) == 1) {
              uVar24 = (uVar24 ^ uVar39 ^ 0x3d) * 9;
              uVar24 = (uVar24 >> 4 ^ uVar24) * 0x27d4eb2d;
              cVar17 = '\x06' - (((byte)(uVar24 >> 0xf) ^ (byte)uVar24) & 1);
LAB_18023442c:
              *(char *)(puVar53 + 7) = cVar17;
              local_300 = (ulonglong)(uVar39 + 1);
            }
            else {
              auVar77 = vmovshdup_avx(auVar85);
              if ((~bVar30 & 1) != 0 || auVar171._0_4_ <= auVar77._0_4_) {
                if (DAT_1804fe5a0 < auVar85._0_4_) {
                  uVar24 = (uVar24 ^ uVar39 ^ 0x3d) * 9;
                  uVar24 = (uVar24 >> 4 ^ uVar24) * 0x27d4eb2d;
                  cVar17 = ((uVar24 >> 0xf ^ uVar24) * -0x55555555 < 0x55555556) * '\x04' + '\x01';
                  goto LAB_18023442c;
                }
                dVar143 = (double)(int)uVar25;
                dVar107 = dVar143 * dVar170 + DAT_180513328;
                if (*(int *)(*(longlong *)
                              ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                            0x3c) < DAT_18059c578) {
                  FUN_1804eec14(&DAT_18059c578);
                  auVar77 = auVar171._0_16_;
                  if (DAT_18059c578 == -1) {
                    memcpy(&DAT_18059bb38,&DAT_18050d380,0x120);
                    memcpy(&DAT_18059bc58,&DAT_18050d4a0,0x400);
                    _DAT_18059c058 = _DAT_18050d8a0;
                    uRam000000018059c060 = _UNK_18050d8a8;
                    uRam000000018059c068 = _UNK_18050d8b0;
                    uRam000000018059c070 = _UNK_18050d8b8;
                    _DAT_18059c078 = _DAT_18050d8c0;
                    uRam000000018059c080 = _UNK_18050d8c8;
                    uRam000000018059c088 = _UNK_18050d8d0;
                    uRam000000018059c090 = _UNK_18050d8d8;
                    _DAT_18059c098 = _DAT_18050d8e0;
                    uRam000000018059c0a0 = _UNK_18050d8e8;
                    uRam000000018059c0a8 = _UNK_18050d8f0;
                    uRam000000018059c0b0 = _UNK_18050d8f8;
                    _DAT_18059c0b8 = _DAT_18050d900;
                    uRam000000018059c0c0 = _UNK_18050d908;
                    uRam000000018059c0c8 = _UNK_18050d910;
                    uRam000000018059c0d0 = _UNK_18050d918;
                    _DAT_18059c0d8 = _DAT_18050d920;
                    uRam000000018059c0e0 = _UNK_18050d928;
                    uRam000000018059c0e8 = _UNK_18050d930;
                    uRam000000018059c0f0 = _UNK_18050d938;
                    _DAT_18059c0f8 = _DAT_18050d940;
                    uRam000000018059c100 = _UNK_18050d948;
                    uRam000000018059c108 = _UNK_18050d950;
                    uRam000000018059c110 = _UNK_18050d958;
                    _DAT_18059c118 = _DAT_18050d960;
                    uRam000000018059c120 = _UNK_18050d968;
                    uRam000000018059c128 = _UNK_18050d970;
                    uRam000000018059c130 = _UNK_18050d978;
                    _DAT_18059c138 = _DAT_18050d980;
                    uRam000000018059c140 = _UNK_18050d988;
                    uRam000000018059c148 = _UNK_18050d990;
                    uRam000000018059c150 = _UNK_18050d998;
                    DAT_18059c558 = _DAT_1804ff020;
                    DAT_18059c560 = _UNK_1804ff028;
                    uRam000000018059c568 = _UNK_1804ff030;
                    uRam000000018059c570 = _UNK_1804ff038;
                    lVar38 = 0;
                    do {
                      bVar30 = (&DAT_18059c058)[(uint)lVar38 & 0xfe];
                      (&DAT_18059c158)[lVar38] = bVar30;
                      (&DAT_18059c358)[lVar38] = bVar30 + (bVar30 / 3 & 0xfc) * -3;
                      bVar30 = (&DAT_18059c058)[(uint)lVar38 + 1 & 0xff];
                      (&DAT_18059c159)[lVar38] = bVar30;
                      (&DAT_18059c359)[lVar38] = bVar30 + (bVar30 / 3 & 0xfc) * -3;
                      lVar38 = lVar38 + 2;
                    } while (lVar38 != 0x200);
                    auVar171 = ZEXT1664(auVar77);
                    _Init_thread_footer(&DAT_18059c578);
                  }
                }
                fVar74 = (float)FUN_1800e2850(&DAT_18059bb38,dVar6,dVar107);
                dVar107 = dVar143 * DAT_180501b68 + DAT_180513330;
                if (*(int *)(*(longlong *)
                              ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                            0x3c) < DAT_18059c578) {
                  FUN_1804eec14(&DAT_18059c578);
                  auVar77 = auVar171._0_16_;
                  if (DAT_18059c578 == -1) {
                    memcpy(&DAT_18059bb38,&DAT_18050d380,0x120);
                    memcpy(&DAT_18059bc58,&DAT_18050d4a0,0x400);
                    _DAT_18059c058 = _DAT_18050d8a0;
                    uRam000000018059c060 = _UNK_18050d8a8;
                    uRam000000018059c068 = _UNK_18050d8b0;
                    uRam000000018059c070 = _UNK_18050d8b8;
                    _DAT_18059c078 = _DAT_18050d8c0;
                    uRam000000018059c080 = _UNK_18050d8c8;
                    uRam000000018059c088 = _UNK_18050d8d0;
                    uRam000000018059c090 = _UNK_18050d8d8;
                    _DAT_18059c098 = _DAT_18050d8e0;
                    uRam000000018059c0a0 = _UNK_18050d8e8;
                    uRam000000018059c0a8 = _UNK_18050d8f0;
                    uRam000000018059c0b0 = _UNK_18050d8f8;
                    _DAT_18059c0b8 = _DAT_18050d900;
                    uRam000000018059c0c0 = _UNK_18050d908;
                    uRam000000018059c0c8 = _UNK_18050d910;
                    uRam000000018059c0d0 = _UNK_18050d918;
                    _DAT_18059c0d8 = _DAT_18050d920;
                    uRam000000018059c0e0 = _UNK_18050d928;
                    uRam000000018059c0e8 = _UNK_18050d930;
                    uRam000000018059c0f0 = _UNK_18050d938;
                    _DAT_18059c0f8 = _DAT_18050d940;
                    uRam000000018059c100 = _UNK_18050d948;
                    uRam000000018059c108 = _UNK_18050d950;
                    uRam000000018059c110 = _UNK_18050d958;
                    _DAT_18059c118 = _DAT_18050d960;
                    uRam000000018059c120 = _UNK_18050d968;
                    uRam000000018059c128 = _UNK_18050d970;
                    uRam000000018059c130 = _UNK_18050d978;
                    _DAT_18059c138 = _DAT_18050d980;
                    uRam000000018059c140 = _UNK_18050d988;
                    uRam000000018059c148 = _UNK_18050d990;
                    uRam000000018059c150 = _UNK_18050d998;
                    DAT_18059c558 = _DAT_1804ff020;
                    DAT_18059c560 = _UNK_1804ff028;
                    uRam000000018059c568 = _UNK_1804ff030;
                    uRam000000018059c570 = _UNK_1804ff038;
                    lVar38 = 0;
                    do {
                      bVar30 = (&DAT_18059c058)[(uint)lVar38 & 0xfe];
                      (&DAT_18059c158)[lVar38] = bVar30;
                      (&DAT_18059c358)[lVar38] = bVar30 + (bVar30 / 3 & 0xfc) * -3;
                      bVar30 = (&DAT_18059c058)[(uint)lVar38 + 1 & 0xff];
                      (&DAT_18059c159)[lVar38] = bVar30;
                      (&DAT_18059c359)[lVar38] = bVar30 + (bVar30 / 3 & 0xfc) * -3;
                      lVar38 = lVar38 + 2;
                    } while (lVar38 != 0x200);
                    auVar171 = ZEXT1664(auVar77);
                    _Init_thread_footer(&DAT_18059c578);
                  }
                }
                fVar75 = (float)FUN_1800e2850(&DAT_18059bb38,dVar13,dVar107);
                dVar107 = DAT_1805132f0;
                if (fVar75 <= DAT_1804fb6e8) {
                  uVar24 = (uVar24 ^ uVar39 ^ 0x3d) * 9;
                  uVar24 = (uVar24 >> 4 ^ uVar24) * 0x27d4eb2d;
                  uVar24 = uVar24 >> 0xf ^ uVar24;
                  if (fVar74 <= auVar171._0_4_) {
                    uVar24 = uVar24 & 7;
                    cVar17 = (uVar24 == 2) * '\x03' + '\x01';
                    cVar18 = '\x03';
                  }
                  else {
                    uVar24 = uVar24 % 10;
                    cVar18 = (char)uVar24;
                    cVar17 = (uVar24 == 2) + '\x03';
                  }
                  if (uVar24 == 1) {
                    cVar17 = cVar18;
                  }
                }
                else {
                  uVar24 = (uVar24 ^ uVar39 ^ 0x3d) * 9;
                  uVar24 = (uVar24 >> 4 ^ uVar24) * 0x27d4eb2d;
                  uVar24 = (uVar24 >> 0xf ^ uVar24) % 10;
                  cVar17 = '\x04' - (uVar24 == 2);
                  if (uVar24 == 1) {
                    cVar17 = '\x01';
                  }
                }
                *(char *)(puVar53 + 7) = cVar17;
                local_300 = (ulonglong)(uVar39 + 1);
              }
              else {
                *(undefined1 *)(puVar53 + 7) = 5;
              }
            }
            uVar24 = local_1f8 * 0x27d4eb2f + iVar26;
            uVar24 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
            uVar24 = (uint)(fVar166 * fVar163 + (float)((uVar24 >> 0x10 ^ uVar24) & 7 | 8));
            uVar29 = (ulonglong)uVar24;
            *(char *)(puVar53 + 4) = (char)uVar24;
          }
          else {
            local_300 = (ulonglong)(uVar24 + 2);
            uVar24 = (uVar40 >> 0x10 ^ uVar40 ^ 0x3d) * 9;
            uVar24 = (uVar24 >> 4 ^ uVar24) * 0x27d4eb2d;
            uVar29 = (ulonglong)uVar24;
            if (((uVar24 >> 0xf ^ uVar24) & 1) == 0) {
              dVar143 = (double)(uVar54 & 0xffffffff | uVar16);
              dVar107 = dVar143 * DAT_1804ff0d8 + DAT_180513310;
              if (*(int *)(*(longlong *)
                            ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
                          ) < DAT_18059c578) {
                FUN_1804eec14(&DAT_18059c578);
                auVar77 = auVar171._0_16_;
                if (DAT_18059c578 == -1) {
                  memcpy(&DAT_18059bb38,&DAT_18050d380,0x120);
                  memcpy(&DAT_18059bc58,&DAT_18050d4a0,0x400);
                  _DAT_18059c058 = _DAT_18050d8a0;
                  uRam000000018059c060 = _UNK_18050d8a8;
                  uRam000000018059c068 = _UNK_18050d8b0;
                  uRam000000018059c070 = _UNK_18050d8b8;
                  _DAT_18059c078 = _DAT_18050d8c0;
                  uRam000000018059c080 = _UNK_18050d8c8;
                  uRam000000018059c088 = _UNK_18050d8d0;
                  uRam000000018059c090 = _UNK_18050d8d8;
                  _DAT_18059c098 = _DAT_18050d8e0;
                  uRam000000018059c0a0 = _UNK_18050d8e8;
                  uRam000000018059c0a8 = _UNK_18050d8f0;
                  uRam000000018059c0b0 = _UNK_18050d8f8;
                  _DAT_18059c0b8 = _DAT_18050d900;
                  uRam000000018059c0c0 = _UNK_18050d908;
                  uRam000000018059c0c8 = _UNK_18050d910;
                  uRam000000018059c0d0 = _UNK_18050d918;
                  _DAT_18059c0d8 = _DAT_18050d920;
                  uRam000000018059c0e0 = _UNK_18050d928;
                  uRam000000018059c0e8 = _UNK_18050d930;
                  uRam000000018059c0f0 = _UNK_18050d938;
                  _DAT_18059c0f8 = _DAT_18050d940;
                  uRam000000018059c100 = _UNK_18050d948;
                  uRam000000018059c108 = _UNK_18050d950;
                  uRam000000018059c110 = _UNK_18050d958;
                  _DAT_18059c118 = _DAT_18050d960;
                  uRam000000018059c120 = _UNK_18050d968;
                  uRam000000018059c128 = _UNK_18050d970;
                  uRam000000018059c130 = _UNK_18050d978;
                  _DAT_18059c138 = _DAT_18050d980;
                  uRam000000018059c140 = _UNK_18050d988;
                  uRam000000018059c148 = _UNK_18050d990;
                  uRam000000018059c150 = _UNK_18050d998;
                  DAT_18059c558 = _DAT_1804ff020;
                  DAT_18059c560 = _UNK_1804ff028;
                  uRam000000018059c568 = _UNK_1804ff030;
                  uRam000000018059c570 = _UNK_1804ff038;
                  lVar38 = 0;
                  do {
                    bVar30 = (&DAT_18059c058)[(uint)lVar38 & 0xfe];
                    (&DAT_18059c158)[lVar38] = bVar30;
                    (&DAT_18059c358)[lVar38] = bVar30 + (bVar30 / 3 & 0xfc) * -3;
                    bVar30 = (&DAT_18059c058)[(uint)lVar38 + 1 & 0xff];
                    (&DAT_18059c159)[lVar38] = bVar30;
                    (&DAT_18059c359)[lVar38] = bVar30 + (bVar30 / 3 & 0xfc) * -3;
                    lVar38 = lVar38 + 2;
                  } while (lVar38 != 0x200);
                  auVar171 = ZEXT1664(auVar77);
                  _Init_thread_footer(&DAT_18059c578);
                }
              }
              fVar74 = (float)FUN_1800e2850(&DAT_18059bb38,dVar5,dVar107);
              dVar107 = dVar143 * dVar187 + DAT_180513318;
              if (*(int *)(*(longlong *)
                            ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
                          ) < DAT_18059c578) {
                FUN_1804eec14(&DAT_18059c578);
                auVar77 = auVar171._0_16_;
                if (DAT_18059c578 == -1) {
                  memcpy(&DAT_18059bb38,&DAT_18050d380,0x120);
                  memcpy(&DAT_18059bc58,&DAT_18050d4a0,0x400);
                  _DAT_18059c058 = _DAT_18050d8a0;
                  uRam000000018059c060 = _UNK_18050d8a8;
                  uRam000000018059c068 = _UNK_18050d8b0;
                  uRam000000018059c070 = _UNK_18050d8b8;
                  _DAT_18059c078 = _DAT_18050d8c0;
                  uRam000000018059c080 = _UNK_18050d8c8;
                  uRam000000018059c088 = _UNK_18050d8d0;
                  uRam000000018059c090 = _UNK_18050d8d8;
                  _DAT_18059c098 = _DAT_18050d8e0;
                  uRam000000018059c0a0 = _UNK_18050d8e8;
                  uRam000000018059c0a8 = _UNK_18050d8f0;
                  uRam000000018059c0b0 = _UNK_18050d8f8;
                  _DAT_18059c0b8 = _DAT_18050d900;
                  uRam000000018059c0c0 = _UNK_18050d908;
                  uRam000000018059c0c8 = _UNK_18050d910;
                  uRam000000018059c0d0 = _UNK_18050d918;
                  _DAT_18059c0d8 = _DAT_18050d920;
                  uRam000000018059c0e0 = _UNK_18050d928;
                  uRam000000018059c0e8 = _UNK_18050d930;
                  uRam000000018059c0f0 = _UNK_18050d938;
                  _DAT_18059c0f8 = _DAT_18050d940;
                  uRam000000018059c100 = _UNK_18050d948;
                  uRam000000018059c108 = _UNK_18050d950;
                  uRam000000018059c110 = _UNK_18050d958;
                  _DAT_18059c118 = _DAT_18050d960;
                  uRam000000018059c120 = _UNK_18050d968;
                  uRam000000018059c128 = _UNK_18050d970;
                  uRam000000018059c130 = _UNK_18050d978;
                  _DAT_18059c138 = _DAT_18050d980;
                  uRam000000018059c140 = _UNK_18050d988;
                  uRam000000018059c148 = _UNK_18050d990;
                  uRam000000018059c150 = _UNK_18050d998;
                  DAT_18059c558 = _DAT_1804ff020;
                  DAT_18059c560 = _UNK_1804ff028;
                  uRam000000018059c568 = _UNK_1804ff030;
                  uRam000000018059c570 = _UNK_1804ff038;
                  lVar38 = 0;
                  do {
                    bVar30 = (&DAT_18059c058)[(uint)lVar38 & 0xfe];
                    (&DAT_18059c158)[lVar38] = bVar30;
                    (&DAT_18059c358)[lVar38] = bVar30 + (bVar30 / 3 & 0xfc) * -3;
                    bVar30 = (&DAT_18059c058)[(uint)lVar38 + 1 & 0xff];
                    (&DAT_18059c159)[lVar38] = bVar30;
                    (&DAT_18059c359)[lVar38] = bVar30 + (bVar30 / 3 & 0xfc) * -3;
                    lVar38 = lVar38 + 2;
                  } while (lVar38 != 0x200);
                  auVar171 = ZEXT1664(auVar77);
                  _Init_thread_footer(&DAT_18059c578);
                }
              }
              dVar143 = (double)fVar74;
              uVar29 = FUN_1800e2850(&DAT_18059bb38,dVar76,dVar107);
              dVar107 = DAT_1805132f0;
              if ((double)(fVar166 * DAT_180513320 + DAT_1804fe5a0) <
                  dVar143 + (double)extraout_XMM0_Da_00 * DAT_1804fb5c8) goto LAB_1802343c0;
            }
          }
        }
        goto LAB_1802337e0;
      }
      uVar40 = (uint)local_300 + 1;
      uVar39 = ((uint)(local_300 >> 0x10) ^ (uint)local_300 ^ 0x3d) * 9;
      uVar39 = (uVar39 >> 4 ^ uVar39) * 0x27d4eb2d;
      uVar39 = uVar39 >> 0xf ^ uVar39;
      uVar29 = (ulonglong)uVar39 / (ulonglong)uVar24;
      if (uVar39 % uVar24 != 0) {
        local_300 = (ulonglong)uVar40;
        cVar17 = (char)puVar53[10];
        goto joined_r0x000180233ad9;
      }
      uVar24 = local_1f8 * 0x27d4eb2f + iVar26;
      uVar24 = (uVar24 >> 0xd ^ uVar24) * 0x4bf19f61;
      uVar24 = uVar24 >> 0x10 ^ uVar24;
      cVar17 = (char)uVar24;
      switch(uVar40 & 3) {
      case 0:
        *(undefined1 *)(puVar53 + 7) = 7;
        cVar17 = cVar17 + (char)(uVar24 / 0x14) * -0x14 + '\n';
        break;
      case 1:
        *(undefined1 *)(puVar53 + 7) = 8;
        goto LAB_1802356f5;
      case 2:
        *(undefined1 *)(puVar53 + 7) = 9;
LAB_1802356f5:
        cVar17 = (cVar17 - ((char)(uVar24 / 0xd) + (char)(uVar24 / 0xd) * '\f')) + '\b';
        break;
      case 3:
        *(undefined1 *)(puVar53 + 7) = 0xb;
        cVar17 = cVar17 + (char)(uVar24 / 6) * -6 + '\x04';
      }
      *(char *)(puVar53 + 4) = cVar17;
      uVar29 = (ulonglong)uVar40;
      local_300 = uVar29;
LAB_1802337e0:
      uVar54 = uVar54 + 1;
      iVar43 = iVar43 + -1;
      uVar59 = uVar59 + 1;
      iVar37 = iVar37 + 1;
    } while (uVar54 != 0x40);
    uVar61 = uVar61 + 1;
    if (uVar61 == 0x40) {
      return uVar29;
    }
  } while( true );
}

 (GhidraScript)  
