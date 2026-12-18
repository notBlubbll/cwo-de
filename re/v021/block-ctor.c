=== FUN_18010c2e0 @ 18010c2e0  (size 3558) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_18010c2e0(int *param_1,longlong param_2,ulonglong param_3,ulonglong param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  byte bVar4;
  char cVar5;
  ushort uVar6;
  float fVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  int iVar17;
  byte bVar18;
  uint uVar19;
  int iVar20;
  ulonglong uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  undefined *puVar27;
  uint uVar28;
  uint uVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float fVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [64];
  undefined1 auVar44 [16];
  undefined1 auVar45 [64];
  longlong local_d8;
  undefined8 local_d0;
  int local_c8;
  undefined8 local_c4;
  int local_bc;
  undefined1 local_b8 [8];
  undefined1 local_b0;
  undefined1 local_ac [16];
  undefined4 local_9c;
  undefined1 local_98;
  undefined7 uStack_97;
  int local_90;

  uVar29 = (uint)param_4;
  uVar26 = (uint)param_3;
  lVar1 = (ulonglong)(uVar26 - *(int *)(param_2 + 0x360)) +
          (ulonglong)(uVar29 - *(int *)(param_2 + 0x364)) * 6;
  lVar2 = param_2 + lVar1 * 0x18;
  uVar30 = param_3 >> 6 & 0x3ffffff;
  uVar31 = param_4 >> 6 & 0x3ffffff;
  uVar19 = ((uint)*(byte *)(param_2 + 0xb + lVar1 * 0x18) * 0x23d8 + (int)uVar31) * 0x27d4eb2f +
           ((uint)*(byte *)(param_2 + 0x16 + lVar1 * 0x18) * 0x3f1 + (int)uVar30) * 0x165667b1;
  uVar19 = (uVar19 >> 0xd ^ uVar19) * 0x4bf19f61;
  uVar19 = uVar19 >> 0x10 ^ uVar19;
  local_ac._0_12_ = ZEXT812(0);
  local_ac._12_4_ = 0;
  local_9c = 0;
  FUN_1801122c0(uVar30,uVar31,local_b8);
  bVar4 = *(byte *)(param_2 + 0xf + lVar1 * 0x18);
  if ((byte)(bVar4 - 0x17) < 2) {
    iVar24 = 0xb;
    if ((byte)(*(byte *)(lVar2 + 0xb) - 1) < 0x40) {
      uVar21 = (ulonglong)(*(byte *)(lVar2 + 0xb) - 1 >> 2);
      uVar22 = ((uint)*(byte *)(lVar2 + 0x16) * 0x1eef + (int)uVar31 +
               (uint)(byte)(&DAT_1804e8271)[uVar21 * 2] * 0x4273) * 0x27d4eb2f +
               ((uint)(byte)(&DAT_1804e8270)[uVar21 * 2] * 0x32cf + (int)uVar30) * 0x165667b1;
      uVar22 = (uVar22 >> 0xd ^ uVar22) * 0x4bf19f61;
      uVar22 = (uVar22 >> 0x10 ^ uVar22) + 0x41524348;
      uVar22 = (uVar22 >> 0x10 ^ uVar22 ^ 0x3d) * 9;
      uVar22 = (uVar22 >> 4 ^ uVar22) * 0x27d4eb2d;
      iVar24 = (uint)(((uVar22 >> 0xf ^ uVar22) & 3) != 0) * 3 + 8;
    }
  }
  else if (((0x1c < bVar4) || (iVar24 = 10, (0x1041c000U >> (bVar4 & 0x1f) & 1) == 0)) &&
          (iVar24 = 7, 3 < (byte)(bVar4 - 0x11))) {
    if (bVar4 == 10) {
      iVar24 = 0xc;
    }
    else {
      iVar24 = 9;
      if (bVar4 != 0x15) {
        iVar20 = FUN_1801141b0(uVar30,uVar31,local_b0,*(undefined1 *)(lVar2 + 0x16));
        iVar24 = 0;
        if (iVar20 - 1U < 8) {
          iVar24 = *(int *)(&DAT_1804e74f4 + (ulonglong)(iVar20 - 1U) * 4);
        }
      }
    }
  }
  FUN_18010e420(&local_c4,uVar19,iVar24);
  FUN_1801157a0(&local_d0,uVar19,&local_c4,iVar24);
  bVar4 = *(byte *)(lVar2 + 9);
  cVar5 = *(char *)(lVar2 + 0xf);
  bVar18 = cVar5 - 10;
  uVar22 = 8;
  if (bVar18 < 0x13) {
    uVar22 = *(uint *)(&DAT_1804e77c0 + (ulonglong)bVar18 * 4);
  }
  if (bVar4 == 0) {
    uVar28 = 0;
  }
  else {
    uVar28 = ((bVar4 + uVar22) - 1 & 0xffff) / (uVar22 & 0xffff);
  }
  *param_1 = uVar26 << 4;
  param_1[1] = uVar29 << 4;
  param_1[2] = *(ushort *)(lVar2 + 2) + 2;
  param_1[3] = 0x10;
  param_1[4] = (uint)bVar4;
  param_1[5] = uVar22;
  *(undefined2 *)(param_1 + 6) = *(undefined2 *)(lVar2 + 4);
  param_1[7] = uVar19;
  param_1[8] = 1;
  param_1[9] = iVar24;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xb) = local_c4;
  param_1[0xd] = local_bc;
  *(undefined8 *)(param_1 + 0xe) = local_d0;
  param_1[0x10] = local_c8;
  auVar36._0_4_ = uVar19 + _DAT_1804e7890;
  auVar36._4_4_ = uVar19 + _UNK_1804e7894;
  auVar36._8_4_ = uVar19 + _UNK_1804e7898;
  auVar36._12_4_ = uVar19 + _UNK_1804e789c;
  auVar35 = vpsrld_avx(auVar36,0x10);
  auVar42._4_4_ = DAT_1804e78a0;
  auVar42._0_4_ = DAT_1804e78a0;
  auVar42._8_4_ = DAT_1804e78a0;
  auVar42._12_4_ = DAT_1804e78a0;
  auVar35 = auVar36 ^ auVar42 ^ auVar35;
  auVar36 = vpslld_avx(auVar35,3);
  auVar37._0_4_ = auVar35._0_4_ + auVar36._0_4_;
  auVar37._4_4_ = auVar35._4_4_ + auVar36._4_4_;
  auVar37._8_4_ = auVar35._8_4_ + auVar36._8_4_;
  auVar37._12_4_ = auVar35._12_4_ + auVar36._12_4_;
  auVar36 = vpsrld_avx(auVar37,4);
  auVar44._4_4_ = DAT_1804e78a4;
  auVar44._0_4_ = DAT_1804e78a4;
  auVar44._8_4_ = DAT_1804e78a4;
  auVar44._12_4_ = DAT_1804e78a4;
  auVar36 = vpmulld_avx(auVar36 ^ auVar37,auVar44);
  auVar35 = vpsrld_avx(auVar36,0xf);
  auVar35 = auVar35 ^ auVar36;
  auVar36 = vpshufd_avx(auVar35,0xf5);
  auVar39._4_4_ = DAT_1804e78a8;
  auVar39._0_4_ = DAT_1804e78a8;
  auVar39._8_4_ = DAT_1804e78a8;
  auVar39._12_4_ = DAT_1804e78a8;
  auVar36 = vpmuludq_avx(auVar36,auVar39);
  auVar37 = vpmuludq_avx(auVar35,auVar39);
  auVar37 = vpshufd_avx(auVar37,0xf5);
  auVar36 = vpblendd_avx2(auVar37,auVar36,10);
  auVar36 = vpsrld_avx(auVar36,6);
  auVar40._4_4_ = DAT_1804e78ac;
  auVar40._0_4_ = DAT_1804e78ac;
  auVar40._8_4_ = DAT_1804e78ac;
  auVar40._12_4_ = DAT_1804e78ac;
  auVar36 = vpmulld_avx(auVar36,auVar40);
  auVar36 = vpsubd_avx(auVar35,auVar36);
  auVar35._0_4_ = auVar36._0_4_ + DAT_1804e78b0;
  auVar35._4_4_ = auVar36._4_4_ + DAT_1804e78b0;
  auVar35._8_4_ = auVar36._8_4_ + DAT_1804e78b0;
  auVar35._12_4_ = auVar36._12_4_ + DAT_1804e78b0;
  auVar36 = vcvtdq2ps_avx(auVar35);
  uVar3 = vmovlps_avx(auVar36);
  *(undefined8 *)(param_1 + 0x15) = uVar3;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x18] = uVar28;
  *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(lVar2 + 0x10);
  *(undefined1 *)((longlong)param_1 + 0x65) = *(undefined1 *)(lVar2 + 0x11);
  *(char *)((longlong)param_1 + 0x66) = cVar5;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  auVar8._0_4_ = uVar19 + _DAT_1804e78c0;
  auVar8._4_4_ = uVar19 + _UNK_1804e78c4;
  auVar8._8_4_ = uVar19 + _UNK_1804e78c8;
  auVar8._12_4_ = uVar19 + _UNK_1804e78cc;
  *(undefined1 (*) [32])(param_1 + 0x1a) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0x22) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0x2a) = ZEXT832(0) << 0x20;
  auVar36 = vpsrld_avx(auVar8,0x10);
  auVar36 = vpblendd_avx2(auVar8 ^ auVar36,auVar8 ^ auVar36,0xc);
  auVar36 = auVar36 ^ auVar42;
  auVar37 = vpslld_avx(auVar36,3);
  auVar9._0_4_ = auVar36._0_4_ + auVar37._0_4_;
  auVar9._4_4_ = auVar36._4_4_ + auVar37._4_4_;
  auVar9._8_4_ = auVar36._8_4_ + auVar37._8_4_;
  auVar9._12_4_ = auVar36._12_4_ + auVar37._12_4_;
  auVar36 = vpsrld_avx(auVar9,4);
  auVar36 = vpmulld_avx(auVar36 ^ auVar9,auVar44);
  auVar35 = vpsrld_avx(auVar36,0xf);
  auVar35 = auVar35 ^ auVar36;
  auVar36 = vpshufd_avx(auVar35,0xf5);
  auVar36 = vpmuludq_avx(auVar36,_DAT_1804e78d0);
  auVar37 = vpmuludq_avx(auVar35,_DAT_1804e78e0);
  auVar37 = vpshufd_avx(auVar37,0xf5);
  auVar36 = vpblendd_avx2(auVar37,auVar36,10);
  auVar36 = vpsrlvd_avx2(auVar36,_DAT_1804e78f0);
  *(undefined1 (*) [32])((longlong)param_1 + 0xc1) = ZEXT832(0) << 0x20;
  auVar36 = vpmulld_avx(auVar36,_DAT_1804e7900);
  auVar36 = vpsubd_avx(auVar35,auVar36);
  auVar10._0_4_ = auVar36._0_4_ + _DAT_1804e7910;
  auVar10._4_4_ = auVar36._4_4_ + _UNK_1804e7914;
  auVar10._8_4_ = auVar36._8_4_ + _UNK_1804e7918;
  auVar10._12_4_ = auVar36._12_4_ + _UNK_1804e791c;
  auVar36 = vcvtdq2ps_avx(auVar10);
  *(undefined1 (*) [16])(param_1 + 0x11) = auVar36;
  auVar43 = ZEXT1664(auVar42);
  auVar45 = ZEXT1664(auVar44);
  FUN_180115260(&local_98,uVar19,param_1 + 0xb,iVar24);
  param_1[0x16] = local_90;
  *(ulonglong *)(param_1 + 0x14) = CONCAT71(uStack_97,local_98);
  if (param_1[9] == 7) {
    param_1[8] = 2;
  }
  if (*(char *)(lVar2 + 0xf) == '\x05') {
    param_1[0x18] = 1;
    param_1[5] = 8;
    param_1[8] = 2;
    param_1[9] = 3;
    iVar24 = param_1[7];
    auVar11._0_4_ = iVar24 + _DAT_1804e7920;
    auVar11._4_4_ = iVar24 + _UNK_1804e7924;
    auVar11._8_4_ = iVar24 + _UNK_1804e7928;
    auVar11._12_4_ = iVar24 + _UNK_1804e792c;
    uVar19 = (iVar24 + 0x2172U >> 0x10 ^ iVar24 + 0x2172U ^ 0x3d) * 9;
    uVar19 = (uVar19 >> 4 ^ uVar19) * 0x27d4eb2d;
    fVar34 = (float)((uVar19 >> 0xf ^ uVar19) % 0x32 + 0x82);
    auVar36 = vpsrld_avx(auVar11,0x10);
    fVar7 = fVar34 * DAT_1804e1fd4;
    param_1[0xb] = (int)fVar34;
    param_1[0xe] = (int)fVar7;
    iVar17 = DAT_1804e7938._4_4_;
    iVar20 = (int)DAT_1804e7938;
    auVar36 = auVar11 ^ auVar43._0_16_ ^ auVar36;
    auVar37 = vpslld_avx(auVar36,3);
    auVar12._0_4_ = auVar36._0_4_ + auVar37._0_4_;
    auVar12._4_4_ = auVar36._4_4_ + auVar37._4_4_;
    auVar12._8_4_ = auVar36._8_4_ + auVar37._8_4_;
    auVar12._12_4_ = auVar36._12_4_ + auVar37._12_4_;
    auVar36 = vpsrld_avx(auVar12,4);
    auVar36 = vpmulld_avx(auVar36 ^ auVar12,auVar45._0_16_);
    auVar35 = vpsrld_avx(auVar36,0xf);
    auVar35 = auVar35 ^ auVar36;
    auVar36 = vpshufd_avx(auVar35,0xf5);
    auVar33._4_4_ = DAT_1804e7930;
    auVar33._0_4_ = DAT_1804e7930;
    auVar33._8_4_ = DAT_1804e7930;
    auVar33._12_4_ = DAT_1804e7930;
    auVar36 = vpmuludq_avx(auVar36,auVar33);
    auVar37 = vpmuludq_avx(auVar35,auVar33);
    auVar37 = vpshufd_avx(auVar37,0xf5);
    auVar36 = vpblendd_avx2(auVar37,auVar36,10);
    auVar38._4_4_ = DAT_1804e7934;
    auVar38._0_4_ = DAT_1804e7934;
    auVar38._8_4_ = DAT_1804e7934;
    auVar38._12_4_ = DAT_1804e7934;
    auVar36 = vpsrld_avx(auVar36,4);
    auVar36 = vpmulld_avx(auVar36,auVar38);
    auVar36 = vpsubd_avx(auVar35,auVar36);
    auVar13._0_4_ = auVar36._0_4_ + (int)DAT_1804e7938;
    auVar13._4_4_ = auVar36._4_4_ + DAT_1804e7938._4_4_;
    auVar13._8_4_ = auVar36._8_4_ + (int)DAT_1804e7938;
    auVar13._12_4_ = auVar36._12_4_ + DAT_1804e7938._4_4_;
    auVar36 = vcvtdq2ps_avx(auVar13);
    uVar3 = vmovlps_avx(auVar36);
    *(undefined8 *)(param_1 + 0xc) = uVar3;
    auVar41._0_4_ = auVar36._0_4_ * DAT_1804e1fd4;
    auVar41._4_4_ = auVar36._4_4_ * DAT_1804e1fd4;
    auVar41._8_4_ = auVar36._8_4_ * DAT_1804e1fd4;
    auVar41._12_4_ = auVar36._12_4_ * DAT_1804e1fd4;
    uVar3 = vmovlps_avx(auVar41);
    *(undefined8 *)(param_1 + 0xf) = uVar3;
    uVar19 = (iVar24 + 0x231cU >> 0x10 ^ iVar24 + 0x231cU ^ 0x3d) * 9;
    uVar19 = (uVar19 >> 4 ^ uVar19) * 0x27d4eb2d;
    auVar14._0_4_ = iVar24 + _DAT_1804e7940;
    auVar14._4_4_ = iVar24 + _UNK_1804e7944;
    auVar14._8_4_ = iVar24 + _UNK_1804e7948;
    auVar14._12_4_ = iVar24 + _UNK_1804e794c;
    auVar36 = vpsrld_avx(auVar14,0x10);
    param_1[0x14] = (int)((float)((uVar19 >> 0xf ^ uVar19) % 0x32 + 0x82) * DAT_1804e4580);
    auVar36 = auVar14 ^ auVar43._0_16_ ^ auVar36;
    auVar37 = vpslld_avx(auVar36,3);
    auVar15._0_4_ = auVar36._0_4_ + auVar37._0_4_;
    auVar15._4_4_ = auVar36._4_4_ + auVar37._4_4_;
    auVar15._8_4_ = auVar36._8_4_ + auVar37._8_4_;
    auVar15._12_4_ = auVar36._12_4_ + auVar37._12_4_;
    auVar36 = vpsrld_avx(auVar15,4);
    auVar36 = vpmulld_avx(auVar36 ^ auVar15,auVar45._0_16_);
    auVar35 = vpsrld_avx(auVar36,0xf);
    auVar35 = auVar35 ^ auVar36;
    auVar36 = vpshufd_avx(auVar35,0xf5);
    auVar36 = vpmuludq_avx(auVar36,auVar33);
    auVar37 = vpmuludq_avx(auVar35,auVar33);
    auVar37 = vpshufd_avx(auVar37,0xf5);
    auVar36 = vpblendd_avx2(auVar37,auVar36,10);
    auVar36 = vpsrld_avx(auVar36,4);
    auVar36 = vpmulld_avx(auVar36,auVar38);
    auVar36 = vpsubd_avx(auVar35,auVar36);
    auVar16._0_4_ = auVar36._0_4_ + iVar20;
    auVar16._4_4_ = auVar36._4_4_ + iVar17;
    auVar16._8_4_ = auVar36._8_4_ + iVar20;
    auVar16._12_4_ = auVar36._12_4_ + iVar17;
    auVar36 = vcvtdq2ps_avx(auVar16);
    auVar32._0_4_ = auVar36._0_4_ * DAT_1804e4580;
    auVar32._4_4_ = auVar36._4_4_ * DAT_1804e4580;
    auVar32._8_4_ = auVar36._8_4_ * DAT_1804e4580;
    auVar32._12_4_ = auVar36._12_4_ * DAT_1804e4580;
    uVar3 = vmovlps_avx(auVar32);
    *(undefined8 *)(param_1 + 0x15) = uVar3;
  }
  else if (*(char *)(lVar2 + 0xf) == '\n') {
    param_1[0x18] = 3;
    param_1[4] = 0x24;
    param_1[5] = 0xc;
  }
  local_d8 = param_2;
  FUN_180115a70(&local_98,param_3 & 0xffffffff,param_4 & 0xffffffff,&local_d8);
  *(undefined1 *)(param_1 + 10) = local_98;
  uVar28 = uVar29 - 1;
  uVar22 = uVar26 - 1;
  uVar19 = *(uint *)(param_2 + 0x360);
  puVar27 = &DAT_18056b398;
  if (((uVar19 <= uVar22) && (*(uint *)(param_2 + 0x364) <= uVar28)) &&
     ((uVar22 <= *(int *)(param_2 + 0x368) - 1U && (uVar28 <= *(int *)(param_2 + 0x36c) - 1U)))) {
    puVar27 = (undefined *)
              (param_2 +
              ((ulonglong)(uVar22 - uVar19) + (ulonglong)(uVar28 - *(uint *)(param_2 + 0x364)) * 6)
              * 0x18);
  }
  bVar4 = puVar27[0xf];
  if (((bVar4 - 3 < 0x16) || (bVar4 == 0x1c)) || (bVar4 == 1)) {
    uVar25 = 8;
    if ((byte)(bVar4 - 10) < 0x13) {
      uVar25 = *(uint *)(&DAT_1804e77c0 + (ulonglong)(byte)(bVar4 - 10) * 4);
    }
    uVar23 = (uint)(byte)puVar27[9];
    if (puVar27[9] == 0) {
      uVar23 = 0;
      uVar25 = 0;
    }
    else {
      uVar25 = ((uVar25 + uVar23) - 1 & 0xffff) / (uVar25 & 0xffff);
    }
    param_1[0x2c] = uVar25;
    uVar6 = *(ushort *)(puVar27 + 2);
    param_1[0x1a] = uVar6 + 2;
    param_1[0x24] = uVar6 + uVar23 + 2;
    *(undefined *)(param_1 + 0x34) = puVar27[0x10];
    *(byte *)(param_1 + 0x36) = bVar4;
  }
  puVar27 = &DAT_18056b398;
  if ((((uVar19 <= uVar26) && (*(uint *)(param_2 + 0x364) <= uVar28)) &&
      (uVar26 <= *(int *)(param_2 + 0x368) - 1U)) && (uVar28 <= *(int *)(param_2 + 0x36c) - 1U)) {
    puVar27 = (undefined *)
              (param_2 +
              ((ulonglong)(uVar26 - uVar19) + (ulonglong)(uVar28 - *(uint *)(param_2 + 0x364)) * 6)
              * 0x18);
  }
  bVar4 = puVar27[0xf];
  if (((bVar4 - 3 < 0x16) || (bVar4 == 0x1c)) || (bVar4 == 1)) {
    uVar25 = 8;
    if ((byte)(bVar4 - 10) < 0x13) {
      uVar25 = *(uint *)(&DAT_1804e77c0 + (ulonglong)(byte)(bVar4 - 10) * 4);
    }
    uVar23 = (uint)(byte)puVar27[9];
    if (puVar27[9] == 0) {
      uVar23 = 0;
      uVar25 = 0;
    }
    else {
      uVar25 = ((uVar25 + uVar23) - 1 & 0xffff) / (uVar25 & 0xffff);
    }
    param_1[0x2d] = uVar25;
    uVar6 = *(ushort *)(puVar27 + 2);
    param_1[0x1b] = uVar6 + 2;
    *(undefined2 *)(param_1 + 0x22) = *(undefined2 *)(puVar27 + 4);
    param_1[0x25] = uVar6 + 2 + uVar23;
    *(undefined *)((longlong)param_1 + 0xd1) = puVar27[0x10];
    *(byte *)(param_1 + 0x37) = bVar4;
  }
  uVar25 = uVar26 + 1;
  puVar27 = &DAT_18056b398;
  if (((uVar19 <= uVar25) && (*(uint *)(param_2 + 0x364) <= uVar28)) &&
     ((uVar25 <= *(int *)(param_2 + 0x368) - 1U && (uVar28 <= *(int *)(param_2 + 0x36c) - 1U)))) {
    puVar27 = (undefined *)
              (param_2 +
              ((ulonglong)(uVar25 - uVar19) + (ulonglong)(uVar28 - *(uint *)(param_2 + 0x364)) * 6)
              * 0x18);
  }
  bVar4 = puVar27[0xf];
  if (((bVar4 - 3 < 0x16) || (bVar4 == 0x1c)) || (bVar4 == 1)) {
    uVar28 = 8;
    if ((byte)(bVar4 - 10) < 0x13) {
      uVar28 = *(uint *)(&DAT_1804e77c0 + (ulonglong)(byte)(bVar4 - 10) * 4);
    }
    uVar23 = (uint)(byte)puVar27[9];
    if (puVar27[9] == 0) {
      uVar23 = 0;
      uVar28 = 0;
    }
    else {
      uVar28 = ((uVar28 + uVar23) - 1 & 0xffff) / (uVar28 & 0xffff);
    }
    param_1[0x2e] = uVar28;
    uVar6 = *(ushort *)(puVar27 + 2);
    param_1[0x1c] = uVar6 + 2;
    param_1[0x26] = uVar6 + uVar23 + 2;
    *(undefined *)((longlong)param_1 + 0xd2) = puVar27[0x10];
    *(byte *)((longlong)param_1 + 0xd9) = bVar4;
  }
  puVar27 = &DAT_18056b398;
  if (((uVar19 <= uVar22) && (*(uint *)(param_2 + 0x364) <= uVar29)) &&
     ((uVar22 <= *(int *)(param_2 + 0x368) - 1U && (uVar29 <= *(int *)(param_2 + 0x36c) - 1U)))) {
    puVar27 = (undefined *)
              (param_2 +
              ((ulonglong)(uVar22 - uVar19) + (ulonglong)(uVar29 - *(uint *)(param_2 + 0x364)) * 6)
              * 0x18);
  }
  bVar4 = puVar27[0xf];
  if (((bVar4 - 3 < 0x16) || (bVar4 == 0x1c)) || (bVar4 == 1)) {
    uVar28 = 8;
    if ((byte)(bVar4 - 10) < 0x13) {
      uVar28 = *(uint *)(&DAT_1804e77c0 + (ulonglong)(byte)(bVar4 - 10) * 4);
    }
    uVar23 = (uint)(byte)puVar27[9];
    if (puVar27[9] == 0) {
      uVar23 = 0;
      uVar28 = 0;
    }
    else {
      uVar28 = ((uVar28 + uVar23) - 1 & 0xffff) / (uVar28 & 0xffff);
    }
    param_1[0x2f] = uVar28;
    uVar6 = *(ushort *)(puVar27 + 2);
    param_1[0x1d] = uVar6 + 2;
    *(undefined2 *)((longlong)param_1 + 0x8a) = *(undefined2 *)(puVar27 + 4);
    param_1[0x27] = uVar6 + 2 + uVar23;
    *(undefined *)((longlong)param_1 + 0xd3) = puVar27[0x10];
    *(byte *)((longlong)param_1 + 0xdd) = bVar4;
  }
  puVar27 = &DAT_18056b398;
  if ((((uVar19 <= uVar25) && (*(uint *)(param_2 + 0x364) <= uVar29)) &&
      (uVar25 <= *(int *)(param_2 + 0x368) - 1U)) && (uVar29 <= *(int *)(param_2 + 0x36c) - 1U)) {
    puVar27 = (undefined *)
              (param_2 +
              ((ulonglong)(uVar25 - uVar19) + (ulonglong)(uVar29 - *(uint *)(param_2 + 0x364)) * 6)
              * 0x18);
  }
  bVar4 = puVar27[0xf];
  if (((bVar4 - 3 < 0x16) || (bVar4 == 0x1c)) || (bVar4 == 1)) {
    uVar28 = 8;
    if ((byte)(bVar4 - 10) < 0x13) {
      uVar28 = *(uint *)(&DAT_1804e77c0 + (ulonglong)(byte)(bVar4 - 10) * 4);
    }
    uVar23 = (uint)(byte)puVar27[9];
    if (puVar27[9] == 0) {
      uVar23 = 0;
      uVar28 = 0;
    }
    else {
      uVar28 = ((uVar28 + uVar23) - 1 & 0xffff) / (uVar28 & 0xffff);
    }
    param_1[0x30] = uVar28;
    uVar6 = *(ushort *)(puVar27 + 2);
    param_1[0x1e] = uVar6 + 2;
    *(undefined2 *)(param_1 + 0x23) = *(undefined2 *)(puVar27 + 4);
    param_1[0x28] = uVar6 + 2 + uVar23;
    *(undefined *)(param_1 + 0x35) = puVar27[0x10];
    *(byte *)((longlong)param_1 + 0xde) = bVar4;
  }
  uVar29 = uVar29 + 1;
  puVar27 = &DAT_18056b398;
  if (((uVar19 <= uVar22) && (*(uint *)(param_2 + 0x364) <= uVar29)) &&
     ((uVar22 <= *(int *)(param_2 + 0x368) - 1U && (uVar29 <= *(int *)(param_2 + 0x36c) - 1U)))) {
    puVar27 = (undefined *)
              (param_2 +
              ((ulonglong)(uVar22 - uVar19) + (ulonglong)(uVar29 - *(uint *)(param_2 + 0x364)) * 6)
              * 0x18);
  }
  bVar4 = puVar27[0xf];
  if (((bVar4 - 3 < 0x16) || (bVar4 == 0x1c)) || (bVar4 == 1)) {
    uVar22 = 8;
    if ((byte)(bVar4 - 10) < 0x13) {
      uVar22 = *(uint *)(&DAT_1804e77c0 + (ulonglong)(byte)(bVar4 - 10) * 4);
    }
    uVar28 = (uint)(byte)puVar27[9];
    if (puVar27[9] == 0) {
      uVar28 = 0;
      uVar22 = 0;
    }
    else {
      uVar22 = ((uVar22 + uVar28) - 1 & 0xffff) / (uVar22 & 0xffff);
    }
    param_1[0x31] = uVar22;
    uVar6 = *(ushort *)(puVar27 + 2);
    param_1[0x1f] = uVar6 + 2;
    param_1[0x29] = uVar6 + uVar28 + 2;
    *(undefined *)((longlong)param_1 + 0xd5) = puVar27[0x10];
    *(byte *)((longlong)param_1 + 0xda) = bVar4;
  }
  puVar27 = &DAT_18056b398;
  if (((uVar19 <= uVar26) && (*(uint *)(param_2 + 0x364) <= uVar29)) &&
     ((uVar26 <= *(int *)(param_2 + 0x368) - 1U && (uVar29 <= *(int *)(param_2 + 0x36c) - 1U)))) {
    puVar27 = (undefined *)
              (param_2 +
              ((ulonglong)(uVar26 - uVar19) + (ulonglong)(uVar29 - *(uint *)(param_2 + 0x364)) * 6)
              * 0x18);
  }
  bVar4 = puVar27[0xf];
  if (((bVar4 - 3 < 0x16) || (bVar4 == 0x1c)) || (bVar4 == 1)) {
    uVar26 = 8;
    if ((byte)(bVar4 - 10) < 0x13) {
      uVar26 = *(uint *)(&DAT_1804e77c0 + (ulonglong)(byte)(bVar4 - 10) * 4);
    }
    uVar22 = (uint)(byte)puVar27[9];
    if (puVar27[9] == 0) {
      uVar22 = 0;
      uVar26 = 0;
    }
    else {
      uVar26 = ((uVar26 + uVar22) - 1 & 0xffff) / (uVar26 & 0xffff);
    }
    param_1[0x32] = uVar26;
    uVar6 = *(ushort *)(puVar27 + 2);
    param_1[0x20] = uVar6 + 2;
    *(undefined2 *)((longlong)param_1 + 0x8e) = *(undefined2 *)(puVar27 + 4);
    param_1[0x2a] = uVar6 + 2 + uVar22;
    *(undefined *)((longlong)param_1 + 0xd6) = puVar27[0x10];
    *(byte *)((longlong)param_1 + 0xdf) = bVar4;
  }
  puVar27 = &DAT_18056b398;
  if ((((uVar19 <= uVar25) && (*(uint *)(param_2 + 0x364) <= uVar29)) &&
      (uVar25 <= *(int *)(param_2 + 0x368) - 1U)) && (uVar29 <= *(int *)(param_2 + 0x36c) - 1U)) {
    puVar27 = (undefined *)
              (param_2 +
              ((ulonglong)(uVar25 - uVar19) + (ulonglong)(uVar29 - *(uint *)(param_2 + 0x364)) * 6)
              * 0x18);
  }
  bVar4 = puVar27[0xf];
  if (((bVar4 - 3 < 0x16) || (bVar4 == 0x1c)) || (bVar4 == 1)) {
    uVar19 = 8;
    if ((byte)(bVar4 - 10) < 0x13) {
      uVar19 = *(uint *)(&DAT_1804e77c0 + (ulonglong)(byte)(bVar4 - 10) * 4);
    }
    uVar26 = (uint)(byte)puVar27[9];
    if (puVar27[9] == 0) {
      uVar26 = 0;
      uVar19 = 0;
    }
    else {
      uVar19 = ((uVar19 + uVar26) - 1 & 0xffff) / (uVar19 & 0xffff);
    }
    param_1[0x33] = uVar19;
    uVar6 = *(ushort *)(puVar27 + 2);
    param_1[0x21] = uVar6 + 2;
    param_1[0x2b] = uVar6 + uVar26 + 2;
    *(undefined *)((longlong)param_1 + 0xd7) = puVar27[0x10];
    *(byte *)((longlong)param_1 + 0xdb) = bVar4;
  }
  return param_1;
}

 (GhidraScript)
=== FUN_1800e45e0 @ 1800e45e0  (size 1477) === (GhidraScript)

void FUN_1800e45e0(longlong param_1,uint param_2,ulonglong param_3,byte *param_4)

{
  uint *puVar1;
  undefined8 *puVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  bool bVar14;
  byte bVar15;
  longlong lVar16;
  undefined8 uVar17;
  longlong lVar18;
  uint uVar19;
  ulonglong uVar20;
  uint uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  uint uVar24;
  uint uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  ulonglong local_d0;
  ulonglong local_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  ulonglong local_98;
  ulonglong local_90;
  longlong local_88;
  longlong local_80;

  if (((ulonglong)param_2 << 0x25 <= *(ulonglong *)(param_4 + 8)) &&
     (param_3 << 0x25 <= *(ulonglong *)(param_4 + 0x10))) {
    local_a0 = (ulonglong)(param_2 * 0x20);
    local_90 = (ulonglong)(param_2 * 0x20 + 0x20);
    if (*(ulonglong *)(param_4 + 8) < local_90 << 0x20) {
      uVar19 = (int)param_3 * 0x20;
      local_a8 = (ulonglong)uVar19;
      local_98 = (ulonglong)(uVar19 + 0x20);
      if (*(ulonglong *)(param_4 + 0x10) < local_98 << 0x20) {
        local_80 = ((ulonglong)param_2 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                   *(longlong *)(param_1 + 0xb0);
        local_88 = ((param_3 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) *
                   *(longlong *)(param_1 + 0xb8) * 0x90d20;
        if (*(longlong *)(local_88 + 0x8b058 + local_80) != 0x80) {
          FUN_180111000(param_4,&local_dc);
          uVar27 = (*(longlong *)(param_4 + 8) -
                   (longlong)(DAT_1804e16e8 * local_dc * DAT_1804e4dc4)) + 0x28f5c28U >> 0x20;
          fVar32 = DAT_1804e4dc4;
          fVar33 = DAT_1804e16e8;
          FUN_180111000(param_4,&local_dc);
          fVar34 = fVar33 * local_d8;
          lVar18 = *(longlong *)(param_4 + 0x10);
          local_d0 = *(longlong *)(param_4 + 0x18) + 0x28f5c28;
          FUN_180111000(param_4,&local_dc);
          uVar26 = (*(longlong *)(param_4 + 8) + (longlong)(fVar33 * local_dc * fVar32)) -
                   0x28f5c28U >> 0x20;
          FUN_180111000(param_4,&local_dc);
          fVar33 = fVar33 * local_d8;
          lVar16 = *(longlong *)(param_4 + 0x10);
          FUN_180111000(param_4,&local_dc);
          local_b0 = uVar26;
          if (uVar27 <= uVar26) {
            uVar20 = (lVar18 - (longlong)(fVar34 * fVar32)) + 0x28f5c28;
            local_c0 = uVar20 >> 0x20;
            uVar26 = local_d0 >> 0x20;
            uVar23 = (lVar16 + (longlong)(fVar33 * fVar32)) - 0x28f5c28;
            local_b8 = uVar23 >> 0x20;
            uVar19 = (uint)((ulonglong)
                            (*(longlong *)(param_4 + 0x18) + (longlong)(fVar32 * local_d4) +
                            -0x28f5c28) >> 0x20);
            if (((uint)(uVar20 >> 0x20) <= (uint)(uVar23 >> 0x20)) &&
               (local_d0._0_4_ = (uint)(local_d0 >> 0x20), bVar28 = (uint)local_d0 <= uVar19,
               uVar20 = uVar27, local_d0 = uVar26, bVar28)) {
              do {
                uVar24 = (uint)uVar20;
                if ((uint)local_a0 <= uVar24) {
                  uVar26 = uVar20 >> 5;
                  uVar23 = local_c0 & 0xffffffff;
                  local_c8 = CONCAT44(local_c8._4_4_,(int)uVar26);
                  do {
                    uVar25 = (uint)uVar23;
                    if (((uVar25 < (uint)local_98) && (uVar24 < (uint)local_90)) &&
                       ((uint)local_a8 <= uVar25)) {
                      uVar22 = local_d0 & 0xffffffff;
                      do {
                        uVar21 = (uint)uVar22;
                        puVar1 = (uint *)(((uVar23 >> 5) % (ulonglong)*(uint *)(param_1 + 4)) *
                                          *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                         (uVar26 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                                         *(longlong *)(param_1 + 0xb0));
                        if ((*puVar1 <= uVar21) &&
                           (uVar21 - *puVar1 < (uint)(*(int *)(param_1 + 8) << 5))) {
                          FUN_1800e0330(param_1,&local_dc,uVar20,uVar23,uVar22);
                          uVar26 = local_c8 & 0xffffffff;
                          if (0x14 < (uint)local_dc >> 0x18) {
                            return;
                          }
                          if ((0x100003U >> ((uint)local_dc >> 0x18 & 0x1f) & 1) == 0) {
                            return;
                          }
                        }
                        uVar22 = (ulonglong)(uVar21 + 1);
                      } while (uVar21 + 1 <= uVar19);
                    }
                    uVar23 = (ulonglong)(uVar25 + 1);
                  } while (uVar25 + 1 <= (uint)local_b8);
                }
                bVar28 = uVar24 + 1 <= (uint)local_b0;
                uVar20 = (ulonglong)(uVar24 + 1);
                uVar26 = local_d0;
              } while (bVar28);
            }
            local_d0 = uVar26;
            if (((uint)local_c0 <= (uint)local_b8) && ((uint)local_d0 <= uVar19)) {
              do {
                uVar26 = uVar27 >> 5;
                uVar20 = local_c0 & 0xffffffff;
                local_c8 = uVar27;
                do {
                  uVar24 = (uint)uVar27;
                  bVar28 = (uint)local_90 <= uVar24;
                  bVar29 = uVar24 < (uint)local_a0;
                  uVar24 = (uint)uVar20;
                  bVar30 = uVar24 < (uint)local_a8;
                  bVar31 = (uint)local_98 <= uVar24;
                  uVar23 = local_d0 & 0xffffffff;
                  do {
                    uVar25 = (uint)uVar23;
                    if ((((bVar30 || bVar29) || (bVar31 || bVar28)) ||
                        (puVar1 = (uint *)(((uVar20 >> 5) % (ulonglong)*(uint *)(param_1 + 4)) *
                                           *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                          (uVar26 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                                          *(longlong *)(param_1 + 0xb0)), uVar25 < *puVar1)) ||
                       ((uint)(*(int *)(param_1 + 8) << 5) <= uVar25 - *puVar1)) {
                      local_dc = 0.0;
                      bVar15 = 0;
                    }
                    else {
                      FUN_1800e0330(param_1,&local_dc,uVar27 & 0xffffffff,uVar20,uVar23);
                      uVar27 = local_c8;
                      bVar15 = local_dc._3_1_;
                    }
                    bVar3 = *param_4;
                    if (bVar3 != 0x71 && (bVar15 < 2 || bVar15 == 0x14)) {
                      bVar14 = false;
                      if (bVar3 < 0x1f) {
                        if ((0x5000000eU >> (bVar3 & 0x1f) & 1) == 0) {
                          bVar14 = false;
                          if (bVar3 == 4) {
                            bVar14 = true;
                          }
                        }
                        else {
                          bVar14 = param_4[0x2c] != 1;
                        }
                      }
                      if ((bVar15 == 0x14) || (bVar15 == 0)) {
                        local_dc._0_3_ = (uint3)local_dc & 0xf7ffff;
                        local_dc = (float)CONCAT13(1,(uint3)local_dc);
                        bVar15 = 1;
                      }
                      if (bVar14 && bVar15 == 1) {
                        local_dc = (float)((uint)local_dc | 0x80000);
                      }
                      if ((((!bVar30 && !bVar29) && (!bVar31 && !bVar28)) &&
                          (puVar1 = (uint *)(((uVar20 >> 5) % (ulonglong)*(uint *)(param_1 + 4)) *
                                             *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                            (uVar26 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                                            *(longlong *)(param_1 + 0xb0)), *puVar1 <= uVar25)) &&
                         (uVar25 - *puVar1 < (uint)(*(int *)(param_1 + 8) << 5))) {
                        FUN_180111720(param_1,uVar27 & 0xffffffff,uVar20,uVar23,&local_dc);
                        uVar27 = local_c8;
                      }
                    }
                    uVar23 = (ulonglong)(uVar25 + 1);
                  } while (uVar25 + 1 <= uVar19);
                  uVar20 = (ulonglong)(uVar24 + 1);
                } while (uVar24 + 1 <= (uint)local_b8);
                uVar24 = (int)uVar27 + 1;
                uVar27 = (ulonglong)uVar24;
              } while (uVar24 <= (uint)local_b0);
            }
          }
          lVar16 = local_80 + local_88;
          lVar18 = *(longlong *)(lVar16 + 0x8b058);
          if (lVar18 == 0x80) {
            uVar17 = FUN_1800a4660(cout_exref,"too many OBJECTS");
            FUN_1800a4c60(uVar17);
          }
          else {
            *(longlong *)(lVar16 + 0x8b058) = lVar18 + 1;
            lVar18 = lVar18 * 0x60;
            uVar17 = *(undefined8 *)param_4;
            uVar4 = *(undefined8 *)(param_4 + 8);
            uVar5 = *(undefined8 *)(param_4 + 0x10);
            uVar6 = *(undefined8 *)(param_4 + 0x18);
            uVar7 = *(undefined8 *)(param_4 + 0x20);
            uVar8 = *(undefined8 *)(param_4 + 0x28);
            uVar9 = *(undefined8 *)(param_4 + 0x30);
            uVar10 = *(undefined8 *)(param_4 + 0x38);
            uVar11 = *(undefined8 *)(param_4 + 0x48);
            uVar12 = *(undefined8 *)(param_4 + 0x50);
            uVar13 = *(undefined8 *)(param_4 + 0x58);
            puVar2 = (undefined8 *)(lVar16 + 0x88098 + lVar18);
            *puVar2 = *(undefined8 *)(param_4 + 0x40);
            puVar2[1] = uVar11;
            puVar2[2] = uVar12;
            puVar2[3] = uVar13;
            puVar2 = (undefined8 *)(lVar16 + 0x88078 + lVar18);
            *puVar2 = uVar7;
            puVar2[1] = uVar8;
            puVar2[2] = uVar9;
            puVar2[3] = uVar10;
            puVar2 = (undefined8 *)(lVar16 + 0x88058 + lVar18);
            *puVar2 = uVar17;
            puVar2[1] = uVar4;
            puVar2[2] = uVar5;
            puVar2[3] = uVar6;
          }
        }
      }
    }
  }
  return;
}

 (GhidraScript)
=== FUN_1800e99b0 @ 1800e99b0  (size 1550) === (GhidraScript)

void FUN_1800e99b0(longlong param_1,ulonglong param_2,ulonglong param_3,uint *param_4)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 in_stack_ffffffffffffff08;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  undefined4 local_98;
  uint local_94;
  undefined1 local_90;
  undefined7 uStack_8f;
  undefined8 local_88;
  ulonglong local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;

  local_b8 = 0;
  uStack_b4 = (undefined4)*(undefined8 *)(param_4 + 0xb);
  uStack_b0 = (undefined4)((ulonglong)*(undefined8 *)(param_4 + 0xb) >> 0x20);
  uStack_ac = param_4[0xd];
  uStack_a8 = 0;
  uStack_a4 = (undefined4)*(undefined8 *)(param_4 + 0xb);
  uStack_a0 = (undefined4)((ulonglong)*(undefined8 *)(param_4 + 0xb) >> 0x20);
  uStack_9c = param_4[0xd];
  local_98 = 5;
  local_94 = param_4[7];
  local_90 = 6;
  local_88 = 0;
  uVar1 = *param_4;
  uVar3 = param_4[1];
  uVar8 = param_4[3];
  local_80 = (ulonglong)(uVar8 + uVar1);
  uVar11 = CONCAT44((int)((ulonglong)in_stack_ffffffffffffff08 >> 0x20),uVar1);
  uVar9 = param_2 & 0xffffffff;
  uVar10 = param_3 & 0xffffffff;
  FUN_18010d0d0(param_1,param_2,param_3,&local_b8,uVar11,uVar3,param_4[2] - 5,uVar8,uVar8,
                param_4[5] + 5,1);
  uVar12 = (undefined4)((ulonglong)uVar11 >> 0x20);
  if (1 < param_4[0x18]) {
    uVar7 = 1;
    uVar6 = uVar8;
    do {
      uVar6 = uVar6 - 2;
      uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),uVar1 + uVar7);
      FUN_18010d7d0(param_1,uVar9,uVar10,&local_b8,uVar11,uVar3 + uVar7,
                    param_4[5] * uVar7 + param_4[2],uVar6,uVar6,param_4[5]);
      uVar12 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar7 = uVar7 + 1;
    } while (uVar7 < param_4[0x18]);
  }
  FUN_1800e7850(param_1,uVar9,uVar10,param_4);
  FUN_1800e7cf0(param_1,uVar9,uVar10,param_4);
  local_b8 = 0;
  uStack_a8 = 0;
  uStack_ac = param_4[0x16];
  uStack_b4 = (undefined4)*(undefined8 *)(param_4 + 0x14);
  uStack_b0 = (undefined4)((ulonglong)*(undefined8 *)(param_4 + 0x14) >> 0x20);
  uStack_9c = param_4[0x16];
  uStack_a4 = (undefined4)*(undefined8 *)(param_4 + 0x14);
  uStack_a0 = (undefined4)((ulonglong)*(undefined8 *)(param_4 + 0x14) >> 0x20);
  FUN_18010d7d0(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_b8,CONCAT44(uVar12,uVar1),
                uVar3,param_4[0x18] * param_4[5] + param_4[2],uVar8,uVar8,1);
  FUN_18010d7d0(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_b8,uVar1 + 1,uVar3 + 1,
                param_4[0x18] * param_4[5] + param_4[2] + 1,uVar8 - 2,uVar8 - 2,1);
  FUN_18010d7d0(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_b8,uVar1 + 2,uVar3 + 2,
                param_4[0x18] * param_4[5] + param_4[2] + 2,uVar8 - 4,uVar8 - 4,1);
  FUN_18010d7d0(param_1,uVar9,uVar10,&local_b8,uVar1 + 3,uVar3 + 3,
                param_4[0x18] * param_4[5] + param_4[2] + 3,uVar8 - 6,uVar8 - 6,1);
  FUN_18010d7d0(param_1,param_2 & 0xffffffff,uVar10,&local_b8,uVar1 + 4,uVar3 + 4,
                param_4[0x18] * param_4[5] + param_4[2] + 4,uVar8 - 8,uVar8 - 8,1);
  uVar6 = ((uint)(local_80 >> 1) & 0x7fffffff) + (uVar1 >> 1);
  uVar1 = (int)param_2 * 0x20;
  if (uVar1 <= uVar6) {
    uVar8 = (uVar8 + uVar3) - 4;
    uVar3 = (int)param_3 * 0x20;
    if (((uVar8 < uVar3 + 0x20) && (uVar3 <= uVar8)) && (uVar6 < uVar1 + 0x20)) {
      lVar5 = ((param_2 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
              *(longlong *)(param_1 + 0xb0);
      lVar4 = (uVar10 % (ulonglong)*(uint *)(param_1 + 4)) * *(longlong *)(param_1 + 0xb8) * 0x90d20
      ;
      lVar2 = *(longlong *)(lVar4 + 0x8b468 + lVar5);
      if (lVar2 != 0x10) {
        uVar1 = param_4[2];
        uVar3 = param_4[0x18];
        uVar7 = param_4[5];
        lVar4 = lVar4 + lVar5;
        *(longlong *)(lVar4 + 0x8b468) = lVar2 + 1;
        lVar2 = lVar2 * 0x20;
        *(undefined1 *)(lVar4 + 0x8b268 + lVar2) = 1;
        *(ulonglong *)(lVar4 + 0x8b270 + lVar2) = (ulonglong)uVar6 << 0x20;
        *(ulonglong *)(lVar4 + 0x8b278 + lVar2) = (ulonglong)uVar8 << 0x20;
        *(ulonglong *)(lVar4 + 0x8b280 + lVar2) = (ulonglong)(uVar1 + uVar3 * uVar7 + 1) << 0x20;
      }
    }
  }
  FUN_1800e92b0(param_1,param_2 & 0xffffffff,uVar10,param_4);
  if (((char)param_4[10] != '\0') && ((param_4[0x19] & 1) != 0)) {
    uStack_58 = CONCAT44(local_94,local_98);
    uStack_50 = CONCAT71(uStack_8f,local_90);
    uStack_48 = local_88;
    local_78 = 0;
    uStack_68 = 0;
    uVar11 = *(undefined8 *)(param_4 + 0xb);
    uStack_74 = (undefined4)uVar11;
    uStack_70 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uStack_6c = param_4[0xd];
    uVar11 = *(undefined8 *)(param_4 + 0xb);
    uStack_64 = (undefined4)uVar11;
    uStack_60 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uStack_5c = param_4[0xd];
    FUN_1800e9fc0(param_1,param_2 & 0xffffffff,uVar10,&local_78,param_4,(char)param_4[10]);
  }
  FUN_1800eaf90(param_1,param_2 & 0xffffffff,uVar10,&local_b8,param_4,1,0,param_4[7] + 0x24a);
  FUN_1800eaf90(param_1,param_2 & 0xffffffff,uVar10,&local_b8,param_4,2,0,param_4[7] + 0x253);
  FUN_1800eaf90(param_1,uVar9,uVar10,&local_b8,param_4,3,0,param_4[7] + 0x25c);
  FUN_1800eaf90(param_1,uVar9,uVar10,&local_b8,param_4,4,0,param_4[7] + 0x265);
  if (param_4[0x2f] == 0) {
    FUN_1800eb7f0(param_1,uVar9,uVar10,param_4,1);
    uVar1 = param_4[0x30];
  }
  else {
    uVar1 = param_4[0x30];
  }
  if (uVar1 == 0) {
    FUN_1800eb7f0(param_1,uVar9,uVar10,param_4,2);
    uVar1 = param_4[0x2d];
  }
  else {
    uVar1 = param_4[0x2d];
  }
  if (uVar1 == 0) {
    FUN_1800eb7f0(param_1,uVar9,uVar10,param_4,3);
    uVar1 = param_4[0x32];
  }
  else {
    uVar1 = param_4[0x32];
  }
  if (uVar1 == 0) {
    FUN_1800eb7f0(param_1,uVar9,uVar10,param_4,4);
  }
  return;
}

 (GhidraScript)
=== FUN_18010d0d0 @ 18010d0d0  (size 1759) === (GhidraScript)

void FUN_18010d0d0(longlong param_1,undefined8 param_2,undefined8 param_3,uint *param_4,uint param_5
                  ,uint param_6,int param_7,int param_8,int param_9,undefined4 param_10,int param_11
                  )

{
  ulonglong uVar1;
  undefined1 uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  char cVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  uint *puVar14;
  longlong lVar15;
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  longlong lVar21;
  ulonglong uVar22;
  byte bVar23;
  int iVar24;
  longlong lVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  float fVar32;
  undefined1 auVar33 [16];
  float fVar34;
  undefined1 auVar35 [64];
  undefined1 auVar36 [16];
  undefined1 auVar37 [64];
  undefined8 in_stack_fffffffffffffe98;
  undefined1 *puVar38;
  undefined4 uVar39;
  undefined1 local_124;
  undefined1 local_123;
  undefined1 local_122;
  undefined1 local_121;
  uint local_120;
  uint local_11c;
  float local_118;
  float local_114;
  float local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  uint *local_e0;
  longlong local_d8;
  ulonglong local_d0;
  ulonglong local_c8;
  longlong local_c0;
  uint *local_b8;
  longlong local_b0;
  undefined8 local_a8;
  uint *local_a0;
  uint *local_98;
  uint *local_90;
  uint *local_88;
  uint *local_80;

  puVar38 = (undefined1 *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffe98 >> 0x20),param_5);
  FUN_18010d7d0(param_1,param_2,param_3,param_4,puVar38,param_6,param_7,param_8,param_9,param_10);
  local_10c = param_8 + param_5;
  if (param_5 < local_10c) {
    local_100 = param_9 + param_6;
    uVar17 = param_7 - 1;
    if (-1 < (int)uVar17 && param_6 < local_100) {
      local_104 = (int)param_2 * 0x20;
      local_d0 = (ulonglong)local_104;
      local_108 = (int)param_3 * 0x20;
      local_c8 = (ulonglong)local_108;
      local_104 = local_104 + 0x20;
      local_108 = local_108 + 0x20;
      local_c0 = param_1 + 0x10;
      local_d8 = param_1 + 0xa0;
      local_e0 = param_4 + 1;
      local_b8 = param_4 + 5;
      auVar35 = ZEXT464(DAT_1804e4f54);
      auVar37 = ZEXT1264(ZEXT812(0));
      fVar34 = DAT_1804e16e8;
      do {
        local_120 = param_5 >> 5;
        local_fc = param_5 & 0xffffffe0;
        uVar18 = param_6;
        do {
          bVar26 = param_5 < local_104;
          bVar27 = (uint)local_d0 <= param_5;
          bVar28 = (uint)local_c8 <= uVar18;
          bVar29 = uVar18 < local_108;
          local_11c = uVar18 >> 5;
          local_f8 = uVar18 & 0xffffffe0;
          lVar25 = 0;
          do {
            uVar1 = (ulonglong)uVar17 + lVar25;
            iVar24 = (int)lVar25;
            uVar16 = (undefined4)uVar1;
            if (param_11 + iVar24 < 1 && ((bVar28 && bVar27) && (bVar29 && bVar26))) {
              uVar4 = *(uint *)(param_1 + 4);
              uVar5 = *(uint *)(*(longlong *)(param_1 + 0xb8) *
                                ((ulonglong)local_11c % (ulonglong)uVar4) * 0x90d20 + 0x18 +
                               ((ulonglong)local_120 % (ulonglong)uVar4) * 0x90d20 +
                               *(longlong *)(param_1 + 0xb0));
              if (uVar5 <= uVar1) {
                uVar19 = -uVar5 + uVar1;
                if ((uint)uVar19 < (uint)(*(int *)(param_1 + 8) << 5)) {
                  lVar15 = *(longlong *)(param_1 + 0x30);
                  lVar13 = *(longlong *)(param_1 + 0x10);
                  lVar21 = *(longlong *)(param_1 + 0x18) * lVar13;
                  if (*(int *)(((ulonglong)local_120 % (ulonglong)uVar4) * 4 + lVar15 +
                               ((ulonglong)local_11c % (ulonglong)uVar4) * lVar13 * 4 +
                              (uVar19 >> 5 & 0x7ffffff) * lVar21 * 4) == -1) {
                    puVar38 = (undefined1 *)CONCAT44((int)((ulonglong)puVar38 >> 0x20),uVar16);
                    FUN_1800e04f0(param_1,&local_a8,param_5,uVar18,puVar38);
                    bVar23 = local_a8._3_1_;
                  }
                  else {
                    bVar23 = 0;
                    uVar22 = (ulonglong)uVar18 % (ulonglong)(uVar4 << 5);
                    uVar6 = (ulonglong)param_5 % (ulonglong)(uVar4 << 5);
                    if (uVar22 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5) &&
                        uVar6 < (ulonglong)(lVar13 << 5)) {
                      if ((uVar19 & 0xffffffff) < (ulonglong)(*(longlong *)(param_1 + 0x20) << 5)) {
                        uVar20 = (ulonglong)
                                 *(uint *)(lVar15 + (uVar6 >> 5) * 4 + (uVar22 >> 5) * lVar13 * 4 +
                                          lVar21 * (uVar19 >> 5 & 0x7ffffff) * 4);
                        lVar13 = local_d8;
                        if (uVar20 != 0xffffffff) {
                          lVar13 = ((ulonglong)(((uint)uVar19 & 0x1f) << 10) |
                                   (ulonglong)(((uint)uVar22 & 0x1f) << 5) |
                                   (ulonglong)((uint)uVar6 & 0x1f) | uVar20 << 0xf) * 4 +
                                   *(longlong *)(param_1 + 0x28);
                        }
                        bVar23 = *(byte *)(lVar13 + 3);
                      }
                      else {
                        bVar23 = 0;
                      }
                    }
                    local_b0 = lVar15;
                    if ((uVar1 < 0x1f5) && ((bVar23 == 0 || (bVar23 == 0x14)))) goto LAB_18010d4b0;
                  }
                  if ((0x14 < bVar23) || ((0x100401U >> (bVar23 & 0x1f) & 1) == 0)) break;
                }
              }
            }
LAB_18010d4b0:
            uVar39 = (undefined4)((ulonglong)puVar38 >> 0x20);
            lVar15 = *(longlong *)(param_4 + 0xc);
            if (lVar15 == 0) {
LAB_18010d4d9:
              uVar2 = (undefined1)param_4[10];
              uVar4 = *param_4;
              uVar5 = param_4[4];
              puVar14 = local_e0;
              if (((uVar5 != uVar4) && (uVar4 < uVar1)) && (puVar14 = local_b8, uVar1 < uVar5)) {
                fVar32 = (float)((uVar17 + iVar24) - uVar4) / (float)(uVar5 - uVar4);
                auVar30._8_8_ = 0;
                auVar30._0_8_ = *(ulonglong *)(param_4 + 5);
                uVar19 = *(ulonglong *)(param_4 + 1);
                auVar33._8_8_ = 0;
                auVar33._0_8_ = uVar19;
                auVar30 = vsubps_avx(auVar30,auVar33);
                auVar31._0_4_ = (float)uVar19 + fVar32 * auVar30._0_4_;
                auVar31._4_4_ = (float)(uVar19 >> 0x20) + fVar32 * auVar30._4_4_;
                auVar31._8_4_ = fVar32 * auVar30._8_4_ + 0.0;
                auVar31._12_4_ = fVar32 * auVar30._12_4_ + 0.0;
                local_a8 = vmovlps_avx(auVar31);
                local_a0 = (uint *)CONCAT44(local_a0._4_4_,
                                            (float)param_4[3] +
                                            fVar32 * ((float)param_4[7] - (float)param_4[3]));
                puVar14 = (uint *)&local_a8;
              }
              puVar38 = (undefined1 *)CONCAT44(uVar39,uVar16);
              FUN_180114e20(&local_118,param_4,param_5,uVar18,puVar38,puVar14);
              auVar33 = auVar35._0_16_;
              auVar7 = vminss_avx(auVar33,ZEXT416((uint)(fVar34 * local_118)));
              auVar36 = auVar37._0_16_;
              auVar30 = vcmpss_avx(ZEXT416((uint)(fVar34 * local_118)),auVar36,1);
              auVar8 = vminss_avx(auVar33,ZEXT416((uint)(fVar34 * local_114)));
              auVar31 = vcmpss_avx(ZEXT416((uint)(fVar34 * local_114)),auVar36,1);
              auVar9 = vminss_avx(auVar33,ZEXT416((uint)(fVar34 * local_110)));
              auVar33 = vcmpss_avx(ZEXT416((uint)(fVar34 * local_110)),auVar36,1);
              local_124 = (undefined1)(int)(float)(~auVar30._0_4_ & auVar7._0_4_);
              local_123 = (undefined1)(int)(float)(~auVar31._0_4_ & auVar8._0_4_);
              local_122 = (undefined1)(int)(float)(~auVar33._0_4_ & auVar9._0_4_);
              local_121 = uVar2;
              if ((bVar28 && bVar27) && (bVar29 && bVar26)) {
                uVar4 = *(uint *)(param_1 + 4);
                uVar19 = (ulonglong)local_11c;
                lVar15 = ((ulonglong)local_120 % (ulonglong)uVar4) * 0x90d20;
                uVar5 = *(uint *)(*(longlong *)(param_1 + 0xb8) * (uVar19 % (ulonglong)uVar4) *
                                  0x90d20 + 0x18 + *(longlong *)(param_1 + 0xb0) + lVar15);
                uVar22 = uVar1 - uVar5;
                if (((uVar5 <= uVar1) &&
                    (uVar12 = *(int *)(param_1 + 8) << 5, (uVar17 + iVar24) - uVar5 < uVar12)) &&
                   (uVar22 < uVar12)) {
                  uVar1 = (ulonglong)param_5 % (ulonglong)(uVar4 << 5);
                  uVar6 = (ulonglong)uVar18 % (ulonglong)(uVar4 << 5);
                  local_e4 = local_fc;
                  local_e8 = local_f8;
                  local_ec = (uint)uVar1 & 0xffffffe0;
                  local_f0 = (uint)uVar6 & 0xffffffe0;
                  local_a0 = &local_e4;
                  local_98 = &local_ec;
                  local_90 = &local_e8;
                  local_88 = &local_f0;
                  local_80 = &local_f4;
                  puVar38 = &local_124;
                  local_f4 = uVar5;
                  local_a8 = param_1;
                  cVar10 = FUN_180111890(local_c0,uVar1,uVar6,uVar22,puVar38,&local_a8);
                  if (cVar10 == '\0') {
                    lVar15 = lVar15 + *(longlong *)(param_1 + 0xb0);
                    lVar13 = (uVar19 % (ulonglong)uVar4) * *(longlong *)(param_1 + 0xb8) * 0x90d20;
                    iVar24 = *(int *)(lVar13 + 0x1c + lVar15);
                    *(int *)(lVar13 + 0x1c + lVar15) = iVar24 + 1;
                    if (iVar24 == 0) {
                      lVar15 = lVar15 + lVar13;
                      *(uint *)(lVar15 + 0x20) = param_5;
                      *(uint *)(lVar15 + 0x24) = uVar18;
                      *(undefined4 *)(lVar15 + 0x28) = uVar16;
                    }
                  }
                }
              }
            }
            else {
              uVar3 = *(ushort *)(lVar15 + 2);
              iVar11 = FUN_1801149a0(lVar15,param_5,uVar18);
              uVar39 = (undefined4)((ulonglong)puVar38 >> 0x20);
              if ((longlong)uVar1 <= (longlong)((longlong)iVar11 + (ulonglong)uVar3))
              goto LAB_18010d4d9;
            }
            lVar15 = (ulonglong)uVar17 + lVar25;
            lVar25 = lVar25 + -1;
          } while (0 < lVar15);
          uVar18 = uVar18 + 1;
        } while (uVar18 != local_100);
        param_5 = param_5 + 1;
      } while (param_5 != local_10c);
    }
  }
  return;
}

 (GhidraScript)
=== FUN_180110bb0 @ 180110bb0  (size 1060) === (GhidraScript)

void FUN_180110bb0(longlong param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6,
                  int param_7,int param_8)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  char cVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  ulonglong local_90;
  longlong local_88;
  ulonglong local_80;
  longlong local_78;
  longlong local_70;
  uint *local_68;
  uint *local_60;
  uint *local_58;
  uint *local_50;
  uint *local_48;

  uVar7 = param_7 + param_4;
  local_a8 = 0;
  if ((param_4 < uVar7) && (param_5 < param_8 + param_5)) {
    local_90 = (ulonglong)(uint)(param_2 * 0x20);
    local_80 = (ulonglong)(uint)(param_3 * 0x20);
    local_78 = param_1 + 0x10;
    local_88 = param_1 + 0xa0;
    do {
      if (param_4 < param_2 * 0x20 + 0x20U && (uint)local_90 <= param_4) {
        uVar9 = param_5;
        do {
          if (uVar9 < param_3 * 0x20 + 0x20U && (uint)local_80 <= uVar9) {
            uVar13 = param_6;
LAB_180110ce3:
            uVar13 = uVar13 + 1;
            uVar2 = *(uint *)(param_1 + 4);
            uVar4 = (ulonglong)(param_4 >> 5) % (ulonglong)uVar2;
            uVar5 = (ulonglong)(uVar9 >> 5) % (ulonglong)uVar2;
            puVar1 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar5 * 0x90d20 + 0x18 +
                             uVar4 * 0x90d20 + *(longlong *)(param_1 + 0xb0));
            uVar12 = uVar13 - *puVar1;
            if (*puVar1 <= uVar13) {
              if ((uint)(*(int *)(param_1 + 8) << 5) <= uVar12) goto LAB_180110ca0;
              lVar8 = *(longlong *)(param_1 + 0x10);
              lVar10 = *(longlong *)(param_1 + 0x18) * lVar8;
              if (*(int *)(*(longlong *)(param_1 + 0x30) + uVar4 * 4 + uVar5 * lVar8 * 4 +
                          (ulonglong)(uVar12 >> 5) * lVar10 * 4) == -1) {
                FUN_1800e04f0(param_1,&local_70,param_4,uVar9,uVar13);
                uVar14 = (uint)((ulonglong)local_70 >> 0x18) & 0xff;
              }
              else {
                uVar14 = 0;
                uVar4 = (ulonglong)uVar9 % (ulonglong)(uVar2 << 5);
                uVar5 = (ulonglong)param_4 % (ulonglong)(uVar2 << 5);
                if (uVar4 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5) &&
                    uVar5 < (ulonglong)(lVar8 << 5)) {
                  if ((ulonglong)uVar12 < (ulonglong)(*(longlong *)(param_1 + 0x20) << 5)) {
                    uVar11 = (ulonglong)
                             *(uint *)(*(longlong *)(param_1 + 0x30) + (uVar5 >> 5) * 4 +
                                       lVar8 * (uVar4 >> 5) * 4 +
                                      lVar10 * (ulonglong)(uVar12 >> 5) * 4);
                    lVar8 = local_88;
                    if (uVar11 != 0xffffffff) {
                      lVar8 = ((ulonglong)((uVar12 & 0x1f) << 10) |
                              (ulonglong)(((uint)uVar4 & 0x1f) << 5) |
                              (ulonglong)((uint)uVar5 & 0x1f) | uVar11 << 0xf) * 4 +
                              *(longlong *)(param_1 + 0x28);
                    }
                    uVar14 = (uint)*(byte *)(lVar8 + 3);
                  }
                  else {
                    uVar14 = 0;
                  }
                }
                if ((uVar13 < 0x1f5) && (((char)uVar14 == '\x14' || (uVar14 == 0))))
                goto LAB_180110ca0;
              }
              if (((byte)uVar14 < 0x15) && ((0x100401U >> (uVar14 & 0x1f) & 1) != 0))
              goto LAB_180110ca0;
            }
            uVar2 = *(uint *)(param_1 + 4);
            uVar4 = (ulonglong)(uVar9 >> 5) % (ulonglong)uVar2;
            lVar8 = ((ulonglong)(param_4 >> 5) % (ulonglong)uVar2) * 0x90d20;
            uVar12 = *(uint *)(*(longlong *)(param_1 + 0xb8) * uVar4 * 0x90d20 + 0x18 +
                              *(longlong *)(param_1 + 0xb0) + lVar8);
            if ((uVar12 <= uVar13) && (uVar13 - uVar12 < (uint)(*(int *)(param_1 + 8) << 5))) {
              uVar5 = (ulonglong)param_4 % (ulonglong)(uVar2 << 5);
              uVar11 = (ulonglong)uVar9 % (ulonglong)(uVar2 << 5);
              local_9c = (uint)uVar5 & 0xffffffe0;
              local_a0 = (uint)uVar11 & 0xffffffe0;
              local_68 = &local_94;
              local_60 = &local_9c;
              local_58 = &local_98;
              local_50 = &local_a0;
              local_48 = &local_a4;
              local_a4 = uVar12;
              local_98 = uVar9 & 0xffffffe0;
              local_94 = param_4 & 0xffffffe0;
              local_70 = param_1;
              cVar6 = FUN_180111890(local_78,uVar5,uVar11,uVar13 - uVar12,&local_a8,&local_70);
              if (cVar6 == '\0') {
                lVar8 = lVar8 + *(longlong *)(param_1 + 0xb0);
                lVar10 = uVar4 * *(longlong *)(param_1 + 0xb8) * 0x90d20;
                iVar3 = *(int *)(lVar10 + 0x1c + lVar8);
                *(int *)(lVar10 + 0x1c + lVar8) = iVar3 + 1;
                if (iVar3 == 0) {
                  lVar8 = lVar8 + lVar10;
                  *(uint *)(lVar8 + 0x20) = param_4;
                  *(uint *)(lVar8 + 0x24) = uVar9;
                  *(uint *)(lVar8 + 0x28) = uVar13;
                }
              }
            }
            goto LAB_180110ce3;
          }
LAB_180110ca0:
          uVar9 = uVar9 + 1;
        } while (uVar9 != param_8 + param_5);
      }
      param_4 = param_4 + 1;
    } while (param_4 != uVar7);
  }
  return;
}

 (GhidraScript)