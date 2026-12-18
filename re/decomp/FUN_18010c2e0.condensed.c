=== FUN_18010c2e0 @ 18010c2e0  (size 3558) ===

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
  byte bVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined *puVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float fVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  longlong local_d8;
  undefined8 local_d0;
  int local_c8;
  undefined8 local_c4;
  int local_bc;
  undefined1 local_b8 [8];
  undefined1 local_b0;
  undefined8 local_ac;
  undefined8 uStack_a4;
  undefined4 local_9c;
  undefined1 local_98;
  undefined7 uStack_97;
  int local_90;
  
  uVar18 = (uint)param_4;
  uVar16 = (uint)param_3;
  lVar1 = (ulonglong)(uVar16 - *(int *)(param_2 + 0x360)) +
          (ulonglong)(uVar18 - *(int *)(param_2 + 0x364)) * 6;
  lVar2 = param_2 + lVar1 * 0x18;
  uVar19 = param_3 >> 6 & 0x3ffffff;
  uVar20 = param_4 >> 6 & 0x3ffffff;
  uVar9 = ((uint)*(byte *)(param_2 + 0xb + lVar1 * 0x18) * 0x23d8 + (int)uVar20) * 0x27d4eb2f +
          ((uint)*(byte *)(param_2 + 0x16 + lVar1 * 0x18) * 0x3f1 + (int)uVar19) * 0x165667b1;
  uVar9 = (uVar9 >> 0xd ^ uVar9) * 0x4bf19f61;
  uVar21 = uVar9 >> 0x10 ^ uVar9;
  local_ac = 0;
  uStack_a4 = 0;
  local_9c = 0;
  FUN_1801122c0(uVar19,uVar20,local_b8);
  bVar4 = *(byte *)(param_2 + 0xf + lVar1 * 0x18);
  if ((byte)(bVar4 - 0x17) < 2) {
    iVar14 = 0xb;
    if ((byte)(*(byte *)(lVar2 + 0xb) - 1) < 0x40) {
      uVar11 = (ulonglong)(*(byte *)(lVar2 + 0xb) - 1 >> 2);
      uVar12 = ((uint)*(byte *)(lVar2 + 0x16) * 0x1eef + (int)uVar20 +
               (uint)(byte)(&DAT_1804e8271)[uVar11 * 2] * 0x4273) * 0x27d4eb2f +
               ((uint)(byte)(&DAT_1804e8270)[uVar11 * 2] * 0x32cf + (int)uVar19) * 0x165667b1;
      uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
      uVar12 = (uVar12 >> 0x10 ^ uVar12) + 0x41524348;
      uVar12 = (uVar12 >> 0x10 ^ uVar12 ^ 0x3d) * 9;
      uVar12 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
      iVar14 = (uint)(((uVar12 >> 0xf ^ uVar12) & 3) != 0) * 3 + 8;
    }
  }
  else if (((0x1c < bVar4) || (iVar14 = 10, (0x1041c000U >> (bVar4 & 0x1f) & 1) == 0)) &&
          (iVar14 = 7, 3 < (byte)(bVar4 - 0x11))) {
    if (bVar4 == 10) {
      iVar14 = 0xc;
    }
    else {
      iVar14 = 9;
      if (bVar4 != 0x15) {
        iVar10 = FUN_1801141b0(uVar19,uVar20,local_b0,*(undefined1 *)(lVar2 + 0x16));
        iVar14 = 0;
        if (iVar10 - 1U < 8) {
          iVar14 = *(int *)(&DAT_1804e74f4 + (ulonglong)(iVar10 - 1U) * 4);
        }
      }
    }
  }
  FUN_18010e420(&local_c4,uVar21,iVar14);
  FUN_1801157a0(&local_d0,uVar21,&local_c4,iVar14);
  bVar4 = *(byte *)(lVar2 + 9);
  cVar5 = *(char *)(lVar2 + 0xf);
  bVar8 = cVar5 - 10;
  uVar12 = 8;
  if (bVar8 < 0x13) {
    uVar12 = *(uint *)(&DAT_1804e77c0 + (ulonglong)bVar8 * 4);
  }
  if (bVar4 == 0) {
    uVar15 = 0;
  }
  else {
    uVar15 = ((bVar4 + uVar12) - 1 & 0xffff) / (uVar12 & 0xffff);
  }
  *param_1 = uVar16 << 4;
  param_1[1] = uVar18 << 4;
  param_1[2] = *(ushort *)(lVar2 + 2) + 2;
  param_1[3] = 0x10;
  param_1[4] = (uint)bVar4;
  param_1[5] = uVar12;
  *(undefined2 *)(param_1 + 6) = *(undefined2 *)(lVar2 + 4);
  param_1[7] = uVar21;
  param_1[8] = 1;
  param_1[9] = iVar14;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xb) = local_c4;
  param_1[0xd] = local_bc;
  *(undefined8 *)(param_1 + 0xe) = local_d0;
  param_1[0x10] = local_c8;
  auVar22._4_4_ = uVar21;
  auVar22._0_4_ = uVar21;
  auVar22._8_4_ = uVar21;
  auVar22._12_4_ = uVar21;
  auVar27 = vpaddd_avx(auVar22,_DAT_1804e7890);
  auVar26 = vpsrld_avx(auVar27,0x10);
  auVar34._4_4_ = DAT_1804e78a0;
  auVar34._0_4_ = DAT_1804e78a0;
  auVar34._8_4_ = DAT_1804e78a0;
  auVar34._12_4_ = DAT_1804e78a0;
  auVar26 = auVar27 ^ auVar34 ^ auVar26;
  auVar27 = vpslld_avx(auVar26,3);
  auVar27 = vpaddd_avx(auVar26,auVar27);
  auVar26 = vpsrld_avx(auVar27,4);
  auVar35._4_4_ = DAT_1804e78a4;
  auVar35._0_4_ = DAT_1804e78a4;
  auVar35._8_4_ = DAT_1804e78a4;
  auVar35._12_4_ = DAT_1804e78a4;
  auVar27 = vpmulld_avx(auVar26 ^ auVar27,auVar35);
  auVar28 = vpsrld_avx(auVar27,0xf);
  auVar28 = auVar28 ^ auVar27;
  auVar27 = vpshufd_avx(auVar28,0xf5);
  auVar30._4_4_ = DAT_1804e78a8;
  auVar30._0_4_ = DAT_1804e78a8;
  auVar30._8_4_ = DAT_1804e78a8;
  auVar30._12_4_ = DAT_1804e78a8;
  auVar27 = vpmuludq_avx(auVar27,auVar30);
  auVar26 = vpmuludq_avx(auVar28,auVar30);
  auVar26 = vpshufd_avx(auVar26,0xf5);
  auVar27 = vpblendd_avx2(auVar26,auVar27,10);
  auVar27 = vpsrld_avx(auVar27,6);
  auVar31._4_4_ = DAT_1804e78ac;
  auVar31._0_4_ = DAT_1804e78ac;
  auVar31._8_4_ = DAT_1804e78ac;
  auVar31._12_4_ = DAT_1804e78ac;
  auVar27 = vpmulld_avx(auVar27,auVar31);
  auVar27 = vpsubd_avx(auVar28,auVar27);
  auVar26._4_4_ = DAT_1804e78b0;
  auVar26._0_4_ = DAT_1804e78b0;
  auVar26._8_4_ = DAT_1804e78b0;
  auVar26._12_4_ = DAT_1804e78b0;
  auVar27 = vpaddd_avx(auVar27,auVar26);
  auVar27 = vcvtdq2ps_avx(auVar27);
  uVar3 = vmovlps_avx(auVar27);
  *(undefined8 *)(param_1 + 0x15) = uVar3;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x18] = uVar15;
  *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(lVar2 + 0x10);
  *(undefined1 *)((longlong)param_1 + 0x65) = *(undefined1 *)(lVar2 + 0x11);
  *(char *)((longlong)param_1 + 0x66) = cVar5;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  auVar27 = vpaddd_avx(auVar22,_DAT_1804e78c0);
  *(undefined1 (*) [32])(param_1 + 0x1a) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0x22) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0x2a) = ZEXT832(0) << 0x20;
  auVar28 = vpsrld_avx(auVar27,0x10);
  auVar26 = vpinsrd_avx(auVar27 ^ auVar28,uVar21 + 0x21 >> 0x10 ^ uVar21 + 0x21,2);
  auVar26 = vpinsrd_avx(auVar26,uVar9,3);
  auVar27 = vpblendd_avx2(auVar27 ^ auVar28,auVar26,0xc);
  auVar26 = vpslld_avx(auVar27 ^ auVar34,3);
  auVar27 = vpaddd_avx(auVar27 ^ auVar34,auVar26);
  auVar26 = vpsrld_avx(auVar27,4);
  auVar27 = vpmulld_avx(auVar26 ^ auVar27,auVar35);
  auVar28 = vpsrld_avx(auVar27,0xf);
  auVar28 = auVar28 ^ auVar27;
  auVar27 = vpshufd_avx(auVar28,0xf5);
  auVar27 = vpmuludq_avx(auVar27,_DAT_1804e78d0);
  auVar26 = vpmuludq_avx(auVar28,_DAT_1804e78e0);
  auVar26 = vpshufd_avx(auVar26,0xf5);
  auVar27 = vpblendd_avx2(auVar26,auVar27,10);
  auVar27 = vpsrlvd_avx2(auVar27,_DAT_1804e78f0);
  *(undefined1 (*) [32])((longlong)param_1 + 0xc1) = ZEXT832(0) << 0x20;
  auVar27 = vpmulld_avx(auVar27,_DAT_1804e7900);
  auVar27 = vpsubd_avx(auVar28,auVar27);
  auVar27 = vpaddd_avx(auVar27,_DAT_1804e7910);
  auVar27 = vcvtdq2ps_avx(auVar27);
  *(undefined1 (*) [16])(param_1 + 0x11) = auVar27;
  FUN_180115260(&local_98,uVar21,param_1 + 0xb,iVar14);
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
    iVar14 = param_1[7];
    auVar23._4_4_ = iVar14;
    auVar23._0_4_ = iVar14;
    auVar23._8_4_ = iVar14;
    auVar23._12_4_ = iVar14;
    auVar27 = vpaddd_avx(auVar23,_DAT_1804e7920);
    uVar9 = (iVar14 + 0x2172U >> 0x10 ^ iVar14 + 0x2172U ^ 0x3d) * 9;
    uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
    fVar25 = (float)((uVar9 >> 0xf ^ uVar9) % 0x32 + 0x82);
    auVar26 = vpsrld_avx(auVar27,0x10);
    fVar7 = fVar25 * DAT_1804e1fd4;
    param_1[0xb] = (int)fVar25;
    param_1[0xe] = (int)fVar7;
    auVar26 = auVar27 ^ auVar34 ^ auVar26;
    auVar27 = vpslld_avx(auVar26,3);
    auVar27 = vpaddd_avx(auVar26,auVar27);
    auVar26 = vpsrld_avx(auVar27,4);
    auVar27 = vpmulld_avx(auVar26 ^ auVar27,auVar35);
    auVar28 = vpsrld_avx(auVar27,0xf);
    auVar28 = auVar28 ^ auVar27;
    auVar27 = vpshufd_avx(auVar28,0xf5);
    auVar24._4_4_ = DAT_1804e7930;
    auVar24._0_4_ = DAT_1804e7930;
    auVar24._8_4_ = DAT_1804e7930;
    auVar24._12_4_ = DAT_1804e7930;
    auVar27 = vpmuludq_avx(auVar27,auVar24);
    auVar26 = vpmuludq_avx(auVar28,auVar24);
    auVar26 = vpshufd_avx(auVar26,0xf5);
    auVar27 = vpblendd_avx2(auVar26,auVar27,10);
    auVar29._4_4_ = DAT_1804e7934;
    auVar29._0_4_ = DAT_1804e7934;
    auVar29._8_4_ = DAT_1804e7934;
    auVar29._12_4_ = DAT_1804e7934;
    auVar27 = vpsrld_avx(auVar27,4);
    auVar27 = vpmulld_avx(auVar27,auVar29);
    auVar32._8_8_ = DAT_1804e7938;
    auVar32._0_8_ = DAT_1804e7938;
    auVar27 = vpsubd_avx(auVar28,auVar27);
    auVar27 = vpaddd_avx(auVar27,auVar32);
    auVar27 = vcvtdq2ps_avx(auVar27);
    uVar3 = vmovlps_avx(auVar27);
    *(undefined8 *)(param_1 + 0xc) = uVar3;
    auVar33._0_4_ = auVar27._0_4_ * DAT_1804e1fd4;
    auVar33._4_4_ = auVar27._4_4_ * DAT_1804e1fd4;
    auVar33._8_4_ = auVar27._8_4_ * DAT_1804e1fd4;
    auVar33._12_4_ = auVar27._12_4_ * DAT_1804e1fd4;
    uVar3 = vmovlps_avx(auVar33);
    *(undefined8 *)(param_1 + 0xf) = uVar3;
    uVar9 = (iVar14 + 0x231cU >> 0x10 ^ iVar14 + 0x231cU ^ 0x3d) * 9;
    uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
    auVar27 = vpaddd_avx(auVar23,_DAT_1804e7940);
    auVar26 = vpsrld_avx(auVar27,0x10);
    param_1[0x14] = (int)((float)((uVar9 >> 0xf ^ uVar9) % 0x32 + 0x82) * DAT_1804e4580);
    auVar26 = auVar27 ^ auVar34 ^ auVar26;
    auVar27 = vpslld_avx(auVar26,3);
    auVar27 = vpaddd_avx(auVar26,auVar27);
    auVar26 = vpsrld_avx(auVar27,4);
    auVar27 = vpmulld_avx(auVar26 ^ auVar27,auVar35);
    auVar28 = vpsrld_avx(auVar27,0xf);
    auVar28 = auVar28 ^ auVar27;
    auVar27 = vpshufd_avx(auVar28,0xf5);
    auVar27 = vpmuludq_avx(auVar27,auVar24);
    auVar26 = vpmuludq_avx(auVar28,auVar24);
    auVar26 = vpshufd_avx(auVar26,0xf5);
    auVar27 = vpblendd_avx2(auVar26,auVar27,10);
    auVar27 = vpsrld_avx(auVar27,4);
    auVar27 = vpmulld_avx(auVar27,auVar29);
    auVar27 = vpsubd_avx(auVar28,auVar27);
    auVar27 = vpaddd_avx(auVar27,auVar32);
    auVar27 = vcvtdq2ps_avx(auVar27);
    auVar28._0_4_ = auVar27._0_4_ * DAT_1804e4580;
    auVar28._4_4_ = auVar27._4_4_ * DAT_1804e4580;
    auVar28._8_4_ = auVar27._8_4_ * DAT_1804e4580;
    auVar28._12_4_ = auVar27._12_4_ * DAT_1804e4580;
    uVar3 = vmovlps_avx(auVar28);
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
  uVar12 = uVar18 - 1;
  uVar21 = uVar16 - 1;
  uVar9 = *(uint *)(param_2 + 0x360);
  puVar17 = &DAT_18056b398;
  if (((uVar9 <= uVar21) && (*(uint *)(param_2 + 0x364) <= uVar12)) &&
     ((uVar21 <= *(int *)(param_2 + 0x368) - 1U && (uVar12 <= *(int *)(param_2 + 0x36c) - 1U)))) {
    puVar17 = (undefined *)
              (param_2 +
              ((ulonglong)(uVar21 - uVar9) + (ulonglong)(uVar12 - *(uint *)(param_2 + 0x364)) * 6) *
              0x18);
  }
  bVar4 = puVar17[0xf];
  if (((bVar4 - 3 < 0x16) || (bVar4 == 0x1c)) || (bVar4 == 1)) {
    uVar15 = 8;
    if ((byte)(bVar4 - 10) < 0x13) {
      uVar15 = *(uint *)(&DAT_1804e77c0 + (ulonglong)(byte)(bVar4 - 10) * 4);
    }
    uVar13 = (uint)(byte)puVar17[9];
    if (puVar17[9] == 0) {
      uVar13 = 0;
      uVar15 = 0;
    }
    else {
      uVar15 = ((uVar15 + uVar13) - 1 & 0xffff) / (uVar15 & 0xffff);
    }
    param_1[0x2c] = uVar15;
    uVar6 = *(ushort *)(puVar17 + 2);
    param_1[0x1a] = uVar6 + 2;
    param_1[0x24] = uVar6 + uVar13 + 2;
    *(undefined *)(param_1 + 0x34) = puVar17[0x10];
    *(byte *)(param_1 + 0x36) = bVar4;
  }
  puVar17 = &DAT_18056b398;
  if ((((uVar9 <= uVar16) && (*(uint *)(param_2 + 0x364) <= uVar12)) &&
      (uVar16 <= *(int *)(param_2 + 0x368) - 1U)) && (uVar12 <= *(int *)(param_2 + 0x36c) - 1U)) {
    puVar17 = (undefined *)
              (param_2 +
              ((ulonglong)(uVar16 - uVar9) + (ulonglong)(uVar12 - *(uint *)(param_2 + 0x364)) * 6) *
              0x18);
  }
  bVar4 = puVar17[0xf];
  if (((bVar4 - 3 < 0x16) || (bVar4 == 0x1c)) || (bVar4 == 1)) {
    uVar15 = 8;
    if ((byte)(bVar4 - 10) < 0x13) {
      uVar15 = *(uint *)(&DAT_1804e77c0 + (ulonglong)(byte)(bVar4 - 10) * 4);
    }
    uVar13 = (uint)(byte)puVar17[9];
    if (puVar17[9] == 0) {
      uVar13 = 0;
      uVar15 = 0;
    }
    else {
      uVar15 = ((uVar15 + uVar13) - 1 & 0xffff) / (uVar15 & 0xffff);
    }
    param_1[0x2d] = uVar15;
    uVar6 = *(ushort *)(puVar17 + 2);
    param_1[0x1b] = uVar6 + 2;
    *(undefined2 *)(param_1 + 0x22) = *(undefined2 *)(puVar17 + 4);
    param_1[0x25] = uVar6 + 2 + uVar13;
    *(undefined *)((longlong)param_1 + 0xd1) = puVar17[0x10];
    *(byte *)(param_1 + 0x37) = bVar4;
  }
  uVar15 = uVar16 + 1;
  puVar17 = &DAT_18056b398;
  if (((uVar9 <= uVar15) && (*(uint *)(param_2 + 0x364) <= uVar12)) &&
     ((uVar15 <= *(int *)(param_2 + 0x368) - 1U && (uVar12 <= *(int *)(param_2 + 0x36c) - 1U)))) {
    puVar17 = (undefined *)
              (param_2 +
              ((ulonglong)(uVar15 - uVar9) + (ulonglong)(uVar12 - *(uint *)(param_2 + 0x364)) * 6) *
              0x18);
  }
  bVar4 = puVar17[0xf];
  if (((bVar4 - 3 < 0x16) || (bVar4 == 0x1c)) || (bVar4 == 1)) {
    uVar12 = 8;
    if ((byte)(bVar4 - 10) < 0x13) {
      uVar12 = *(uint *)(&DAT_1804e77c0 + (ulonglong)(byte)(bVar4 - 10) * 4);
    }
    uVar13 = (uint)(byte)puVar17[9];
    if (puVar17[9] == 0) {
      uVar13 = 0;
      uVar12 = 0;
    }
    else {
      uVar12 = ((uVar12 + uVar13) - 1 & 0xffff) / (uVar12 & 0xffff);
    }
    param_1[0x2e] = uVar12;
    uVar6 = *(ushort *)(puVar17 + 2);
    param_1[0x1c] = uVar6 + 2;
    param_1[0x26] = uVar6 + uVar13 + 2;
    *(undefined *)((longlong)param_1 + 0xd2) = puVar17[0x10];
    *(byte *)((longlong)param_1 + 0xd9) = bVar4;
  }
  puVar17 = &DAT_18056b398;
  if (((uVar9 <= uVar21) && (*(uint *)(param_2 + 0x364) <= uVar18)) &&
     ((uVar21 <= *(int *)(param_2 + 0x368) - 1U && (uVar18 <= *(int *)(param_2 + 0x36c) - 1U)))) {
    puVar17 = (undefined *)
              (param_2 +
              ((ulonglong)(uVar21 - uVar9) + (ulonglong)(uVar18 - *(uint *)(param_2 + 0x364)) * 6) *
              0x18);
  }
  bVar4 = puVar17[0xf];
  if (((bVar4 - 3 < 0x16) || (bVar4 == 0x1c)) || (bVar4 == 1)) {
    uVar12 = 8;
    if ((byte)(bVar4 - 10) < 0x13) {
      uVar12 = *(uint *)(&DAT_1804e77c0 + (ulonglong)(byte)(bVar4 - 10) * 4);
    }
    uVar13 = (uint)(byte)puVar17[9];
    if (puVar17[9] == 0) {
      uVar13 = 0;
      uVar12 = 0;
    }
    else {
      uVar12 = ((uVar12 + uVar13) - 1 & 0xffff) / (uVar12 & 0xffff);
    }
    param_1[0x2f] = uVar12;
    uVar6 = *(ushort *)(puVar17 + 2);
    param_1[0x1d] = uVar6 + 2;
    *(undefined2 *)((longlong)param_1 + 0x8a) = *(undefined2 *)(puVar17 + 4);
    param_1[0x27] = uVar6 + 2 + uVar13;
    *(undefined *)((longlong)param_1 + 0xd3) = puVar17[0x10];
    *(byte *)((longlong)param_1 + 0xdd) = bVar4;
  }
  puVar17 = &DAT_18056b398;
  if ((((uVar9 <= uVar15) && (*(uint *)(param_2 + 0x364) <= uVar18)) &&
      (uVar15 <= *(int *)(param_2 + 0x368) - 1U)) && (uVar18 <= *(int *)(param_2 + 0x36c) - 1U)) {
    puVar17 = (undefined *)
              (param_2 +
              ((ulonglong)(uVar15 - uVar9) + (ulonglong)(uVar18 - *(uint *)(param_2 + 0x364)) * 6) *
              0x18);
  }
  bVar4 = puVar17[0xf];
  if (((bVar4 - 3 < 0x16) || (bVar4 == 0x1c)) || (bVar4 == 1)) {
    uVar12 = 8;
    if ((byte)(bVar4 - 10) < 0x13) {
      uVar12 = *(uint *)(&DAT_1804e77c0 + (ulonglong)(byte)(bVar4 - 10) * 4);
    }
    uVar13 = (uint)(byte)puVar17[9];
    if (puVar17[9] == 0) {
      uVar13 = 0;
      uVar12 = 0;
    }
    else {
      uVar12 = ((uVar12 + uVar13) - 1 & 0xffff) / (uVar12 & 0xffff);
    }
    param_1[0x30] = uVar12;
    uVar6 = *(ushort *)(puVar17 + 2);
    param_1[0x1e] = uVar6 + 2;
    *(undefined2 *)(param_1 + 0x23) = *(undefined2 *)(puVar17 + 4);
    param_1[0x28] = uVar6 + 2 + uVar13;
    *(undefined *)(param_1 + 0x35) = puVar17[0x10];
    *(byte *)((longlong)param_1 + 0xde) = bVar4;
  }
  uVar18 = uVar18 + 1;
  puVar17 = &DAT_18056b398;
  if (((uVar9 <= uVar21) && (*(uint *)(param_2 + 0x364) <= uVar18)) &&
     ((uVar21 <= *(int *)(param_2 + 0x368) - 1U && (uVar18 <= *(int *)(param_2 + 0x36c) - 1U)))) {
    puVar17 = (undefined *)
              (param_2 +
              ((ulonglong)(uVar21 - uVar9) + (ulonglong)(uVar18 - *(uint *)(param_2 + 0x364)) * 6) *
              0x18);
  }
  bVar4 = puVar17[0xf];
  if (((bVar4 - 3 < 0x16) || (bVar4 == 0x1c)) || (bVar4 == 1)) {
    uVar21 = 8;
    if ((byte)(bVar4 - 10) < 0x13) {
      uVar21 = *(uint *)(&DAT_1804e77c0 + (ulonglong)(byte)(bVar4 - 10) * 4);
    }
    uVar12 = (uint)(byte)puVar17[9];
    if (puVar17[9] == 0) {
      uVar12 = 0;
      uVar21 = 0;
    }
    else {
      uVar21 = ((uVar21 + uVar12) - 1 & 0xffff) / (uVar21 & 0xffff);
    }
    param_1[0x31] = uVar21;
    uVar6 = *(ushort *)(puVar17 + 2);
    param_1[0x1f] = uVar6 + 2;
    param_1[0x29] = uVar6 + uVar12 + 2;
    *(undefined *)((longlong)param_1 + 0xd5) = puVar17[0x10];
    *(byte *)((longlong)param_1 + 0xda) = bVar4;
  }
  puVar17 = &DAT_18056b398;
  if (((uVar9 <= uVar16) && (*(uint *)(param_2 + 0x364) <= uVar18)) &&
     ((uVar16 <= *(int *)(param_2 + 0x368) - 1U && (uVar18 <= *(int *)(param_2 + 0x36c) - 1U)))) {
    puVar17 = (undefined *)
              (param_2 +
              ((ulonglong)(uVar16 - uVar9) + (ulonglong)(uVar18 - *(uint *)(param_2 + 0x364)) * 6) *
              0x18);
  }
  bVar4 = puVar17[0xf];
  if (((bVar4 - 3 < 0x16) || (bVar4 == 0x1c)) || (bVar4 == 1)) {
    uVar16 = 8;
    if ((byte)(bVar4 - 10) < 0x13) {
      uVar16 = *(uint *)(&DAT_1804e77c0 + (ulonglong)(byte)(bVar4 - 10) * 4);
    }
    uVar21 = (uint)(byte)puVar17[9];
    if (puVar17[9] == 0) {
      uVar21 = 0;
      uVar16 = 0;
    }
    else {
      uVar16 = ((uVar16 + uVar21) - 1 & 0xffff) / (uVar16 & 0xffff);
    }
    param_1[0x32] = uVar16;
    uVar6 = *(ushort *)(puVar17 + 2);
    param_1[0x20] = uVar6 + 2;
    *(undefined2 *)((longlong)param_1 + 0x8e) = *(undefined2 *)(puVar17 + 4);
    param_1[0x2a] = uVar6 + 2 + uVar21;
    *(undefined *)((longlong)param_1 + 0xd6) = puVar17[0x10];
    *(byte *)((longlong)param_1 + 0xdf) = bVar4;
  }
  puVar17 = &DAT_18056b398;
  if ((((uVar9 <= uVar15) && (*(uint *)(param_2 + 0x364) <= uVar18)) &&
      (uVar15 <= *(int *)(param_2 + 0x368) - 1U)) && (uVar18 <= *(int *)(param_2 + 0x36c) - 1U)) {
    puVar17 = (undefined *)
              (param_2 +
              ((ulonglong)(uVar15 - uVar9) + (ulonglong)(uVar18 - *(uint *)(param_2 + 0x364)) * 6) *
              0x18);
  }
  bVar4 = puVar17[0xf];
  if (((bVar4 - 3 < 0x16) || (bVar4 == 0x1c)) || (bVar4 == 1)) {
    uVar9 = 8;
    if ((byte)(bVar4 - 10) < 0x13) {
      uVar9 = *(uint *)(&DAT_1804e77c0 + (ulonglong)(byte)(bVar4 - 10) * 4);
    }
    uVar16 = (uint)(byte)puVar17[9];
    if (puVar17[9] == 0) {
      uVar16 = 0;
      uVar9 = 0;
    }
    else {
      uVar9 = ((uVar9 + uVar16) - 1 & 0xffff) / (uVar9 & 0xffff);
    }
    param_1[0x33] = uVar9;
    uVar6 = *(ushort *)(puVar17 + 2);
    param_1[0x21] = uVar6 + 2;
    param_1[0x2b] = uVar6 + uVar16 + 2;
    *(undefined *)((longlong)param_1 + 0xd7) = puVar17[0x10];
    *(byte *)((longlong)param_1 + 0xdb) = bVar4;
  }
  return param_1;
}

