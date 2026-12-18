=== FUN_180353b60 @ 180353b60  (size 28084) === (GhidraScript)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_180353b60(undefined8 param_1,int param_2,int param_3,longlong param_4,char param_5)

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
  float fVar13;
  double dVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  double dVar24;
  undefined1 auVar25 [32];
  ulonglong uVar26;
  char cVar27;
  char cVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  undefined4 uVar37;
  longlong lVar38;
  ulonglong uVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  ushort uVar46;
  int iVar47;
  longlong lVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  int iVar53;
  uint uVar54;
  int iVar55;
  uint uVar56;
  longlong lVar57;
  ulonglong uVar58;
  ulonglong uVar59;
  ulonglong uVar60;
  int iVar61;
  int iVar62;
  ushort *puVar63;
  ulonglong uVar64;
  int iVar65;
  uint uVar66;
  uint uVar67;
  ulonglong uVar68;
  uint uVar69;
  ulonglong uVar70;
  int iVar71;
  uint uVar72;
  uint uVar73;
  int iVar74;
  int iVar75;
  int iVar76;
  uint uVar77;
  bool bVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float extraout_XMM0_Da;
  uint extraout_XMM0_Da_00;
  float fVar85;
  float extraout_XMM0_Da_01;
  float fVar86;
  double dVar87;
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar92 [16];
  undefined1 auVar94 [32];
  undefined1 auVar95 [32];
  undefined1 in_ZMM0 [64];
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  double dVar96;
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [32];
  undefined1 auVar112 [32];
  undefined1 auVar113 [32];
  undefined1 auVar114 [32];
  float fVar115;
  float fVar116;
  double dVar117;
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  float fVar133;
  float fVar134;
  float fVar135;
  double dVar136;
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [64];
  float fVar151;
  float fVar152;
  float fVar153;
  double dVar154;
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  double dVar155;
  undefined1 auVar158 [16];
  undefined1 auVar159 [16];
  undefined1 auVar160 [16];
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  undefined1 auVar165 [16];
  undefined1 auVar166 [16];
  undefined1 auVar167 [16];
  undefined1 auVar168 [16];
  undefined1 auVar169 [16];
  undefined1 auVar170 [32];
  float fVar171;
  float fVar172;
  double dVar173;
  float fVar174;
  double dVar175;
  undefined8 uVar177;
  undefined1 auVar176 [64];
  float fVar178;
  undefined1 auVar179 [64];
  undefined1 auVar180 [64];
  float fVar181;
  double dVar182;
  float fVar183;
  undefined1 auVar184 [64];
  float fVar185;
  double dVar186;
  undefined1 auVar187 [64];
  double dVar188;
  undefined1 auVar189 [16];
  undefined1 auVar190 [16];
  undefined1 auVar191 [16];
  undefined1 auVar192 [16];
  undefined1 auVar193 [16];
  undefined1 auVar194 [16];
  undefined1 auVar195 [16];
  undefined1 auVar196 [16];
  undefined1 auVar197 [16];
  undefined1 auVar198 [16];
  undefined1 auVar199 [16];
  undefined8 uVar200;
  float fVar201;
  double dVar202;
  double dVar203;
  undefined1 auVar204 [64];
  uint local_314;
  ulonglong local_300;
  uint local_2f8;
  int local_2f0;
  uint local_1f8;
  undefined1 local_108 [12];
  undefined1 local_fc [12];
  float fStack_f0;
  float local_ec;
  undefined1 auVar93 [32];

  iVar55 = param_2 * 0x165667b1;
  iVar61 = param_3 * 0x27d4eb2f;
  uVar29 = iVar55 + iVar61 + 0xf935f0a2;
  uVar29 = (uVar29 >> 0xd ^ uVar29) * 0x4bf19f61;
  uVar29 = uVar29 >> 0x10 ^ uVar29;
  uVar30 = iVar55 + iVar61 + 0x52e81374;
  uVar30 = (uVar30 >> 0xd ^ uVar30) * 0x4bf19f61;
  uVar30 = uVar30 >> 0x10 ^ uVar30;
  uVar31 = iVar55 + iVar61 + 0xe2df88f1;
  uVar31 = (uVar31 >> 0xd ^ uVar31) * 0x4bf19f61;
  uVar49 = (uVar31 >> 0x10 ^ uVar31) % 0x3c;
  uVar31 = iVar55 + iVar61 + 0x3c91abc3;
  uVar31 = (uVar31 >> 0xd ^ uVar31) * 0x4bf19f61;
  uVar32 = iVar55 + iVar61 + 0xf8c5853;
  uVar32 = (uVar32 >> 0xd ^ uVar32) * 0x4bf19f61;
  uVar50 = (uVar32 >> 0x10 ^ uVar32) % 0x3c;
  uVar32 = iVar55 + iVar61 + 0x693e7b25;
  uVar32 = (uVar32 >> 0xd ^ uVar32) * 0x4bf19f61;
  uVar33 = iVar55 + iVar61 + 0xd1610573;
  uVar33 = (uVar33 >> 0xd ^ uVar33) * 0x4bf19f61;
  uVar34 = iVar55 + iVar61 + 0x2b132845;
  uVar34 = (uVar34 >> 0xd ^ uVar34) * 0x4bf19f61;
  uVar51 = (uVar34 >> 0x10 ^ uVar34) % 0x3c;
  uVar34 = iVar55 + iVar61 + 0x210adbd1;
  uVar34 = (uVar34 >> 0xd ^ uVar34) * 0x4bf19f61;
  uVar35 = iVar55 + iVar61 + 0x7abcfea3;
  uVar35 = (uVar35 >> 0xd ^ uVar35) * 0x4bf19f61;
  uVar35 = (uVar35 >> 0x10 ^ uVar35) % 0x3c;
  uVar52 = uVar30 % 0x3c;
  iVar53 = uVar30 % 0x3c + 2;
  uVar37 = 0;
  uVar30 = uVar29 % 0x3c;
  iVar65 = uVar29 % 0x3c + 2;
  iVar36 = (uVar31 >> 0x10 ^ uVar31) % 0x3c - 0x3e;
  iVar62 = (uVar32 >> 0x10 ^ uVar32) % 0x3c + 0x42;
  iVar74 = (uVar33 >> 0x10 ^ uVar33) % 0x3c - 0x3e;
  iVar47 = (uVar34 >> 0x10 ^ uVar34) % 0x3c + 0x42;
  uVar29 = param_3 << 6;
  iVar75 = iVar55 + -0x165667b1 + iVar61;
  iVar71 = iVar55 + 0x165667b1 + iVar61;
  iVar76 = iVar61 + 0x27d4eb2f;
  if (param_5 == '\0') {
    auVar88 = (undefined1  [16])0x0;
  }
  else {
    auVar176 = ZEXT1664(CONCAT124(in_ZMM0._4_12_,(float)iVar74));
    auVar179 = ZEXT1664(CONCAT124(in_ZMM0._4_12_,(float)iVar36));
    FUN_18034d710(param_4);
    FUN_18034d710(param_4,CONCAT44(uVar37,(int)auVar179._0_4_),uVar49 + 2);
    FUN_18034d710(param_4,iVar62,uVar50 + 2);
    FUN_18034d710(param_4,uVar51 + 2,(int)auVar176._0_4_);
    FUN_18034d710(param_4,uVar35 + 2,iVar47);
    auVar97 = vpshufd_avx(ZEXT416((uint)(iVar61 + iVar55)),0xc4);
    auVar88._0_4_ = _DAT_18050ff90 + auVar97._0_4_;
    auVar88._4_4_ = _UNK_18050ff94 + auVar97._4_4_;
    auVar88._8_4_ = _UNK_18050ff98 + auVar97._8_4_;
    auVar88._12_4_ = _UNK_18050ff9c + auVar97._12_4_;
    auVar97 = vpsrld_avx(auVar88,0xd);
    auVar120._4_4_ = DAT_1804e7c00;
    auVar120._0_4_ = DAT_1804e7c00;
    auVar120._8_4_ = DAT_1804e7c00;
    auVar120._12_4_ = DAT_1804e7c00;
    auVar88 = vpmulld_avx(auVar97 ^ auVar88,auVar120);
    auVar97 = vpsrld_avx(auVar88,0x10);
    auVar118._4_4_ = DAT_1804e16f8;
    auVar118._0_4_ = DAT_1804e16f8;
    auVar118._8_4_ = DAT_1804e16f8;
    auVar118._12_4_ = DAT_1804e16f8;
    auVar88 = vpand_avx(auVar97 ^ auVar88,auVar118);
    auVar88 = vpcmpeqd_avx(auVar88,(undefined1  [16])0x0);
  }
  uVar31 = iVar55 + iVar61 + 0x599e952f;
  uVar32 = (uVar31 >> 0xd ^ uVar31) * 0x4bf19f61;
  uVar32 = uVar32 >> 0x10 ^ uVar32;
  uVar31 = iVar55 + iVar61 + 0x43af8784;
  uVar33 = (uVar31 >> 0xd ^ uVar31) * 0x4bf19f61;
  uVar33 = uVar33 >> 0x10 ^ uVar33;
  uVar31 = iVar75 + 0x599e952f;
  uVar34 = (uVar31 >> 0xd ^ uVar31) * 0x4bf19f61;
  uVar31 = iVar75 + 0x43af8784;
  uVar69 = (uVar31 >> 0xd ^ uVar31) * 0x4bf19f61;
  uVar31 = iVar71 + 0x599e952f;
  uVar72 = (uVar31 >> 0xd ^ uVar31) * 0x4bf19f61;
  uVar31 = iVar71 + 0x43af8784;
  uVar31 = (uVar31 >> 0xd ^ uVar31) * 0x4bf19f61;
  uVar77 = uVar33 % 0x38;
  iVar75 = uVar33 % 0x38 + 4;
  iVar71 = iVar55 + 0x2e13c79b;
  auVar119._4_4_ = iVar71;
  auVar119._0_4_ = iVar71;
  auVar119._8_4_ = iVar71;
  auVar119._12_4_ = iVar71;
  fVar171 = (float)(iVar36 - iVar53);
  fVar174 = (float)(int)(uVar49 - uVar30);
  fVar178 = (float)(iVar62 - iVar53);
  fVar181 = (float)(int)(uVar50 - uVar30);
  fVar183 = (float)(int)(uVar51 - uVar52);
  iVar74 = iVar74 - iVar65;
  uVar30 = uVar32 % 0x38;
  auVar120 = vpshufd_avx(auVar119,0xe0);
  auVar97._0_4_ = iVar76 + auVar120._0_4_;
  auVar97._4_4_ = auVar120._4_4_;
  auVar97._8_4_ = auVar120._8_4_;
  auVar97._12_4_ = auVar120._12_4_;
  auVar120 = vpsrld_avx(auVar97,0xd);
  auVar156._4_4_ = DAT_1804e7c00;
  auVar156._0_4_ = DAT_1804e7c00;
  auVar156._8_4_ = DAT_1804e7c00;
  auVar156._12_4_ = DAT_1804e7c00;
  auVar97 = vpmulld_avx(auVar120 ^ auVar97,auVar156);
  auVar120 = vpsrld_avx(auVar97,0x10);
  auVar121._4_4_ = DAT_18050ffa0;
  auVar121._0_4_ = DAT_18050ffa0;
  auVar121._8_4_ = DAT_18050ffa0;
  auVar121._12_4_ = DAT_18050ffa0;
  auVar157._4_4_ = DAT_18050ffa4;
  auVar157._0_4_ = DAT_18050ffa4;
  auVar157._8_4_ = DAT_18050ffa4;
  auVar157._12_4_ = DAT_18050ffa4;
  auVar120 = vpmulld_avx(auVar120 ^ auVar97,auVar121);
  fVar185 = (float)(int)(uVar35 - uVar52);
  auVar97 = vpminud_avx(auVar120,auVar157);
  auVar97 = vpcmpeqd_avx(auVar120,auVar97);
  uVar33 = vmovmskps_avx(auVar97);
  fVar201 = fVar171 * fVar171 + fVar174 * fVar174;
  fVar85 = fVar178 * fVar178 + fVar181 * fVar181;
  fVar86 = fVar183 * fVar183 + (float)(iVar74 * iVar74);
  iVar47 = iVar47 - iVar65;
  fVar133 = (float)(int)(((uVar69 >> 0x10 ^ uVar69) % 0x38 - iVar75) + -0x3c);
  fVar151 = (float)(int)((uVar34 >> 0x10 ^ uVar34) % 0x38 - uVar30);
  fVar9 = fVar185 * fVar185 + (float)(iVar47 * iVar47);
  fVar172 = (float)(int)(((uVar31 >> 0x10 ^ uVar31) % 0x38 - iVar75) + 0x44);
  fVar152 = (float)(int)((uVar72 >> 0x10 ^ uVar72) % 0x38 - uVar30);
  fVar10 = fVar133 * fVar133 + fVar151 * fVar151;
  fVar11 = fVar172 * fVar172 + fVar152 * fVar152;
  uVar30 = iVar61 + -0x27d4eb2f + iVar55 + 0x599e952f;
  uVar30 = (uVar30 >> 0xd ^ uVar30) * 0x4bf19f61;
  uVar31 = iVar61 + -0x27d4eb2f + iVar55 + 0x43af8784;
  uVar31 = (uVar31 >> 0xd ^ uVar31) * 0x4bf19f61;
  iVar36 = uVar32 % 0x38 + 4;
  fVar115 = (float)(int)((uVar31 >> 0x10 ^ uVar31) % 0x38 - uVar77);
  iVar62 = ((uVar30 >> 0x10 ^ uVar30) % 0x38 - iVar36) + -0x3c;
  fVar12 = fVar115 * fVar115 + (float)(iVar62 * iVar62);
  uVar30 = iVar55 + iVar76 + 0x599e952f;
  uVar30 = (uVar30 >> 0xd ^ uVar30) * 0x4bf19f61;
  uVar31 = iVar55 + iVar76 + 0x43af8784;
  uVar31 = (uVar31 >> 0xd ^ uVar31) * 0x4bf19f61;
  iVar71 = ((uVar30 >> 0x10 ^ uVar30) % 0x38 - iVar36) + 0x44;
  fVar116 = (float)(int)((uVar31 >> 0x10 ^ uVar31) % 0x38 - uVar77);
  fVar13 = fVar116 * fVar116 + (float)(iVar71 * iVar71);
  auVar88 = vpslld_avx(auVar88,0x1f);
  uVar31 = vmovmskps_avx(auVar88);
  uVar30 = param_2 << 6;
  bVar40 = (byte)uVar33;
  bVar41 = (bVar40 & 2) >> 1;
  bVar42 = (bVar40 & 4) >> 2;
  lVar1 = param_4 + 6;
  uVar26 = (ulonglong)uVar29;
  bVar43 = (byte)uVar31;
  bVar44 = (bVar43 & 2) >> 1;
  bVar45 = (bVar43 & 4) >> 2;
  lVar48 = 0;
  fVar79 = (float)iVar53;
  fVar80 = (float)iVar65;
  fVar81 = (float)iVar75;
  fVar82 = (float)iVar36;
  auVar179 = ZEXT864((ulonglong)DAT_1804e50b8);
  auVar204 = ZEXT864((ulonglong)DAT_1804e7a28);
  auVar176 = ZEXT864(DAT_1804e1580);
  fVar134 = DAT_1804e16e8;
  do {
    uVar34 = (uint)lVar48;
    uVar35 = uVar30 | uVar34;
    dVar154 = (double)uVar35;
    dVar186 = dVar154 * DAT_1804e50b0 + DAT_18050ffa8;
    dVar87 = auVar179._0_8_ * dVar154;
    dVar182 = dVar87 + DAT_18050ffb0;
    dVar203 = dVar87 + DAT_18050ffb8;
    dVar5 = dVar87 + DAT_18050ffc0;
    dVar87 = dVar87 + DAT_18050ffc8;
    dVar14 = auVar204._0_8_ * dVar154;
    dVar6 = dVar14 + DAT_18050ffd0;
    dVar14 = dVar14 + DAT_18050ffd8;
    dVar175 = dVar154 * DAT_18050ffe0 + DAT_18050ffe8;
    uVar32 = 0x3e;
    if (uVar34 < 0x3e) {
      uVar32 = uVar34;
    }
    uVar49 = 0x3c;
    if (uVar34 < 0x3c) {
      uVar49 = uVar34;
    }
    dVar7 = dVar154 * DAT_18050b610 + DAT_18050fff0;
    dVar8 = dVar154 * DAT_18050fff8 + DAT_18050fff0;
    dVar154 = dVar154 * DAT_180510000 + DAT_180510008;
    auVar180 = ZEXT1664(ZEXT816(0));
    local_2f0 = 3;
    local_314 = 0xffffffc0;
    iVar36 = 7;
    local_2f8 = 0xffffff40;
    lVar57 = 0;
    do {
      uVar51 = (uint)lVar57;
      uVar50 = 0x3c;
      if (uVar51 < 0x3c) {
        uVar50 = uVar51;
      }
      uVar52 = 0x3e;
      if (uVar51 < 0x3e) {
        uVar52 = uVar51;
      }
      lVar38 = lVar57 * 0x40 + lVar48;
      puVar63 = (ushort *)(lVar38 * 0x18 + lVar1);
      local_fc = ZEXT812(0);
      fStack_f0 = 0.0;
      local_ec = 0.0;
      uVar69 = uVar29 | uVar51;
      FUN_18035d940(param_1,uVar35,uVar69,local_108);
      auVar119 = auVar180._0_16_;
      auVar97 = vmaxss_avx(auVar119,ZEXT416((uint)local_fc._0_4_));
      auVar88 = vcmpss_avx(ZEXT416(DAT_1804e8204),ZEXT416((uint)local_fc._0_4_),1);
      auVar122._4_4_ = DAT_180510010;
      auVar122._0_4_ = DAT_180510010;
      auVar122._8_4_ = DAT_180510010;
      auVar122._12_4_ = DAT_180510010;
      auVar88 = vblendvps_avx(ZEXT416((uint)(fVar134 + auVar97._0_4_)),auVar122,auVar88);
      *(short *)(lVar1 + lVar38 * 0x18) = (short)(int)auVar88._0_4_;
      fVar83 = DAT_1804e4f54;
      auVar97 = vmaxss_avx(auVar119,ZEXT416((uint)local_fc._4_4_));
      auVar120 = ZEXT416((uint)DAT_1804e1290);
      auVar88 = vcmpss_avx(auVar120,ZEXT416((uint)local_fc._4_4_),1);
      auVar118 = ZEXT416(DAT_180510014);
      auVar88 = vblendvps_avx(ZEXT416((uint)(fVar134 + auVar97._0_4_ * DAT_1804e4f54)),auVar118,
                              auVar88);
      *(char *)(param_4 + 0xc + lVar38 * 0x18) = (char)(int)auVar88._0_4_;
      auVar97 = vmaxss_avx(auVar119,ZEXT416((uint)local_fc._8_4_));
      auVar88 = vcmpss_avx(auVar120,ZEXT416((uint)local_fc._8_4_),1);
      auVar88 = vblendvps_avx(ZEXT416((uint)(fVar134 + auVar97._0_4_ * fVar83)),auVar118,auVar88);
      *(char *)(param_4 + 0xd + lVar38 * 0x18) = (char)(int)auVar88._0_4_;
      if (DAT_1804e44f8 < local_ec) {
        *(byte *)(puVar63 + 10) = (byte)puVar63[10] | 0x40;
      }
      if (DAT_1804e44f8 < fStack_f0) {
        *(byte *)(puVar63 + 10) = (byte)puVar63[10] | 0x80;
      }
      auVar187 = ZEXT1664(CONCAT88(auVar176._8_8_,(double)uVar69));
      dVar136 = (double)uVar69 * DAT_1804e50b0 + DAT_180510018;
      fVar134 = (float)local_fc._8_4_;
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
        memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
        memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
        _DAT_18057fc58 = _DAT_18050fb38;
        uRam000000018057fc60 = _UNK_18050fb40;
        uRam000000018057fc68 = _UNK_18050fb48;
        uRam000000018057fc70 = _UNK_18050fb50;
        _DAT_18057fc78 = _DAT_18050fb58;
        uRam000000018057fc80 = _UNK_18050fb60;
        uRam000000018057fc88 = _UNK_18050fb68;
        uRam000000018057fc90 = _UNK_18050fb70;
        _DAT_18057fc98 = _DAT_18050fb78;
        uRam000000018057fca0 = _UNK_18050fb80;
        uRam000000018057fca8 = _UNK_18050fb88;
        uRam000000018057fcb0 = _UNK_18050fb90;
        _DAT_18057fcb8 = _DAT_18050fb98;
        uRam000000018057fcc0 = _UNK_18050fba0;
        uRam000000018057fcc8 = _UNK_18050fba8;
        uRam000000018057fcd0 = _UNK_18050fbb0;
        _DAT_18057fcd8 = _DAT_18050fbb8;
        uRam000000018057fce0 = _UNK_18050fbc0;
        uRam000000018057fce8 = _UNK_18050fbc8;
        uRam000000018057fcf0 = _UNK_18050fbd0;
        _DAT_18057fcf8 = _DAT_18050fbd8;
        uRam000000018057fd00 = _UNK_18050fbe0;
        uRam000000018057fd08 = _UNK_18050fbe8;
        uRam000000018057fd10 = _UNK_18050fbf0;
        _DAT_18057fd18 = _DAT_18050fbf8;
        uRam000000018057fd20 = _UNK_18050fc00;
        uRam000000018057fd28 = _UNK_18050fc08;
        uRam000000018057fd30 = _UNK_18050fc10;
        _DAT_18057fd38 = _DAT_18050fc18;
        uRam000000018057fd40 = _UNK_18050fc20;
        uRam000000018057fd48 = _UNK_18050fc28;
        uRam000000018057fd50 = _UNK_18050fc30;
        DAT_180580158 = _DAT_1804e5000;
        DAT_180580160 = _UNK_1804e5008;
        uRam0000000180580168 = _UNK_1804e5010;
        uRam0000000180580170 = _UNK_1804e5018;
        lVar38 = 0;
        do {
          bVar3 = (&DAT_18057fc58)[(uint)lVar38 & 0xfe];
          (&DAT_18057fd58)[lVar38] = bVar3;
          (&DAT_18057ff58)[lVar38] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
          bVar3 = (&DAT_18057fc58)[(uint)lVar38 + 1 & 0xff];
          (&DAT_18057fd59)[lVar38] = bVar3;
          (&DAT_18057ff59)[lVar38] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
          lVar38 = lVar38 + 2;
        } while (lVar38 != 0x200);
        auVar176 = ZEXT1664(auVar176._0_16_);
        auVar187 = ZEXT1664(auVar187._0_16_);
        auVar179 = ZEXT1664(auVar179._0_16_);
        auVar204 = ZEXT1664(auVar204._0_16_);
        _Init_thread_footer(&DAT_180580178);
      }
      auVar98._0_8_ = (dVar186 * _DAT_1804e5120 + dVar136 * _DAT_1804e5110) * _DAT_1804e5130;
      auVar98._8_8_ = (dVar186 * _UNK_1804e5128 + dVar136 * _UNK_1804e5118) * _UNK_1804e5138;
      auVar88 = vshufpd_avx(auVar98,auVar98,1);
      dVar136 = (auVar98._0_8_ + auVar88._0_8_) * DAT_180580158;
      auVar89._0_8_ = auVar98._0_8_ + dVar136;
      auVar89._8_8_ = auVar98._8_8_ + dVar136;
      auVar123._0_4_ = (int)auVar89._0_8_;
      auVar123._4_4_ = (int)auVar89._8_8_;
      auVar123._8_8_ = 0;
      auVar88 = vcvtdq2pd_avx(auVar123);
      auVar88 = vcmppd_avx(auVar89,auVar88,1);
      auVar88 = vshufps_avx(auVar88,auVar88,0xe8);
      auVar15._0_4_ = auVar88._0_4_ + auVar123._0_4_;
      auVar15._4_4_ = auVar88._4_4_ + auVar123._4_4_;
      auVar15._8_4_ = auVar88._8_4_;
      auVar15._12_4_ = auVar88._12_4_;
      dVar136 = DAT_180580160 * (double)(int)(auVar15._0_4_ + auVar15._4_4_);
      auVar88 = vcvtdq2pd_avx(auVar15);
      auVar138._8_8_ = dVar136;
      auVar138._0_8_ = dVar136;
      auVar88 = vsubpd_avx(auVar88,auVar138);
      auVar97 = vsubpd_avx(auVar98,auVar88);
      auVar88 = vshufpd_avx(auVar97,auVar97,1);
      dVar117 = auVar97._0_8_;
      dVar96 = auVar88._0_8_;
      dVar136 = 0.0;
      dVar202 = auVar176._0_8_;
      if (dVar117 <= dVar96) {
        dVar173 = dVar202;
        dVar202 = 0.0;
      }
      else {
        dVar173 = 0.0;
      }
      uVar72 = auVar15._0_4_ & 0xff;
      uVar70 = (ulonglong)(auVar15._4_4_ & 0xff);
      dVar188 = (DAT_1804e15c8 - dVar117 * dVar117) - dVar96 * dVar96;
      if (0.0 <= dVar188) {
        dVar136 = dVar188 * dVar188 * dVar188 * dVar188 *
                  (dVar117 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)uVar72 + (ulonglong)(byte)(&DAT_18057fd58)[uVar70]]
                              * 0x18) +
                  dVar96 * *(double *)
                            (&DAT_18057f740 +
                            (ulonglong)
                            (byte)(&DAT_18057ff58)
                                  [(ulonglong)uVar72 + (ulonglong)(byte)(&DAT_18057fd58)[uVar70]] *
                            0x18));
      }
      dVar202 = DAT_180580160 + (dVar117 - dVar202);
      dVar173 = DAT_180580160 + (dVar96 - dVar173);
      dVar24 = (DAT_1804e15c8 - dVar202 * dVar202) - dVar173 * dVar173;
      dVar155 = 0.0;
      dVar188 = 0.0;
      if (0.0 <= dVar24) {
        dVar188 = dVar24 * dVar24 * dVar24 * dVar24 *
                  (dVar202 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)(dVar96 < dVar117) +
                                     (ulonglong)
                                     ((byte)(&DAT_18057fd58)[(dVar117 <= dVar96) + uVar70] + uVar72)
                                    ] * 0x18) +
                  dVar173 * *(double *)
                             (&DAT_18057f740 +
                             (ulonglong)
                             (byte)(&DAT_18057ff58)
                                   [(ulonglong)(dVar96 < dVar117) +
                                    (ulonglong)
                                    ((byte)(&DAT_18057fd58)[(dVar117 <= dVar96) + uVar70] + uVar72)]
                             * 0x18));
      }
      dVar202 = DAT_180580160 + DAT_180580160 + DAT_1804e1630 + dVar117;
      dVar96 = DAT_180580160 + DAT_180580160 + DAT_1804e1630 + dVar96;
      dVar117 = (DAT_1804e15c8 - dVar202 * dVar202) - dVar96 * dVar96;
      if (0.0 <= dVar117) {
        dVar155 = dVar117 * dVar117 * dVar117 * dVar117 *
                  (dVar202 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff59)
                                    [(ulonglong)(byte)(&DAT_18057fd59)[uVar70] + (ulonglong)uVar72]
                              * 0x18) +
                  dVar96 * *(double *)
                            (&DAT_18057f740 +
                            (ulonglong)
                            (byte)(&DAT_18057ff59)
                                  [(ulonglong)(byte)(&DAT_18057fd59)[uVar70] + (ulonglong)uVar72] *
                            0x18));
      }
      *(char *)((longlong)puVar63 + 0xd) =
           ((float)((dVar136 + dVar188 + dVar155) * DAT_1804e5140) * DAT_1804e4608 + fVar134 <=
           DAT_1804e4510) * '\x03' + '\x01';
      dVar136 = auVar187._0_8_ * auVar179._0_8_ + DAT_180510020;
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
        memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
        memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
        _DAT_18057fc58 = _DAT_18050fb38;
        uRam000000018057fc60 = _UNK_18050fb40;
        uRam000000018057fc68 = _UNK_18050fb48;
        uRam000000018057fc70 = _UNK_18050fb50;
        _DAT_18057fc78 = _DAT_18050fb58;
        uRam000000018057fc80 = _UNK_18050fb60;
        uRam000000018057fc88 = _UNK_18050fb68;
        uRam000000018057fc90 = _UNK_18050fb70;
        _DAT_18057fc98 = _DAT_18050fb78;
        uRam000000018057fca0 = _UNK_18050fb80;
        uRam000000018057fca8 = _UNK_18050fb88;
        uRam000000018057fcb0 = _UNK_18050fb90;
        _DAT_18057fcb8 = _DAT_18050fb98;
        uRam000000018057fcc0 = _UNK_18050fba0;
        uRam000000018057fcc8 = _UNK_18050fba8;
        uRam000000018057fcd0 = _UNK_18050fbb0;
        _DAT_18057fcd8 = _DAT_18050fbb8;
        uRam000000018057fce0 = _UNK_18050fbc0;
        uRam000000018057fce8 = _UNK_18050fbc8;
        uRam000000018057fcf0 = _UNK_18050fbd0;
        _DAT_18057fcf8 = _DAT_18050fbd8;
        uRam000000018057fd00 = _UNK_18050fbe0;
        uRam000000018057fd08 = _UNK_18050fbe8;
        uRam000000018057fd10 = _UNK_18050fbf0;
        _DAT_18057fd18 = _DAT_18050fbf8;
        uRam000000018057fd20 = _UNK_18050fc00;
        uRam000000018057fd28 = _UNK_18050fc08;
        uRam000000018057fd30 = _UNK_18050fc10;
        _DAT_18057fd38 = _DAT_18050fc18;
        uRam000000018057fd40 = _UNK_18050fc20;
        uRam000000018057fd48 = _UNK_18050fc28;
        uRam000000018057fd50 = _UNK_18050fc30;
        DAT_180580158 = _DAT_1804e5000;
        DAT_180580160 = _UNK_1804e5008;
        uRam0000000180580168 = _UNK_1804e5010;
        uRam0000000180580170 = _UNK_1804e5018;
        lVar38 = 0;
        do {
          bVar3 = (&DAT_18057fc58)[(uint)lVar38 & 0xfe];
          (&DAT_18057fd58)[lVar38] = bVar3;
          (&DAT_18057ff58)[lVar38] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
          bVar3 = (&DAT_18057fc58)[(uint)lVar38 + 1 & 0xff];
          (&DAT_18057fd59)[lVar38] = bVar3;
          (&DAT_18057ff59)[lVar38] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
          lVar38 = lVar38 + 2;
        } while (lVar38 != 0x200);
        auVar176 = ZEXT1664(auVar176._0_16_);
        auVar187 = ZEXT1664(auVar187._0_16_);
        auVar179 = ZEXT1664(auVar179._0_16_);
        auVar204 = ZEXT1664(auVar204._0_16_);
        _Init_thread_footer(&DAT_180580178);
      }
      auVar99._0_8_ = (dVar182 * _DAT_1804e5120 + dVar136 * _DAT_1804e5110) * _DAT_1804e5130;
      auVar99._8_8_ = (dVar182 * _UNK_1804e5128 + dVar136 * _UNK_1804e5118) * _UNK_1804e5138;
      auVar88 = vshufpd_avx(auVar99,auVar99,1);
      dVar136 = (auVar99._0_8_ + auVar88._0_8_) * DAT_180580158;
      auVar90._0_8_ = auVar99._0_8_ + dVar136;
      auVar90._8_8_ = auVar99._8_8_ + dVar136;
      auVar124._0_4_ = (int)auVar90._0_8_;
      auVar124._4_4_ = (int)auVar90._8_8_;
      auVar124._8_8_ = 0;
      auVar88 = vcvtdq2pd_avx(auVar124);
      auVar88 = vcmppd_avx(auVar90,auVar88,1);
      auVar88 = vshufps_avx(auVar88,auVar88,0xe8);
      auVar16._0_4_ = auVar88._0_4_ + auVar124._0_4_;
      auVar16._4_4_ = auVar88._4_4_ + auVar124._4_4_;
      auVar16._8_4_ = auVar88._8_4_;
      auVar16._12_4_ = auVar88._12_4_;
      dVar136 = DAT_180580160 * (double)(int)(auVar16._0_4_ + auVar16._4_4_);
      auVar88 = vcvtdq2pd_avx(auVar16);
      auVar139._8_8_ = dVar136;
      auVar139._0_8_ = dVar136;
      auVar88 = vsubpd_avx(auVar88,auVar139);
      auVar97 = vsubpd_avx(auVar99,auVar88);
      auVar88 = vshufpd_avx(auVar97,auVar97,1);
      dVar117 = auVar97._0_8_;
      dVar96 = auVar88._0_8_;
      dVar136 = 0.0;
      dVar202 = auVar176._0_8_;
      if (dVar117 <= dVar96) {
        dVar173 = dVar202;
        dVar202 = 0.0;
      }
      else {
        dVar173 = 0.0;
      }
      uVar72 = auVar16._0_4_ & 0xff;
      uVar70 = (ulonglong)(auVar16._4_4_ & 0xff);
      dVar188 = (DAT_1804e15c8 - dVar117 * dVar117) - dVar96 * dVar96;
      if (0.0 <= dVar188) {
        dVar136 = dVar188 * dVar188 * dVar188 * dVar188 *
                  (dVar117 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)uVar72 + (ulonglong)(byte)(&DAT_18057fd58)[uVar70]]
                              * 0x18) +
                  dVar96 * *(double *)
                            (&DAT_18057f740 +
                            (ulonglong)
                            (byte)(&DAT_18057ff58)
                                  [(ulonglong)uVar72 + (ulonglong)(byte)(&DAT_18057fd58)[uVar70]] *
                            0x18));
      }
      dVar202 = DAT_180580160 + (dVar117 - dVar202);
      dVar173 = DAT_180580160 + (dVar96 - dVar173);
      dVar24 = (DAT_1804e15c8 - dVar202 * dVar202) - dVar173 * dVar173;
      dVar155 = 0.0;
      dVar188 = 0.0;
      if (0.0 <= dVar24) {
        dVar188 = dVar24 * dVar24 * dVar24 * dVar24 *
                  (dVar202 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)(dVar96 < dVar117) +
                                     (ulonglong)
                                     ((byte)(&DAT_18057fd58)[(dVar117 <= dVar96) + uVar70] + uVar72)
                                    ] * 0x18) +
                  dVar173 * *(double *)
                             (&DAT_18057f740 +
                             (ulonglong)
                             (byte)(&DAT_18057ff58)
                                   [(ulonglong)(dVar96 < dVar117) +
                                    (ulonglong)
                                    ((byte)(&DAT_18057fd58)[(dVar117 <= dVar96) + uVar70] + uVar72)]
                             * 0x18));
      }
      dVar202 = DAT_180580160 + DAT_180580160 + dVar117 + DAT_1804e1630;
      dVar96 = DAT_180580160 + DAT_180580160 + dVar96 + DAT_1804e1630;
      dVar117 = (DAT_1804e15c8 - dVar202 * dVar202) - dVar96 * dVar96;
      if (0.0 <= dVar117) {
        dVar155 = dVar117 * dVar117 * dVar117 * dVar117 *
                  (dVar202 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff59)
                                    [(ulonglong)(byte)(&DAT_18057fd59)[uVar70] + (ulonglong)uVar72]
                              * 0x18) +
                  dVar96 * *(double *)
                            (&DAT_18057f740 +
                            (ulonglong)
                            (byte)(&DAT_18057ff59)
                                  [(ulonglong)(byte)(&DAT_18057fd59)[uVar70] + (ulonglong)uVar72] *
                            0x18));
      }
      fVar134 = (float)((dVar136 + dVar188 + dVar155) * DAT_1804e5140) * DAT_1804e45bc;
      dVar136 = auVar187._0_8_ * auVar179._0_8_ + DAT_180510028;
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x3c) < DAT_180580178) && (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
        memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
        memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
        _DAT_18057fc58 = _DAT_18050fb38;
        uRam000000018057fc60 = _UNK_18050fb40;
        uRam000000018057fc68 = _UNK_18050fb48;
        uRam000000018057fc70 = _UNK_18050fb50;
        _DAT_18057fc78 = _DAT_18050fb58;
        uRam000000018057fc80 = _UNK_18050fb60;
        uRam000000018057fc88 = _UNK_18050fb68;
        uRam000000018057fc90 = _UNK_18050fb70;
        _DAT_18057fc98 = _DAT_18050fb78;
        uRam000000018057fca0 = _UNK_18050fb80;
        uRam000000018057fca8 = _UNK_18050fb88;
        uRam000000018057fcb0 = _UNK_18050fb90;
        _DAT_18057fcb8 = _DAT_18050fb98;
        uRam000000018057fcc0 = _UNK_18050fba0;
        uRam000000018057fcc8 = _UNK_18050fba8;
        uRam000000018057fcd0 = _UNK_18050fbb0;
        _DAT_18057fcd8 = _DAT_18050fbb8;
        uRam000000018057fce0 = _UNK_18050fbc0;
        uRam000000018057fce8 = _UNK_18050fbc8;
        uRam000000018057fcf0 = _UNK_18050fbd0;
        _DAT_18057fcf8 = _DAT_18050fbd8;
        uRam000000018057fd00 = _UNK_18050fbe0;
        uRam000000018057fd08 = _UNK_18050fbe8;
        uRam000000018057fd10 = _UNK_18050fbf0;
        _DAT_18057fd18 = _DAT_18050fbf8;
        uRam000000018057fd20 = _UNK_18050fc00;
        uRam000000018057fd28 = _UNK_18050fc08;
        uRam000000018057fd30 = _UNK_18050fc10;
        _DAT_18057fd38 = _DAT_18050fc18;
        uRam000000018057fd40 = _UNK_18050fc20;
        uRam000000018057fd48 = _UNK_18050fc28;
        uRam000000018057fd50 = _UNK_18050fc30;
        DAT_180580158 = _DAT_1804e5000;
        DAT_180580160 = _UNK_1804e5008;
        uRam0000000180580168 = _UNK_1804e5010;
        uRam0000000180580170 = _UNK_1804e5018;
        lVar38 = 0;
        do {
          bVar3 = (&DAT_18057fc58)[(uint)lVar38 & 0xfe];
          (&DAT_18057fd58)[lVar38] = bVar3;
          (&DAT_18057ff58)[lVar38] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
          bVar3 = (&DAT_18057fc58)[(uint)lVar38 + 1 & 0xff];
          (&DAT_18057fd59)[lVar38] = bVar3;
          (&DAT_18057ff59)[lVar38] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
          lVar38 = lVar38 + 2;
        } while (lVar38 != 0x200);
        auVar176 = ZEXT1664(auVar176._0_16_);
        auVar187 = ZEXT1664(auVar187._0_16_);
        auVar179 = ZEXT1664(auVar179._0_16_);
        auVar204 = ZEXT1664(auVar204._0_16_);
        _Init_thread_footer(&DAT_180580178);
      }
      auVar100._0_8_ = (dVar203 * _DAT_1804e5120 + dVar136 * _DAT_1804e5110) * _DAT_1804e5130;
      auVar100._8_8_ = (dVar203 * _UNK_1804e5128 + dVar136 * _UNK_1804e5118) * _UNK_1804e5138;
      auVar88 = vshufpd_avx(auVar100,auVar100,1);
      dVar136 = (auVar100._0_8_ + auVar88._0_8_) * DAT_180580158;
      auVar91._0_8_ = auVar100._0_8_ + dVar136;
      auVar91._8_8_ = auVar100._8_8_ + dVar136;
      auVar125._0_4_ = (int)auVar91._0_8_;
      auVar125._4_4_ = (int)auVar91._8_8_;
      auVar125._8_8_ = 0;
      auVar88 = vcvtdq2pd_avx(auVar125);
      auVar88 = vcmppd_avx(auVar91,auVar88,1);
      auVar88 = vshufps_avx(auVar88,auVar88,0xe8);
      auVar17._0_4_ = auVar88._0_4_ + auVar125._0_4_;
      auVar17._4_4_ = auVar88._4_4_ + auVar125._4_4_;
      auVar17._8_4_ = auVar88._8_4_;
      auVar17._12_4_ = auVar88._12_4_;
      dVar136 = DAT_180580160 * (double)(int)(auVar17._0_4_ + auVar17._4_4_);
      auVar88 = vcvtdq2pd_avx(auVar17);
      auVar140._8_8_ = dVar136;
      auVar140._0_8_ = dVar136;
      auVar88 = vsubpd_avx(auVar88,auVar140);
      auVar97 = vsubpd_avx(auVar100,auVar88);
      auVar88 = vshufpd_avx(auVar97,auVar97,1);
      dVar117 = auVar97._0_8_;
      dVar96 = auVar88._0_8_;
      dVar136 = 0.0;
      dVar202 = auVar176._0_8_;
      if (dVar117 <= dVar96) {
        dVar173 = dVar202;
        dVar202 = 0.0;
      }
      else {
        dVar173 = 0.0;
      }
      uVar72 = auVar17._0_4_ & 0xff;
      uVar70 = (ulonglong)(auVar17._4_4_ & 0xff);
      dVar188 = (DAT_1804e15c8 - dVar117 * dVar117) - dVar96 * dVar96;
      if (0.0 <= dVar188) {
        dVar136 = dVar188 * dVar188 * dVar188 * dVar188 *
                  (dVar117 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)uVar72 + (ulonglong)(byte)(&DAT_18057fd58)[uVar70]]
                              * 0x18) +
                  dVar96 * *(double *)
                            (&DAT_18057f740 +
                            (ulonglong)
                            (byte)(&DAT_18057ff58)
                                  [(ulonglong)uVar72 + (ulonglong)(byte)(&DAT_18057fd58)[uVar70]] *
                            0x18));
      }
      dVar202 = DAT_180580160 + (dVar117 - dVar202);
      dVar173 = DAT_180580160 + (dVar96 - dVar173);
      dVar24 = (DAT_1804e15c8 - dVar202 * dVar202) - dVar173 * dVar173;
      dVar155 = 0.0;
      dVar188 = 0.0;
      if (0.0 <= dVar24) {
        dVar188 = dVar24 * dVar24 * dVar24 * dVar24 *
                  (dVar202 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)(dVar96 < dVar117) +
                                     (ulonglong)
                                     ((byte)(&DAT_18057fd58)[(dVar117 <= dVar96) + uVar70] + uVar72)
                                    ] * 0x18) +
                  dVar173 * *(double *)
                             (&DAT_18057f740 +
                             (ulonglong)
                             (byte)(&DAT_18057ff58)
                                   [(ulonglong)(dVar96 < dVar117) +
                                    (ulonglong)
                                    ((byte)(&DAT_18057fd58)[(dVar117 <= dVar96) + uVar70] + uVar72)]
                             * 0x18));
      }
      dVar202 = DAT_180580160 + DAT_180580160 + dVar117 + DAT_1804e1630;
      dVar96 = DAT_180580160 + DAT_180580160 + dVar96 + DAT_1804e1630;
      dVar117 = (DAT_1804e15c8 - dVar202 * dVar202) - dVar96 * dVar96;
      if (0.0 <= dVar117) {
        dVar155 = dVar117 * dVar117 * dVar117 * dVar117 *
                  (dVar202 * *(double *)
                              (&DAT_18057f738 +
                              (ulonglong)
                              (byte)(&DAT_18057ff59)
                                    [(ulonglong)(byte)(&DAT_18057fd59)[uVar70] + (ulonglong)uVar72]
                              * 0x18) +
                  dVar96 * *(double *)
                            (&DAT_18057f740 +
                            (ulonglong)
                            (byte)(&DAT_18057ff59)
                                  [(ulonglong)(byte)(&DAT_18057fd59)[uVar70] + (ulonglong)uVar72] *
                            0x18));
      }
      fVar83 = (float)((dVar136 + dVar188 + dVar155) * DAT_1804e5140) * DAT_1804e45bc;
      uVar72 = uVar35 * 0x165667b1 + 0x62e63861 + uVar69 * 0x27d4eb2f;
      uVar72 = (uVar72 >> 0xd ^ uVar72) * 0x4bf19f61;
      uVar72 = (((uVar72 >> 0x10 ^ uVar72) % 3 + uVar35) / 3) * 3;
      uVar77 = uVar69 * 0x27d4eb2f + uVar35 * 0x165667b1 + -0x20ad2fc2;
      uVar77 = (uVar77 >> 0xd ^ uVar77) * 0x4bf19f61;
      uVar77 = (((uVar77 >> 0x10 ^ uVar77) % 3 + uVar69) / 3) * 3;
      auVar180._0_8_ = FUN_18035dd30(param_1,uVar72,uVar77);
      auVar180._8_56_ = extraout_var;
      auVar88 = auVar180._0_16_;
      fVar84 = (float)auVar180._0_8_;
      if (0.0 < fVar84) {
        fVar153 = (fVar84 + DAT_180510030) * DAT_1804e45bc;
        auVar179 = ZEXT464((uint)fVar153);
        auVar97 = ZEXT416((uint)fVar153);
        fVar153 = fVar84 * DAT_1804e4758;
        dVar136 = (double)uVar77 * DAT_180510038 + DAT_180510040;
        dVar202 = (double)uVar72 * DAT_180510038 + DAT_180510048;
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x3c) < DAT_180580178) {
          FUN_1804d5384(&DAT_180580178);
          auVar97 = auVar179._0_16_;
          auVar88 = ZEXT416((uint)fVar84);
          if (DAT_180580178 == -1) {
            memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
            memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
            _DAT_18057fc58 = _DAT_18050fb38;
            uRam000000018057fc60 = _UNK_18050fb40;
            uRam000000018057fc68 = _UNK_18050fb48;
            uRam000000018057fc70 = _UNK_18050fb50;
            _DAT_18057fc78 = _DAT_18050fb58;
            uRam000000018057fc80 = _UNK_18050fb60;
            uRam000000018057fc88 = _UNK_18050fb68;
            uRam000000018057fc90 = _UNK_18050fb70;
            _DAT_18057fc98 = _DAT_18050fb78;
            uRam000000018057fca0 = _UNK_18050fb80;
            uRam000000018057fca8 = _UNK_18050fb88;
            uRam000000018057fcb0 = _UNK_18050fb90;
            _DAT_18057fcb8 = _DAT_18050fb98;
            uRam000000018057fcc0 = _UNK_18050fba0;
            uRam000000018057fcc8 = _UNK_18050fba8;
            uRam000000018057fcd0 = _UNK_18050fbb0;
            _DAT_18057fcd8 = _DAT_18050fbb8;
            uRam000000018057fce0 = _UNK_18050fbc0;
            uRam000000018057fce8 = _UNK_18050fbc8;
            uRam000000018057fcf0 = _UNK_18050fbd0;
            _DAT_18057fcf8 = _DAT_18050fbd8;
            uRam000000018057fd00 = _UNK_18050fbe0;
            uRam000000018057fd08 = _UNK_18050fbe8;
            uRam000000018057fd10 = _UNK_18050fbf0;
            _DAT_18057fd18 = _DAT_18050fbf8;
            uRam000000018057fd20 = _UNK_18050fc00;
            uRam000000018057fd28 = _UNK_18050fc08;
            uRam000000018057fd30 = _UNK_18050fc10;
            _DAT_18057fd38 = _DAT_18050fc18;
            uRam000000018057fd40 = _UNK_18050fc20;
            uRam000000018057fd48 = _UNK_18050fc28;
            uRam000000018057fd50 = _UNK_18050fc30;
            DAT_180580158 = _DAT_1804e5000;
            DAT_180580160 = _UNK_1804e5008;
            uRam0000000180580168 = _UNK_1804e5010;
            uRam0000000180580170 = _UNK_1804e5018;
            lVar38 = 0;
            do {
              bVar3 = (&DAT_18057fc58)[(uint)lVar38 & 0xfe];
              (&DAT_18057fd58)[lVar38] = bVar3;
              (&DAT_18057ff58)[lVar38] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              bVar3 = (&DAT_18057fc58)[(uint)lVar38 + 1 & 0xff];
              (&DAT_18057fd59)[lVar38] = bVar3;
              (&DAT_18057ff59)[lVar38] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              lVar38 = lVar38 + 2;
            } while (lVar38 != 0x200);
            auVar176 = ZEXT1664(auVar176._0_16_);
            auVar187 = ZEXT1664(auVar187._0_16_);
            auVar179 = ZEXT1664(auVar179._0_16_);
            _Init_thread_footer(&DAT_180580178);
            auVar97 = auVar179._0_16_;
            auVar88 = ZEXT416((uint)fVar84);
          }
        }
        auVar126._0_8_ = (dVar202 * _DAT_1804e5120 + dVar136 * _DAT_1804e5110) * _DAT_1804e5130;
        auVar126._8_8_ = (dVar202 * _UNK_1804e5128 + dVar136 * _UNK_1804e5118) * _UNK_1804e5138;
        auVar120 = vshufpd_avx(auVar126,auVar126,1);
        dVar136 = (auVar126._0_8_ + auVar120._0_8_) * DAT_180580158;
        auVar101._0_8_ = auVar126._0_8_ + dVar136;
        auVar101._8_8_ = auVar126._8_8_ + dVar136;
        auVar141._0_4_ = (int)auVar101._0_8_;
        auVar141._4_4_ = (int)auVar101._8_8_;
        auVar141._8_8_ = 0;
        auVar120 = vcvtdq2pd_avx(auVar141);
        auVar120 = vcmppd_avx(auVar101,auVar120,1);
        auVar120 = vshufps_avx(auVar120,auVar120,0xe8);
        auVar18._0_4_ = auVar120._0_4_ + auVar141._0_4_;
        auVar18._4_4_ = auVar120._4_4_ + auVar141._4_4_;
        auVar18._8_4_ = auVar120._8_4_;
        auVar18._12_4_ = auVar120._12_4_;
        dVar136 = DAT_180580160 * (double)(int)(auVar18._0_4_ + auVar18._4_4_);
        auVar120 = vcvtdq2pd_avx(auVar18);
        auVar158._8_8_ = dVar136;
        auVar158._0_8_ = dVar136;
        auVar120 = vsubpd_avx(auVar120,auVar158);
        auVar118 = vsubpd_avx(auVar126,auVar120);
        auVar120 = vshufpd_avx(auVar118,auVar118,1);
        dVar117 = auVar118._0_8_;
        dVar96 = auVar120._0_8_;
        dVar136 = 0.0;
        dVar202 = auVar176._0_8_;
        if (dVar117 <= dVar96) {
          dVar173 = dVar202;
          dVar202 = 0.0;
        }
        else {
          dVar173 = 0.0;
        }
        uVar72 = auVar18._0_4_ & 0xff;
        uVar70 = (ulonglong)(auVar18._4_4_ & 0xff);
        dVar188 = (DAT_1804e15c8 - dVar117 * dVar117) - dVar96 * dVar96;
        if (0.0 <= dVar188) {
          dVar136 = dVar188 * dVar188 * dVar188 * dVar188 *
                    (dVar117 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff58)
                                      [(ulonglong)uVar72 + (ulonglong)(byte)(&DAT_18057fd58)[uVar70]
                                      ] * 0x18) +
                    dVar96 * *(double *)
                              (&DAT_18057f740 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)uVar72 + (ulonglong)(byte)(&DAT_18057fd58)[uVar70]]
                              * 0x18));
        }
        dVar202 = DAT_180580160 + (dVar117 - dVar202);
        dVar173 = DAT_180580160 + (dVar96 - dVar173);
        dVar24 = (DAT_1804e15c8 - dVar202 * dVar202) - dVar173 * dVar173;
        dVar155 = 0.0;
        dVar188 = 0.0;
        if (0.0 <= dVar24) {
          dVar188 = (dVar202 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff58)
                                      [(ulonglong)(dVar96 < dVar117) +
                                       (ulonglong)
                                       ((byte)(&DAT_18057fd58)[(dVar117 <= dVar96) + uVar70] +
                                       uVar72)] * 0x18) +
                    dVar173 * *(double *)
                               (&DAT_18057f740 +
                               (ulonglong)
                               (byte)(&DAT_18057ff58)
                                     [(ulonglong)(dVar96 < dVar117) +
                                      (ulonglong)
                                      ((byte)(&DAT_18057fd58)[(dVar117 <= dVar96) + uVar70] + uVar72
                                      )] * 0x18)) * dVar24 * dVar24 * dVar24 * dVar24;
        }
        dVar202 = DAT_180580160 + DAT_180580160 + DAT_1804e1630 + dVar117;
        dVar96 = DAT_180580160 + DAT_180580160 + DAT_1804e1630 + dVar96;
        dVar117 = (DAT_1804e15c8 - dVar202 * dVar202) - dVar96 * dVar96;
        if (0.0 <= dVar117) {
          dVar155 = dVar117 * dVar117 * dVar117 * dVar117 *
                    (dVar202 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff59)
                                      [(ulonglong)(byte)(&DAT_18057fd59)[uVar70] + (ulonglong)uVar72
                                      ] * 0x18) +
                    dVar96 * *(double *)
                              (&DAT_18057f740 +
                              (ulonglong)
                              (byte)(&DAT_18057ff59)
                                    [(ulonglong)(byte)(&DAT_18057fd59)[uVar70] + (ulonglong)uVar72]
                              * 0x18));
        }
        auVar97 = vmaxss_avx(auVar97,ZEXT816(0));
        *puVar63 = (ushort)(int)(fVar153 * ((DAT_1804e1290 - auVar97._0_4_) *
                                            ((float)((dVar188 + dVar136 + dVar155) * DAT_1804e5140)
                                             * DAT_1804e16e8 + DAT_1804e16e8) + auVar97._0_4_) +
                                (float)*puVar63);
        auVar179 = ZEXT864((ulonglong)DAT_1804e50b8);
        auVar204 = ZEXT864((ulonglong)DAT_1804e7a28);
      }
      auVar97 = ZEXT816(0);
      auVar180 = ZEXT1664(CONCAT124(auVar176._4_12_,(float)(int)uVar51));
      fVar84 = auVar88._0_4_;
      if (fVar84 < DAT_1804e1290) {
        fVar134 = fVar134 + (float)(int)uVar34;
        fVar83 = (float)(int)uVar51 + fVar83;
        auVar150 = ZEXT464(DAT_18050031c);
        auVar120 = ZEXT416(DAT_18050031c);
        if ((uVar31 & 1) == 0) {
          if (bVar44 == 0) goto LAB_180355438;
LAB_1803564f7:
          fVar135 = fVar80;
          fVar153 = fVar79;
          if (0.0 < fVar85) {
            auVar190._0_12_ = ZEXT812(0);
            auVar190._12_4_ = 0;
            auVar164._0_4_ = ((fVar134 - fVar79) * fVar178 + (fVar83 - fVar80) * fVar181) / fVar85;
            auVar164._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar118 = vmaxss_avx(auVar190,auVar164);
            auVar97 = vcmpss_avx(ZEXT416((uint)DAT_1804e1290),auVar164,1);
            auVar191._4_4_ = DAT_1804e1290;
            auVar191._0_4_ = DAT_1804e1290;
            auVar191._8_4_ = DAT_1804e1290;
            auVar191._12_4_ = DAT_1804e1290;
            auVar118 = vblendvps_avx(auVar118,auVar191,auVar97);
            fVar153 = fVar79 + auVar118._0_4_ * fVar178;
            auVar97 = SUB6416(ZEXT864(0),0);
            fVar135 = fVar80 + auVar118._0_4_ * fVar181;
          }
          auVar120 = vminss_avx(ZEXT416((uint)((fVar134 - fVar153) * (fVar134 - fVar153) +
                                              (fVar83 - fVar135) * (fVar83 - fVar135))),auVar120);
          auVar150 = ZEXT1664(auVar120);
          if (bVar45 != 0) goto LAB_1803565ae;
LAB_180355446:
          auVar120 = auVar150._0_16_;
          if (bVar43 >> 3 == 0) goto LAB_180355451;
LAB_180356662:
          fVar135 = fVar80;
          fVar153 = fVar79;
          if (0.0 < fVar9) {
            auVar194._0_12_ = ZEXT812(0);
            auVar194._12_4_ = 0;
            auVar166._0_4_ =
                 ((fVar134 - fVar79) * fVar185 + (fVar83 - fVar80) * (float)iVar47) / fVar9;
            auVar166._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar118 = vmaxss_avx(auVar194,auVar166);
            auVar97 = vcmpss_avx(ZEXT416((uint)DAT_1804e1290),auVar166,1);
            auVar195._4_4_ = DAT_1804e1290;
            auVar195._0_4_ = DAT_1804e1290;
            auVar195._8_4_ = DAT_1804e1290;
            auVar195._12_4_ = DAT_1804e1290;
            auVar118 = vblendvps_avx(auVar118,auVar195,auVar97);
            fVar153 = fVar79 + auVar118._0_4_ * fVar185;
            auVar97 = ZEXT816(0);
            fVar135 = fVar80 + auVar118._0_4_ * (float)iVar47;
          }
          auVar120 = vminss_avx(ZEXT416((uint)((fVar134 - fVar153) * (fVar134 - fVar153) +
                                              (fVar83 - fVar135) * (fVar83 - fVar135))),auVar120);
          fVar134 = auVar120._0_4_;
        }
        else {
          fVar135 = fVar80;
          fVar153 = fVar79;
          if (0.0 < fVar201) {
            auVar148._0_4_ = ((fVar134 - fVar79) * fVar171 + (fVar83 - fVar80) * fVar174) / fVar201;
            auVar148._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar120 = vmaxss_avx(ZEXT816(0),auVar148);
            auVar97 = vcmpss_avx(ZEXT416((uint)DAT_1804e1290),auVar148,1);
            auVar189._4_4_ = DAT_1804e1290;
            auVar189._0_4_ = DAT_1804e1290;
            auVar189._8_4_ = DAT_1804e1290;
            auVar189._12_4_ = DAT_1804e1290;
            auVar120 = vblendvps_avx(auVar120,auVar189,auVar97);
            fVar153 = auVar120._0_4_ * fVar171 + fVar79;
            auVar97 = SUB6416(ZEXT864(0),0);
            fVar135 = fVar80 + auVar120._0_4_ * fVar174;
          }
          auVar120 = vminss_avx(ZEXT416((uint)((fVar134 - fVar153) * (fVar134 - fVar153) +
                                              (fVar83 - fVar135) * (fVar83 - fVar135))),
                                ZEXT416(DAT_18050031c));
          auVar150 = ZEXT1664(auVar120);
          if (bVar44 != 0) goto LAB_1803564f7;
LAB_180355438:
          auVar120 = auVar150._0_16_;
          if (bVar45 == 0) goto LAB_180355446;
LAB_1803565ae:
          fVar135 = fVar80;
          fVar153 = fVar79;
          if (0.0 < fVar86) {
            auVar192._0_12_ = ZEXT812(0);
            auVar192._12_4_ = 0;
            auVar165._0_4_ =
                 ((fVar134 - fVar79) * fVar183 + (fVar83 - fVar80) * (float)iVar74) / fVar86;
            auVar165._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar118 = vmaxss_avx(auVar192,auVar165);
            auVar97 = vcmpss_avx(ZEXT416((uint)DAT_1804e1290),auVar165,1);
            auVar193._4_4_ = DAT_1804e1290;
            auVar193._0_4_ = DAT_1804e1290;
            auVar193._8_4_ = DAT_1804e1290;
            auVar193._12_4_ = DAT_1804e1290;
            auVar118 = vblendvps_avx(auVar118,auVar193,auVar97);
            fVar153 = fVar79 + auVar118._0_4_ * fVar183;
            auVar97 = SUB6416(ZEXT864(0),0);
            fVar135 = fVar80 + auVar118._0_4_ * (float)iVar74;
          }
          auVar120 = vminss_avx(ZEXT416((uint)((fVar134 - fVar153) * (fVar134 - fVar153) +
                                              (fVar83 - fVar135) * (fVar83 - fVar135))),auVar120);
          auVar150 = ZEXT1664(auVar120);
          if (bVar43 >> 3 != 0) goto LAB_180356662;
LAB_180355451:
          fVar134 = auVar150._0_4_;
        }
        if (fVar134 <= DAT_180510050) {
          *(undefined1 *)((longlong)puVar63 + 0xd) = 2;
          auVar120 = vminss_avx(ZEXT416((uint)DAT_1804e4530),ZEXT416((uint)(fVar84 * DAT_1804e46e4))
                               );
          auVar97 = vcmpss_avx(ZEXT416((uint)(fVar84 * DAT_1804e46e4)),auVar97,1);
          *(char *)(puVar63 + 6) = (char)(int)(float)(~auVar97._0_4_ & auVar120._0_4_);
        }
      }
      auVar150 = ZEXT464((uint)DAT_1804e1290);
      if (DAT_1804e16e8 <= fVar84) {
LAB_1803559d0:
        fVar83 = auVar150._0_4_ * DAT_1804e4634;
        dVar136 = auVar187._0_8_ * auVar204._0_8_ + DAT_180510070;
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x3c) < DAT_180580178) {
          auVar180 = ZEXT1664(auVar88);
          FUN_1804d5384(&DAT_180580178);
          auVar88 = auVar180._0_16_;
          if (DAT_180580178 == -1) {
            memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
            memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
            _DAT_18057fc58 = _DAT_18050fb38;
            uRam000000018057fc60 = _UNK_18050fb40;
            uRam000000018057fc68 = _UNK_18050fb48;
            uRam000000018057fc70 = _UNK_18050fb50;
            _DAT_18057fc78 = _DAT_18050fb58;
            uRam000000018057fc80 = _UNK_18050fb60;
            uRam000000018057fc88 = _UNK_18050fb68;
            uRam000000018057fc90 = _UNK_18050fb70;
            _DAT_18057fc98 = _DAT_18050fb78;
            uRam000000018057fca0 = _UNK_18050fb80;
            uRam000000018057fca8 = _UNK_18050fb88;
            uRam000000018057fcb0 = _UNK_18050fb90;
            _DAT_18057fcb8 = _DAT_18050fb98;
            uRam000000018057fcc0 = _UNK_18050fba0;
            uRam000000018057fcc8 = _UNK_18050fba8;
            uRam000000018057fcd0 = _UNK_18050fbb0;
            _DAT_18057fcd8 = _DAT_18050fbb8;
            uRam000000018057fce0 = _UNK_18050fbc0;
            uRam000000018057fce8 = _UNK_18050fbc8;
            uRam000000018057fcf0 = _UNK_18050fbd0;
            _DAT_18057fcf8 = _DAT_18050fbd8;
            uRam000000018057fd00 = _UNK_18050fbe0;
            uRam000000018057fd08 = _UNK_18050fbe8;
            uRam000000018057fd10 = _UNK_18050fbf0;
            _DAT_18057fd18 = _DAT_18050fbf8;
            uRam000000018057fd20 = _UNK_18050fc00;
            uRam000000018057fd28 = _UNK_18050fc08;
            uRam000000018057fd30 = _UNK_18050fc10;
            _DAT_18057fd38 = _DAT_18050fc18;
            uRam000000018057fd40 = _UNK_18050fc20;
            uRam000000018057fd48 = _UNK_18050fc28;
            uRam000000018057fd50 = _UNK_18050fc30;
            DAT_180580158 = _DAT_1804e5000;
            DAT_180580160 = _UNK_1804e5008;
            uRam0000000180580168 = _UNK_1804e5010;
            uRam0000000180580170 = _UNK_1804e5018;
            lVar38 = 0;
            do {
              bVar3 = (&DAT_18057fc58)[(uint)lVar38 & 0xfe];
              (&DAT_18057fd58)[lVar38] = bVar3;
              (&DAT_18057ff58)[lVar38] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              bVar3 = (&DAT_18057fc58)[(uint)lVar38 + 1 & 0xff];
              (&DAT_18057fd59)[lVar38] = bVar3;
              (&DAT_18057ff59)[lVar38] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              lVar38 = lVar38 + 2;
            } while (lVar38 != 0x200);
            auVar176 = ZEXT1664(auVar176._0_16_);
            auVar187 = ZEXT1664(auVar187._0_16_);
            auVar150 = ZEXT1664(auVar150._0_16_);
            auVar180 = ZEXT1664(auVar180._0_16_);
            auVar179 = ZEXT1664(auVar179._0_16_);
            auVar204 = ZEXT1664(auVar204._0_16_);
            _Init_thread_footer(&DAT_180580178);
            auVar88 = auVar180._0_16_;
          }
        }
        fVar134 = DAT_1804e16e8;
        fVar84 = auVar150._0_4_;
        auVar129._0_8_ = (dVar6 * _DAT_1804e5120 + dVar136 * _DAT_1804e5110) * _DAT_1804e5130;
        auVar129._8_8_ = (dVar6 * _UNK_1804e5128 + dVar136 * _UNK_1804e5118) * _UNK_1804e5138;
        auVar97 = vshufpd_avx(auVar129,auVar129,1);
        dVar136 = (auVar129._0_8_ + auVar97._0_8_) * DAT_180580158;
        auVar105._0_8_ = auVar129._0_8_ + dVar136;
        auVar105._8_8_ = auVar129._8_8_ + dVar136;
        auVar144._0_4_ = (int)auVar105._0_8_;
        auVar144._4_4_ = (int)auVar105._8_8_;
        auVar144._8_8_ = 0;
        auVar97 = vcvtdq2pd_avx(auVar144);
        auVar97 = vcmppd_avx(auVar105,auVar97,1);
        auVar97 = vshufps_avx(auVar97,auVar97,0xe8);
        auVar21._0_4_ = auVar97._0_4_ + auVar144._0_4_;
        auVar21._4_4_ = auVar97._4_4_ + auVar144._4_4_;
        auVar21._8_4_ = auVar97._8_4_;
        auVar21._12_4_ = auVar97._12_4_;
        dVar136 = DAT_180580160 * (double)(int)(auVar21._0_4_ + auVar21._4_4_);
        auVar97 = vcvtdq2pd_avx(auVar21);
        auVar161._8_8_ = dVar136;
        auVar161._0_8_ = dVar136;
        auVar97 = vsubpd_avx(auVar97,auVar161);
        auVar120 = vsubpd_avx(auVar129,auVar97);
        auVar97 = vshufpd_avx(auVar120,auVar120,1);
        dVar117 = auVar120._0_8_;
        dVar96 = auVar97._0_8_;
        dVar136 = 0.0;
        dVar202 = auVar176._0_8_;
        if (dVar117 <= dVar96) {
          dVar173 = dVar202;
          dVar202 = 0.0;
        }
        else {
          dVar173 = 0.0;
        }
        uVar72 = auVar21._0_4_ & 0xff;
        uVar70 = (ulonglong)(auVar21._4_4_ & 0xff);
        dVar188 = (DAT_1804e15c8 - dVar117 * dVar117) - dVar96 * dVar96;
        if (0.0 <= dVar188) {
          dVar136 = dVar188 * dVar188 * dVar188 * dVar188 *
                    (dVar117 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff58)
                                      [(ulonglong)uVar72 + (ulonglong)(byte)(&DAT_18057fd58)[uVar70]
                                      ] * 0x18) +
                    dVar96 * *(double *)
                              (&DAT_18057f740 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)uVar72 + (ulonglong)(byte)(&DAT_18057fd58)[uVar70]]
                              * 0x18));
        }
        dVar202 = DAT_180580160 + (dVar117 - dVar202);
        dVar173 = DAT_180580160 + (dVar96 - dVar173);
        dVar24 = (DAT_1804e15c8 - dVar202 * dVar202) - dVar173 * dVar173;
        dVar155 = 0.0;
        dVar188 = 0.0;
        if (0.0 <= dVar24) {
          dVar188 = (dVar202 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff58)
                                      [(ulonglong)(dVar96 < dVar117) +
                                       (ulonglong)
                                       ((byte)(&DAT_18057fd58)[(dVar117 <= dVar96) + uVar70] +
                                       uVar72)] * 0x18) +
                    dVar173 * *(double *)
                               (&DAT_18057f740 +
                               (ulonglong)
                               (byte)(&DAT_18057ff58)
                                     [(ulonglong)(dVar96 < dVar117) +
                                      (ulonglong)
                                      ((byte)(&DAT_18057fd58)[(dVar117 <= dVar96) + uVar70] + uVar72
                                      )] * 0x18)) * dVar24 * dVar24 * dVar24 * dVar24;
        }
        dVar202 = DAT_180580160 + DAT_180580160 + DAT_1804e1630 + dVar117;
        dVar96 = DAT_180580160 + DAT_180580160 + DAT_1804e1630 + dVar96;
        dVar117 = (DAT_1804e15c8 - dVar202 * dVar202) - dVar96 * dVar96;
        if (0.0 <= dVar117) {
          dVar155 = dVar117 * dVar117 * dVar117 * dVar117 *
                    (dVar202 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff59)
                                      [(ulonglong)(byte)(&DAT_18057fd59)[uVar70] + (ulonglong)uVar72
                                      ] * 0x18) +
                    dVar96 * *(double *)
                              (&DAT_18057f740 +
                              (ulonglong)
                              (byte)(&DAT_18057ff59)
                                    [(ulonglong)(byte)(&DAT_18057fd59)[uVar70] + (ulonglong)uVar72]
                              * 0x18));
        }
        auVar97 = ZEXT416((uint)(fVar83 * ((float)((dVar188 + dVar136 + dVar155) * DAT_1804e5140) +
                                          DAT_1804e1290) + (float)*puVar63));
        auVar120 = vmaxss_avx(ZEXT416(0) << 0x20,auVar97);
        auVar97 = vcmpss_avx(ZEXT416(DAT_1804e8204),auVar97,1);
        auVar145._4_4_ = DAT_180510010;
        auVar145._0_4_ = DAT_180510010;
        auVar145._8_4_ = DAT_180510010;
        auVar145._12_4_ = DAT_180510010;
        auVar97 = vblendvps_avx(ZEXT416((uint)(DAT_1804e16e8 + auVar120._0_4_)),auVar145,auVar97);
        *puVar63 = (ushort)(int)auVar97._0_4_;
        dVar136 = auVar187._0_8_ * auVar204._0_8_ + DAT_1804e7ca8;
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x3c) < DAT_180580178) {
          auVar180 = ZEXT1664(auVar88);
          FUN_1804d5384(&DAT_180580178);
          fVar84 = auVar150._0_4_;
          auVar88 = auVar180._0_16_;
          if (DAT_180580178 == -1) {
            memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
            memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
            _DAT_18057fc58 = _DAT_18050fb38;
            uRam000000018057fc60 = _UNK_18050fb40;
            uRam000000018057fc68 = _UNK_18050fb48;
            uRam000000018057fc70 = _UNK_18050fb50;
            _DAT_18057fc78 = _DAT_18050fb58;
            uRam000000018057fc80 = _UNK_18050fb60;
            uRam000000018057fc88 = _UNK_18050fb68;
            uRam000000018057fc90 = _UNK_18050fb70;
            _DAT_18057fc98 = _DAT_18050fb78;
            uRam000000018057fca0 = _UNK_18050fb80;
            uRam000000018057fca8 = _UNK_18050fb88;
            uRam000000018057fcb0 = _UNK_18050fb90;
            _DAT_18057fcb8 = _DAT_18050fb98;
            uRam000000018057fcc0 = _UNK_18050fba0;
            uRam000000018057fcc8 = _UNK_18050fba8;
            uRam000000018057fcd0 = _UNK_18050fbb0;
            _DAT_18057fcd8 = _DAT_18050fbb8;
            uRam000000018057fce0 = _UNK_18050fbc0;
            uRam000000018057fce8 = _UNK_18050fbc8;
            uRam000000018057fcf0 = _UNK_18050fbd0;
            _DAT_18057fcf8 = _DAT_18050fbd8;
            uRam000000018057fd00 = _UNK_18050fbe0;
            uRam000000018057fd08 = _UNK_18050fbe8;
            uRam000000018057fd10 = _UNK_18050fbf0;
            _DAT_18057fd18 = _DAT_18050fbf8;
            uRam000000018057fd20 = _UNK_18050fc00;
            uRam000000018057fd28 = _UNK_18050fc08;
            uRam000000018057fd30 = _UNK_18050fc10;
            _DAT_18057fd38 = _DAT_18050fc18;
            uRam000000018057fd40 = _UNK_18050fc20;
            uRam000000018057fd48 = _UNK_18050fc28;
            uRam000000018057fd50 = _UNK_18050fc30;
            DAT_180580158 = _DAT_1804e5000;
            DAT_180580160 = _UNK_1804e5008;
            uRam0000000180580168 = _UNK_1804e5010;
            uRam0000000180580170 = _UNK_1804e5018;
            lVar38 = 0;
            do {
              bVar3 = (&DAT_18057fc58)[(uint)lVar38 & 0xfe];
              (&DAT_18057fd58)[lVar38] = bVar3;
              (&DAT_18057ff58)[lVar38] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              bVar3 = (&DAT_18057fc58)[(uint)lVar38 + 1 & 0xff];
              (&DAT_18057fd59)[lVar38] = bVar3;
              (&DAT_18057ff59)[lVar38] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              lVar38 = lVar38 + 2;
            } while (lVar38 != 0x200);
            auVar176 = ZEXT1664(auVar176._0_16_);
            auVar187 = ZEXT1664(auVar187._0_16_);
            auVar180 = ZEXT1664(auVar180._0_16_);
            auVar150 = ZEXT1664(auVar150._0_16_);
            auVar179 = ZEXT1664(auVar179._0_16_);
            auVar204 = ZEXT1664(auVar204._0_16_);
            _Init_thread_footer(&DAT_180580178);
            fVar84 = auVar150._0_4_;
            auVar88 = auVar180._0_16_;
          }
        }
        auVar130._0_8_ = (dVar14 * _DAT_1804e5120 + dVar136 * _DAT_1804e5110) * _DAT_1804e5130;
        auVar130._8_8_ = (dVar14 * _UNK_1804e5128 + dVar136 * _UNK_1804e5118) * _UNK_1804e5138;
        auVar97 = vshufpd_avx(auVar130,auVar130,1);
        dVar136 = (auVar130._0_8_ + auVar97._0_8_) * DAT_180580158;
        auVar106._0_8_ = auVar130._0_8_ + dVar136;
        auVar106._8_8_ = auVar130._8_8_ + dVar136;
        auVar146._0_4_ = (int)auVar106._0_8_;
        auVar146._4_4_ = (int)auVar106._8_8_;
        auVar146._8_8_ = 0;
        auVar97 = vcvtdq2pd_avx(auVar146);
        auVar97 = vcmppd_avx(auVar106,auVar97,1);
        auVar97 = vshufps_avx(auVar97,auVar97,0xe8);
        auVar22._0_4_ = auVar97._0_4_ + auVar146._0_4_;
        auVar22._4_4_ = auVar97._4_4_ + auVar146._4_4_;
        auVar22._8_4_ = auVar97._8_4_;
        auVar22._12_4_ = auVar97._12_4_;
        dVar136 = DAT_180580160 * (double)(int)(auVar22._0_4_ + auVar22._4_4_);
        auVar97 = vcvtdq2pd_avx(auVar22);
        auVar162._8_8_ = dVar136;
        auVar162._0_8_ = dVar136;
        auVar97 = vsubpd_avx(auVar97,auVar162);
        auVar120 = vsubpd_avx(auVar130,auVar97);
        auVar97 = vshufpd_avx(auVar120,auVar120,1);
        dVar117 = auVar120._0_8_;
        dVar96 = auVar97._0_8_;
        dVar136 = 0.0;
        dVar202 = auVar176._0_8_;
        if (dVar117 <= dVar96) {
          dVar173 = dVar202;
          dVar202 = 0.0;
        }
        else {
          dVar173 = 0.0;
        }
        uVar72 = auVar22._0_4_ & 0xff;
        uVar70 = (ulonglong)(auVar22._4_4_ & 0xff);
        dVar188 = (DAT_1804e15c8 - dVar117 * dVar117) - dVar96 * dVar96;
        if (0.0 <= dVar188) {
          dVar136 = dVar188 * dVar188 * dVar188 * dVar188 *
                    (dVar117 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff58)
                                      [(ulonglong)uVar72 + (ulonglong)(byte)(&DAT_18057fd58)[uVar70]
                                      ] * 0x18) +
                    dVar96 * *(double *)
                              (&DAT_18057f740 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)uVar72 + (ulonglong)(byte)(&DAT_18057fd58)[uVar70]]
                              * 0x18));
        }
        dVar202 = DAT_180580160 + (dVar117 - dVar202);
        dVar173 = DAT_180580160 + (dVar96 - dVar173);
        dVar24 = (DAT_1804e15c8 - dVar202 * dVar202) - dVar173 * dVar173;
        dVar155 = 0.0;
        dVar188 = 0.0;
        if (0.0 <= dVar24) {
          dVar188 = dVar24 * dVar24 * dVar24 * dVar24 *
                    (dVar202 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff58)
                                      [(ulonglong)(dVar96 < dVar117) +
                                       (ulonglong)
                                       ((byte)(&DAT_18057fd58)[(dVar117 <= dVar96) + uVar70] +
                                       uVar72)] * 0x18) +
                    dVar173 * *(double *)
                               (&DAT_18057f740 +
                               (ulonglong)
                               (byte)(&DAT_18057ff58)
                                     [(ulonglong)(dVar96 < dVar117) +
                                      (ulonglong)
                                      ((byte)(&DAT_18057fd58)[(dVar117 <= dVar96) + uVar70] + uVar72
                                      )] * 0x18));
        }
        dVar202 = DAT_180580160 + DAT_180580160 + DAT_1804e1630 + dVar117;
        dVar96 = DAT_180580160 + DAT_180580160 + DAT_1804e1630 + dVar96;
        dVar117 = (DAT_1804e15c8 - dVar202 * dVar202) - dVar96 * dVar96;
        if (0.0 <= dVar117) {
          dVar155 = dVar117 * dVar117 * dVar117 * dVar117 *
                    (dVar202 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff59)
                                      [(ulonglong)(byte)(&DAT_18057fd59)[uVar70] + (ulonglong)uVar72
                                      ] * 0x18) +
                    dVar96 * *(double *)
                              (&DAT_18057f740 +
                              (ulonglong)
                              (byte)(&DAT_18057ff59)
                                    [(ulonglong)(byte)(&DAT_18057fd59)[uVar70] + (ulonglong)uVar72]
                              * 0x18));
        }
        auVar97 = vminss_avx(ZEXT416((uint)(auVar88._0_4_ * DAT_1804e4530)),
                             ZEXT416((uint)DAT_1804e1290));
        fVar83 = auVar97._0_4_ +
                 fVar134 * ((float)((dVar136 + dVar188 + dVar155) * DAT_1804e5140) + DAT_1804e1290);
        if ((*(byte *)((longlong)puVar63 + 0xd) & 0xfe) == 2) {
          fVar83 = fVar134 * fVar83;
        }
        fVar83 = fVar84 * fVar83 * DAT_1804e1340;
        dVar136 = auVar187._0_8_ * DAT_18050ffe0 + DAT_180510078;
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x3c) < DAT_180580178) {
          auVar180 = ZEXT1664(auVar88);
          FUN_1804d5384(&DAT_180580178);
          auVar88 = auVar180._0_16_;
          if (DAT_180580178 == -1) {
            memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
            memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
            _DAT_18057fc58 = _DAT_18050fb38;
            uRam000000018057fc60 = _UNK_18050fb40;
            uRam000000018057fc68 = _UNK_18050fb48;
            uRam000000018057fc70 = _UNK_18050fb50;
            _DAT_18057fc78 = _DAT_18050fb58;
            uRam000000018057fc80 = _UNK_18050fb60;
            uRam000000018057fc88 = _UNK_18050fb68;
            uRam000000018057fc90 = _UNK_18050fb70;
            _DAT_18057fc98 = _DAT_18050fb78;
            uRam000000018057fca0 = _UNK_18050fb80;
            uRam000000018057fca8 = _UNK_18050fb88;
            uRam000000018057fcb0 = _UNK_18050fb90;
            _DAT_18057fcb8 = _DAT_18050fb98;
            uRam000000018057fcc0 = _UNK_18050fba0;
            uRam000000018057fcc8 = _UNK_18050fba8;
            uRam000000018057fcd0 = _UNK_18050fbb0;
            _DAT_18057fcd8 = _DAT_18050fbb8;
            uRam000000018057fce0 = _UNK_18050fbc0;
            uRam000000018057fce8 = _UNK_18050fbc8;
            uRam000000018057fcf0 = _UNK_18050fbd0;
            _DAT_18057fcf8 = _DAT_18050fbd8;
            uRam000000018057fd00 = _UNK_18050fbe0;
            uRam000000018057fd08 = _UNK_18050fbe8;
            uRam000000018057fd10 = _UNK_18050fbf0;
            _DAT_18057fd18 = _DAT_18050fbf8;
            uRam000000018057fd20 = _UNK_18050fc00;
            uRam000000018057fd28 = _UNK_18050fc08;
            uRam000000018057fd30 = _UNK_18050fc10;
            _DAT_18057fd38 = _DAT_18050fc18;
            uRam000000018057fd40 = _UNK_18050fc20;
            uRam000000018057fd48 = _UNK_18050fc28;
            uRam000000018057fd50 = _UNK_18050fc30;
            DAT_180580158 = _DAT_1804e5000;
            DAT_180580160 = _UNK_1804e5008;
            uRam0000000180580168 = _UNK_1804e5010;
            uRam0000000180580170 = _UNK_1804e5018;
            lVar38 = 0;
            do {
              bVar3 = (&DAT_18057fc58)[(uint)lVar38 & 0xfe];
              (&DAT_18057fd58)[lVar38] = bVar3;
              (&DAT_18057ff58)[lVar38] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              bVar3 = (&DAT_18057fc58)[(uint)lVar38 + 1 & 0xff];
              (&DAT_18057fd59)[lVar38] = bVar3;
              (&DAT_18057ff59)[lVar38] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              lVar38 = lVar38 + 2;
            } while (lVar38 != 0x200);
            auVar176 = ZEXT1664(auVar176._0_16_);
            auVar187 = ZEXT1664(auVar187._0_16_);
            auVar180 = ZEXT1664(auVar180._0_16_);
            auVar179 = ZEXT1664(auVar179._0_16_);
            auVar204 = ZEXT1664(auVar204._0_16_);
            _Init_thread_footer(&DAT_180580178);
            auVar88 = auVar180._0_16_;
          }
        }
        auVar131._0_8_ = (dVar175 * _DAT_1804e5120 + dVar136 * _DAT_1804e5110) * _DAT_1804e5130;
        auVar131._8_8_ = (dVar175 * _UNK_1804e5128 + dVar136 * _UNK_1804e5118) * _UNK_1804e5138;
        auVar97 = vshufpd_avx(auVar131,auVar131,1);
        dVar136 = (auVar131._0_8_ + auVar97._0_8_) * DAT_180580158;
        auVar107._0_8_ = auVar131._0_8_ + dVar136;
        auVar107._8_8_ = auVar131._8_8_ + dVar136;
        auVar147._0_4_ = (int)auVar107._0_8_;
        auVar147._4_4_ = (int)auVar107._8_8_;
        auVar147._8_8_ = 0;
        auVar97 = vcvtdq2pd_avx(auVar147);
        auVar97 = vcmppd_avx(auVar107,auVar97,1);
        auVar97 = vshufps_avx(auVar97,auVar97,0xe8);
        auVar23._0_4_ = auVar97._0_4_ + auVar147._0_4_;
        auVar23._4_4_ = auVar97._4_4_ + auVar147._4_4_;
        auVar23._8_4_ = auVar97._8_4_;
        auVar23._12_4_ = auVar97._12_4_;
        dVar136 = DAT_180580160 * (double)(int)(auVar23._0_4_ + auVar23._4_4_);
        auVar97 = vcvtdq2pd_avx(auVar23);
        auVar163._8_8_ = dVar136;
        auVar163._0_8_ = dVar136;
        auVar97 = vsubpd_avx(auVar97,auVar163);
        auVar120 = vsubpd_avx(auVar131,auVar97);
        auVar97 = vshufpd_avx(auVar120,auVar120,1);
        dVar117 = auVar120._0_8_;
        dVar96 = auVar97._0_8_;
        dVar136 = 0.0;
        dVar202 = auVar176._0_8_;
        if (dVar117 <= dVar96) {
          dVar173 = dVar202;
          dVar202 = 0.0;
        }
        else {
          dVar173 = 0.0;
        }
        uVar72 = auVar23._0_4_ & 0xff;
        uVar70 = (ulonglong)(auVar23._4_4_ & 0xff);
        dVar188 = (DAT_1804e15c8 - dVar117 * dVar117) - dVar96 * dVar96;
        if (0.0 <= dVar188) {
          dVar136 = dVar188 * dVar188 * dVar188 * dVar188 *
                    (dVar117 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff58)
                                      [(ulonglong)uVar72 + (ulonglong)(byte)(&DAT_18057fd58)[uVar70]
                                      ] * 0x18) +
                    dVar96 * *(double *)
                              (&DAT_18057f740 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)uVar72 + (ulonglong)(byte)(&DAT_18057fd58)[uVar70]]
                              * 0x18));
        }
        dVar202 = DAT_180580160 + (dVar117 - dVar202);
        dVar173 = DAT_180580160 + (dVar96 - dVar173);
        dVar24 = (DAT_1804e15c8 - dVar202 * dVar202) - dVar173 * dVar173;
        dVar155 = 0.0;
        dVar188 = 0.0;
        if (0.0 <= dVar24) {
          dVar188 = (dVar202 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff58)
                                      [(ulonglong)(dVar96 < dVar117) +
                                       (ulonglong)
                                       ((byte)(&DAT_18057fd58)[(dVar117 <= dVar96) + uVar70] +
                                       uVar72)] * 0x18) +
                    dVar173 * *(double *)
                               (&DAT_18057f740 +
                               (ulonglong)
                               (byte)(&DAT_18057ff58)
                                     [(ulonglong)(dVar96 < dVar117) +
                                      (ulonglong)
                                      ((byte)(&DAT_18057fd58)[(dVar117 <= dVar96) + uVar70] + uVar72
                                      )] * 0x18)) * dVar24 * dVar24 * dVar24 * dVar24;
        }
        dVar202 = DAT_180580160 + DAT_180580160 + DAT_1804e1630 + dVar117;
        dVar96 = DAT_180580160 + DAT_180580160 + DAT_1804e1630 + dVar96;
        dVar117 = (DAT_1804e15c8 - dVar202 * dVar202) - dVar96 * dVar96;
        if (0.0 <= dVar117) {
          dVar155 = dVar117 * dVar117 * dVar117 * dVar117 *
                    (dVar202 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff59)
                                      [(ulonglong)(byte)(&DAT_18057fd59)[uVar70] + (ulonglong)uVar72
                                      ] * 0x18) +
                    dVar96 * *(double *)
                              (&DAT_18057f740 +
                              (ulonglong)
                              (byte)(&DAT_18057ff59)
                                    [(ulonglong)(byte)(&DAT_18057fd59)[uVar70] + (ulonglong)uVar72]
                              * 0x18));
        }
        auVar180 = ZEXT1664(ZEXT816(0));
        auVar97 = ZEXT416((uint)(fVar83 * (float)((dVar188 + dVar136 + dVar155) * DAT_1804e5140) +
                                (float)*puVar63));
        auVar120 = vmaxss_avx(ZEXT816(0),auVar97);
        auVar97 = vcmpss_avx(ZEXT416(DAT_1804e8204),auVar97,1);
        auVar137._4_4_ = DAT_180510010;
        auVar137._0_4_ = DAT_180510010;
        auVar137._8_4_ = DAT_180510010;
        auVar137._12_4_ = DAT_180510010;
        auVar97 = vblendvps_avx(ZEXT416((uint)(fVar134 + auVar120._0_4_)),auVar137,auVar97);
        *puVar63 = (ushort)(int)auVar97._0_4_;
        if (((char)puVar63[9] == '\0') && (4 < (byte)(*(char *)((longlong)puVar63 + 0xd) - 5U))) {
          uVar72 = 0x3e;
          if (uVar51 < 0x3e) {
            uVar72 = uVar51;
          }
          if ((uVar34 - 1 <= uVar32 + 1) && (uVar77 = uVar34 - 1, uVar51 - 1 <= uVar72 + 1)) {
            do {
              uVar72 = local_314;
              iVar53 = uVar52 + local_2f0;
              do {
                if ((*(byte *)(param_4 + 0x13 + (ulonglong)(uVar72 & 0xfc0 | uVar77 & 0x3f) * 0x18)
                    & 0xfe) == 2) goto LAB_18035481c;
                uVar72 = uVar72 + 0x40;
                iVar53 = iVar53 + -1;
              } while (iVar53 != 0);
              bVar78 = uVar77 != uVar32 + 1;
              uVar77 = uVar77 + 1;
            } while (bVar78);
          }
          uVar52 = 0x3c;
          if (uVar51 < 0x3c) {
            uVar52 = uVar51;
          }
          if ((uVar34 - 3 <= uVar49 + 3) && (uVar72 = uVar34 - 3, uVar51 - 3 <= uVar52 + 3)) {
            do {
              uVar51 = local_2f8;
              iVar53 = uVar50 + iVar36;
              do {
                if ((byte)(*(char *)(param_4 + 0x13 +
                                    (ulonglong)(uVar51 & 0xfc0 | uVar72 & 0x3f) * 0x18) - 5U) < 5)
                goto LAB_18035481c;
                uVar51 = uVar51 + 0x40;
                iVar53 = iVar53 + -1;
              } while (iVar53 != 0);
              bVar78 = uVar72 != uVar49 + 3;
              uVar72 = uVar72 + 1;
            } while (bVar78);
          }
          auVar150 = ZEXT1664(auVar88);
          dVar136 = auVar187._0_8_ * DAT_18050b610 + DAT_18050ffc0;
          dVar202 = DAT_18050ffc0;
          if (*(int *)(*(longlong *)
                        ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c) <
              DAT_180580178) {
            auVar180 = ZEXT864((ulonglong)dVar136);
            FUN_1804d5384(&DAT_180580178);
            dVar136 = auVar180._0_8_;
            if (DAT_180580178 == -1) {
              memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
              memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
              _DAT_18057fc58 = _DAT_18050fb38;
              uRam000000018057fc60 = _UNK_18050fb40;
              uRam000000018057fc68 = _UNK_18050fb48;
              uRam000000018057fc70 = _UNK_18050fb50;
              _DAT_18057fc78 = _DAT_18050fb58;
              uRam000000018057fc80 = _UNK_18050fb60;
              uRam000000018057fc88 = _UNK_18050fb68;
              uRam000000018057fc90 = _UNK_18050fb70;
              _DAT_18057fc98 = _DAT_18050fb78;
              uRam000000018057fca0 = _UNK_18050fb80;
              uRam000000018057fca8 = _UNK_18050fb88;
              uRam000000018057fcb0 = _UNK_18050fb90;
              _DAT_18057fcb8 = _DAT_18050fb98;
              uRam000000018057fcc0 = _UNK_18050fba0;
              uRam000000018057fcc8 = _UNK_18050fba8;
              uRam000000018057fcd0 = _UNK_18050fbb0;
              _DAT_18057fcd8 = _DAT_18050fbb8;
              uRam000000018057fce0 = _UNK_18050fbc0;
              uRam000000018057fce8 = _UNK_18050fbc8;
              uRam000000018057fcf0 = _UNK_18050fbd0;
              _DAT_18057fcf8 = _DAT_18050fbd8;
              uRam000000018057fd00 = _UNK_18050fbe0;
              uRam000000018057fd08 = _UNK_18050fbe8;
              uRam000000018057fd10 = _UNK_18050fbf0;
              _DAT_18057fd18 = _DAT_18050fbf8;
              uRam000000018057fd20 = _UNK_18050fc00;
              uRam000000018057fd28 = _UNK_18050fc08;
              uRam000000018057fd30 = _UNK_18050fc10;
              _DAT_18057fd38 = _DAT_18050fc18;
              uRam000000018057fd40 = _UNK_18050fc20;
              uRam000000018057fd48 = _UNK_18050fc28;
              uRam000000018057fd50 = _UNK_18050fc30;
              DAT_180580158 = _DAT_1804e5000;
              DAT_180580160 = _UNK_1804e5008;
              uRam0000000180580168 = _UNK_1804e5010;
              uRam0000000180580170 = _UNK_1804e5018;
              lVar38 = 0;
              do {
                bVar3 = (&DAT_18057fc58)[(uint)lVar38 & 0xfe];
                (&DAT_18057fd58)[lVar38] = bVar3;
                (&DAT_18057ff58)[lVar38] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
                bVar3 = (&DAT_18057fc58)[(uint)lVar38 + 1 & 0xff];
                (&DAT_18057fd59)[lVar38] = bVar3;
                (&DAT_18057ff59)[lVar38] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
                lVar38 = lVar38 + 2;
              } while (lVar38 != 0x200);
              auVar150 = ZEXT1664(auVar150._0_16_);
              auVar176 = ZEXT1664(auVar176._0_16_);
              auVar187 = ZEXT1664(auVar187._0_16_);
              auVar179 = ZEXT1664(auVar180._0_16_);
              _Init_thread_footer(&DAT_180580178);
              dVar136 = auVar179._0_8_;
              auVar179 = ZEXT864((ulonglong)DAT_1804e50b8);
              auVar204 = ZEXT864((ulonglong)DAT_1804e7a28);
              dVar202 = DAT_18050ffc0;
              fVar134 = DAT_1804e16e8;
            }
          }
          auVar184._0_8_ = FUN_1800e2760(&DAT_18057f738,dVar7,dVar136);
          auVar184._8_56_ = extraout_var_00;
          auVar184 = ZEXT1664(auVar184._0_16_);
          dVar202 = auVar187._0_8_ * DAT_18050fff8 + dVar202;
          if (*(int *)(*(longlong *)
                        ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c) <
              DAT_180580178) {
            auVar180 = ZEXT864((ulonglong)dVar202);
            FUN_1804d5384(&DAT_180580178);
            dVar202 = auVar180._0_8_;
            if (DAT_180580178 == -1) {
              memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
              memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
              _DAT_18057fc58 = _DAT_18050fb38;
              uRam000000018057fc60 = _UNK_18050fb40;
              uRam000000018057fc68 = _UNK_18050fb48;
              uRam000000018057fc70 = _UNK_18050fb50;
              _DAT_18057fc78 = _DAT_18050fb58;
              uRam000000018057fc80 = _UNK_18050fb60;
              uRam000000018057fc88 = _UNK_18050fb68;
              uRam000000018057fc90 = _UNK_18050fb70;
              _DAT_18057fc98 = _DAT_18050fb78;
              uRam000000018057fca0 = _UNK_18050fb80;
              uRam000000018057fca8 = _UNK_18050fb88;
              uRam000000018057fcb0 = _UNK_18050fb90;
              _DAT_18057fcb8 = _DAT_18050fb98;
              uRam000000018057fcc0 = _UNK_18050fba0;
              uRam000000018057fcc8 = _UNK_18050fba8;
              uRam000000018057fcd0 = _UNK_18050fbb0;
              _DAT_18057fcd8 = _DAT_18050fbb8;
              uRam000000018057fce0 = _UNK_18050fbc0;
              uRam000000018057fce8 = _UNK_18050fbc8;
              uRam000000018057fcf0 = _UNK_18050fbd0;
              _DAT_18057fcf8 = _DAT_18050fbd8;
              uRam000000018057fd00 = _UNK_18050fbe0;
              uRam000000018057fd08 = _UNK_18050fbe8;
              uRam000000018057fd10 = _UNK_18050fbf0;
              _DAT_18057fd18 = _DAT_18050fbf8;
              uRam000000018057fd20 = _UNK_18050fc00;
              uRam000000018057fd28 = _UNK_18050fc08;
              uRam000000018057fd30 = _UNK_18050fc10;
              _DAT_18057fd38 = _DAT_18050fc18;
              uRam000000018057fd40 = _UNK_18050fc20;
              uRam000000018057fd48 = _UNK_18050fc28;
              uRam000000018057fd50 = _UNK_18050fc30;
              DAT_180580158 = _DAT_1804e5000;
              DAT_180580160 = _UNK_1804e5008;
              uRam0000000180580168 = _UNK_1804e5010;
              uRam0000000180580170 = _UNK_1804e5018;
              lVar38 = 0;
              do {
                bVar3 = (&DAT_18057fc58)[(uint)lVar38 & 0xfe];
                (&DAT_18057fd58)[lVar38] = bVar3;
                (&DAT_18057ff58)[lVar38] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
                bVar3 = (&DAT_18057fc58)[(uint)lVar38 + 1 & 0xff];
                (&DAT_18057fd59)[lVar38] = bVar3;
                (&DAT_18057ff59)[lVar38] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
                lVar38 = lVar38 + 2;
              } while (lVar38 != 0x200);
              auVar150 = ZEXT1664(auVar150._0_16_);
              auVar176 = ZEXT1664(auVar176._0_16_);
              auVar184 = ZEXT1664(auVar184._0_16_);
              auVar187 = ZEXT1664(auVar187._0_16_);
              auVar179 = ZEXT1664(auVar180._0_16_);
              _Init_thread_footer(&DAT_180580178);
              dVar202 = auVar179._0_8_;
              auVar179 = ZEXT864((ulonglong)DAT_1804e50b8);
              auVar204 = ZEXT864((ulonglong)DAT_1804e7a28);
              fVar134 = DAT_1804e16e8;
            }
          }
          fVar83 = (float)FUN_1800e2760(&DAT_18057f738,dVar8,dVar202);
          auVar180 = ZEXT1664(ZEXT816(0));
          fVar83 = auVar184._0_4_ * DAT_1804e44f4 + fVar83 * DAT_1804e44f8 + DAT_1804e4520;
          auVar88 = ZEXT416((uint)(fVar83 + fVar83));
          auVar97 = vminss_avx(ZEXT416(DAT_1804e1fd8),auVar88);
          auVar88 = vcmpss_avx(auVar88,ZEXT816(0),1);
          fVar83 = (float)(~auVar88._0_4_ & auVar97._0_4_);
          if (0.0 < auVar150._0_4_) {
            dVar136 = auVar187._0_8_ * DAT_180510000 + DAT_180510080;
            if (*(int *)(*(longlong *)
                          ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c)
                < DAT_180580178) {
              auVar187 = ZEXT864((ulonglong)dVar136);
              FUN_1804d5384(&DAT_180580178);
              dVar136 = auVar187._0_8_;
              if (DAT_180580178 == -1) {
                memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
                memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
                _DAT_18057fc58 = _DAT_18050fb38;
                uRam000000018057fc60 = _UNK_18050fb40;
                uRam000000018057fc68 = _UNK_18050fb48;
                uRam000000018057fc70 = _UNK_18050fb50;
                _DAT_18057fc78 = _DAT_18050fb58;
                uRam000000018057fc80 = _UNK_18050fb60;
                uRam000000018057fc88 = _UNK_18050fb68;
                uRam000000018057fc90 = _UNK_18050fb70;
                _DAT_18057fc98 = _DAT_18050fb78;
                uRam000000018057fca0 = _UNK_18050fb80;
                uRam000000018057fca8 = _UNK_18050fb88;
                uRam000000018057fcb0 = _UNK_18050fb90;
                _DAT_18057fcb8 = _DAT_18050fb98;
                uRam000000018057fcc0 = _UNK_18050fba0;
                uRam000000018057fcc8 = _UNK_18050fba8;
                uRam000000018057fcd0 = _UNK_18050fbb0;
                _DAT_18057fcd8 = _DAT_18050fbb8;
                uRam000000018057fce0 = _UNK_18050fbc0;
                uRam000000018057fce8 = _UNK_18050fbc8;
                uRam000000018057fcf0 = _UNK_18050fbd0;
                _DAT_18057fcf8 = _DAT_18050fbd8;
                uRam000000018057fd00 = _UNK_18050fbe0;
                uRam000000018057fd08 = _UNK_18050fbe8;
                uRam000000018057fd10 = _UNK_18050fbf0;
                _DAT_18057fd18 = _DAT_18050fbf8;
                uRam000000018057fd20 = _UNK_18050fc00;
                uRam000000018057fd28 = _UNK_18050fc08;
                uRam000000018057fd30 = _UNK_18050fc10;
                _DAT_18057fd38 = _DAT_18050fc18;
                uRam000000018057fd40 = _UNK_18050fc20;
                uRam000000018057fd48 = _UNK_18050fc28;
                uRam000000018057fd50 = _UNK_18050fc30;
                DAT_180580158 = _DAT_1804e5000;
                DAT_180580160 = _UNK_1804e5008;
                uRam0000000180580168 = _UNK_1804e5010;
                uRam0000000180580170 = _UNK_1804e5018;
                lVar38 = 0;
                do {
                  bVar3 = (&DAT_18057fc58)[(uint)lVar38 & 0xfe];
                  (&DAT_18057fd58)[lVar38] = bVar3;
                  (&DAT_18057ff58)[lVar38] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
                  bVar3 = (&DAT_18057fc58)[(uint)lVar38 + 1 & 0xff];
                  (&DAT_18057fd59)[lVar38] = bVar3;
                  (&DAT_18057ff59)[lVar38] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
                  lVar38 = lVar38 + 2;
                } while (lVar38 != 0x200);
                auVar150 = ZEXT1664(auVar150._0_16_);
                auVar176 = ZEXT1664(auVar176._0_16_);
                auVar179 = ZEXT1664(auVar187._0_16_);
                _Init_thread_footer(&DAT_180580178);
                dVar136 = auVar179._0_8_;
                auVar179 = ZEXT864((ulonglong)DAT_1804e50b8);
                auVar204 = ZEXT864((ulonglong)DAT_1804e7a28);
                auVar180 = ZEXT1264(ZEXT812(0));
                fVar134 = DAT_1804e16e8;
              }
            }
            fVar84 = (float)FUN_1800e2760(&DAT_18057f738,dVar136,dVar154);
            auVar88 = ZEXT416((uint)((fVar134 + fVar84) * DAT_1804e4580));
            auVar97 = vminss_avx(ZEXT416((uint)DAT_1804e1290),auVar88);
            auVar88 = vcmpss_avx(auVar88,auVar180._0_16_,1);
            fVar84 = (float)(~auVar88._0_4_ & auVar97._0_4_);
            fVar83 = fVar83 + auVar150._0_4_ * fVar84 * fVar84 * fVar84;
          }
          if (auVar180._0_4_ < fVar83) {
            auVar88 = ZEXT416((uint)(fVar83 * DAT_1804e4684 + DAT_1804e4530 +
                                    (float)(byte)puVar63[6]));
            auVar97 = vmaxss_avx(auVar180._0_16_,auVar88);
            auVar88 = vcmpss_avx(ZEXT416((uint)DAT_1804e4f54),auVar88,1);
            auVar132._4_4_ = DAT_1804e4f54;
            auVar132._0_4_ = DAT_1804e4f54;
            auVar132._8_4_ = DAT_1804e4f54;
            auVar132._12_4_ = DAT_1804e4f54;
            auVar88 = vblendvps_avx(auVar97,auVar132,auVar88);
            *(char *)(puVar63 + 6) = (char)(int)auVar88._0_4_;
            *(undefined1 *)(puVar63 + 5) = 0;
            if (DAT_1804e4698 < fVar83) {
              if ((*(int *)(*(longlong *)
                             ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                           0x3c) < DAT_180580178) &&
                 (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
                memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
                memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
                _DAT_18057fc58 = _DAT_18050fb38;
                uRam000000018057fc60 = _UNK_18050fb40;
                uRam000000018057fc68 = _UNK_18050fb48;
                uRam000000018057fc70 = _UNK_18050fb50;
                _DAT_18057fc78 = _DAT_18050fb58;
                uRam000000018057fc80 = _UNK_18050fb60;
                uRam000000018057fc88 = _UNK_18050fb68;
                uRam000000018057fc90 = _UNK_18050fb70;
                _DAT_18057fc98 = _DAT_18050fb78;
                uRam000000018057fca0 = _UNK_18050fb80;
                uRam000000018057fca8 = _UNK_18050fb88;
                uRam000000018057fcb0 = _UNK_18050fb90;
                _DAT_18057fcb8 = _DAT_18050fb98;
                uRam000000018057fcc0 = _UNK_18050fba0;
                uRam000000018057fcc8 = _UNK_18050fba8;
                uRam000000018057fcd0 = _UNK_18050fbb0;
                _DAT_18057fcd8 = _DAT_18050fbb8;
                uRam000000018057fce0 = _UNK_18050fbc0;
                uRam000000018057fce8 = _UNK_18050fbc8;
                uRam000000018057fcf0 = _UNK_18050fbd0;
                _DAT_18057fcf8 = _DAT_18050fbd8;
                uRam000000018057fd00 = _UNK_18050fbe0;
                uRam000000018057fd08 = _UNK_18050fbe8;
                uRam000000018057fd10 = _UNK_18050fbf0;
                _DAT_18057fd18 = _DAT_18050fbf8;
                uRam000000018057fd20 = _UNK_18050fc00;
                uRam000000018057fd28 = _UNK_18050fc08;
                uRam000000018057fd30 = _UNK_18050fc10;
                _DAT_18057fd38 = _DAT_18050fc18;
                uRam000000018057fd40 = _UNK_18050fc20;
                uRam000000018057fd48 = _UNK_18050fc28;
                uRam000000018057fd50 = _UNK_18050fc30;
                DAT_180580158 = _DAT_1804e5000;
                DAT_180580160 = _UNK_1804e5008;
                uRam0000000180580168 = _UNK_1804e5010;
                uRam0000000180580170 = _UNK_1804e5018;
                lVar38 = 0;
                do {
                  bVar3 = (&DAT_18057fc58)[(uint)lVar38 & 0xfe];
                  (&DAT_18057fd58)[lVar38] = bVar3;
                  (&DAT_18057ff58)[lVar38] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
                  bVar3 = (&DAT_18057fc58)[(uint)lVar38 + 1 & 0xff];
                  (&DAT_18057fd59)[lVar38] = bVar3;
                  (&DAT_18057ff59)[lVar38] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
                  lVar38 = lVar38 + 2;
                } while (lVar38 != 0x200);
                auVar176 = ZEXT1664(auVar176._0_16_);
                _Init_thread_footer(&DAT_180580178);
                auVar179 = ZEXT864((ulonglong)DAT_1804e50b8);
                auVar204 = ZEXT864((ulonglong)DAT_1804e7a28);
                auVar180 = ZEXT1264(ZEXT812(0));
                fVar134 = DAT_1804e16e8;
              }
              fVar83 = (float)FUN_1800e2760(&DAT_18057f738,(double)(uVar35 * 7 + 0x18080),
                                            (double)(uVar69 * 7 + 0x2727));
              if (auVar180._0_4_ < fVar83) {
                *(undefined1 *)((longlong)puVar63 + 0xd) = 4;
              }
            }
          }
        }
      }
      else {
        dVar136 = auVar187._0_8_ * auVar179._0_8_ + DAT_180510058;
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x3c) < DAT_180580178) {
          auVar150 = ZEXT1664(auVar88);
          FUN_1804d5384(&DAT_180580178);
          auVar88 = auVar150._0_16_;
          if (DAT_180580178 == -1) {
            memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
            memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
            _DAT_18057fc58 = _DAT_18050fb38;
            uRam000000018057fc60 = _UNK_18050fb40;
            uRam000000018057fc68 = _UNK_18050fb48;
            uRam000000018057fc70 = _UNK_18050fb50;
            _DAT_18057fc78 = _DAT_18050fb58;
            uRam000000018057fc80 = _UNK_18050fb60;
            uRam000000018057fc88 = _UNK_18050fb68;
            uRam000000018057fc90 = _UNK_18050fb70;
            _DAT_18057fc98 = _DAT_18050fb78;
            uRam000000018057fca0 = _UNK_18050fb80;
            uRam000000018057fca8 = _UNK_18050fb88;
            uRam000000018057fcb0 = _UNK_18050fb90;
            _DAT_18057fcb8 = _DAT_18050fb98;
            uRam000000018057fcc0 = _UNK_18050fba0;
            uRam000000018057fcc8 = _UNK_18050fba8;
            uRam000000018057fcd0 = _UNK_18050fbb0;
            _DAT_18057fcd8 = _DAT_18050fbb8;
            uRam000000018057fce0 = _UNK_18050fbc0;
            uRam000000018057fce8 = _UNK_18050fbc8;
            uRam000000018057fcf0 = _UNK_18050fbd0;
            _DAT_18057fcf8 = _DAT_18050fbd8;
            uRam000000018057fd00 = _UNK_18050fbe0;
            uRam000000018057fd08 = _UNK_18050fbe8;
            uRam000000018057fd10 = _UNK_18050fbf0;
            _DAT_18057fd18 = _DAT_18050fbf8;
            uRam000000018057fd20 = _UNK_18050fc00;
            uRam000000018057fd28 = _UNK_18050fc08;
            uRam000000018057fd30 = _UNK_18050fc10;
            _DAT_18057fd38 = _DAT_18050fc18;
            uRam000000018057fd40 = _UNK_18050fc20;
            uRam000000018057fd48 = _UNK_18050fc28;
            uRam000000018057fd50 = _UNK_18050fc30;
            DAT_180580158 = _DAT_1804e5000;
            DAT_180580160 = _UNK_1804e5008;
            uRam0000000180580168 = _UNK_1804e5010;
            uRam0000000180580170 = _UNK_1804e5018;
            lVar38 = 0;
            do {
              bVar3 = (&DAT_18057fc58)[(uint)lVar38 & 0xfe];
              (&DAT_18057fd58)[lVar38] = bVar3;
              (&DAT_18057ff58)[lVar38] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              bVar3 = (&DAT_18057fc58)[(uint)lVar38 + 1 & 0xff];
              (&DAT_18057fd59)[lVar38] = bVar3;
              (&DAT_18057ff59)[lVar38] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              lVar38 = lVar38 + 2;
            } while (lVar38 != 0x200);
            auVar176 = ZEXT1664(auVar176._0_16_);
            auVar187 = ZEXT1664(auVar187._0_16_);
            auVar150 = ZEXT1664(auVar150._0_16_);
            auVar180 = ZEXT1664(auVar180._0_16_);
            auVar179 = ZEXT1664(auVar179._0_16_);
            auVar204 = ZEXT1664(auVar204._0_16_);
            _Init_thread_footer(&DAT_180580178);
            auVar88 = auVar150._0_16_;
          }
        }
        fVar134 = auVar180._0_4_;
        auVar127._0_8_ = (dVar5 * _DAT_1804e5120 + dVar136 * _DAT_1804e5110) * _DAT_1804e5130;
        auVar127._8_8_ = (dVar5 * _UNK_1804e5128 + dVar136 * _UNK_1804e5118) * _UNK_1804e5138;
        auVar97 = vshufpd_avx(auVar127,auVar127,1);
        dVar136 = (auVar127._0_8_ + auVar97._0_8_) * DAT_180580158;
        auVar102._0_8_ = auVar127._0_8_ + dVar136;
        auVar102._8_8_ = auVar127._8_8_ + dVar136;
        auVar142._0_4_ = (int)auVar102._0_8_;
        auVar142._4_4_ = (int)auVar102._8_8_;
        auVar142._8_8_ = 0;
        auVar97 = vcvtdq2pd_avx(auVar142);
        auVar97 = vcmppd_avx(auVar102,auVar97,1);
        auVar97 = vshufps_avx(auVar97,auVar97,0xe8);
        auVar19._0_4_ = auVar97._0_4_ + auVar142._0_4_;
        auVar19._4_4_ = auVar97._4_4_ + auVar142._4_4_;
        auVar19._8_4_ = auVar97._8_4_;
        auVar19._12_4_ = auVar97._12_4_;
        dVar136 = DAT_180580160 * (double)(int)(auVar19._0_4_ + auVar19._4_4_);
        auVar97 = vcvtdq2pd_avx(auVar19);
        auVar159._8_8_ = dVar136;
        auVar159._0_8_ = dVar136;
        auVar97 = vsubpd_avx(auVar97,auVar159);
        auVar120 = vsubpd_avx(auVar127,auVar97);
        auVar97 = vshufpd_avx(auVar120,auVar120,1);
        dVar117 = auVar120._0_8_;
        dVar96 = auVar97._0_8_;
        dVar136 = 0.0;
        dVar202 = auVar176._0_8_;
        if (dVar117 <= dVar96) {
          dVar173 = dVar202;
          dVar202 = 0.0;
        }
        else {
          dVar173 = 0.0;
        }
        uVar72 = auVar19._0_4_ & 0xff;
        uVar70 = (ulonglong)(auVar19._4_4_ & 0xff);
        dVar188 = (DAT_1804e15c8 - dVar117 * dVar117) - dVar96 * dVar96;
        if (0.0 <= dVar188) {
          dVar136 = dVar188 * dVar188 * dVar188 * dVar188 *
                    (dVar117 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff58)
                                      [(ulonglong)uVar72 + (ulonglong)(byte)(&DAT_18057fd58)[uVar70]
                                      ] * 0x18) +
                    dVar96 * *(double *)
                              (&DAT_18057f740 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)uVar72 + (ulonglong)(byte)(&DAT_18057fd58)[uVar70]]
                              * 0x18));
        }
        dVar202 = DAT_180580160 + (dVar117 - dVar202);
        dVar173 = DAT_180580160 + (dVar96 - dVar173);
        dVar24 = (DAT_1804e15c8 - dVar202 * dVar202) - dVar173 * dVar173;
        dVar155 = 0.0;
        dVar188 = 0.0;
        if (0.0 <= dVar24) {
          dVar188 = dVar24 * dVar24 * dVar24 * dVar24 *
                    (dVar202 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff58)
                                      [(ulonglong)(dVar96 < dVar117) +
                                       (ulonglong)
                                       ((byte)(&DAT_18057fd58)[(dVar117 <= dVar96) + uVar70] +
                                       uVar72)] * 0x18) +
                    dVar173 * *(double *)
                               (&DAT_18057f740 +
                               (ulonglong)
                               (byte)(&DAT_18057ff58)
                                     [(ulonglong)(dVar96 < dVar117) +
                                      (ulonglong)
                                      ((byte)(&DAT_18057fd58)[(dVar117 <= dVar96) + uVar70] + uVar72
                                      )] * 0x18));
        }
        dVar202 = DAT_180580160 + DAT_180580160 + DAT_1804e1630 + dVar117;
        dVar96 = DAT_180580160 + DAT_180580160 + DAT_1804e1630 + dVar96;
        dVar117 = (DAT_1804e15c8 - dVar202 * dVar202) - dVar96 * dVar96;
        if (0.0 <= dVar117) {
          dVar155 = dVar117 * dVar117 * dVar117 * dVar117 *
                    (dVar202 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff59)
                                      [(ulonglong)(byte)(&DAT_18057fd59)[uVar70] + (ulonglong)uVar72
                                      ] * 0x18) +
                    dVar96 * *(double *)
                              (&DAT_18057f740 +
                              (ulonglong)
                              (byte)(&DAT_18057ff59)
                                    [(ulonglong)(byte)(&DAT_18057fd59)[uVar70] + (ulonglong)uVar72]
                              * 0x18));
        }
        fVar83 = (float)((dVar136 + dVar188 + dVar155) * DAT_1804e5140) * DAT_1804e4530;
        dVar136 = auVar187._0_8_ * auVar179._0_8_ + DAT_180510060;
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x3c) < DAT_180580178) {
          auVar150 = ZEXT1664(auVar88);
          FUN_1804d5384(&DAT_180580178);
          fVar134 = auVar180._0_4_;
          auVar88 = auVar150._0_16_;
          if (DAT_180580178 == -1) {
            memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
            memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
            _DAT_18057fc58 = _DAT_18050fb38;
            uRam000000018057fc60 = _UNK_18050fb40;
            uRam000000018057fc68 = _UNK_18050fb48;
            uRam000000018057fc70 = _UNK_18050fb50;
            _DAT_18057fc78 = _DAT_18050fb58;
            uRam000000018057fc80 = _UNK_18050fb60;
            uRam000000018057fc88 = _UNK_18050fb68;
            uRam000000018057fc90 = _UNK_18050fb70;
            _DAT_18057fc98 = _DAT_18050fb78;
            uRam000000018057fca0 = _UNK_18050fb80;
            uRam000000018057fca8 = _UNK_18050fb88;
            uRam000000018057fcb0 = _UNK_18050fb90;
            _DAT_18057fcb8 = _DAT_18050fb98;
            uRam000000018057fcc0 = _UNK_18050fba0;
            uRam000000018057fcc8 = _UNK_18050fba8;
            uRam000000018057fcd0 = _UNK_18050fbb0;
            _DAT_18057fcd8 = _DAT_18050fbb8;
            uRam000000018057fce0 = _UNK_18050fbc0;
            uRam000000018057fce8 = _UNK_18050fbc8;
            uRam000000018057fcf0 = _UNK_18050fbd0;
            _DAT_18057fcf8 = _DAT_18050fbd8;
            uRam000000018057fd00 = _UNK_18050fbe0;
            uRam000000018057fd08 = _UNK_18050fbe8;
            uRam000000018057fd10 = _UNK_18050fbf0;
            _DAT_18057fd18 = _DAT_18050fbf8;
            uRam000000018057fd20 = _UNK_18050fc00;
            uRam000000018057fd28 = _UNK_18050fc08;
            uRam000000018057fd30 = _UNK_18050fc10;
            _DAT_18057fd38 = _DAT_18050fc18;
            uRam000000018057fd40 = _UNK_18050fc20;
            uRam000000018057fd48 = _UNK_18050fc28;
            uRam000000018057fd50 = _UNK_18050fc30;
            DAT_180580158 = _DAT_1804e5000;
            DAT_180580160 = _UNK_1804e5008;
            uRam0000000180580168 = _UNK_1804e5010;
            uRam0000000180580170 = _UNK_1804e5018;
            lVar38 = 0;
            do {
              bVar3 = (&DAT_18057fc58)[(uint)lVar38 & 0xfe];
              (&DAT_18057fd58)[lVar38] = bVar3;
              (&DAT_18057ff58)[lVar38] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              bVar3 = (&DAT_18057fc58)[(uint)lVar38 + 1 & 0xff];
              (&DAT_18057fd59)[lVar38] = bVar3;
              (&DAT_18057ff59)[lVar38] = bVar3 + (bVar3 / 3 & 0xfc) * -3;
              lVar38 = lVar38 + 2;
            } while (lVar38 != 0x200);
            auVar176 = ZEXT1664(auVar176._0_16_);
            auVar187 = ZEXT1664(auVar187._0_16_);
            auVar150 = ZEXT1664(auVar150._0_16_);
            auVar180 = ZEXT1664(auVar180._0_16_);
            auVar179 = ZEXT1664(auVar179._0_16_);
            auVar204 = ZEXT1664(auVar204._0_16_);
            _Init_thread_footer(&DAT_180580178);
            fVar134 = auVar180._0_4_;
            auVar88 = auVar150._0_16_;
          }
        }
        auVar128._0_8_ = (dVar87 * _DAT_1804e5120 + dVar136 * _DAT_1804e5110) * _DAT_1804e5130;
        auVar128._8_8_ = (dVar87 * _UNK_1804e5128 + dVar136 * _UNK_1804e5118) * _UNK_1804e5138;
        auVar97 = vshufpd_avx(auVar128,auVar128,1);
        dVar136 = (auVar128._0_8_ + auVar97._0_8_) * DAT_180580158;
        auVar103._0_8_ = auVar128._0_8_ + dVar136;
        auVar103._8_8_ = auVar128._8_8_ + dVar136;
        auVar143._0_4_ = (int)auVar103._0_8_;
        auVar143._4_4_ = (int)auVar103._8_8_;
        auVar143._8_8_ = 0;
        auVar97 = vcvtdq2pd_avx(auVar143);
        auVar97 = vcmppd_avx(auVar103,auVar97,1);
        auVar97 = vshufps_avx(auVar97,auVar97,0xe8);
        auVar20._0_4_ = auVar97._0_4_ + auVar143._0_4_;
        auVar20._4_4_ = auVar97._4_4_ + auVar143._4_4_;
        auVar20._8_4_ = auVar97._8_4_;
        auVar20._12_4_ = auVar97._12_4_;
        dVar136 = DAT_180580160 * (double)(int)(auVar20._0_4_ + auVar20._4_4_);
        auVar97 = vcvtdq2pd_avx(auVar20);
        auVar160._8_8_ = dVar136;
        auVar160._0_8_ = dVar136;
        auVar97 = vsubpd_avx(auVar97,auVar160);
        auVar120 = vsubpd_avx(auVar128,auVar97);
        auVar97 = vshufpd_avx(auVar120,auVar120,1);
        dVar117 = auVar120._0_8_;
        dVar96 = auVar97._0_8_;
        dVar136 = 0.0;
        dVar202 = auVar176._0_8_;
        if (dVar117 <= dVar96) {
          dVar173 = dVar202;
          dVar202 = 0.0;
        }
        else {
          dVar173 = 0.0;
        }
        uVar72 = auVar20._0_4_ & 0xff;
        uVar70 = (ulonglong)(auVar20._4_4_ & 0xff);
        dVar188 = (DAT_1804e15c8 - dVar117 * dVar117) - dVar96 * dVar96;
        if (0.0 <= dVar188) {
          dVar136 = dVar188 * dVar188 * dVar188 * dVar188 *
                    (dVar117 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff58)
                                      [(ulonglong)uVar72 + (ulonglong)(byte)(&DAT_18057fd58)[uVar70]
                                      ] * 0x18) +
                    dVar96 * *(double *)
                              (&DAT_18057f740 +
                              (ulonglong)
                              (byte)(&DAT_18057ff58)
                                    [(ulonglong)uVar72 + (ulonglong)(byte)(&DAT_18057fd58)[uVar70]]
                              * 0x18));
        }
        dVar202 = DAT_180580160 + (dVar117 - dVar202);
        dVar173 = DAT_180580160 + (dVar96 - dVar173);
        dVar24 = (DAT_1804e15c8 - dVar202 * dVar202) - dVar173 * dVar173;
        dVar155 = 0.0;
        dVar188 = 0.0;
        if (0.0 <= dVar24) {
          dVar188 = (dVar202 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff58)
                                      [(ulonglong)(dVar96 < dVar117) +
                                       (ulonglong)
                                       ((byte)(&DAT_18057fd58)[(dVar117 <= dVar96) + uVar70] +
                                       uVar72)] * 0x18) +
                    dVar173 * *(double *)
                               (&DAT_18057f740 +
                               (ulonglong)
                               (byte)(&DAT_18057ff58)
                                     [(ulonglong)(dVar96 < dVar117) +
                                      (ulonglong)
                                      ((byte)(&DAT_18057fd58)[(dVar117 <= dVar96) + uVar70] + uVar72
                                      )] * 0x18)) * dVar24 * dVar24 * dVar24 * dVar24;
        }
        dVar202 = DAT_180580160 + DAT_180580160 + DAT_1804e1630 + dVar117;
        dVar96 = DAT_180580160 + DAT_180580160 + DAT_1804e1630 + dVar96;
        dVar117 = (DAT_1804e15c8 - dVar202 * dVar202) - dVar96 * dVar96;
        if (0.0 <= dVar117) {
          dVar155 = dVar117 * dVar117 * dVar117 * dVar117 *
                    (dVar202 * *(double *)
                                (&DAT_18057f738 +
                                (ulonglong)
                                (byte)(&DAT_18057ff59)
                                      [(ulonglong)(byte)(&DAT_18057fd59)[uVar70] + (ulonglong)uVar72
                                      ] * 0x18) +
                    dVar96 * *(double *)
                              (&DAT_18057f740 +
                              (ulonglong)
                              (byte)(&DAT_18057ff59)
                                    [(ulonglong)(byte)(&DAT_18057fd59)[uVar70] + (ulonglong)uVar72]
                              * 0x18));
        }
        fVar83 = fVar83 + (float)(int)uVar34;
        fVar134 = fVar134 + (float)((dVar188 + dVar136 + dVar155) * DAT_1804e5140) * DAT_1804e4530;
        auVar150 = ZEXT464(DAT_18050031c);
        auVar97 = ZEXT416(DAT_18050031c);
        auVar180 = ZEXT1664(ZEXT816(0));
        if (bVar40 >> 3 == 0) {
          if (bVar42 == 0) goto LAB_18035596f;
LAB_1803567d2:
          fVar84 = fVar81;
          fVar153 = fVar82;
          if (0.0 < fVar11) {
            auVar167._0_4_ = ((fVar83 - fVar81) * fVar172 + (fVar134 - fVar82) * fVar152) / fVar11;
            auVar167._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar118 = vmaxss_avx(ZEXT816(0),auVar167);
            auVar120 = vcmpss_avx(ZEXT416((uint)DAT_1804e1290),auVar167,1);
            auVar197._4_4_ = DAT_1804e1290;
            auVar197._0_4_ = DAT_1804e1290;
            auVar197._8_4_ = DAT_1804e1290;
            auVar197._12_4_ = DAT_1804e1290;
            auVar120 = vblendvps_avx(auVar118,auVar197,auVar120);
            fVar84 = fVar81 + auVar120._0_4_ * fVar172;
            auVar180 = ZEXT864(0);
            fVar153 = fVar82 + auVar120._0_4_ * fVar152;
          }
          auVar97 = vminss_avx(ZEXT416((uint)((fVar83 - fVar84) * (fVar83 - fVar84) +
                                             (fVar134 - fVar153) * (fVar134 - fVar153))),auVar97);
          auVar150 = ZEXT1664(auVar97);
          if (bVar41 != 0) goto LAB_180356879;
LAB_18035597d:
          auVar97 = auVar150._0_16_;
          if ((uVar33 & 1) == 0) goto LAB_18035598b;
LAB_180356920:
          fVar153 = fVar82;
          fVar84 = fVar81;
          if (0.0 < fVar13) {
            auVar169._0_4_ =
                 ((fVar83 - fVar81) * fVar116 + (fVar134 - fVar82) * (float)iVar71) / fVar13;
            auVar169._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar118 = vmaxss_avx(ZEXT816(0),auVar169);
            auVar120 = vcmpss_avx(ZEXT416((uint)DAT_1804e1290),auVar169,1);
            auVar199._4_4_ = DAT_1804e1290;
            auVar199._0_4_ = DAT_1804e1290;
            auVar199._8_4_ = DAT_1804e1290;
            auVar199._12_4_ = DAT_1804e1290;
            auVar120 = vblendvps_avx(auVar118,auVar199,auVar120);
            auVar180 = ZEXT864(0);
            fVar84 = fVar81 + auVar120._0_4_ * fVar116;
            fVar153 = fVar82 + auVar120._0_4_ * (float)iVar71;
          }
          auVar97 = vminss_avx(ZEXT416((uint)((fVar83 - fVar84) * (fVar83 - fVar84) +
                                             (fVar134 - fVar153) * (fVar134 - fVar153))),auVar97);
          fVar134 = auVar97._0_4_;
        }
        else {
          fVar84 = fVar81;
          fVar153 = fVar82;
          if (0.0 < fVar10) {
            auVar149._0_4_ = ((fVar83 - fVar81) * fVar133 + (fVar134 - fVar82) * fVar151) / fVar10;
            auVar149._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar120 = vmaxss_avx(ZEXT816(0),auVar149);
            auVar97 = vcmpss_avx(ZEXT416((uint)DAT_1804e1290),auVar149,1);
            auVar196._4_4_ = DAT_1804e1290;
            auVar196._0_4_ = DAT_1804e1290;
            auVar196._8_4_ = DAT_1804e1290;
            auVar196._12_4_ = DAT_1804e1290;
            auVar97 = vblendvps_avx(auVar120,auVar196,auVar97);
            fVar84 = fVar81 + auVar97._0_4_ * fVar133;
            fVar153 = fVar82 + auVar97._0_4_ * fVar151;
          }
          auVar97 = vminss_avx(ZEXT416((uint)((fVar83 - fVar84) * (fVar83 - fVar84) +
                                             (fVar134 - fVar153) * (fVar134 - fVar153))),
                               ZEXT416(DAT_18050031c));
          auVar150 = ZEXT1664(auVar97);
          if (bVar42 != 0) goto LAB_1803567d2;
LAB_18035596f:
          auVar97 = auVar150._0_16_;
          if (bVar41 == 0) goto LAB_18035597d;
LAB_180356879:
          fVar84 = fVar81;
          fVar153 = fVar82;
          if (0.0 < fVar12) {
            auVar168._0_4_ =
                 ((fVar83 - fVar81) * fVar115 + (fVar134 - fVar82) * (float)iVar62) / fVar12;
            auVar168._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar118 = vmaxss_avx(ZEXT816(0),auVar168);
            auVar120 = vcmpss_avx(ZEXT416((uint)DAT_1804e1290),auVar168,1);
            auVar198._4_4_ = DAT_1804e1290;
            auVar198._0_4_ = DAT_1804e1290;
            auVar198._8_4_ = DAT_1804e1290;
            auVar198._12_4_ = DAT_1804e1290;
            auVar120 = vblendvps_avx(auVar118,auVar198,auVar120);
            fVar84 = fVar81 + auVar120._0_4_ * fVar115;
            auVar180 = ZEXT864(0);
            fVar153 = fVar82 + auVar120._0_4_ * (float)iVar62;
          }
          auVar97 = vminss_avx(ZEXT416((uint)((fVar83 - fVar84) * (fVar83 - fVar84) +
                                             (fVar134 - fVar153) * (fVar134 - fVar153))),auVar97);
          auVar150 = ZEXT1664(auVar97);
          if ((uVar33 & 1) != 0) goto LAB_180356920;
LAB_18035598b:
          fVar134 = auVar150._0_4_;
        }
        if (DAT_1804e45bc < fVar134) {
          auVar150 = ZEXT464((uint)DAT_1804e1290);
          if (fVar134 <= DAT_1804f80d0) {
            auVar104._0_4_ = (fVar134 + DAT_1804e4524) / DAT_180510068;
            auVar104._4_12_ = SUB6012((undefined1  [60])0x0,0);
            auVar97 = vminss_avx(auVar104,ZEXT416((uint)DAT_1804e1290));
            auVar150 = ZEXT1664(auVar97);
          }
          goto LAB_1803559d0;
        }
        *(undefined1 *)(puVar63 + 9) = 1;
        *(undefined1 *)(puVar63 + 5) = 0xf6;
        auVar88 = ZEXT416((uint)(auVar88._0_4_ * DAT_1804e46e4));
        auVar97 = vminss_avx(ZEXT416((uint)DAT_1804e4530),auVar88);
        auVar88 = vcmpss_avx(auVar88,auVar180._0_16_,1);
        *(char *)(puVar63 + 6) = (char)(int)(float)(~auVar88._0_4_ & auVar97._0_4_);
        fVar134 = DAT_1804e16e8;
        if ((ushort)(*puVar63 - 10) < 0x1ea) {
          iVar53 = 0x1ea - (uint)*puVar63;
          *(byte *)(puVar63 + 5) = (byte)(iVar53 >> 0x1f) & (byte)iVar53;
        }
      }
LAB_18035481c:
      lVar57 = lVar57 + 1;
      local_2f0 = local_2f0 + -1;
      local_314 = local_314 + 0x40;
      iVar36 = iVar36 + -1;
      local_2f8 = local_2f8 + 0x40;
    } while (lVar57 != 0x40);
    lVar48 = lVar48 + 1;
  } while (lVar48 != 0x40);
  lVar48 = 1;
  lVar57 = param_4;
  do {
    lVar38 = lVar48 + 1;
    iVar36 = ((uint)lVar48 | uVar30) * 0x165667b1;
    uVar31 = 1;
    lVar48 = 0xc30;
    do {
      if (((*(char *)(lVar57 + -0x600 + lVar48) == '\x01') &&
          (*(char *)(lVar57 + -0x604 + lVar48) == '\0')) &&
         ((*(byte *)(lVar57 + -0x605 + lVar48) & 0xfe) != 2)) {
        iVar47 = (int)*(char *)(lVar57 + -0x608 + lVar48) +
                 (uint)*(ushort *)(lVar57 + -0x612 + lVar48);
        uVar32 = 0;
        if (*(char *)(lVar57 + -0x618 + lVar48) == '\x01') {
          iVar53 = (int)*(char *)(lVar57 + -0x620 + lVar48) +
                   (uint)*(ushort *)(lVar57 + -0x62a + lVar48);
          uVar32 = iVar53 - iVar47;
          if (iVar53 < iVar47) {
            uVar32 = iVar47 - iVar53;
          }
          if (*(char *)(lVar57 + -0x5e8 + lVar48) == '\x01') goto LAB_180357dc9;
LAB_180357d73:
          if (*(char *)(lVar57 + -0xc00 + lVar48) != '\x01') goto LAB_180357d7e;
LAB_180357dfd:
          iVar53 = (int)*(char *)(lVar57 + -0xc08 + lVar48) +
                   (uint)*(ushort *)(lVar57 + -0xc12 + lVar48);
          uVar33 = iVar53 - iVar47;
          if (iVar53 < iVar47) {
            uVar33 = iVar47 - iVar53;
          }
          if (uVar32 <= uVar33) {
            uVar32 = uVar33;
          }
          cVar27 = *(char *)(lVar57 + lVar48);
        }
        else {
          if (*(char *)(lVar57 + -0x5e8 + lVar48) != '\x01') goto LAB_180357d73;
LAB_180357dc9:
          iVar53 = (int)*(char *)(lVar57 + -0x5f0 + lVar48) +
                   (uint)*(ushort *)(lVar57 + -0x5fa + lVar48);
          uVar33 = iVar53 - iVar47;
          if (iVar53 < iVar47) {
            uVar33 = iVar47 - iVar53;
          }
          if (uVar32 <= uVar33) {
            uVar32 = uVar33;
          }
          if (*(char *)(lVar57 + -0xc00 + lVar48) == '\x01') goto LAB_180357dfd;
LAB_180357d7e:
          cVar27 = *(char *)(lVar57 + lVar48);
        }
        if (cVar27 == '\x01') {
          iVar53 = (int)*(char *)(lVar57 + -8 + lVar48) + (uint)*(ushort *)(lVar57 + -0x12 + lVar48)
          ;
          uVar33 = iVar53 - iVar47;
          if (iVar53 < iVar47) {
            uVar33 = iVar47 - iVar53;
          }
          if (uVar32 <= uVar33) {
            uVar32 = uVar33;
          }
        }
        if (uVar32 != 0) {
          uVar33 = (uint)(uVar32 == 1) * 4 + 5;
          if (3 < uVar32) {
            uVar33 = 3;
          }
          iVar47 = (uVar29 | uVar31) * 0x27d4eb2f;
          uVar32 = iVar36 + -0x2344ab44 + iVar47;
          uVar32 = (uVar32 >> 0xd ^ uVar32) * 0x4bf19f61;
          if ((uVar32 >> 0x10 ^ uVar32) % uVar33 == 0) {
            *(undefined1 *)(lVar57 + -0x604 + lVar48) = 0xb;
            uVar32 = iVar47 + iVar36 + 0x1acd3def;
            uVar32 = (uVar32 >> 0xd ^ uVar32) * 0x4bf19f61;
            uVar32 = uVar32 >> 0x10 ^ uVar32;
            *(char *)(lVar57 + -0x60a + lVar48) = (char)uVar32 + (char)(uVar32 / 5) * -5 + '\x06';
          }
        }
      }
      uVar31 = uVar31 + 1;
      lVar48 = lVar48 + 0x600;
    } while (lVar48 != 0x18030);
    lVar57 = lVar57 + 0x18;
    lVar48 = lVar38;
  } while (lVar38 != 0x3f);
  uVar31 = iVar55 + iVar61 + 0xc4dffe0a;
  uVar31 = (uVar31 >> 0xd ^ uVar31) * 0x4bf19f61;
  local_300 = (ulonglong)(uVar31 >> 0x10 ^ uVar31);
  auVar176 = ZEXT464(DAT_1804e4740);
  uVar70 = 0;
  fVar201 = DAT_1804e45d0;
  dVar182 = DAT_1804e5030;
  dVar186 = DAT_180510088;
  dVar203 = DAT_1804e7d88;
  do {
    uVar33 = (uint)uVar70;
    uVar32 = uVar30 | uVar33;
    uVar31 = 0x3e;
    if (uVar33 < 0x3e) {
      uVar31 = uVar33;
    }
    dVar87 = (double)uVar32;
    dVar175 = dVar87 * DAT_18050ffe0;
    uVar177 = 0;
    iVar36 = uVar32 * 0x165667b1 + 0x1acd3def;
    dVar5 = dVar186 + dVar87 * DAT_1804e50b8;
    dVar87 = dVar203 * dVar87 + DAT_180510090;
    dVar6 = dVar182 * (double)(int)uVar33 + DAT_180510098;
    dVar14 = (double)(int)uVar33 * DAT_1804e7a28 + DAT_1805100a0;
    uVar68 = 2;
    iVar47 = 1;
    iVar53 = 0;
    uVar64 = 0;
    do {
      uVar35 = (uint)uVar64;
      uVar39 = uVar64 + 2;
      uVar49 = (uint)(uVar35 != 0);
      uVar34 = (uVar35 - uVar49) + 1;
      if (uVar34 < uVar39) {
        uVar34 = (uint)uVar39;
      }
      lVar48 = uVar64 * 0x40 + uVar70;
      if (*(char *)(param_4 + 0x18 + lVar48 * 0x18) == '\x01') goto LAB_180358070;
      puVar63 = (ushort *)(lVar48 * 0x18 + lVar1);
      uVar50 = (uint)*(byte *)((longlong)puVar63 + 0xd);
      if ((*(byte *)((longlong)puVar63 + 0xd) & 0xfe) == 2) goto LAB_180358070;
      local_1f8 = uVar35 | uVar29;
      if (((uVar64 != 0x3f) && (uVar64 != 0 && (uVar70 != 0x3f && uVar70 != 0))) &&
         ((bVar40 = (byte)puVar63[6], 0xc < bVar40 &&
          (((uVar35 * 3 + uVar33) * -0x33333333 < 0x33333334 &&
           (uVar51 = local_1f8 * 0x27d4eb2f + uVar32 * 0x165667b1 + 0x7ee1e9c0,
           uVar51 = (uVar51 >> 0xd ^ uVar51) * 0x4bf19f61, ((uVar51 >> 0x10 ^ uVar51) & 7) == 0)))))
         ) {
        uVar51 = uVar35 - 1;
        if (uVar35 == 0) {
          uVar51 = 0;
        }
        if (uVar70 <= uVar31 + 2) {
          uVar34 = uVar34 + (uVar49 - uVar35);
          uVar69 = uVar34 & 0xffffffe0;
          uVar52 = uVar51 * 0x40;
          uVar72 = iVar47 - uVar49;
          if (uVar72 < uVar68) {
            uVar72 = (uint)uVar68;
          }
          uVar46 = *puVar63;
          auVar92._4_2_ = uVar46;
          auVar92._0_4_ = CONCAT22(0,uVar46);
          auVar92._6_2_ = 0;
          auVar92._8_2_ = uVar46;
          auVar92._10_2_ = 0;
          auVar92._12_2_ = uVar46;
          auVar92._14_2_ = 0;
          auVar93._16_2_ = uVar46;
          auVar93._0_16_ = auVar92;
          auVar93._18_2_ = 0;
          auVar93._20_2_ = uVar46;
          auVar93._22_2_ = 0;
          auVar93._24_2_ = uVar46;
          auVar93._26_2_ = 0;
          auVar93._28_2_ = uVar46;
          auVar93._30_2_ = 0;
          uVar77 = 0;
          uVar73 = uVar33 - 1;
          do {
            uVar66 = uVar73 & 0x3f;
            uVar54 = uVar51;
            if (uVar34 < 2) {
LAB_180358bfd:
              uVar58 = (ulonglong)uVar54;
              uVar54 = uVar54 << 6;
              do {
                uVar4 = *(ushort *)(lVar1 + (ulonglong)(uVar54 & 0xfc0 | uVar66) * 0x18);
                uVar56 = (uint)uVar4 - (uint)uVar46;
                if ((uint)uVar4 < (uint)uVar46) {
                  uVar56 = CONCAT22(0,uVar46) - (uint)uVar4;
                }
                if (uVar77 <= uVar56) {
                  uVar77 = uVar56;
                }
                uVar58 = uVar58 + 1;
                uVar54 = uVar54 + 0x40;
              } while (uVar58 < uVar39);
            }
            else {
              uVar56 = 0;
              if (uVar34 < 0x20) {
LAB_180358b6e:
                auVar108._4_4_ = uVar77;
                auVar108._0_4_ = uVar77;
                auVar108._8_4_ = uVar77;
                auVar108._12_4_ = uVar77;
                iVar55 = uVar56 - (uVar72 + iVar53 + uVar49 & 0xfffffffe);
                uVar77 = (uVar56 + (uVar35 - (uVar35 != 0))) * 0x40;
                do {
                  auVar88 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                 (lVar1 + (ulonglong)(uVar77 & 0xfc0 | uVar66) *
                                                          0x18)),
                                        (uint)*(ushort *)
                                               (lVar1 + (ulonglong)(uVar77 + 0x40 & 0xfc0 | uVar66)
                                                        * 0x18),1);
                  auVar88 = vpmovzxwd_avx(auVar88);
                  auVar88 = vpsubd_avx(auVar88,auVar92);
                  auVar88 = vpabsd_avx(auVar88);
                  auVar108 = vpmaxud_avx(auVar108,auVar88);
                  uVar77 = uVar77 + 0x80;
                  iVar55 = iVar55 + 2;
                } while (iVar55 != 0);
                auVar88 = vpshufd_avx(auVar108,0x55);
                auVar88 = vpmaxud_avx(auVar108,auVar88);
                uVar77 = auVar88._0_4_;
                uVar54 = uVar51 + (uVar34 & 0xfffffffe);
                if (uVar34 != (uVar34 & 0xfffffffe)) goto LAB_180358bfd;
              }
              else {
                auVar88 = vpinsrw_avx(ZEXT216(*(ushort *)
                                               (lVar1 + (ulonglong)(uVar52 + 0x600 & 0xfc0 | uVar66)
                                                        * 0x18)),
                                      (uint)*(ushort *)
                                             (lVar1 + (ulonglong)(uVar52 + 0x640 & 0xfc0 | uVar66) *
                                                      0x18),1);
                auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x680 & 0xfc0 | uVar66) *
                                                              0x18),2);
                auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x6c0 & 0xfc0 | uVar66) *
                                                              0x18),3);
                auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x700 & 0xfc0 | uVar66) *
                                                              0x18),4);
                auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x740 & 0xfc0 | uVar66) *
                                                              0x18),5);
                auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x780 & 0xfc0 | uVar66) *
                                                              0x18),6);
                auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x7c0 & 0xfc0 | uVar66) *
                                                              0x18),7);
                auVar97 = vpinsrw_avx(ZEXT216(*(ushort *)
                                               (lVar1 + (ulonglong)(uVar52 + 0x400 & 0xfc0 | uVar66)
                                                        * 0x18)),
                                      (uint)*(ushort *)
                                             (lVar1 + (ulonglong)(uVar52 + 0x440 & 0xfc0 | uVar66) *
                                                      0x18),1);
                auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x480 & 0xfc0 | uVar66) *
                                                              0x18),2);
                auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x4c0 & 0xfc0 | uVar66) *
                                                              0x18),3);
                auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x500 & 0xfc0 | uVar66) *
                                                              0x18),4);
                auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x540 & 0xfc0 | uVar66) *
                                                              0x18),5);
                auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x580 & 0xfc0 | uVar66) *
                                                              0x18),6);
                auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x5c0 & 0xfc0 | uVar66) *
                                                              0x18),7);
                auVar120 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                (lVar1 + (ulonglong)
                                                         (uVar52 + 0x200 & 0xfc0 | uVar66) * 0x18)),
                                       (uint)*(ushort *)
                                              (lVar1 + (ulonglong)(uVar52 + 0x240 & 0xfc0 | uVar66)
                                                       * 0x18),1);
                auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                       (lVar1 + (ulonglong)
                                                                (uVar52 + 0x280 & 0xfc0 | uVar66) *
                                                                0x18),2);
                auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                       (lVar1 + (ulonglong)
                                                                (uVar52 + 0x2c0 & 0xfc0 | uVar66) *
                                                                0x18),3);
                auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                       (lVar1 + (ulonglong)
                                                                (uVar52 + 0x300 & 0xfc0 | uVar66) *
                                                                0x18),4);
                auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                       (lVar1 + (ulonglong)
                                                                (uVar52 + 0x340 & 0xfc0 | uVar66) *
                                                                0x18),5);
                auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                       (lVar1 + (ulonglong)
                                                                (uVar52 + 0x380 & 0xfc0 | uVar66) *
                                                                0x18),6);
                auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                       (lVar1 + (ulonglong)
                                                                (uVar52 + 0x3c0 & 0xfc0 | uVar66) *
                                                                0x18),7);
                auVar170._4_4_ = uVar77;
                auVar170._0_4_ = uVar77;
                auVar170._8_4_ = uVar77;
                auVar170._12_4_ = uVar77;
                auVar170._16_4_ = uVar77;
                auVar170._20_4_ = uVar77;
                auVar170._24_4_ = uVar77;
                auVar170._28_4_ = uVar77;
                auVar94 = vpmovzxwd_avx2(auVar88);
                auVar94 = vpsubd_avx2(auVar94,auVar93);
                auVar94 = vpabsd_avx2(auVar94);
                auVar111 = vpmaxud_avx2(auVar170,auVar94);
                auVar94 = vpmovzxwd_avx2(auVar97);
                auVar94 = vpsubd_avx2(auVar94,auVar93);
                auVar94 = vpabsd_avx2(auVar94);
                auVar94 = vpmaxud_avx2(auVar170,auVar94);
                auVar88 = vpinsrw_avx(ZEXT216(*(ushort *)
                                               (lVar1 + (ulonglong)(uVar52 & 0xfc0 | uVar66) * 0x18)
                                             ),(uint)*(ushort *)
                                                      (lVar1 + (ulonglong)
                                                               (uVar52 + 0x40 & 0xfc0 | uVar66) *
                                                               0x18),1);
                auVar111 = vpmaxud_avx2(auVar94,auVar111);
                auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x80 & 0xfc0 | uVar66) *
                                                              0x18),2);
                auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0xc0 & 0xfc0 | uVar66) *
                                                              0x18),3);
                auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x100 & 0xfc0 | uVar66) *
                                                              0x18),4);
                auVar94 = vpmovzxwd_avx2(auVar120);
                auVar94 = vpsubd_avx2(auVar94,auVar93);
                auVar94 = vpabsd_avx2(auVar94);
                auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x140 & 0xfc0 | uVar66) *
                                                              0x18),5);
                auVar170 = vpmaxud_avx2(auVar170,auVar94);
                auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x180 & 0xfc0 | uVar66) *
                                                              0x18),6);
                auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                     (lVar1 + (ulonglong)
                                                              (uVar52 + 0x1c0 & 0xfc0 | uVar66) *
                                                              0x18),7);
                auVar94 = vpmovzxwd_avx2(auVar88);
                auVar94 = vpsubd_avx2(auVar94,auVar93);
                auVar94 = vpabsd_avx2(auVar94);
                auVar94 = vpmaxud_avx2(auVar170,auVar94);
                auVar94 = vpmaxud_avx2(auVar94,auVar111);
                auVar88 = vpmaxud_avx(auVar94._0_16_,auVar94._16_16_);
                auVar97 = vpshufd_avx(auVar88,0xee);
                auVar88 = vpmaxud_avx(auVar88,auVar97);
                auVar97 = vpshufd_avx(auVar88,0x55);
                auVar88 = vpmaxud_avx(auVar88,auVar97);
                uVar77 = auVar88._0_4_;
                if (uVar34 != uVar69) {
                  uVar56 = uVar69;
                  uVar54 = uVar51 + uVar69;
                  if ((uVar34 & 0x1e) == 0) goto LAB_180358bfd;
                  goto LAB_180358b6e;
                }
              }
            }
            uVar73 = uVar73 + 1;
          } while (uVar73 < uVar31 + 2);
          if (0xf < (int)uVar77) goto LAB_180358190;
        }
        *(byte *)(puVar63 + 10) = (byte)puVar63[10] | 0x20;
        uVar39 = uVar64 & 0xffffffff;
        uVar58 = uVar70;
        uVar34 = 0;
        while( true ) {
          uVar51 = (uint)uVar58;
          uVar49 = (uint)uVar39;
          uVar59 = 0;
          bVar41 = bVar40;
          if (uVar51 != 0) {
            bVar41 = *(byte *)(param_4 + 0x12 +
                              (ulonglong)((uVar49 & 0x3f) << 6 | uVar51 - 1 & 0x3f) * 0x18);
            uVar59 = (ulonglong)(uVar51 - 1);
            if (bVar40 < bVar41) {
              uVar59 = uVar58 & 0xffffffff;
              bVar41 = bVar40;
            }
          }
          if (uVar49 == 0) {
            uVar60 = 0;
          }
          else {
            bVar42 = *(byte *)(param_4 + 0x12 +
                              (ulonglong)((uVar49 - 1 & 0x3f) << 6 | uVar51 & 0x3f) * 0x18);
            uVar60 = uVar39;
            if (bVar42 <= bVar41) {
              uVar60 = (ulonglong)(uVar49 - 1);
              uVar59 = uVar58 & 0xffffffff;
              bVar41 = bVar42;
            }
          }
          if (uVar51 + 1 < 0x40) {
            bVar42 = *(byte *)(param_4 + 0x12 +
                              (ulonglong)((uVar49 & 0x3f) << 6 | uVar51 + 1) * 0x18);
            if (bVar42 <= bVar41) {
              uVar59 = (ulonglong)(uVar51 + 1);
              uVar60 = uVar39;
              bVar41 = bVar42;
            }
          }
          uVar52 = uVar49 + 1;
          if ((uVar52 < 0x40) &&
             (*(byte *)(param_4 + 0x12 + (ulonglong)(uVar52 * 0x40 | uVar51 & 0x3f) * 0x18) <=
              bVar41)) {
            uVar59 = uVar58 & 0xffffffff;
            uVar60 = (ulonglong)uVar52;
          }
          uVar52 = (uint)uVar59;
          uVar69 = (uint)uVar60;
          if ((uVar51 == uVar52) && (uVar49 == uVar69)) break;
          uVar49 = 1;
          if (1 < (int)uVar52) {
            uVar49 = uVar52;
          }
          uVar51 = 1;
          if (1 < (int)uVar69) {
            uVar51 = uVar69;
          }
          uVar72 = uVar52 + 2;
          if (0x3f < uVar52 + 2) {
            uVar72 = 0x40;
          }
          uVar77 = uVar69 + 2;
          if (0x3f < uVar69 + 2) {
            uVar77 = 0x40;
          }
          uVar69 = (uVar69 & 0x3f) << 6;
          if ((uVar72 < uVar49) || (uVar77 < uVar51)) {
            uVar39 = (ulonglong)(uVar69 | uVar52 & 0x3f);
          }
          else {
            iVar55 = uVar51 - 1;
            uVar49 = uVar49 - 1;
            uVar39 = (ulonglong)(uVar69 | uVar52 & 0x3f);
            uVar46 = *(ushort *)(lVar1 + uVar39 * 0x18);
            uVar54 = (uVar77 - uVar51) + 1;
            uVar69 = uVar54 & 0xe0;
            auVar94._4_2_ = uVar46;
            auVar94._0_4_ = CONCAT22(0,uVar46);
            auVar94._6_2_ = 0;
            auVar94._8_2_ = uVar46;
            auVar94._10_2_ = 0;
            auVar94._12_2_ = uVar46;
            auVar94._14_2_ = 0;
            auVar94._16_2_ = uVar46;
            auVar94._18_2_ = 0;
            auVar94._20_2_ = uVar46;
            auVar94._22_2_ = 0;
            auVar94._24_2_ = uVar46;
            auVar94._26_2_ = 0;
            auVar94._28_2_ = uVar46;
            auVar94._30_2_ = 0;
            uVar73 = uVar54 & 0xf8;
            uVar51 = uVar51 * 0x40;
            uVar52 = 0;
            do {
              uVar66 = uVar49 & 0x3f;
              iVar61 = iVar55;
              if (uVar54 < 8) {
LAB_180359530:
                iVar62 = uVar77 - iVar61;
                uVar56 = iVar61 << 6;
                do {
                  uVar4 = *(ushort *)(lVar1 + (ulonglong)(uVar56 & 0xfc0 | uVar66) * 0x18);
                  uVar67 = (uint)uVar4 - (uint)uVar46;
                  if ((uint)uVar4 < (uint)uVar46) {
                    uVar67 = CONCAT22(0,uVar46) - (uint)uVar4;
                  }
                  if (uVar52 <= uVar67) {
                    uVar52 = uVar67;
                  }
                  uVar56 = uVar56 + 0x40;
                  iVar62 = iVar62 + -1;
                } while (iVar62 != 0);
              }
              else {
                uVar56 = 0;
                if (uVar54 < 0x20) {
LAB_1803593ab:
                  auVar112._4_4_ = uVar52;
                  auVar112._0_4_ = uVar52;
                  auVar112._8_4_ = uVar52;
                  auVar112._12_4_ = uVar52;
                  auVar112._16_4_ = uVar52;
                  auVar112._20_4_ = uVar52;
                  auVar112._24_4_ = uVar52;
                  auVar112._28_4_ = uVar52;
                  iVar61 = uVar56 - uVar73;
                  iVar62 = uVar56 << 6;
                  do {
                    auVar88 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                   (lVar1 + (ulonglong)
                                                            ((uVar51 + iVar62) - 0x40 & 0xfc0 |
                                                            uVar66) * 0x18)),
                                          (uint)*(ushort *)
                                                 (lVar1 + (ulonglong)
                                                          (uVar51 + iVar62 & 0xfc0 | uVar66) * 0x18)
                                          ,1);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar51 + 0x40 + iVar62 & 0xfc0 |
                                                                  uVar66) * 0x18),2);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar51 + 0x80 + iVar62 & 0xfc0 |
                                                                  uVar66) * 0x18),3);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar51 + 0xc0 + iVar62 & 0xfc0 |
                                                                  uVar66) * 0x18),4);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar51 + iVar62 + 0x100 & 0xfc0 |
                                                                  uVar66) * 0x18),5);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar51 + iVar62 + 0x140 & 0xfc0 |
                                                                  uVar66) * 0x18),6);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar51 + iVar62 + 0x180 & 0xfc0 |
                                                                  uVar66) * 0x18),7);
                    auVar93 = vpmovzxwd_avx2(auVar88);
                    auVar93 = vpsubd_avx2(auVar93,auVar94);
                    auVar93 = vpabsd_avx2(auVar93);
                    auVar112 = vpmaxud_avx2(auVar112,auVar93);
                    iVar62 = iVar62 + 0x200;
                    iVar61 = iVar61 + 8;
                  } while (iVar61 != 0);
                  auVar88 = vpmaxud_avx(auVar112._0_16_,auVar112._16_16_);
                  auVar97 = vpshufd_avx(auVar88,0xee);
                  auVar88 = vpmaxud_avx(auVar88,auVar97);
                  auVar97 = vpshufd_avx(auVar88,0x55);
                  auVar88 = vpmaxud_avx(auVar88,auVar97);
                  uVar52 = auVar88._0_4_;
                  iVar61 = iVar55 + uVar73;
                  if (uVar54 != uVar73) goto LAB_180359530;
                }
                else {
                  auVar111._4_4_ = uVar52;
                  auVar111._0_4_ = uVar52;
                  auVar111._8_4_ = uVar52;
                  auVar111._12_4_ = uVar52;
                  auVar111._16_4_ = uVar52;
                  auVar111._20_4_ = uVar52;
                  auVar111._24_4_ = uVar52;
                  auVar111._28_4_ = uVar52;
                  uVar52 = uVar51;
                  auVar93 = auVar111;
                  auVar170 = auVar111;
                  auVar112 = auVar111;
                  uVar56 = uVar69;
                  do {
                    auVar88 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                   (lVar1 + (ulonglong)
                                                            (uVar52 - 0x40 & 0xfc0 | uVar66) * 0x18)
                                                 ),(uint)*(ushort *)
                                                          (lVar1 + (ulonglong)
                                                                   (uVar52 & 0xfc0 | uVar66) * 0x18)
                                          ,1);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0x40 & 0xfc0 | uVar66) *
                                                                  0x18),2);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0x80 & 0xfc0 | uVar66) *
                                                                  0x18),3);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0xc0 & 0xfc0 | uVar66) *
                                                                  0x18),4);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0x100 & 0xfc0 | uVar66)
                                                                  * 0x18),5);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0x140 & 0xfc0 | uVar66)
                                                                  * 0x18),6);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0x180 & 0xfc0 | uVar66)
                                                                  * 0x18),7);
                    auVar97 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                   (lVar1 + (ulonglong)
                                                            (uVar52 + 0x1c0 & 0xfc0 | uVar66) * 0x18
                                                   )),
                                          (uint)*(ushort *)
                                                 (lVar1 + (ulonglong)
                                                          (uVar52 + 0x200 & 0xfc0 | uVar66) * 0x18),
                                          1);
                    auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0x240 & 0xfc0 | uVar66)
                                                                  * 0x18),2);
                    auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0x280 & 0xfc0 | uVar66)
                                                                  * 0x18),3);
                    auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0x2c0 & 0xfc0 | uVar66)
                                                                  * 0x18),4);
                    auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0x300 & 0xfc0 | uVar66)
                                                                  * 0x18),5);
                    auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0x340 & 0xfc0 | uVar66)
                                                                  * 0x18),6);
                    auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar52 + 0x380 & 0xfc0 | uVar66)
                                                                  * 0x18),7);
                    auVar120 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                    (lVar1 + (ulonglong)
                                                             (uVar52 + 0x3c0 & 0xfc0 | uVar66) *
                                                             0x18)),
                                           (uint)*(ushort *)
                                                  (lVar1 + (ulonglong)
                                                           (uVar52 + 0x400 & 0xfc0 | uVar66) * 0x18)
                                           ,1);
                    auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar52 + 0x440 & 0xfc0 | uVar66
                                                                    ) * 0x18),2);
                    auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar52 + 0x480 & 0xfc0 | uVar66
                                                                    ) * 0x18),3);
                    auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar52 + 0x4c0 & 0xfc0 | uVar66
                                                                    ) * 0x18),4);
                    auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar52 + 0x500 & 0xfc0 | uVar66
                                                                    ) * 0x18),5);
                    auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar52 + 0x540 & 0xfc0 | uVar66
                                                                    ) * 0x18),6);
                    auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar52 + 0x580 & 0xfc0 | uVar66
                                                                    ) * 0x18),7);
                    auVar118 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                    (lVar1 + (ulonglong)
                                                             (uVar52 + 0x5c0 & 0xfc0 | uVar66) *
                                                             0x18)),
                                           (uint)*(ushort *)
                                                  (lVar1 + (ulonglong)
                                                           (uVar52 + 0x600 & 0xfc0 | uVar66) * 0x18)
                                           ,1);
                    auVar118 = vpinsrw_avx(auVar118,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar52 + 0x640 & 0xfc0 | uVar66
                                                                    ) * 0x18),2);
                    auVar118 = vpinsrw_avx(auVar118,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar52 + 0x680 & 0xfc0 | uVar66
                                                                    ) * 0x18),3);
                    auVar118 = vpinsrw_avx(auVar118,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar52 + 0x6c0 & 0xfc0 | uVar66
                                                                    ) * 0x18),4);
                    auVar118 = vpinsrw_avx(auVar118,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar52 + 0x700 & 0xfc0 | uVar66
                                                                    ) * 0x18),5);
                    auVar118 = vpinsrw_avx(auVar118,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar52 + 0x740 & 0xfc0 | uVar66
                                                                    ) * 0x18),6);
                    auVar118 = vpinsrw_avx(auVar118,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar52 + 0x780 & 0xfc0 | uVar66
                                                                    ) * 0x18),7);
                    auVar95 = vpmovzxwd_avx2(auVar88);
                    auVar113 = vpmovzxwd_avx2(auVar97);
                    auVar114 = vpmovzxwd_avx2(auVar120);
                    auVar25 = vpmovzxwd_avx2(auVar118);
                    auVar95 = vpsubd_avx2(auVar95,auVar94);
                    auVar113 = vpsubd_avx2(auVar113,auVar94);
                    auVar114 = vpsubd_avx2(auVar114,auVar94);
                    auVar25 = vpsubd_avx2(auVar25,auVar94);
                    auVar95 = vpabsd_avx2(auVar95);
                    auVar111 = vpmaxud_avx2(auVar111,auVar95);
                    auVar95 = vpabsd_avx2(auVar113);
                    auVar93 = vpmaxud_avx2(auVar93,auVar95);
                    auVar95 = vpabsd_avx2(auVar114);
                    auVar170 = vpmaxud_avx2(auVar170,auVar95);
                    auVar95 = vpabsd_avx2(auVar25);
                    auVar112 = vpmaxud_avx2(auVar112,auVar95);
                    uVar52 = uVar52 + 0x800;
                    uVar56 = uVar56 - 0x20;
                  } while (uVar56 != 0);
                  auVar93 = vpmaxud_avx2(auVar111,auVar93);
                  auVar111 = vpmaxud_avx2(auVar170,auVar112);
                  auVar93 = vpmaxud_avx2(auVar93,auVar111);
                  auVar88 = vpmaxud_avx(auVar93._0_16_,auVar93._16_16_);
                  auVar97 = vpshufd_avx(auVar88,0xee);
                  auVar88 = vpmaxud_avx(auVar88,auVar97);
                  auVar97 = vpshufd_avx(auVar88,0x55);
                  auVar88 = vpmaxud_avx(auVar88,auVar97);
                  uVar52 = auVar88._0_4_;
                  if (uVar54 != uVar69) {
                    iVar61 = uVar69 + iVar55;
                    uVar56 = uVar69;
                    if ((uVar54 & 0x18) == 0) goto LAB_180359530;
                    goto LAB_1803593ab;
                  }
                }
              }
              uVar49 = uVar49 + 1;
            } while (uVar49 != uVar72);
            if (0x10 < (int)uVar52) break;
          }
          pbVar2 = (byte *)(param_4 + 0x1a + uVar39 * 0x18);
          *pbVar2 = *pbVar2 | 0x20;
          if ((*(char *)(param_4 + 0x12 + uVar39 * 0x18) == '\0') ||
             (bVar78 = 8 < uVar34, uVar39 = uVar60, uVar58 = uVar59, uVar34 = uVar34 + 1, bVar78))
          break;
        }
        iVar55 = 0;
        uVar58 = uVar64 & 0xffffffff;
        uVar39 = uVar70;
        do {
          uVar34 = (uint)uVar39;
          uVar49 = (uint)uVar58;
          uVar59 = 0;
          bVar41 = bVar40;
          if (uVar34 != 0) {
            bVar41 = *(byte *)(param_4 + 0x12 +
                              (ulonglong)((uVar49 & 0x3f) << 6 | uVar34 - 1 & 0x3f) * 0x18);
            uVar59 = (ulonglong)(uVar34 - 1);
            if (bVar41 < bVar40) {
              uVar59 = uVar39 & 0xffffffff;
              bVar41 = bVar40;
            }
          }
          if (uVar49 == 0) {
            uVar60 = 0;
          }
          else {
            bVar42 = *(byte *)(param_4 + 0x12 +
                              (ulonglong)((uVar49 - 1 & 0x3f) << 6 | uVar34 & 0x3f) * 0x18);
            uVar60 = uVar58;
            if (bVar41 <= bVar42) {
              uVar60 = (ulonglong)(uVar49 - 1);
              uVar59 = uVar39 & 0xffffffff;
              bVar41 = bVar42;
            }
          }
          if (uVar34 + 1 < 0x40) {
            bVar42 = *(byte *)(param_4 + 0x12 +
                              (ulonglong)((uVar49 & 0x3f) << 6 | uVar34 + 1) * 0x18);
            if (bVar41 <= bVar42) {
              uVar59 = (ulonglong)(uVar34 + 1);
              uVar60 = uVar58;
              bVar41 = bVar42;
            }
          }
          uVar51 = uVar49 + 1;
          if ((uVar51 < 0x40) &&
             (bVar41 <= *(byte *)(param_4 + 0x12 + (ulonglong)(uVar51 * 0x40 | uVar34 & 0x3f) * 0x18
                                 ))) {
            uVar59 = uVar39 & 0xffffffff;
            uVar60 = (ulonglong)uVar51;
          }
          uVar52 = (uint)uVar59;
          uVar51 = (uint)uVar60;
          if ((uVar34 == uVar52) && (uVar49 == uVar51)) break;
          uVar34 = 1;
          if (1 < (int)uVar52) {
            uVar34 = uVar52;
          }
          uVar49 = 1;
          if (1 < (int)uVar51) {
            uVar49 = uVar51;
          }
          uVar69 = uVar52 + 2;
          if (0x3f < uVar52 + 2) {
            uVar69 = 0x40;
          }
          uVar72 = uVar51 + 2;
          if (0x3f < uVar51 + 2) {
            uVar72 = 0x40;
          }
          uVar51 = (uVar51 & 0x3f) << 6;
          if ((uVar69 < uVar34) || (uVar72 < uVar49)) {
            uVar39 = (ulonglong)(uVar51 | uVar52 & 0x3f);
          }
          else {
            iVar61 = uVar49 - 1;
            uVar34 = uVar34 - 1;
            uVar39 = (ulonglong)(uVar51 | uVar52 & 0x3f);
            uVar46 = *(ushort *)(lVar1 + uVar39 * 0x18);
            uVar73 = (uVar72 - uVar49) + 1;
            uVar52 = uVar73 & 0xe0;
            auVar95._4_2_ = uVar46;
            auVar95._0_4_ = CONCAT22(0,uVar46);
            auVar95._6_2_ = 0;
            auVar95._8_2_ = uVar46;
            auVar95._10_2_ = 0;
            auVar95._12_2_ = uVar46;
            auVar95._14_2_ = 0;
            auVar95._16_2_ = uVar46;
            auVar95._18_2_ = 0;
            auVar95._20_2_ = uVar46;
            auVar95._22_2_ = 0;
            auVar95._24_2_ = uVar46;
            auVar95._26_2_ = 0;
            auVar95._28_2_ = uVar46;
            auVar95._30_2_ = 0;
            uVar77 = uVar73 & 0xf8;
            uVar49 = uVar49 * 0x40;
            uVar51 = 0;
            do {
              uVar54 = uVar34 & 0x3f;
              iVar62 = iVar61;
              if (uVar73 < 8) {
LAB_180359e61:
                iVar65 = uVar72 - iVar62;
                uVar66 = iVar62 << 6;
                do {
                  uVar4 = *(ushort *)(lVar1 + (ulonglong)(uVar66 & 0xfc0 | uVar54) * 0x18);
                  uVar56 = (uint)uVar4 - (uint)uVar46;
                  if ((uint)uVar4 < (uint)uVar46) {
                    uVar56 = CONCAT22(0,uVar46) - (uint)uVar4;
                  }
                  if (uVar51 <= uVar56) {
                    uVar51 = uVar56;
                  }
                  uVar66 = uVar66 + 0x40;
                  iVar65 = iVar65 + -1;
                } while (iVar65 != 0);
              }
              else {
                uVar66 = 0;
                if (uVar73 < 0x20) {
LAB_180359cdd:
                  auVar114._4_4_ = uVar51;
                  auVar114._0_4_ = uVar51;
                  auVar114._8_4_ = uVar51;
                  auVar114._12_4_ = uVar51;
                  auVar114._16_4_ = uVar51;
                  auVar114._20_4_ = uVar51;
                  auVar114._24_4_ = uVar51;
                  auVar114._28_4_ = uVar51;
                  iVar65 = uVar66 - uVar77;
                  iVar62 = uVar66 << 6;
                  do {
                    auVar88 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                   (lVar1 + (ulonglong)
                                                            ((uVar49 + iVar62) - 0x40 & 0xfc0 |
                                                            uVar54) * 0x18)),
                                          (uint)*(ushort *)
                                                 (lVar1 + (ulonglong)
                                                          (uVar49 + iVar62 & 0xfc0 | uVar54) * 0x18)
                                          ,1);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar49 + 0x40 + iVar62 & 0xfc0 |
                                                                  uVar54) * 0x18),2);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar49 + 0x80 + iVar62 & 0xfc0 |
                                                                  uVar54) * 0x18),3);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar49 + 0xc0 + iVar62 & 0xfc0 |
                                                                  uVar54) * 0x18),4);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar49 + iVar62 + 0x100 & 0xfc0 |
                                                                  uVar54) * 0x18),5);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar49 + iVar62 + 0x140 & 0xfc0 |
                                                                  uVar54) * 0x18),6);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar49 + iVar62 + 0x180 & 0xfc0 |
                                                                  uVar54) * 0x18),7);
                    auVar93 = vpmovzxwd_avx2(auVar88);
                    auVar93 = vpsubd_avx2(auVar93,auVar95);
                    auVar93 = vpabsd_avx2(auVar93);
                    auVar114 = vpmaxud_avx2(auVar114,auVar93);
                    iVar62 = iVar62 + 0x200;
                    iVar65 = iVar65 + 8;
                  } while (iVar65 != 0);
                  auVar88 = vpmaxud_avx(auVar114._0_16_,auVar114._16_16_);
                  auVar97 = vpshufd_avx(auVar88,0xee);
                  auVar88 = vpmaxud_avx(auVar88,auVar97);
                  auVar97 = vpshufd_avx(auVar88,0x55);
                  auVar88 = vpmaxud_avx(auVar88,auVar97);
                  uVar51 = auVar88._0_4_;
                  iVar62 = iVar61 + uVar77;
                  if (uVar73 != uVar77) goto LAB_180359e61;
                }
                else {
                  auVar113._4_4_ = uVar51;
                  auVar113._0_4_ = uVar51;
                  auVar113._8_4_ = uVar51;
                  auVar113._12_4_ = uVar51;
                  auVar113._16_4_ = uVar51;
                  auVar113._20_4_ = uVar51;
                  auVar113._24_4_ = uVar51;
                  auVar113._28_4_ = uVar51;
                  uVar51 = uVar49;
                  auVar93 = auVar113;
                  auVar94 = auVar113;
                  auVar111 = auVar113;
                  uVar66 = uVar52;
                  do {
                    auVar88 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                   (lVar1 + (ulonglong)
                                                            (uVar51 - 0x40 & 0xfc0 | uVar54) * 0x18)
                                                 ),(uint)*(ushort *)
                                                          (lVar1 + (ulonglong)
                                                                   (uVar51 & 0xfc0 | uVar54) * 0x18)
                                          ,1);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar51 + 0x40 & 0xfc0 | uVar54) *
                                                                  0x18),2);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar51 + 0x80 & 0xfc0 | uVar54) *
                                                                  0x18),3);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar51 + 0xc0 & 0xfc0 | uVar54) *
                                                                  0x18),4);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar51 + 0x100 & 0xfc0 | uVar54)
                                                                  * 0x18),5);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar51 + 0x140 & 0xfc0 | uVar54)
                                                                  * 0x18),6);
                    auVar88 = vpinsrw_avx(auVar88,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar51 + 0x180 & 0xfc0 | uVar54)
                                                                  * 0x18),7);
                    auVar97 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                   (lVar1 + (ulonglong)
                                                            (uVar51 + 0x1c0 & 0xfc0 | uVar54) * 0x18
                                                   )),
                                          (uint)*(ushort *)
                                                 (lVar1 + (ulonglong)
                                                          (uVar51 + 0x200 & 0xfc0 | uVar54) * 0x18),
                                          1);
                    auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar51 + 0x240 & 0xfc0 | uVar54)
                                                                  * 0x18),2);
                    auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar51 + 0x280 & 0xfc0 | uVar54)
                                                                  * 0x18),3);
                    auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar51 + 0x2c0 & 0xfc0 | uVar54)
                                                                  * 0x18),4);
                    auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar51 + 0x300 & 0xfc0 | uVar54)
                                                                  * 0x18),5);
                    auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar51 + 0x340 & 0xfc0 | uVar54)
                                                                  * 0x18),6);
                    auVar97 = vpinsrw_avx(auVar97,(uint)*(ushort *)
                                                         (lVar1 + (ulonglong)
                                                                  (uVar51 + 0x380 & 0xfc0 | uVar54)
                                                                  * 0x18),7);
                    auVar120 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                    (lVar1 + (ulonglong)
                                                             (uVar51 + 0x3c0 & 0xfc0 | uVar54) *
                                                             0x18)),
                                           (uint)*(ushort *)
                                                  (lVar1 + (ulonglong)
                                                           (uVar51 + 0x400 & 0xfc0 | uVar54) * 0x18)
                                           ,1);
                    auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar51 + 0x440 & 0xfc0 | uVar54
                                                                    ) * 0x18),2);
                    auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar51 + 0x480 & 0xfc0 | uVar54
                                                                    ) * 0x18),3);
                    auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar51 + 0x4c0 & 0xfc0 | uVar54
                                                                    ) * 0x18),4);
                    auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar51 + 0x500 & 0xfc0 | uVar54
                                                                    ) * 0x18),5);
                    auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar51 + 0x540 & 0xfc0 | uVar54
                                                                    ) * 0x18),6);
                    auVar120 = vpinsrw_avx(auVar120,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar51 + 0x580 & 0xfc0 | uVar54
                                                                    ) * 0x18),7);
                    auVar118 = vpinsrw_avx(ZEXT216(*(ushort *)
                                                    (lVar1 + (ulonglong)
                                                             (uVar51 + 0x5c0 & 0xfc0 | uVar54) *
                                                             0x18)),
                                           (uint)*(ushort *)
                                                  (lVar1 + (ulonglong)
                                                           (uVar51 + 0x600 & 0xfc0 | uVar54) * 0x18)
                                           ,1);
                    auVar118 = vpinsrw_avx(auVar118,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar51 + 0x640 & 0xfc0 | uVar54
                                                                    ) * 0x18),2);
                    auVar118 = vpinsrw_avx(auVar118,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar51 + 0x680 & 0xfc0 | uVar54
                                                                    ) * 0x18),3);
                    auVar118 = vpinsrw_avx(auVar118,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar51 + 0x6c0 & 0xfc0 | uVar54
                                                                    ) * 0x18),4);
                    auVar118 = vpinsrw_avx(auVar118,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar51 + 0x700 & 0xfc0 | uVar54
                                                                    ) * 0x18),5);
                    auVar118 = vpinsrw_avx(auVar118,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar51 + 0x740 & 0xfc0 | uVar54
                                                                    ) * 0x18),6);
                    auVar118 = vpinsrw_avx(auVar118,(uint)*(ushort *)
                                                           (lVar1 + (ulonglong)
                                                                    (uVar51 + 0x780 & 0xfc0 | uVar54
                                                                    ) * 0x18),7);
                    auVar170 = vpmovzxwd_avx2(auVar88);
                    auVar112 = vpmovzxwd_avx2(auVar97);
                    auVar114 = vpmovzxwd_avx2(auVar120);
                    auVar25 = vpmovzxwd_avx2(auVar118);
                    auVar170 = vpsubd_avx2(auVar170,auVar95);
                    auVar112 = vpsubd_avx2(auVar112,auVar95);
                    auVar114 = vpsubd_avx2(auVar114,auVar95);
                    auVar25 = vpsubd_avx2(auVar25,auVar95);
                    auVar170 = vpabsd_avx2(auVar170);
                    auVar113 = vpmaxud_avx2(auVar113,auVar170);
                    auVar170 = vpabsd_avx2(auVar112);
                    auVar93 = vpmaxud_avx2(auVar93,auVar170);
                    auVar170 = vpabsd_avx2(auVar114);
                    auVar94 = vpmaxud_avx2(auVar94,auVar170);
                    auVar170 = vpabsd_avx2(auVar25);
                    auVar111 = vpmaxud_avx2(auVar111,auVar170);
                    uVar51 = uVar51 + 0x800;
                    uVar66 = uVar66 - 0x20;
                  } while (uVar66 != 0);
                  auVar93 = vpmaxud_avx2(auVar113,auVar93);
                  auVar94 = vpmaxud_avx2(auVar94,auVar111);
                  auVar93 = vpmaxud_avx2(auVar93,auVar94);
                  auVar88 = vpmaxud_avx(auVar93._0_16_,auVar93._16_16_);
                  auVar97 = vpshufd_avx(auVar88,0xee);
                  auVar88 = vpmaxud_avx(auVar88,auVar97);
                  auVar97 = vpshufd_avx(auVar88,0x55);
                  auVar88 = vpmaxud_avx(auVar88,auVar97);
                  uVar51 = auVar88._0_4_;
                  if (uVar73 != uVar52) {
                    uVar66 = uVar52;
                    iVar62 = uVar52 + iVar61;
                    if ((uVar73 & 0x18) == 0) goto LAB_180359e61;
                    goto LAB_180359cdd;
                  }
                }
              }
              uVar34 = uVar34 + 1;
            } while (uVar34 != uVar69);
            if (0x10 < (int)uVar51) break;
          }
          pbVar2 = (byte *)(param_4 + 0x1a + uVar39 * 0x18);
          *pbVar2 = *pbVar2 | 0x20;
          iVar55 = iVar55 + 1;
          uVar58 = uVar60;
          uVar39 = uVar59;
        } while (iVar55 != 10);
      }
LAB_180358190:
      uVar39 = (ulonglong)*puVar63;
      uVar46 = 500;
      if (*(char *)(param_4 + 4) == '\x0f') {
        uVar46 = 0x200;
      }
      if ((*puVar63 <= uVar46) ||
         (((uVar39 = (ulonglong)uVar50, uVar50 != 4 && (uVar50 != 1)) || ((char)puVar63[7] != '\0'))
         )) goto LAB_180358070;
      auVar176 = ZEXT1664(auVar176._0_16_);
      auVar179._0_8_ = FUN_18035e800(param_1,uVar32,uVar64 & 0xffffffff | uVar26);
      auVar179._8_56_ = extraout_var_01;
      auVar179 = ZEXT1664(auVar179._0_16_);
      uVar34 = 100;
      if (-1 < (char)puVar63[10]) {
        uVar34 = 400;
      }
      FUN_18035dd30(param_1,uVar32,uVar64 & 0xffffffff | uVar26);
      if (DAT_1804e4510 < extraout_XMM0_Da) {
        dVar154 = (double)(uVar64 & 0xffffffff | uVar26) * DAT_18050ffe0;
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x3c) < DAT_180580178) {
          auVar204 = ZEXT864((ulonglong)dVar154);
          FUN_1804d5384(&DAT_180580178);
          dVar154 = auVar204._0_8_;
          if (DAT_180580178 == -1) {
            memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
            memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
            _DAT_18057fc58 = _DAT_18050fb38;
            uRam000000018057fc60 = _UNK_18050fb40;
            uRam000000018057fc68 = _UNK_18050fb48;
            uRam000000018057fc70 = _UNK_18050fb50;
            _DAT_18057fc78 = _DAT_18050fb58;
            uRam000000018057fc80 = _UNK_18050fb60;
            uRam000000018057fc88 = _UNK_18050fb68;
            uRam000000018057fc90 = _UNK_18050fb70;
            _DAT_18057fc98 = _DAT_18050fb78;
            uRam000000018057fca0 = _UNK_18050fb80;
            uRam000000018057fca8 = _UNK_18050fb88;
            uRam000000018057fcb0 = _UNK_18050fb90;
            _DAT_18057fcb8 = _DAT_18050fb98;
            uRam000000018057fcc0 = _UNK_18050fba0;
            uRam000000018057fcc8 = _UNK_18050fba8;
            uRam000000018057fcd0 = _UNK_18050fbb0;
            _DAT_18057fcd8 = _DAT_18050fbb8;
            uRam000000018057fce0 = _UNK_18050fbc0;
            uRam000000018057fce8 = _UNK_18050fbc8;
            uRam000000018057fcf0 = _UNK_18050fbd0;
            _DAT_18057fcf8 = _DAT_18050fbd8;
            uRam000000018057fd00 = _UNK_18050fbe0;
            uRam000000018057fd08 = _UNK_18050fbe8;
            uRam000000018057fd10 = _UNK_18050fbf0;
            _DAT_18057fd18 = _DAT_18050fbf8;
            uRam000000018057fd20 = _UNK_18050fc00;
            uRam000000018057fd28 = _UNK_18050fc08;
            uRam000000018057fd30 = _UNK_18050fc10;
            _DAT_18057fd38 = _DAT_18050fc18;
            uRam000000018057fd40 = _UNK_18050fc20;
            uRam000000018057fd48 = _UNK_18050fc28;
            uRam000000018057fd50 = _UNK_18050fc30;
            DAT_180580158 = _DAT_1804e5000;
            DAT_180580160 = _UNK_1804e5008;
            uRam0000000180580168 = _UNK_1804e5010;
            uRam0000000180580170 = _UNK_1804e5018;
            lVar48 = 0;
            do {
              bVar40 = (&DAT_18057fc58)[(uint)lVar48 & 0xfe];
              (&DAT_18057fd58)[lVar48] = bVar40;
              (&DAT_18057ff58)[lVar48] = bVar40 + (bVar40 / 3 & 0xfc) * -3;
              bVar40 = (&DAT_18057fc58)[(uint)lVar48 + 1 & 0xff];
              (&DAT_18057fd59)[lVar48] = bVar40;
              (&DAT_18057ff59)[lVar48] = bVar40 + (bVar40 / 3 & 0xfc) * -3;
              lVar48 = lVar48 + 2;
            } while (lVar48 != 0x200);
            auVar204 = ZEXT1664(auVar204._0_16_);
            auVar179 = ZEXT1664(auVar179._0_16_);
            auVar176 = ZEXT1664(auVar176._0_16_);
            _Init_thread_footer(&DAT_180580178);
            dVar154 = auVar204._0_8_;
            dVar186 = DAT_180510088;
          }
        }
        FUN_1800e2760(&DAT_18057f738,dVar175,dVar154);
        uVar34 = 0x14;
        if ((float)(extraout_XMM0_Da_00 & DAT_1804e4908) < auVar176._0_4_) {
          *(undefined1 *)(puVar63 + 7) = 9;
          uVar49 = local_1f8 * 0x27d4eb2f + iVar36;
          uVar49 = (uVar49 >> 0xd ^ uVar49) * 0x4bf19f61;
          uVar49 = uVar49 >> 0x10 ^ uVar49;
          *(char *)(puVar63 + 4) = (char)uVar49 + (char)(uVar49 / 0x12) * -0x12 + '\x02';
        }
      }
      uVar39 = (ulonglong)(uVar64 == 0x3f);
      if ((uVar64 == 0 || (uVar70 == 0x3f || uVar70 == 0)) || uVar64 == 0x3f) {
        cVar27 = (char)puVar63[10];
joined_r0x000180358369:
        if (-1 < cVar27) {
          uVar34 = (uint)local_300;
          uVar50 = uVar34 + 1;
          uVar49 = ((uint)(local_300 >> 0x10) ^ uVar34 ^ 0x3d) * 9;
          uVar49 = (uVar49 >> 4 ^ uVar49) * 0x27d4eb2d;
          uVar49 = (uVar49 >> 0xf ^ uVar49) * -0x3d70a3d7;
          local_300 = (ulonglong)uVar50;
          if ((uVar49 >> 1 | (uint)((uVar49 & 1) != 0) << 0x1f) < 0x51eb852) {
LAB_180358c50:
            fVar85 = auVar179._0_4_;
            auVar88 = vpmovzxbd_avx(ZEXT416(*(uint *)(puVar63 + 3)));
            auVar88 = vcvtdq2ps_avx(auVar88);
            auVar109._4_4_ = DAT_1804e4f54;
            auVar109._0_4_ = DAT_1804e4f54;
            auVar109._8_4_ = DAT_1804e4f54;
            auVar109._12_4_ = DAT_1804e4f54;
            auVar97 = vdivps_avx(auVar88,auVar109);
            auVar110._4_4_ = DAT_1804e1fd4;
            auVar110._0_4_ = DAT_1804e1fd4;
            auVar110._8_4_ = DAT_1804e1fd4;
            auVar110._12_4_ = DAT_1804e1fd4;
            auVar88 = vcmpps_avx(auVar110,auVar97,1);
            auVar88 = vshufps_avx(auVar88,auVar88,0x50);
            uVar37 = vmovmskpd_avx(auVar88);
            bVar40 = (byte)uVar37;
            uVar49 = (uint)local_300;
            uVar34 = (uint)(local_300 >> 0x10);
            if ((bVar40 >> 1 & bVar40) == 1) {
              uVar34 = (uVar34 ^ uVar49 ^ 0x3d) * 9;
              uVar34 = (uVar34 >> 4 ^ uVar34) * 0x27d4eb2d;
              cVar27 = '\x06' - (((byte)(uVar34 >> 0xf) ^ (byte)uVar34) & 1);
LAB_180358cbc:
              *(char *)(puVar63 + 7) = cVar27;
              local_300 = (ulonglong)(uVar49 + 1);
            }
            else {
              auVar88 = vmovshdup_avx(auVar97);
              if ((~bVar40 & 1) != 0 || auVar176._0_4_ <= auVar88._0_4_) {
                if (DAT_1804e4580 < auVar97._0_4_) {
                  uVar34 = (uVar34 ^ uVar49 ^ 0x3d) * 9;
                  uVar34 = (uVar34 >> 4 ^ uVar34) * 0x27d4eb2d;
                  cVar27 = ((uVar34 >> 0xf ^ uVar34) * -0x55555555 < 0x55555556) * '\x04' + '\x01';
                  goto LAB_180358cbc;
                }
                dVar154 = (double)(int)uVar35;
                dVar186 = dVar154 * dVar182 + DAT_1805100c0;
                if ((*(int *)(*(longlong *)
                               ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                             0x3c) < DAT_180580178) &&
                   (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
                  memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
                  memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
                  _DAT_18057fc58 = _DAT_18050fb38;
                  uRam000000018057fc60 = _UNK_18050fb40;
                  uRam000000018057fc68 = _UNK_18050fb48;
                  uRam000000018057fc70 = _UNK_18050fb50;
                  _DAT_18057fc78 = _DAT_18050fb58;
                  uRam000000018057fc80 = _UNK_18050fb60;
                  uRam000000018057fc88 = _UNK_18050fb68;
                  uRam000000018057fc90 = _UNK_18050fb70;
                  _DAT_18057fc98 = _DAT_18050fb78;
                  uRam000000018057fca0 = _UNK_18050fb80;
                  uRam000000018057fca8 = _UNK_18050fb88;
                  uRam000000018057fcb0 = _UNK_18050fb90;
                  _DAT_18057fcb8 = _DAT_18050fb98;
                  uRam000000018057fcc0 = _UNK_18050fba0;
                  uRam000000018057fcc8 = _UNK_18050fba8;
                  uRam000000018057fcd0 = _UNK_18050fbb0;
                  _DAT_18057fcd8 = _DAT_18050fbb8;
                  uRam000000018057fce0 = _UNK_18050fbc0;
                  uRam000000018057fce8 = _UNK_18050fbc8;
                  uRam000000018057fcf0 = _UNK_18050fbd0;
                  _DAT_18057fcf8 = _DAT_18050fbd8;
                  uRam000000018057fd00 = _UNK_18050fbe0;
                  uRam000000018057fd08 = _UNK_18050fbe8;
                  uRam000000018057fd10 = _UNK_18050fbf0;
                  _DAT_18057fd18 = _DAT_18050fbf8;
                  uRam000000018057fd20 = _UNK_18050fc00;
                  uRam000000018057fd28 = _UNK_18050fc08;
                  uRam000000018057fd30 = _UNK_18050fc10;
                  _DAT_18057fd38 = _DAT_18050fc18;
                  uRam000000018057fd40 = _UNK_18050fc20;
                  uRam000000018057fd48 = _UNK_18050fc28;
                  uRam000000018057fd50 = _UNK_18050fc30;
                  DAT_180580158 = _DAT_1804e5000;
                  DAT_180580160 = _UNK_1804e5008;
                  uRam0000000180580168 = _UNK_1804e5010;
                  uRam0000000180580170 = _UNK_1804e5018;
                  lVar48 = 0;
                  do {
                    bVar40 = (&DAT_18057fc58)[(uint)lVar48 & 0xfe];
                    (&DAT_18057fd58)[lVar48] = bVar40;
                    (&DAT_18057ff58)[lVar48] = bVar40 + (bVar40 / 3 & 0xfc) * -3;
                    bVar40 = (&DAT_18057fc58)[(uint)lVar48 + 1 & 0xff];
                    (&DAT_18057fd59)[lVar48] = bVar40;
                    (&DAT_18057ff59)[lVar48] = bVar40 + (bVar40 / 3 & 0xfc) * -3;
                    lVar48 = lVar48 + 2;
                  } while (lVar48 != 0x200);
                  auVar179 = ZEXT1664(auVar179._0_16_);
                  auVar176 = ZEXT1664(auVar176._0_16_);
                  _Init_thread_footer(&DAT_180580178);
                }
                auVar204._0_8_ = FUN_1800e2760(&DAT_18057f738,dVar6,dVar186);
                auVar204._8_56_ = extraout_var_02;
                auVar204 = ZEXT1664(auVar204._0_16_);
                dVar186 = dVar154 * DAT_1804e7a28 + DAT_1805100c8;
                if (*(int *)(*(longlong *)
                              ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                            0x3c) < DAT_180580178) {
                  auVar180 = ZEXT864((ulonglong)dVar186);
                  FUN_1804d5384(&DAT_180580178);
                  dVar186 = auVar180._0_8_;
                  if (DAT_180580178 == -1) {
                    memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
                    memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
                    _DAT_18057fc58 = _DAT_18050fb38;
                    uRam000000018057fc60 = _UNK_18050fb40;
                    uRam000000018057fc68 = _UNK_18050fb48;
                    uRam000000018057fc70 = _UNK_18050fb50;
                    _DAT_18057fc78 = _DAT_18050fb58;
                    uRam000000018057fc80 = _UNK_18050fb60;
                    uRam000000018057fc88 = _UNK_18050fb68;
                    uRam000000018057fc90 = _UNK_18050fb70;
                    _DAT_18057fc98 = _DAT_18050fb78;
                    uRam000000018057fca0 = _UNK_18050fb80;
                    uRam000000018057fca8 = _UNK_18050fb88;
                    uRam000000018057fcb0 = _UNK_18050fb90;
                    _DAT_18057fcb8 = _DAT_18050fb98;
                    uRam000000018057fcc0 = _UNK_18050fba0;
                    uRam000000018057fcc8 = _UNK_18050fba8;
                    uRam000000018057fcd0 = _UNK_18050fbb0;
                    _DAT_18057fcd8 = _DAT_18050fbb8;
                    uRam000000018057fce0 = _UNK_18050fbc0;
                    uRam000000018057fce8 = _UNK_18050fbc8;
                    uRam000000018057fcf0 = _UNK_18050fbd0;
                    _DAT_18057fcf8 = _DAT_18050fbd8;
                    uRam000000018057fd00 = _UNK_18050fbe0;
                    uRam000000018057fd08 = _UNK_18050fbe8;
                    uRam000000018057fd10 = _UNK_18050fbf0;
                    _DAT_18057fd18 = _DAT_18050fbf8;
                    uRam000000018057fd20 = _UNK_18050fc00;
                    uRam000000018057fd28 = _UNK_18050fc08;
                    uRam000000018057fd30 = _UNK_18050fc10;
                    _DAT_18057fd38 = _DAT_18050fc18;
                    uRam000000018057fd40 = _UNK_18050fc20;
                    uRam000000018057fd48 = _UNK_18050fc28;
                    uRam000000018057fd50 = _UNK_18050fc30;
                    DAT_180580158 = _DAT_1804e5000;
                    DAT_180580160 = _UNK_1804e5008;
                    uRam0000000180580168 = _UNK_1804e5010;
                    uRam0000000180580170 = _UNK_1804e5018;
                    lVar48 = 0;
                    do {
                      bVar40 = (&DAT_18057fc58)[(uint)lVar48 & 0xfe];
                      (&DAT_18057fd58)[lVar48] = bVar40;
                      (&DAT_18057ff58)[lVar48] = bVar40 + (bVar40 / 3 & 0xfc) * -3;
                      bVar40 = (&DAT_18057fc58)[(uint)lVar48 + 1 & 0xff];
                      (&DAT_18057fd59)[lVar48] = bVar40;
                      (&DAT_18057ff59)[lVar48] = bVar40 + (bVar40 / 3 & 0xfc) * -3;
                      lVar48 = lVar48 + 2;
                    } while (lVar48 != 0x200);
                    auVar204 = ZEXT1664(auVar204._0_16_);
                    auVar179 = ZEXT1664(auVar179._0_16_);
                    auVar180 = ZEXT1664(auVar180._0_16_);
                    auVar176 = ZEXT1664(auVar176._0_16_);
                    _Init_thread_footer(&DAT_180580178);
                    dVar186 = auVar180._0_8_;
                  }
                }
                fVar86 = (float)FUN_1800e2760(&DAT_18057f738,dVar14,dVar186);
                dVar186 = DAT_180510088;
                fVar85 = auVar179._0_4_;
                if (fVar86 <= DAT_1804e16e8) {
                  uVar34 = (uVar34 ^ uVar49 ^ 0x3d) * 9;
                  uVar34 = (uVar34 >> 4 ^ uVar34) * 0x27d4eb2d;
                  uVar34 = uVar34 >> 0xf ^ uVar34;
                  if (auVar204._0_4_ <= auVar176._0_4_) {
                    uVar34 = uVar34 & 7;
                    cVar27 = (uVar34 == 2) * '\x03' + '\x01';
                    cVar28 = '\x03';
                  }
                  else {
                    uVar34 = uVar34 % 10;
                    cVar28 = (char)uVar34;
                    cVar27 = (uVar34 == 2) + '\x03';
                  }
                  if (uVar34 == 1) {
                    cVar27 = cVar28;
                  }
                }
                else {
                  uVar34 = (uVar34 ^ uVar49 ^ 0x3d) * 9;
                  uVar34 = (uVar34 >> 4 ^ uVar34) * 0x27d4eb2d;
                  uVar34 = (uVar34 >> 0xf ^ uVar34) % 10;
                  cVar27 = '\x04' - (uVar34 == 2);
                  if (uVar34 == 1) {
                    cVar27 = '\x01';
                  }
                }
                *(char *)(puVar63 + 7) = cVar27;
                local_300 = (ulonglong)(uVar49 + 1);
              }
              else {
                *(undefined1 *)(puVar63 + 7) = 5;
              }
            }
            uVar34 = local_1f8 * 0x27d4eb2f + iVar36;
            uVar34 = (uVar34 >> 0xd ^ uVar34) * 0x4bf19f61;
            uVar34 = (uint)(fVar85 * fVar201 + (float)((uVar34 >> 0x10 ^ uVar34) & 7 | 8));
            uVar39 = (ulonglong)uVar34;
            *(char *)(puVar63 + 4) = (char)uVar34;
          }
          else {
            local_300 = (ulonglong)(uVar34 + 2);
            uVar34 = (uVar50 >> 0x10 ^ uVar50 ^ 0x3d) * 9;
            uVar34 = (uVar34 >> 4 ^ uVar34) * 0x27d4eb2d;
            uVar39 = (ulonglong)uVar34;
            if (((uVar34 >> 0xf ^ uVar34) & 1) == 0) {
              dVar186 = (double)(uVar64 & 0xffffffff | uVar26);
              auVar204 = ZEXT1664(CONCAT88(uVar177,dVar186));
              dVar186 = dVar186 * DAT_1804e50b8 + DAT_1805100a8;
              if ((*(int *)(*(longlong *)
                             ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                           0x3c) < DAT_180580178) &&
                 (FUN_1804d5384(&DAT_180580178), DAT_180580178 == -1)) {
                memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
                memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
                _DAT_18057fc58 = _DAT_18050fb38;
                uRam000000018057fc60 = _UNK_18050fb40;
                uRam000000018057fc68 = _UNK_18050fb48;
                uRam000000018057fc70 = _UNK_18050fb50;
                _DAT_18057fc78 = _DAT_18050fb58;
                uRam000000018057fc80 = _UNK_18050fb60;
                uRam000000018057fc88 = _UNK_18050fb68;
                uRam000000018057fc90 = _UNK_18050fb70;
                _DAT_18057fc98 = _DAT_18050fb78;
                uRam000000018057fca0 = _UNK_18050fb80;
                uRam000000018057fca8 = _UNK_18050fb88;
                uRam000000018057fcb0 = _UNK_18050fb90;
                _DAT_18057fcb8 = _DAT_18050fb98;
                uRam000000018057fcc0 = _UNK_18050fba0;
                uRam000000018057fcc8 = _UNK_18050fba8;
                uRam000000018057fcd0 = _UNK_18050fbb0;
                _DAT_18057fcd8 = _DAT_18050fbb8;
                uRam000000018057fce0 = _UNK_18050fbc0;
                uRam000000018057fce8 = _UNK_18050fbc8;
                uRam000000018057fcf0 = _UNK_18050fbd0;
                _DAT_18057fcf8 = _DAT_18050fbd8;
                uRam000000018057fd00 = _UNK_18050fbe0;
                uRam000000018057fd08 = _UNK_18050fbe8;
                uRam000000018057fd10 = _UNK_18050fbf0;
                _DAT_18057fd18 = _DAT_18050fbf8;
                uRam000000018057fd20 = _UNK_18050fc00;
                uRam000000018057fd28 = _UNK_18050fc08;
                uRam000000018057fd30 = _UNK_18050fc10;
                _DAT_18057fd38 = _DAT_18050fc18;
                uRam000000018057fd40 = _UNK_18050fc20;
                uRam000000018057fd48 = _UNK_18050fc28;
                uRam000000018057fd50 = _UNK_18050fc30;
                DAT_180580158 = _DAT_1804e5000;
                DAT_180580160 = _UNK_1804e5008;
                uRam0000000180580168 = _UNK_1804e5010;
                uRam0000000180580170 = _UNK_1804e5018;
                lVar48 = 0;
                do {
                  bVar40 = (&DAT_18057fc58)[(uint)lVar48 & 0xfe];
                  (&DAT_18057fd58)[lVar48] = bVar40;
                  (&DAT_18057ff58)[lVar48] = bVar40 + (bVar40 / 3 & 0xfc) * -3;
                  bVar40 = (&DAT_18057fc58)[(uint)lVar48 + 1 & 0xff];
                  (&DAT_18057fd59)[lVar48] = bVar40;
                  (&DAT_18057ff59)[lVar48] = bVar40 + (bVar40 / 3 & 0xfc) * -3;
                  lVar48 = lVar48 + 2;
                } while (lVar48 != 0x200);
                auVar204 = ZEXT1664(auVar204._0_16_);
                auVar179 = ZEXT1664(auVar179._0_16_);
                auVar176 = ZEXT1664(auVar176._0_16_);
                _Init_thread_footer(&DAT_180580178);
              }
              fVar85 = (float)FUN_1800e2760(&DAT_18057f738,dVar5,dVar186);
              dVar186 = auVar204._0_8_ * dVar203 + DAT_1805100b0;
              uVar200 = extraout_XMM0_Qb;
              if (*(int *)(*(longlong *)
                            ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x3c
                          ) < DAT_180580178) {
                auVar204 = ZEXT864((ulonglong)dVar186);
                FUN_1804d5384(&DAT_180580178);
                dVar186 = auVar204._0_8_;
                if (DAT_180580178 == -1) {
                  memcpy(&DAT_18057f738,&DAT_18050f618,0x120);
                  memcpy(&DAT_18057f858,&DAT_18050f738,0x400);
                  _DAT_18057fc58 = _DAT_18050fb38;
                  uRam000000018057fc60 = _UNK_18050fb40;
                  uRam000000018057fc68 = _UNK_18050fb48;
                  uRam000000018057fc70 = _UNK_18050fb50;
                  _DAT_18057fc78 = _DAT_18050fb58;
                  uRam000000018057fc80 = _UNK_18050fb60;
                  uRam000000018057fc88 = _UNK_18050fb68;
                  uRam000000018057fc90 = _UNK_18050fb70;
                  _DAT_18057fc98 = _DAT_18050fb78;
                  uRam000000018057fca0 = _UNK_18050fb80;
                  uRam000000018057fca8 = _UNK_18050fb88;
                  uRam000000018057fcb0 = _UNK_18050fb90;
                  _DAT_18057fcb8 = _DAT_18050fb98;
                  uRam000000018057fcc0 = _UNK_18050fba0;
                  uRam000000018057fcc8 = _UNK_18050fba8;
                  uRam000000018057fcd0 = _UNK_18050fbb0;
                  _DAT_18057fcd8 = _DAT_18050fbb8;
                  uRam000000018057fce0 = _UNK_18050fbc0;
                  uRam000000018057fce8 = _UNK_18050fbc8;
                  uRam000000018057fcf0 = _UNK_18050fbd0;
                  _DAT_18057fcf8 = _DAT_18050fbd8;
                  uRam000000018057fd00 = _UNK_18050fbe0;
                  uRam000000018057fd08 = _UNK_18050fbe8;
                  uRam000000018057fd10 = _UNK_18050fbf0;
                  _DAT_18057fd18 = _DAT_18050fbf8;
                  uRam000000018057fd20 = _UNK_18050fc00;
                  uRam000000018057fd28 = _UNK_18050fc08;
                  uRam000000018057fd30 = _UNK_18050fc10;
                  _DAT_18057fd38 = _DAT_18050fc18;
                  uRam000000018057fd40 = _UNK_18050fc20;
                  uRam000000018057fd48 = _UNK_18050fc28;
                  uRam000000018057fd50 = _UNK_18050fc30;
                  DAT_180580158 = _DAT_1804e5000;
                  DAT_180580160 = _UNK_1804e5008;
                  uRam0000000180580168 = _UNK_1804e5010;
                  uRam0000000180580170 = _UNK_1804e5018;
                  lVar48 = 0;
                  do {
                    bVar40 = (&DAT_18057fc58)[(uint)lVar48 & 0xfe];
                    (&DAT_18057fd58)[lVar48] = bVar40;
                    (&DAT_18057ff58)[lVar48] = bVar40 + (bVar40 / 3 & 0xfc) * -3;
                    bVar40 = (&DAT_18057fc58)[(uint)lVar48 + 1 & 0xff];
                    (&DAT_18057fd59)[lVar48] = bVar40;
                    (&DAT_18057ff59)[lVar48] = bVar40 + (bVar40 / 3 & 0xfc) * -3;
                    lVar48 = lVar48 + 2;
                  } while (lVar48 != 0x200);
                  auVar204 = ZEXT1664(auVar204._0_16_);
                  auVar179 = ZEXT1664(auVar179._0_16_);
                  auVar176 = ZEXT1664(auVar176._0_16_);
                  _Init_thread_footer(&DAT_180580178);
                  dVar186 = auVar204._0_8_;
                }
              }
              auVar204 = ZEXT1664(CONCAT88(uVar200,(double)fVar85));
              uVar39 = FUN_1800e2760(&DAT_18057f738,dVar87,dVar186);
              dVar186 = DAT_180510088;
              if ((double)(auVar179._0_4_ * DAT_1805100b8 + DAT_1804e4580) <
                  auVar204._0_8_ + (double)extraout_XMM0_Da_01 * DAT_1804e15c8) goto LAB_180358c50;
            }
          }
        }
        goto LAB_180358070;
      }
      uVar50 = (uint)local_300 + 1;
      uVar49 = ((uint)(local_300 >> 0x10) ^ (uint)local_300 ^ 0x3d) * 9;
      uVar49 = (uVar49 >> 4 ^ uVar49) * 0x27d4eb2d;
      uVar49 = uVar49 >> 0xf ^ uVar49;
      uVar39 = (ulonglong)uVar49 / (ulonglong)uVar34;
      if (uVar49 % uVar34 != 0) {
        local_300 = (ulonglong)uVar50;
        cVar27 = (char)puVar63[10];
        goto joined_r0x000180358369;
      }
      uVar34 = local_1f8 * 0x27d4eb2f + iVar36;
      uVar34 = (uVar34 >> 0xd ^ uVar34) * 0x4bf19f61;
      uVar34 = uVar34 >> 0x10 ^ uVar34;
      cVar27 = (char)uVar34;
      switch(uVar50 & 3) {
      case 0:
        *(undefined1 *)(puVar63 + 7) = 7;
        cVar27 = cVar27 + (char)(uVar34 / 0x14) * -0x14 + '\n';
        break;
      case 1:
        *(undefined1 *)(puVar63 + 7) = 8;
        goto LAB_180359f85;
      case 2:
        *(undefined1 *)(puVar63 + 7) = 9;
LAB_180359f85:
        cVar27 = (cVar27 - ((char)(uVar34 / 0xd) + (char)(uVar34 / 0xd) * '\f')) + '\b';
        break;
      case 3:
        *(undefined1 *)(puVar63 + 7) = 0xb;
        cVar27 = cVar27 + (char)(uVar34 / 6) * -6 + '\x04';
      }
      *(char *)(puVar63 + 4) = cVar27;
      uVar39 = (ulonglong)uVar50;
      local_300 = uVar39;
LAB_180358070:
      uVar64 = uVar64 + 1;
      iVar53 = iVar53 + -1;
      uVar68 = uVar68 + 1;
      iVar47 = iVar47 + 1;
    } while (uVar64 != 0x40);
    uVar70 = uVar70 + 1;
    if (uVar70 == 0x40) {
      return uVar39;
    }
  } while( true );
}

 (GhidraScript)
=== FUN_18035bb20 @ 18035bb20  (size 7605) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18035bb20(int param_1,int param_2,char *param_3)

{
  short *psVar1;
  longlong lVar2;
  byte bVar3;
  short sVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  byte *pbVar14;
  sbyte sVar15;
  int iVar16;
  uint uVar17;
  longlong lVar18;
  int iVar19;
  uint uVar20;
  byte *pbVar21;
  char *pcVar22;
  undefined2 uVar23;
  char *pcVar24;
  uint uVar25;
  ulonglong uVar26;
  uint uVar27;
  longlong lVar28;
  int iVar29;
  longlong lVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  uint uVar34;
  uint uVar35;
  bool bVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [64];
  undefined1 auVar42 [64];
  undefined1 auVar43 [64];
  undefined1 auVar44 [64];
  uint local_278;
  uint local_270;
  uint local_268;
  uint local_260;
  uint local_230;
  uint local_228;
  uint local_208;
  uint local_1fc;
  uint local_1f8;
  byte local_1f4;
  char local_1f3;
  char local_1f2;
  ulonglong local_1f0;
  uint local_1e4;
  uint local_1e0;
  uint local_1dc;
  uint local_1d8;
  uint local_1d4;
  uint local_1d0;
  uint local_1cc;
  undefined1 local_1c8 [24];
  undefined1 local_1b0 [368];

  FUN_1801ef5b0(local_1b0,param_1,param_2);
  FUN_180353b60(local_1b0,param_1,param_2,param_3,(byte)(param_3[4] - 0x14U) < 0xfb);
  FUN_180374650(&local_1fc,param_1,param_2,param_3);
  if (local_1f2 == '\x01') {
    uVar26 = (ulonglong)local_1fc;
    uVar33 = (ulonglong)local_1f8;
    if (local_1f3 == '\x05') {
      if ((local_1fc < 0xfffffff1) && (local_1f8 < 0xfffffff1)) {
        uVar12 = local_1f8 * 0x40;
        local_268 = uVar12 + 0xc0 & 0xfc0;
        local_228 = uVar12 + 0x140 & 0xfc0;
        iVar29 = 0;
        do {
          uVar20 = local_1fc + iVar29 & 0x3f;
          uVar31 = (ulonglong)(uVar20 | uVar12 & 0xfc0);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | uVar12 + 0x40 & 0xfc0);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | uVar12 + 0x80 & 0xfc0);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | local_268);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | uVar12 + 0x100 & 0xfc0);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | local_228);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | uVar12 + 0x180 & 0xfc0);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | uVar12 + 0x1c0 & 0xfc0);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | uVar12 + 0x200 & 0xfc0);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | uVar12 + 0x240 & 0xfc0);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | uVar12 + 0x280 & 0xfc0);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | uVar12 + 0x2c0 & 0xfc0);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | uVar12 + 0x300 & 0xfc0);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | uVar12 + 0x340 & 0xfc0);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          uVar31 = (ulonglong)(uVar20 | uVar12 + 0x380 & 0xfc0);
          param_3[uVar31 * 0x18 + 0x1b] = '\x05';
          param_3[uVar31 * 0x18 + 0x1c] = local_1f4;
          if ((byte)(param_3[uVar31 * 0x18 + 0x14] - 7U) < 3) {
            param_3[uVar31 * 0x18 + 0x14] = '\0';
          }
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          iVar29 = iVar29 + 1;
        } while (iVar29 != 0xf);
      }
      uVar12 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0xbd86f7d8;
      uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
      uVar20 = local_1fc * 0x165667b1 + local_1f8 * 0x27d4eb2f + 0xb62ae3fa;
      uVar20 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
      uVar12 = (uVar20 >> 0x10 ^ uVar20) + (uVar12 >> 0x10 ^ uVar12);
      iVar29 = local_1fc + 1;
      local_260 = 1;
      local_268 = 0xd;
      cVar8 = '\0';
      do {
        uVar9 = 0xd;
        uVar20 = 1;
        do {
          uVar10 = uVar12 + 1;
          uVar11 = (uVar12 >> 0x10 ^ uVar12 ^ 0x3d) * 9;
          uVar11 = (uVar11 >> 4 ^ uVar11) * 0x27d4eb2d;
          if (((uVar11 >> 0xf ^ uVar11) & 3) != 0) {
            uVar10 = (uVar10 >> 0x10 ^ uVar10 ^ 0x3d) * 9;
            uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
            uVar11 = ((uVar10 >> 0xf ^ uVar10) & 1) + 1;
            uVar10 = uVar12 + 3;
            uVar12 = (uVar12 + 2 >> 0x10 ^ uVar12 + 2 ^ 0x3d) * 9;
            uVar12 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
            uVar12 = ((uVar12 >> 0xf ^ uVar12) & 1) + 1;
            cVar8 = cVar8 + '\x01';
            if (uVar9 < uVar12) {
              uVar12 = uVar9;
            }
            uVar34 = (uVar20 + local_1f8) * 0x40;
            if (local_268 < uVar11) {
              uVar11 = local_268;
            }
            uVar27 = 0;
            do {
              uVar35 = iVar29 + uVar27 & 0x3f;
              if ((uVar27 == 0) ||
                 (uVar25 = uVar10 >> 0x10 ^ uVar10, uVar10 = uVar10 + 1,
                 uVar25 = (uVar25 ^ 0x3d) * 9, uVar25 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d,
                 uVar17 = (uVar25 >> 0xf ^ uVar25) * -0x55555555, uVar25 = uVar10,
                 0x2aaaaaaa < (uVar17 >> 1 | (uint)((uVar17 & 1) != 0) << 0x1f))) {
                psVar1 = (short *)(param_3 + (ulonglong)(uVar34 & 0xfc0 | uVar35) * 0x18 + 6);
                uVar17 = uVar10 + 1;
                uVar25 = (uVar10 >> 0x10 ^ uVar10 ^ 0x3d) * 9;
                uVar25 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d;
                uVar25 = (uVar25 >> 0xf ^ uVar25) & 7;
                if (uVar25 < 2) {
                  psVar1[7] = 0x1200;
LAB_18035cf70:
                  psVar1[4] = 0x800;
                  psVar1[1] = (ushort)*(byte *)(psVar1 + 6) + *psVar1;
                  psVar1[2] = 0;
                  uVar25 = uVar17;
                }
                else {
                  if (uVar25 < 4) {
                    psVar1[7] = 0x1100;
                    goto LAB_18035cf70;
                  }
                  if (uVar25 < 6) {
                    psVar1[7] = 0x1300;
                    goto LAB_18035cf70;
                  }
                  uVar25 = uVar10 + 2;
                  uVar10 = (uVar17 >> 0x10 ^ uVar17 ^ 0x3d) * 9;
                  uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
                  uVar10 = uVar10 >> 0xf ^ uVar10;
                  sVar15 = ((uVar10 & 3) == 0) + 1;
                  psVar1[7] = 0x1400;
                  *(char *)(psVar1 + 4) = '\0';
                  psVar1[1] = (ushort)*(byte *)(psVar1 + 6) + *psVar1;
                  *(sbyte *)((longlong)psVar1 + 9) = sVar15 * '\b';
                  psVar1[2] = 0;
                  *(byte *)(psVar1 + 8) = ~(byte)(-1 << sVar15);
                  if ((uVar10 & 3) == 0) {
                    *(char *)((longlong)psVar1 + 0x11) = '\x01';
                  }
                }
                *(char *)((longlong)psVar1 + 0xb) = cVar8;
              }
              uVar10 = uVar25;
              if ((uVar12 != 1) &&
                 (uVar10 = uVar25 + 1, uVar17 = (uVar25 >> 0x10 ^ uVar25 ^ 0x3d) * 9,
                 uVar17 = (uVar17 >> 4 ^ uVar17) * 0x27d4eb2d,
                 uVar17 = (uVar17 >> 0xf ^ uVar17) * -0x55555555,
                 0x2aaaaaaa < (uVar17 >> 1 | (uint)((uVar17 & 1) != 0) << 0x1f))) {
                psVar1 = (short *)(param_3 + (ulonglong)(uVar35 | uVar34 + 0x40 & 0xfc0) * 0x18 + 6)
                ;
                uVar35 = uVar25 + 2;
                uVar10 = (uVar10 >> 0x10 ^ uVar10 ^ 0x3d) * 9;
                uVar10 = (uVar10 >> 4 ^ uVar10) * 0x27d4eb2d;
                uVar10 = (uVar10 >> 0xf ^ uVar10) & 7;
                if (uVar10 < 2) {
                  psVar1[7] = 0x1200;
LAB_18035ce8a:
                  psVar1[4] = 0x800;
                  psVar1[1] = (ushort)*(byte *)(psVar1 + 6) + *psVar1;
                  psVar1[2] = 0;
                  uVar10 = uVar35;
                }
                else {
                  if (uVar10 < 4) {
                    psVar1[7] = 0x1100;
                    goto LAB_18035ce8a;
                  }
                  if (uVar10 < 6) {
                    psVar1[7] = 0x1300;
                    goto LAB_18035ce8a;
                  }
                  uVar10 = uVar25 + 3;
                  uVar35 = (uVar35 >> 0x10 ^ uVar35 ^ 0x3d) * 9;
                  uVar35 = (uVar35 >> 4 ^ uVar35) * 0x27d4eb2d;
                  uVar35 = uVar35 >> 0xf ^ uVar35;
                  sVar15 = ((uVar35 & 3) == 0) + 1;
                  psVar1[7] = 0x1400;
                  *(char *)(psVar1 + 4) = '\0';
                  psVar1[1] = (ushort)*(byte *)(psVar1 + 6) + *psVar1;
                  *(sbyte *)((longlong)psVar1 + 9) = sVar15 * '\b';
                  psVar1[2] = 0;
                  *(byte *)(psVar1 + 8) = ~(byte)(-1 << sVar15);
                  if ((uVar35 & 3) == 0) {
                    *(char *)((longlong)psVar1 + 0x11) = '\x01';
                  }
                }
                *(char *)((longlong)psVar1 + 0xb) = cVar8;
              }
              uVar27 = uVar27 + 1;
            } while (uVar11 != uVar27);
          }
          uVar12 = uVar10;
          uVar9 = uVar9 - 3;
          bVar36 = uVar20 < 0xb;
          uVar20 = uVar20 + 3;
        } while (bVar36);
        local_268 = local_268 - 3;
        iVar29 = iVar29 + 3;
        bVar36 = local_260 < 0xb;
        local_260 = local_260 + 3;
      } while (bVar36);
      if (local_1f8 < 0xfffffff1 && local_1fc < 0xfffffff1) {
        lVar18 = uVar33 * 0x600 + uVar26 * 0x18 + 0x630;
        iVar19 = local_1f8 * 0x40;
        uVar12 = local_1fc - 1;
        iVar29 = local_1fc + iVar19 + -0x41;
        iVar16 = (local_1fc - 0x3f) + iVar19;
        iVar19 = iVar19 + local_1fc + -0x40;
        do {
          lVar28 = uVar33 * 0x600 + (ulonglong)uVar12 * 0x18;
          uVar31 = uVar26 + 1;
          lVar30 = 0;
          pcVar24 = param_3;
          uVar32 = uVar33;
          do {
            iVar7 = (int)lVar30;
            uVar13 = (ulonglong)((int)(uVar33 * 0x40) + iVar7 & 0xfc0U | (uint)uVar26 & 0x3f);
            pcVar22 = param_3 + uVar13 * 0x18 + 6;
            if ((((param_3[uVar13 * 0x18 + 0x14] == '\n') ||
                 (bVar3 = pcVar22[0xf], bVar3 - 3 < 0x16)) || (bVar3 == 1)) ||
               ((bVar3 == 0x1c ||
                (param_3[uVar13 * 0x18 + 0x14] == '\x02' || (byte)(bVar3 - 0xb) < 3)))) {
              lVar2 = uVar33 * 0x40 + lVar30;
              if ((uint)uVar26 - 1 < 0x40) {
                if ((int)uVar32 - 1U < 0x40) {
                  uVar13 = (ulonglong)(uint)(iVar29 + iVar7);
                  *(undefined2 *)(param_3 + uVar13 * 0x18 + 6) = *(undefined2 *)pcVar22;
                  param_3[uVar13 * 0x18 + 0x12] = pcVar22[0xc];
                  param_3[uVar13 * 0x18 + 0x18] = '\0';
                  param_3[uVar13 * 0x18 + 0x10] = '\0';
                }
                if (uVar32 < 0x40) {
                  uVar23 = *(undefined2 *)pcVar22;
                  *(undefined2 *)(pcVar24 + lVar28 + 6) = uVar23;
                  cVar8 = pcVar22[0xc];
                  pcVar24[lVar28 + 0x12] = cVar8;
                  pcVar24[lVar28 + 0x18] = '\0';
                  pcVar24[lVar28 + 0x10] = '\0';
                  if (lVar2 != 0xfc0) {
                    *(undefined2 *)(pcVar24 + lVar28 + 0x606) = uVar23;
                    pcVar24[lVar28 + 0x612] = cVar8;
                    pcVar24[lVar28 + 0x618] = '\0';
                    pcVar24[lVar28 + 0x610] = '\0';
                  }
                }
              }
              if (uVar26 < 0x40) {
                uVar20 = (int)uVar32 - 1;
                if (uVar20 < 0x40) {
                  uVar13 = (ulonglong)(uint)(iVar19 + iVar7);
                  *(undefined2 *)(param_3 + uVar13 * 0x18 + 6) = *(undefined2 *)pcVar22;
                  param_3[uVar13 * 0x18 + 0x12] = pcVar22[0xc];
                  param_3[uVar13 * 0x18 + 0x18] = '\0';
                  param_3[uVar13 * 0x18 + 0x10] = '\0';
                }
                if (uVar32 < 0x40) {
                  uVar23 = *(undefined2 *)pcVar22;
                  *(undefined2 *)(pcVar24 + lVar18 + -0x62a) = uVar23;
                  cVar8 = pcVar22[0xc];
                  pcVar24[lVar18 + -0x61e] = cVar8;
                  pcVar24[lVar18 + -0x618] = '\0';
                  pcVar24[lVar18 + -0x620] = '\0';
                  if (lVar2 != 0xfc0) {
                    *(undefined2 *)(pcVar24 + lVar18 + -0x2a) = uVar23;
                    pcVar24[lVar18 + -0x1e] = cVar8;
                    pcVar24[lVar18 + -0x18] = '\0';
                    pcVar24[lVar18 + -0x20] = '\0';
                  }
                }
                if (uVar26 < 0x3f) {
                  if (uVar20 < 0x40) {
                    uVar13 = (ulonglong)(uint)(iVar16 + iVar7);
                    *(undefined2 *)(param_3 + uVar13 * 0x18 + 6) = *(undefined2 *)pcVar22;
                    param_3[uVar13 * 0x18 + 0x12] = pcVar22[0xc];
                    param_3[uVar13 * 0x18 + 0x18] = '\0';
                    param_3[uVar13 * 0x18 + 0x10] = '\0';
                  }
                  if (uVar32 < 0x40) {
                    uVar23 = *(undefined2 *)pcVar22;
                    *(undefined2 *)(pcVar24 + lVar18 + -0x612) = uVar23;
                    cVar8 = pcVar22[0xc];
                    pcVar24[lVar18 + -0x606] = cVar8;
                    pcVar24[lVar18 + -0x600] = '\0';
                    pcVar24[lVar18 + -0x608] = '\0';
                    if (lVar2 != 0xfc0) {
                      *(undefined2 *)(pcVar24 + lVar18 + -0x12) = uVar23;
                      pcVar24[lVar18 + -6] = cVar8;
                      pcVar24[lVar18] = '\0';
                      pcVar24[lVar18 + -8] = '\0';
                    }
                  }
                }
              }
            }
            uVar32 = uVar32 + 1;
            lVar30 = lVar30 + 0x40;
            pcVar24 = pcVar24 + 0x600;
          } while (uVar33 + 0xf != uVar32);
          lVar18 = lVar18 + 0x18;
          uVar12 = uVar12 + 1;
          iVar29 = iVar29 + 1;
          iVar16 = iVar16 + 1;
          iVar19 = iVar19 + 1;
          uVar26 = uVar31;
        } while (uVar31 != local_1fc + 0xf);
      }
    }
    else if (local_1f3 == '\x02') {
      if ((((byte)(param_3[4] - 0xfU) < 5) ||
          (uVar12 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0x7d39f51d,
          uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61, ((uVar12 >> 0x10 ^ uVar12) & 1) == 0)) ||
         (cVar8 = FUN_180375440(param_1,param_2,param_3), cVar8 == '\0')) {
        uVar12 = local_1f8 * 0x40 - 0x40 & 0xfc0;
        uVar34 = local_1f8 * 0x40;
        uVar20 = uVar34 & 0xfc0;
        local_270 = uVar34 + 0x40 & 0xfc0;
        uVar9 = (local_1f8 + 2 & 0x3f) << 6;
        local_278 = uVar34 + 0xc0 & 0xfc0;
        local_268 = uVar34 + 0x100 & 0xfc0;
        local_260 = uVar34 + 0x140 & 0xfc0;
        uVar10 = uVar34 + 0x180 & 0xfc0;
        local_228 = uVar34 + 0x1c0 & 0xfc0;
        local_230 = uVar34 + 0x200 & 0xfc0;
        local_208 = uVar34 + 0x240 & 0xfc0;
        uVar11 = uVar34 + 0x280 & 0xfc0;
        local_1d4 = uVar34 + 0x2c0 & 0xfc0;
        local_1d8 = uVar34 + 0x300 & 0xfc0;
        local_1dc = (local_1f8 + 0xd & 0x3f) << 6;
        uVar35 = uVar34 + 0x380 & 0xfc0;
        uVar27 = local_1f8 * 0x40 + 0x3c0 & 0xfc0;
        local_1e4 = (uint)local_1f4;
        uVar34 = 0;
        iVar29 = -1;
        do {
          uVar25 = local_1fc + iVar29 & 0x3f;
          uVar34 = (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | uVar27) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | uVar35) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | local_1dc) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | local_1d8) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | local_1d4) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | uVar11) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | local_208) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | local_230) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | local_228) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | uVar10) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | local_260) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | local_268) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | local_278) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | uVar9) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | local_270) * 0x18 + 6) +
                   (uint)*(ushort *)(param_3 + (ulonglong)(uVar25 | uVar20) * 0x18 + 6) +
                   *(ushort *)(param_3 + (ulonglong)(uVar25 | uVar12) * 0x18 + 6) + uVar34;
          iVar29 = iVar29 + 1;
        } while (iVar29 != 0x10);
        iVar29 = -1;
        do {
          uVar25 = local_1fc + iVar29 & 0x3f;
          uVar31 = (ulonglong)(uVar25 | uVar12);
          uVar23 = (undefined2)((ulonglong)uVar34 * 0xe2c4a689 >> 0x28);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | uVar20);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | local_270);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | uVar9);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | local_278);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | local_268);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | local_260);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | uVar10);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | local_228);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | local_230);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | local_208);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | uVar11);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | local_1d4);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | local_1d8);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | local_1dc);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | uVar35);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          uVar31 = (ulonglong)(uVar25 | uVar27);
          *(undefined2 *)(param_3 + uVar31 * 0x18 + 6) = uVar23;
          param_3[uVar31 * 0x18 + 0x18] = '\0';
          param_3[uVar31 * 0x18 + 0x12] = '\0';
          param_3[uVar31 * 0x18 + 0x1a] = param_3[uVar31 * 0x18 + 0x1a] & 0xdf;
          param_3[uVar31 * 0x18 + 0x14] = '\0';
          (param_3 + uVar31 * 0x18 + 0x1b)[0] = '\x02';
          (param_3 + uVar31 * 0x18 + 0x1b)[1] = '\x01';
          iVar29 = iVar29 + 1;
        } while (iVar29 != 0x10);
        if ((local_1fc < 0xfffffff1) && (local_1f8 < 0xfffffff1)) {
          local_1cc = local_1fc + 0xd;
          local_1d0 = local_1fc + 0xe;
          local_1e0 = local_1f8 << 6;
          uVar31 = uVar26;
          do {
            uVar12 = (uint)uVar31;
            uVar34 = uVar12 & 0x3f;
            if (uVar12 < local_1fc + 2 || local_1cc <= uVar12) {
              iVar29 = 0;
              uVar27 = local_1e0;
              do {
                uVar31 = (ulonglong)(uVar27 & 0xfc0 | uVar34);
                bVar3 = param_3[uVar31 * 0x18 + 0x12];
                sVar4 = *(short *)(param_3 + uVar31 * 0x18 + 6);
                cVar8 = (local_1f8 + 0xd <= local_1f8 + iVar29) * '\x02' + '\x0e';
                if (local_1f8 + iVar29 < local_1f8 + 2) {
                  cVar8 = '\x10';
                }
                param_3[uVar31 * 0x18 + 0x14] = '\0';
                (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
                (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
                param_3[uVar31 * 0x18 + 0x15] = cVar8;
                *(ushort *)(param_3 + uVar31 * 0x18 + 8) = (ushort)bVar3 + sVar4;
                (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
                (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
                param_3[uVar31 * 0x18 + 0x11] = '\x01';
                (param_3 + uVar31 * 0x18 + 0x16)[0] = '\0';
                (param_3 + uVar31 * 0x18 + 0x16)[1] = '\0';
                iVar29 = iVar29 + 1;
                uVar27 = uVar27 + 0x40;
              } while (iVar29 != 0xf);
            }
            else {
              uVar31 = (ulonglong)(uVar34 | uVar20);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | local_270);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | uVar9);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | local_278);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | local_268);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | local_260);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | uVar10);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | local_228);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | local_230);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | local_208);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | uVar11);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | local_1d4);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | local_1d8);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | local_1dc);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
              uVar31 = (ulonglong)(uVar34 | uVar35);
              (param_3 + uVar31 * 0x18 + 0xe)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 0xe)[1] = '7';
              *(ushort *)(param_3 + uVar31 * 0x18 + 8) =
                   (ushort)(byte)param_3[uVar31 * 0x18 + 0x12] +
                   *(short *)(param_3 + uVar31 * 0x18 + 6);
              (param_3 + uVar31 * 0x18 + 10)[0] = '\0';
              (param_3 + uVar31 * 0x18 + 10)[1] = '\0';
              param_3[uVar31 * 0x18 + 0x11] = '\x01';
              pcVar24 = param_3 + uVar31 * 0x18 + 0x14;
              pcVar24[0] = '\0';
              pcVar24[1] = '\x0e';
              pcVar24[2] = '\0';
              pcVar24[3] = '\0';
            }
            uVar31 = (ulonglong)(uVar12 + 1);
          } while (uVar12 != local_1d0);
        }
        uVar12 = (local_1e4 * 0x1eef + param_2 + local_1f8 * 0x4273) * 0x27d4eb2f +
                 (local_1fc * 0x32cf + param_1) * 0x165667b1;
        uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
        auVar5._14_2_ = 0;
        auVar5._0_14_ = local_1c8._2_14_;
        local_1c8._0_16_ = auVar5 << 0x10;
        FUN_18037ecb0(param_3,uVar26,uVar33,uVar12 >> 0x10 ^ uVar12,local_1c8);
        param_3[(ulonglong)(uVar20 | local_1fc + 7 & 0x3f) * 0x18 + 0x15] = '\x0f';
      }
    }
    else if (local_1f3 == '\x01') {
      FUN_18034da40(param_1,param_2,uVar26,uVar33,local_1f4,param_3);
      local_1c8._0_12_ = ZEXT812(0);
      local_1c8._12_4_ = 0;
      uVar33 = 0;
      auVar41 = ZEXT864(DAT_1805100e0);
      uVar26 = 0;
      pcVar24 = param_3;
      do {
        pcVar24 = pcVar24 + 0x18;
        uVar31 = 0;
        pcVar22 = pcVar24;
        do {
          FUN_180374c80(&local_1f0,param_1,param_2,uVar33 & 0xffffffff,uVar31 & 0xffffffff);
          auVar40._8_8_ = 0;
          auVar40._0_8_ = local_1f0;
          auVar39._8_8_ = local_1f0;
          auVar39._0_8_ = local_1f0;
          auVar5 = vcmpps_avx(auVar41._0_16_,auVar39,1);
          auVar39 = vcmpps_avx(auVar39,auVar41._0_16_,1);
          auVar5 = vblendps_avx(auVar39,auVar5,3);
          if ((((SUB161(auVar5 >> 0x1f,0) & 1) == 0 && (SUB161(auVar5 >> 0x3f,0) & 1) == 0) &&
              (SUB161(auVar5 >> 0x5f,0) & 1) == 0) && -1 < auVar5[0xf]) {
            iVar16 = (int)(float)local_1f0;
            auVar5 = vmovshdup_avx(auVar40);
            iVar19 = (int)auVar5._0_4_;
            iVar29 = iVar16 + 0xf;
            if (-1 < iVar16) {
              iVar29 = iVar16;
            }
            iVar16 = iVar19 + 0xf;
            if (-1 < iVar19) {
              iVar16 = iVar19;
            }
            if (((((*(ushort *)(pcVar22 + -0x12) < 0x1fa) || (pcVar22[-6] != '\0')) ||
                 (*pcVar22 != '\0')) || (pcVar22[-3] != '\0')) &&
               (uVar12 = (iVar29 >> 4) + (iVar16 >> 4) * 4, uVar12 < 0x10)) {
              uVar26 = uVar26 | 1L << ((ulonglong)uVar12 & 0x3f);
            }
            if (pcVar22[-4] != '\0') {
              local_1c8[(iVar29 >> 4) + (iVar16 >> 4) * 4] =
                   local_1c8[(iVar29 >> 4) + (iVar16 >> 4) * 4] + '\x01';
            }
          }
          uVar31 = uVar31 + 1;
          pcVar22 = pcVar22 + 0x600;
        } while (uVar31 != 0x40);
        uVar33 = uVar33 + 1;
      } while (uVar33 != 0x40);
      auVar5 = vpmaxub_avx(local_1c8._0_16_,_DAT_1805100f0);
      auVar5 = vpcmpeqb_avx(local_1c8._0_16_,auVar5);
      pcVar24 = param_3 + 0x14;
      auVar42 = ZEXT1664(CONCAT412(DAT_1804e16f8,
                                   CONCAT48(DAT_1804e16f8,CONCAT44(DAT_1804e16f8,DAT_1804e16f8))));
      auVar43 = ZEXT1664(CONCAT412(DAT_1804e7d60,
                                   CONCAT48(DAT_1804e7d60,CONCAT44(DAT_1804e7d60,DAT_1804e7d60))));
      auVar44 = ZEXT1664((undefined1  [16])0x0);
      uVar31 = 0;
      uVar33 = 0;
      do {
        uVar32 = 0;
        pcVar22 = pcVar24;
        do {
          FUN_180374c80(&local_1f0,param_1,param_2,uVar31 & 0xffffffff,uVar32 & 0xffffffff);
          auVar38._8_8_ = local_1f0;
          auVar38._0_8_ = local_1f0;
          auVar39 = vcmpps_avx(auVar41._0_16_,auVar38,1);
          auVar40 = vcmpps_avx(auVar38,auVar41._0_16_,1);
          auVar39 = vblendps_avx(auVar40,auVar39,3);
          if ((((SUB161(auVar39 >> 0x1f,0) & 1) == 0 && (SUB161(auVar39 >> 0x3f,0) & 1) == 0) &&
              (SUB161(auVar39 >> 0x5f,0) & 1) == 0) && -1 < auVar39[0xf]) {
            auVar37._0_4_ = (int)(float)local_1f0;
            auVar37._4_4_ = (int)(float)(local_1f0 >> 0x20);
            auVar37._8_8_ = 0;
            auVar39 = vpsrad_avx(auVar37,0x1f);
            auVar39 = vpsrld_avx(auVar39,0x1c);
            auVar6._0_4_ = auVar37._0_4_ + auVar39._0_4_;
            auVar6._4_4_ = auVar37._4_4_ + auVar39._4_4_;
            auVar6._8_4_ = auVar39._8_4_;
            auVar6._12_4_ = auVar39._12_4_;
            auVar39 = vpsrad_avx(auVar6,4);
            uVar12 = auVar39._0_4_ + auVar39._4_4_ * 4;
            uVar13 = 1L << ((byte)uVar12 & 0x3f);
            if ((0xf < uVar12) ||
               ((uVar13 & ((ushort)((ushort)(SUB161(auVar5 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar5 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar5 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar5 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar5 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar5 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar5 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar5 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar5 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar5 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar5 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar5 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar5 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar5 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar5 >> 0x77,0) & 1) << 0xe |
                                   (ushort)(byte)(auVar5[0xf] >> 7) << 0xf) | uVar26)) == 0)) {
              auVar40 = vpslld_avx(auVar39,4);
              auVar38 = vpsubd_avx(auVar37,auVar40);
              auVar40 = vpcmpeqd_avx(auVar38,auVar42._0_16_);
              auVar40 = vpmovsxdq_avx(auVar40);
              iVar29 = vmovmskpd_avx(auVar40);
              if (iVar29 == 0) {
                auVar40 = vpand_avx(auVar43._0_16_,auVar38);
                auVar40 = vpcmpeqd_avx(auVar44._0_16_,auVar40);
                auVar40 = vpmovsxdq_avx(auVar40);
                if ((SUB161(auVar40 >> 0x3f,0) & 1) == 0 && -1 < auVar40[0xf]) {
                  uVar12 = (auVar39._0_4_ + param_1 * 4) * 0x165667b1 +
                           (auVar39._4_4_ + param_2 * 4) * 0x27d4eb2f + 0x90b53b88;
                  uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
                  uVar12 = uVar12 >> 0x10 ^ uVar12;
                  pcVar22[-1] = (char)uVar12 + (char)(uVar12 / 5) * -5 + '\x05';
                }
              }
              else {
                pcVar22[-1] = '\x02';
                if ((((byte)((byte)iVar29 >> 1 & (byte)iVar29) == 1) &&
                    ((0xf < uVar12 || ((uVar13 & uVar33) == 0)))) &&
                   (uVar20 = (auVar37._4_4_ + param_2 * 0x40) * 0x27d4eb2f +
                             (auVar37._0_4_ + param_1 * 0x40) * 0x165667b1,
                   uVar20 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61,
                   ((uVar20 >> 0x10 ^ uVar20) & 1) == 0)) {
                  pcVar22[-6] = '\0';
                  pcVar22[-5] = '$';
                  *(ushort *)(pcVar22 + -0xc) =
                       (ushort)(byte)pcVar22[-2] + *(short *)(pcVar22 + -0xe);
                  pcVar22[-10] = '\0';
                  pcVar22[-9] = '\0';
                  pcVar22[0] = '\0';
                  pcVar22[1] = '\n';
                  pcVar22[2] = '\x03';
                  pcVar22[3] = '\x01';
                  if (0xf < uVar12) {
                    uVar13 = 0;
                  }
                  uVar33 = uVar33 | uVar13;
                }
              }
            }
          }
          uVar32 = uVar32 + 1;
          pcVar22 = pcVar22 + 0x600;
        } while (uVar32 != 0x40);
        uVar31 = uVar31 + 1;
        pcVar24 = pcVar24 + 0x18;
      } while (uVar31 != 0x40);
    }
  }
  FUN_180376490(local_1c8,param_1,param_2,&local_1fc);
  FUN_180376ab0(param_1,param_2,local_1c8,param_3);
  FUN_18035a9c0(param_1,param_2,param_3,1);
  pbVar14 = (byte *)(param_3 + 0x1d);
  lVar18 = 0;
  do {
    lVar28 = 0;
    pbVar21 = pbVar14;
    do {
      if ((*pbVar21 & 0x20) != 0) {
        if (pbVar21[-2] == 0x24) {
          if (pbVar21[-8] == 0x1e) {
LAB_18035d87f:
            uVar23 = *(undefined2 *)(pbVar21 + -0x17);
            lVar18 = 0;
            do {
              if ((param_3[lVar18 + 0x1d] & 0x20U) != 0) {
                *(undefined2 *)(param_3 + lVar18 + 6) = uVar23;
                param_3[lVar18 + 0x12] = '\0';
                if (param_3[lVar18 + 0x15] != '\0') {
                  *(undefined2 *)(param_3 + lVar18 + 8) = uVar23;
                }
              }
              if ((param_3[lVar18 + 0x35] & 0x20U) != 0) {
                *(undefined2 *)(param_3 + lVar18 + 0x1e) = uVar23;
                param_3[lVar18 + 0x2a] = '\0';
                if (param_3[lVar18 + 0x2d] != '\0') {
                  *(undefined2 *)(param_3 + lVar18 + 0x20) = uVar23;
                }
              }
              lVar18 = lVar18 + 0x30;
            } while (lVar18 != 0x18000);
            goto LAB_18035d8d9;
          }
        }
        else if ((((uint)lVar28 ^ (uint)(pbVar21[-1] >> 3) | (uint)pbVar21[-1] ^ (uint)lVar18) & 7)
                 == 0) goto LAB_18035d87f;
      }
      lVar28 = lVar28 + 1;
      pbVar21 = pbVar21 + 0x600;
    } while (lVar28 != 0x40);
    lVar18 = lVar18 + 1;
    pbVar14 = pbVar14 + 0x18;
  } while (lVar18 != 0x40);
LAB_18035d8d9:
  if ((local_1f2 == '\x01') && (local_1f3 == '\x01')) {
    FUN_1803791a0(param_1,param_2,local_1f4,param_3);
  }
  return;
}

 (GhidraScript)
=== FUN_18035a9c0 @ 18035a9c0  (size 4225) === (GhidraScript)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_18035a9c0(int param_1,int param_2,longlong param_3,char param_4)

{
  ushort *puVar1;
  ushort *puVar2;
  byte *pbVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  char cVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  byte bVar10;
  byte bVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  longlong lVar15;
  longlong lVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  ulonglong uVar21;
  uint uVar22;
  int iVar23;
  longlong lVar24;
  ulonglong uVar25;
  char cVar26;
  uint uVar27;
  int iVar28;
  longlong lVar29;
  longlong lVar30;
  ulonglong uVar31;
  uint uVar32;
  uint uVar33;
  ulonglong uVar34;
  ulonglong uVar35;
  char *pcVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 in_ZMM6 [64];
  undefined1 in_ZMM7 [64];
  char local_50a0;
  char acStack_509f [23];
  int local_5088;
  char local_5084 [24];
  int local_506c;
  char local_5068 [4096];
  uint local_4068 [2];
  char local_4060;
  undefined1 local_405c [16];
  undefined4 local_404c;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined8 uStack_48;

  uStack_48 = 0x18035a9d6;
  local_58 = in_ZMM7._0_16_;
  local_68 = in_ZMM6._0_16_;
  lVar16 = param_3 + 6;
  lVar15 = param_3 + 0x1a;
  lVar29 = 0;
  do {
    lVar24 = 0;
    do {
      if (((*(byte *)(lVar15 + -7 + lVar24) & 0xfe) == 2) ||
         (*(char *)(lVar15 + -2 + lVar24) == '\x01')) {
        if ((byte)(*(char *)(lVar15 + -6 + lVar24) - 1U) < 6) {
          *(undefined1 *)(lVar15 + -6 + lVar24) = 0;
        }
        *(byte *)(lVar15 + lVar24) = *(byte *)(lVar15 + lVar24) & 0xdf;
      }
      if ((*(char *)(lVar15 + -8 + lVar24) == '\0') &&
         (*(ushort *)(lVar15 + -0x14 + lVar24) < 0x1fe)) {
        *(undefined1 *)(lVar15 + -7 + lVar24) = 4;
      }
      lVar24 = lVar24 + 0x600;
    } while (lVar24 != 0x18000);
    lVar29 = lVar29 + 1;
    lVar15 = lVar15 + 0x18;
  } while (lVar29 != 0x40);
  lVar15 = param_3 + 0xc44;
  lVar29 = 1;
  do {
    lVar29 = lVar29 + 1;
    lVar24 = 0;
    do {
      if (*(char *)(lVar15 + -0x618 + lVar24) == '\a') {
        if ((byte)(*(char *)(lVar15 + -0xc30 + lVar24) - 1U) < 6) {
          *(undefined1 *)(lVar15 + -0xc30 + lVar24) = 0;
          if ((byte)(*(char *)(lVar15 + -0xc18 + lVar24) - 1U) < 6) goto LAB_18035abef;
LAB_18035ab0b:
          if (5 < (byte)(*(char *)(lVar15 + -0xc00 + lVar24) - 1U)) goto LAB_18035ab21;
LAB_18035ac0e:
          *(undefined1 *)(lVar15 + -0xc00 + lVar24) = 0;
          if ((byte)(*(char *)(lVar15 + -0x630 + lVar24) - 1U) < 6) goto LAB_18035ac2d;
LAB_18035ab37:
          if (5 < (byte)(*(char *)(lVar15 + -0x600 + lVar24) - 1U)) goto LAB_18035ab4d;
LAB_18035ac4c:
          *(undefined1 *)(lVar15 + -0x600 + lVar24) = 0;
          if ((byte)(*(char *)(lVar15 + -0x30 + lVar24) - 1U) < 6) goto LAB_18035ac68;
LAB_18035ab60:
          if (5 < (byte)(*(char *)(lVar15 + -0x18 + lVar24) - 1U)) goto LAB_18035ab73;
LAB_18035ac81:
          *(undefined1 *)(lVar15 + -0x18 + lVar24) = 0;
          cVar12 = *(char *)(lVar15 + lVar24);
        }
        else {
          if (5 < (byte)(*(char *)(lVar15 + -0xc18 + lVar24) - 1U)) goto LAB_18035ab0b;
LAB_18035abef:
          *(undefined1 *)(lVar15 + -0xc18 + lVar24) = 0;
          if ((byte)(*(char *)(lVar15 + -0xc00 + lVar24) - 1U) < 6) goto LAB_18035ac0e;
LAB_18035ab21:
          if (5 < (byte)(*(char *)(lVar15 + -0x630 + lVar24) - 1U)) goto LAB_18035ab37;
LAB_18035ac2d:
          *(undefined1 *)(lVar15 + -0x630 + lVar24) = 0;
          if ((byte)(*(char *)(lVar15 + -0x600 + lVar24) - 1U) < 6) goto LAB_18035ac4c;
LAB_18035ab4d:
          if (5 < (byte)(*(char *)(lVar15 + -0x30 + lVar24) - 1U)) goto LAB_18035ab60;
LAB_18035ac68:
          *(undefined1 *)(lVar15 + -0x30 + lVar24) = 0;
          if ((byte)(*(char *)(lVar15 + -0x18 + lVar24) - 1U) < 6) goto LAB_18035ac81;
LAB_18035ab73:
          cVar12 = *(char *)(lVar15 + lVar24);
        }
        if ((byte)(cVar12 - 1U) < 6) {
          *(undefined1 *)(lVar15 + lVar24) = 0;
        }
      }
      if ((((*(byte *)(lVar15 + -0x619 + lVar24) & 0xfe) == 2) &&
          (uVar17 = (uint)*(byte *)(lVar15 + -0x618 + lVar24), uVar17 < 0xc)) &&
         ((0xb80U >> (uVar17 & 0x1f) & 1) != 0)) {
        *(undefined1 *)(lVar15 + -0x618 + lVar24) = 0;
      }
      lVar24 = lVar24 + 0x600;
    } while (lVar24 != 0x17400);
    lVar15 = lVar15 + 0x18;
  } while (lVar29 != 0x3f);
  uVar34 = 0;
  memset(local_5068,0,0x1000);
  do {
    uVar31 = 0;
    do {
      uVar35 = uVar31 << 6 | uVar34;
      if (((local_5068[uVar35] == '\0') &&
          (lVar15 = lVar16 + uVar35 * 0x18, *(char *)(lVar15 + 0x12) == '\x01')) &&
         (((*(byte *)(lVar15 + 0xd) & 0xfe) == 2 && (*(char *)(lVar15 + 0xe) != '\n')))) {
        FUN_18035f680(local_5084,param_3,uVar34 & 0xffffffff,uVar31 & 0xffffffff,1);
        FUN_18035f680(&local_50a0,param_3,uVar34 & 0xffffffff,uVar31 & 0xffffffff,0);
        if ((local_5084[0] != '\0') || (local_50a0 == '\x01')) {
          local_4068[0] = (uint)uVar35;
          local_5068[uVar35] = '\x01';
          uVar17 = 1;
          uVar35 = 0;
          do {
            uVar20 = local_4068[uVar35];
            uVar22 = uVar20 & 0x3f;
            if (uVar22 != 0 && uVar20 < 0x1000) {
              uVar21 = (ulonglong)(uVar22 - 1 | uVar20 & 0xfc0);
              if (((*(char *)(param_3 + 0x18 + uVar21 * 0x18) == '\x01') &&
                  ((*(byte *)(lVar16 + uVar21 * 0x18 + 0xd) & 0xfe) == 2)) &&
                 (lVar15 = (ulonglong)(uVar22 - 1) + (ulonglong)(uVar20 & 0xfc0),
                 local_5068[lVar15] == '\0')) {
                local_5068[lVar15] = '\x01';
                uVar21 = (ulonglong)uVar17;
                uVar17 = uVar17 + 1;
                local_4068[uVar21] = (uint)lVar15;
              }
            }
            if (uVar22 != 0x3f && uVar20 < 0x1000) {
              lVar15 = (ulonglong)uVar22 + 1;
              uVar21 = (ulonglong)((uint)lVar15 | uVar20 & 0xfc0);
              if (((*(char *)(param_3 + 0x18 + uVar21 * 0x18) == '\x01') &&
                  ((*(byte *)(lVar16 + uVar21 * 0x18 + 0xd) & 0xfe) == 2)) &&
                 (lVar15 = lVar15 + (ulonglong)(uVar20 & 0xfc0), local_5068[lVar15] == '\0')) {
                local_5068[lVar15] = '\x01';
                uVar21 = (ulonglong)uVar17;
                uVar17 = uVar17 + 1;
                local_4068[uVar21] = (uint)lVar15;
              }
            }
            if (uVar20 - 0x40 < 0x1000) {
              uVar27 = (uVar20 & 0x1fc0) - 0x40;
              uVar21 = (ulonglong)(uVar27 & 0xfc0 | uVar22);
              if ((*(char *)(param_3 + 0x18 + uVar21 * 0x18) == '\x01') &&
                 ((*(byte *)(lVar16 + uVar21 * 0x18 + 0xd) & 0xfe) == 2)) {
                uVar27 = uVar27 | uVar22;
                if (local_5068[uVar27] == '\0') {
                  local_5068[uVar27] = '\x01';
                  uVar21 = (ulonglong)uVar17;
                  uVar17 = uVar17 + 1;
                  local_4068[uVar21] = uVar27;
                }
              }
            }
            if (uVar20 < 0xfc0) {
              uVar21 = (ulonglong)(uVar20 & 0xffffffc0) + 0x40;
              uVar25 = (ulonglong)((uint)uVar21 & 0xfc0 | uVar22);
              if (((*(char *)(param_3 + 0x18 + uVar25 * 0x18) == '\x01') &&
                  ((*(byte *)(lVar16 + uVar25 * 0x18 + 0xd) & 0xfe) == 2)) &&
                 (uVar21 = uVar21 | uVar22, local_5068[uVar21] == '\0')) {
                local_5068[uVar21] = '\x01';
                uVar25 = (ulonglong)uVar17;
                uVar17 = uVar17 + 1;
                local_4068[uVar25] = (uint)uVar21;
              }
            }
            uVar35 = uVar35 + 1;
          } while (uVar35 < uVar17);
          pcVar36 = local_5084;
          if (local_5084[0] == '\0') {
            bVar10 = 1;
            if (local_50a0 == '\x01') goto LAB_18035afbd;
LAB_18035ace2:
            FUN_18035ff60(param_3,uVar34 & 0xffffffff,uVar31 & 0xffffffff);
          }
          else {
            bVar10 = FUN_18035fcc0(param_3,local_5084);
            if (local_50a0 == '\0') {
              if (bVar10 != 0) goto LAB_18035ace2;
            }
            else {
LAB_18035afbd:
              bVar11 = FUN_18035fcc0(param_3,&local_50a0);
              if ((bVar10 & bVar11) != 0) goto LAB_18035ace2;
              if ((bVar11 == 0) && ((bVar10 != 0 || (local_5088 < local_506c)))) {
                pcVar36 = &local_50a0;
              }
            }
            FUN_1803601b0(param_3,pcVar36);
            uVar17 = *(uint *)(pcVar36 + 4);
            iVar18 = *(int *)(pcVar36 + 8);
            if ((int)uVar17 <= iVar18) {
              iVar19 = *(int *)(pcVar36 + 0xc);
              if (pcVar36[1] == '\0') {
                iVar23 = uVar17 * 0x40 + -4;
                do {
                  iVar28 = iVar19;
                  if ((int)uVar17 < 0x40) {
                    do {
                      uVar20 = iVar28 - 4;
                      if ((int)uVar20 < 0x40 && -1 < (int)(uVar20 | uVar17)) {
                        local_5068[(uint)(iVar23 + iVar28)] = '\x01';
                      }
                      iVar28 = iVar28 + 1;
                    } while ((int)uVar20 < iVar19 + 4);
                  }
                  uVar17 = uVar17 + 1;
                  iVar23 = iVar23 + 0x40;
                } while ((int)uVar17 <= iVar18);
              }
              else {
                uVar20 = (iVar19 * 0x40 + uVar17) - 0x100;
                do {
                  uVar22 = iVar19 - 5;
                  uVar27 = uVar20;
                  if ((int)uVar17 < 0x40) {
                    do {
                      uVar22 = uVar22 + 1;
                      if (((int)uVar22 < 0x40) && (-1 < (int)(uVar22 | uVar17))) {
                        local_5068[uVar27] = '\x01';
                      }
                      uVar27 = uVar27 + 0x40;
                    } while ((int)uVar22 < iVar19 + 4);
                  }
                  uVar17 = uVar17 + 1;
                  uVar20 = uVar20 + 1;
                } while ((int)uVar17 <= iVar18);
              }
            }
          }
        }
      }
      uVar31 = uVar31 + 1;
    } while (uVar31 != 0x40);
    uVar34 = uVar34 + 1;
  } while (uVar34 != 0x40);
  lVar15 = param_3 + 0x19;
  lVar29 = 0;
  do {
    lVar24 = 0;
    do {
      if (((*(char *)(lVar15 + -1 + lVar24) == '\x01') &&
          ((*(byte *)(lVar15 + -6 + lVar24) & 0xfe) == 2)) &&
         (*(char *)(lVar15 + -5 + lVar24) != '\n')) {
        *(undefined2 *)(lVar15 + -1 + lVar24) = 0x400;
        *(undefined1 *)(lVar15 + -9 + lVar24) = 0;
      }
      lVar24 = lVar24 + 0x600;
    } while (lVar24 != 0x18000);
    lVar29 = lVar29 + 1;
    lVar15 = lVar15 + 0x18;
  } while (lVar29 != 0x40);
  FUN_180360440(param_1,param_2,param_3);
  uVar17 = DAT_1804e8204;
  fVar9 = DAT_1804e4580;
  fVar8 = DAT_1804e4510;
  fVar7 = DAT_1804e16e8;
  lVar15 = param_3 + 0x5ee;
  uVar20 = 0xffffffff;
  lVar29 = 0;
  auVar37._0_12_ = ZEXT812(0);
  auVar37._12_4_ = 0;
  auVar39._4_4_ = DAT_180510010;
  auVar39._0_4_ = DAT_180510010;
  auVar39._8_4_ = DAT_180510010;
  auVar39._12_4_ = DAT_180510010;
  do {
    uVar34 = 0;
    lVar24 = lVar15;
    uVar22 = uVar20;
    do {
      lVar30 = uVar34 * 0x40 + lVar29;
      puVar1 = (ushort *)(lVar16 + lVar30 * 0x18);
      if (((*(byte *)(param_3 + 0x13 + lVar30 * 0x18) & 0xfe) == 2) || ((char)puVar1[9] == '\x01'))
      {
        lVar30 = 0;
        uVar27 = uVar20;
        uVar32 = uVar22;
        do {
          if (uVar27 < 0x40) {
            auVar38 = ZEXT416(uVar17);
            if (uVar34 - 1 < 0x40) {
              puVar2 = (ushort *)(lVar16 + (ulonglong)(uVar32 - 0x40) * 0x18);
              if ((((*(byte *)(param_3 + 0x13 + (ulonglong)(uVar32 - 0x40) * 0x18) & 0xfe) != 2) &&
                  ((char)puVar2[9] != '\x01')) &&
                 ((bVar10 = *(byte *)((longlong)puVar2 + 0xf), 0x15 < bVar10 - 3 &&
                  ((bVar10 != 1 && (bVar10 != 0x1c)))))) {
                auVar41 = ZEXT416((uint)(((float)*puVar1 - (float)*puVar2) * fVar9 + (float)*puVar2)
                                 );
                auVar40 = vmaxss_avx(auVar37,auVar41);
                auVar41 = vcmpss_avx(auVar38,auVar41,1);
                auVar41 = vblendvps_avx(ZEXT416((uint)(auVar40._0_4_ + fVar7)),auVar39,auVar41);
                *puVar2 = (ushort)(int)auVar41._0_4_;
              }
              auVar41 = vmaxss_avx(ZEXT416((uint)((float)(byte)puVar1[6] * fVar8)),auVar37);
              *(char *)(puVar2 + 6) = (char)(int)auVar41._0_4_;
            }
            puVar2 = (ushort *)(lVar16 + (ulonglong)uVar32 * 0x18);
            if (((((*(byte *)(param_3 + 0x13 + (ulonglong)uVar32 * 0x18) & 0xfe) != 2) &&
                 ((char)puVar2[9] != '\x01')) &&
                (bVar10 = *(byte *)((longlong)puVar2 + 0xf), 0x15 < bVar10 - 3)) &&
               ((bVar10 != 1 && (bVar10 != 0x1c)))) {
              auVar41 = ZEXT416((uint)(((float)*puVar1 - (float)*puVar2) * fVar9 + (float)*puVar2));
              auVar40 = vmaxss_avx(auVar37,auVar41);
              auVar41 = vcmpss_avx(auVar38,auVar41,1);
              auVar41 = vblendvps_avx(ZEXT416((uint)(auVar40._0_4_ + fVar7)),auVar39,auVar41);
              *puVar2 = (ushort)(int)auVar41._0_4_;
            }
            auVar41 = vmaxss_avx(ZEXT416((uint)((float)(byte)puVar1[6] * fVar8)),auVar37);
            *(char *)(puVar2 + 6) = (char)(int)auVar41._0_4_;
            if (uVar34 < 0x3f) {
              if ((((*(byte *)(lVar24 + 0xd + lVar30) & 0xfe) != 2) &&
                  (*(char *)(lVar24 + 0x12 + lVar30) != '\x01')) &&
                 ((bVar10 = *(byte *)(lVar24 + 0xf + lVar30), 0x15 < bVar10 - 3 &&
                  ((bVar10 != 1 && (bVar10 != 0x1c)))))) {
                auVar40 = ZEXT416((uint)(((float)*puVar1 - (float)*(ushort *)(lVar24 + lVar30)) *
                                         fVar9 + (float)*(ushort *)(lVar24 + lVar30)));
                auVar41 = vmaxss_avx(auVar37,auVar40);
                auVar38 = vcmpss_avx(auVar38,auVar40,1);
                auVar38 = vblendvps_avx(ZEXT416((uint)(auVar41._0_4_ + fVar7)),auVar39,auVar38);
                *(short *)(lVar24 + lVar30) = (short)(int)auVar38._0_4_;
              }
              auVar38 = vmaxss_avx(ZEXT416((uint)((float)(byte)puVar1[6] * fVar8)),auVar37);
              *(char *)(lVar24 + 0xc + lVar30) = (char)(int)auVar38._0_4_;
            }
          }
          lVar30 = lVar30 + 0x18;
          uVar32 = uVar32 + 1;
          uVar27 = uVar27 + 1;
        } while ((int)lVar30 != 0x48);
      }
      uVar34 = uVar34 + 1;
      lVar24 = lVar24 + 0x600;
      uVar22 = uVar22 + 0x40;
    } while (uVar34 != 0x40);
    lVar29 = lVar29 + 1;
    lVar15 = lVar15 + 0x18;
    uVar20 = uVar20 + 1;
  } while (lVar29 != 0x40);
  lVar15 = param_3 + 0x11;
  cVar12 = '\x01';
  lVar29 = 0;
  do {
    lVar29 = lVar29 + 1;
    lVar24 = 0;
    do {
      bVar10 = *(byte *)(lVar15 + 3 + lVar24);
      if (6 < bVar10) {
        cVar26 = *(char *)(lVar15 + lVar24);
        if (cVar26 == '\0') {
          *(char *)(lVar15 + lVar24) = cVar12;
          cVar13 = cVar12 + '\x01';
          cVar26 = cVar12;
          if (*(byte *)(lVar15 + 0x1b + lVar24) == bVar10) goto LAB_18035b4c3;
LAB_18035b49d:
          if (*(byte *)(lVar15 + 0x603 + lVar24) != bVar10) goto LAB_18035b4a7;
LAB_18035b4d2:
          *(char *)(lVar15 + 0x600 + lVar24) = cVar26;
          bVar11 = *(byte *)(lVar15 + 0x61b + lVar24);
          cVar12 = cVar13;
        }
        else {
          cVar13 = cVar12;
          if (*(byte *)(lVar15 + 0x1b + lVar24) != bVar10) goto LAB_18035b49d;
LAB_18035b4c3:
          *(char *)(lVar15 + 0x18 + lVar24) = cVar26;
          if (*(byte *)(lVar15 + 0x603 + lVar24) == bVar10) goto LAB_18035b4d2;
LAB_18035b4a7:
          bVar11 = *(byte *)(lVar15 + 0x61b + lVar24);
          cVar12 = cVar13;
        }
        if (bVar11 == bVar10) {
          *(char *)(lVar15 + 0x618 + lVar24) = cVar26;
        }
      }
      lVar24 = lVar24 + 0x600;
    } while (lVar24 != 0x17a00);
    lVar15 = lVar15 + 0x18;
  } while (lVar29 != 0x3f);
  lVar15 = param_3 + 0x11;
  lVar29 = 0;
  do {
    lVar29 = lVar29 + 1;
    lVar24 = 0;
    do {
      cVar26 = *(char *)(lVar15 + 4 + lVar24);
      if (cVar26 != '\0') {
        cVar13 = *(char *)(lVar15 + lVar24);
        if (cVar13 == '\0') {
          *(char *)(lVar15 + lVar24) = cVar12;
          cVar14 = cVar12 + '\x01';
          if (*(char *)(lVar15 + 0x1c + lVar24) == cVar26) goto LAB_18035b580;
LAB_18035b54c:
          if (*(char *)(lVar15 + 0x604 + lVar24) != cVar26) goto LAB_18035b556;
LAB_18035b58f:
          *(char *)(lVar15 + 0x600 + lVar24) = cVar12;
          cVar13 = *(char *)(lVar15 + 0x61c + lVar24);
          cVar6 = cVar12;
        }
        else {
          cVar14 = cVar12;
          cVar12 = cVar13;
          if (*(char *)(lVar15 + 0x1c + lVar24) != cVar26) goto LAB_18035b54c;
LAB_18035b580:
          *(char *)(lVar15 + 0x18 + lVar24) = cVar12;
          if (*(char *)(lVar15 + 0x604 + lVar24) == cVar26) goto LAB_18035b58f;
LAB_18035b556:
          cVar13 = *(char *)(lVar15 + 0x61c + lVar24);
          cVar6 = cVar12;
        }
        cVar12 = cVar14;
        if (cVar13 == cVar26) {
          *(char *)(lVar15 + 0x618 + lVar24) = cVar6;
        }
      }
      lVar24 = lVar24 + 0x600;
    } while (lVar24 != 0x17a00);
    lVar15 = lVar15 + 0x18;
    if (lVar29 == 0x3f) {
      local_405c._0_12_ = ZEXT812(0);
      local_405c._12_4_ = 0;
      local_404c = 0;
      FUN_1801122c0(param_1,param_2,local_4068);
      if ((byte)(local_4060 - 0xfU) < 5) {
        uVar17 = 0x10;
        uVar20 = 0x800;
      }
      else {
        uVar22 = param_2 * 0x40;
        uVar17 = param_2 * 0x27d4eb2f + param_1 * 0x165667b1 + 0xf935f0a2;
        uVar17 = (uVar17 >> 0xd ^ uVar17) * 0x4bf19f61;
        uVar20 = param_1 * 0x40;
        uVar27 = param_1 * 0x165667b1 + param_2 * 0x27d4eb2f + 0x52e81374;
        uVar27 = (uVar27 >> 0xd ^ uVar27) * 0x4bf19f61;
        uVar32 = uVar22 + (uVar17 >> 0x10 ^ uVar17) % 0x3c + 2 ^ 0x20;
        uVar27 = (uVar27 >> 0x10 ^ uVar27) % 0x3c + uVar20 + 2 ^ 0x20;
        uVar17 = uVar20 + 0x3e;
        if (uVar27 < uVar20 + 0x3e) {
          uVar17 = uVar27;
        }
        if (uVar27 <= uVar20) {
          uVar17 = uVar20 + 1;
        }
        uVar20 = uVar22 + 0x3e;
        if (uVar32 < uVar22 + 0x3e) {
          uVar20 = uVar32;
        }
        if (uVar32 <= uVar22) {
          uVar20 = uVar22 + 1;
        }
        uVar20 = uVar20 << 6;
      }
      uVar32 = uVar17 & 0x3f;
      uVar22 = uVar20 & 0xfc0;
      uVar34 = (ulonglong)(uVar22 + uVar32);
      uVar5 = *(undefined2 *)(lVar16 + uVar34 * 0x18);
      uVar4 = *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18);
      uVar27 = uVar20 + 0xfc0 & 0xfc0;
      uVar33 = uVar17 - 1 & 0x3f;
      uVar31 = (ulonglong)(uVar27 + uVar33);
      *(undefined4 *)(param_3 + 8 + uVar31 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar31 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar31 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar31 * 0x18) = 0;
      *(undefined2 *)(lVar16 + uVar31 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar31 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar31 * 0x18) = 3;
      uVar31 = (ulonglong)(uVar33 + uVar22);
      *(undefined4 *)(param_3 + 8 + uVar31 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar31 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar31 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar31 * 0x18) = 0;
      *(undefined2 *)(lVar16 + uVar31 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar31 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar31 * 0x18) = 3;
      uVar20 = uVar20 + 0x40 & 0xfc0;
      uVar31 = (ulonglong)(uVar33 | uVar20);
      *(undefined4 *)(param_3 + 8 + uVar31 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar31 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar31 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar31 * 0x18) = 0;
      *(undefined2 *)(lVar16 + uVar31 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar31 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar31 * 0x18) = 3;
      uVar31 = (ulonglong)(uVar27 + uVar32);
      *(undefined4 *)(param_3 + 8 + uVar31 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar31 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar31 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar31 * 0x18) = 0;
      *(undefined2 *)(lVar16 + uVar31 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar31 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar31 * 0x18) = 3;
      *(undefined4 *)(param_3 + 8 + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
      *(undefined2 *)(lVar16 + uVar34 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 3;
      uVar34 = (ulonglong)(uVar32 | uVar20);
      *(undefined4 *)(param_3 + 8 + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
      *(undefined2 *)(lVar16 + uVar34 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 3;
      uVar17 = uVar17 + 1 & 0x3f;
      uVar34 = (ulonglong)(uVar27 | uVar17);
      *(undefined4 *)(param_3 + 8 + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
      *(undefined2 *)(lVar16 + uVar34 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 3;
      uVar34 = (ulonglong)(uVar22 | uVar17);
      *(undefined4 *)(param_3 + 8 + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
      *(undefined2 *)(lVar16 + uVar34 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 3;
      uVar34 = (ulonglong)(uVar17 | uVar20);
      *(undefined4 *)(param_3 + 8 + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0xe + uVar34 * 0x18) = 0;
      *(undefined4 *)(param_3 + 0x14 + uVar34 * 0x18) = 0;
      *(undefined1 *)(param_3 + 0x18 + uVar34 * 0x18) = 0;
      *(undefined2 *)(lVar16 + uVar34 * 0x18) = uVar5;
      *(undefined1 *)(param_3 + 0x12 + uVar34 * 0x18) = uVar4;
      *(undefined2 *)(param_3 + 0x1b + uVar34 * 0x18) = 3;
      if (param_4 != '\0') {
        FUN_180360c50(param_1,param_2,param_3);
        iVar19 = param_1 * 0x165667b1;
        iVar18 = param_2 * 0x27d4eb2f;
        uVar17 = iVar19 + iVar18 + 0xa6029621;
        uVar17 = (uVar17 >> 0xd ^ uVar17) * 0x4bf19f61;
        if ((uVar17 >> 0x10 ^ uVar17) % 100 < 0x20) {
          FUN_180361770(param_1,param_2,param_3);
        }
        uVar17 = iVar19 + iVar18 + 0x20267e08;
        uVar17 = (uVar17 >> 0xd ^ uVar17) * 0x4bf19f61;
        uVar17 = uVar17 >> 0x10 ^ uVar17;
        if (uVar17 % 100 < 0x1a) {
          FUN_1803628c0(param_1,param_2,param_3,uVar17,0);
        }
        uVar17 = iVar19 + iVar18 + 0x445d4a5a;
        uVar17 = (uVar17 >> 0xd ^ uVar17) * 0x4bf19f61;
        uVar17 = uVar17 >> 0x10 ^ uVar17;
        if (uVar17 % 100 < 0x1a) {
          FUN_1803628c0(param_1,param_2,param_3,uVar17,1);
        }
        FUN_180363600(param_1,param_2,param_3);
      }
      lVar16 = 1;
      do {
        lVar16 = lVar16 + 1;
        lVar15 = 0xc2b;
        do {
          if (((*(char *)(param_3 + -0x600 + lVar15) == '\x01') &&
              (*(char *)(param_3 + -0x5ff + lVar15) == '\0')) &&
             (*(char *)(param_3 + -0x5fe + lVar15) == '\0')) {
            bVar10 = *(byte *)(param_3 + -0x618 + lVar15);
            bVar11 = *(byte *)(param_3 + -0x5e8 + lVar15);
            if ((((byte)(bVar10 - 5) < 5) && ((bVar11 & 0xfe) == 2)) ||
               (((bVar10 & 0xfe) == 2 && ((byte)(bVar11 - 5) < 5)))) {
              pbVar3 = (byte *)(param_3 + -0x5f9 + lVar15);
              *pbVar3 = *pbVar3 | 1;
            }
            bVar10 = *(byte *)(param_3 + -0xc00 + lVar15);
            if ((((byte)(bVar10 - 5) < 5) && ((*(byte *)(param_3 + lVar15) & 0xfe) == 2)) ||
               (((bVar10 & 0xfe) == 2 && ((byte)(*(byte *)(param_3 + lVar15) - 5) < 5)))) {
              pbVar3 = (byte *)(param_3 + -0x5f9 + lVar15);
              *pbVar3 = *pbVar3 | 2;
            }
          }
          lVar15 = lVar15 + 0x600;
        } while (lVar15 != 0x1802b);
        param_3 = param_3 + 0x18;
      } while (lVar16 != 0x3f);
      return;
    }
  } while( true );
}

 (GhidraScript)