// FUN_1804cd850 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), decompiled 2026-12-03 via DecompCreate.java
INFO  DecompCreate.java> === FUN_1804cd850 @ 1804cd850  (size 4010) === (GhidraScript)  
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_1804cd850(int *param_1,longlong param_2,ulonglong param_3,ulonglong param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  float fVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  int iVar14;
  uint uVar15;
  undefined2 *puVar16;
  ulonglong uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  longlong local_d8;
  undefined8 local_d0;
  int local_c8;
  undefined8 local_c4;
  int local_bc;
  longlong local_b8;
  int local_b0;
  undefined1 local_88 [8];
  undefined1 local_80;
  undefined8 local_7c;
  undefined8 uStack_74;
  undefined4 local_6c;
  
  uVar20 = (uint)param_4;
  uVar8 = (uint)param_3;
  lVar10 = (ulonglong)(uVar20 - *(int *)(param_2 + 0x6000004)) * 0x800 +
           (ulonglong)(uVar8 - *(int *)(param_2 + 0x6000000));
  lVar1 = param_2 + lVar10 * 0x18;
  uVar13 = param_3 >> 6 & 0x3ffffff;
  uVar17 = param_4 >> 6 & 0x3ffffff;
  uVar7 = ((uint)*(byte *)(param_2 + 0xb + lVar10 * 0x18) * 0x23d8 + (int)uVar17) * 0x27d4eb2f +
          ((uint)*(byte *)(param_2 + 0x16 + lVar10 * 0x18) * 0x3f1 + (int)uVar13) * 0x165667b1;
  uVar7 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
  uVar19 = uVar7 >> 0x10 ^ uVar7;
  local_7c = 0;
  uStack_74 = 0;
  local_6c = 0;
  FUN_180114f70(uVar13,uVar17,local_88);
  bVar3 = *(byte *)(param_2 + 0xf + lVar10 * 0x18);
  if ((byte)(bVar3 - 0x17) < 2) {
    iVar14 = 0xb;
    if ((byte)(*(byte *)(lVar1 + 0xb) - 1) < 0x40) {
      uVar11 = (ulonglong)(*(byte *)(lVar1 + 0xb) - 1 >> 2);
      uVar12 = ((uint)*(byte *)(lVar1 + 0x16) * 0x1eef + (int)uVar17 +
               (uint)(byte)(&DAT_1805023d1)[uVar11 * 2] * 0x4273) * 0x27d4eb2f +
               ((uint)(byte)(&DAT_1805023d0)[uVar11 * 2] * 0x32cf + (int)uVar13) * 0x165667b1;
      uVar12 = (uVar12 >> 0xd ^ uVar12) * 0x4bf19f61;
      uVar12 = (uVar12 >> 0x10 ^ uVar12) + 0x41524348;
      uVar12 = (uVar12 >> 0x10 ^ uVar12 ^ 0x3d) * 9;
      uVar12 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
      iVar14 = (uint)(((uVar12 >> 0xf ^ uVar12) & 3) != 0) * 3 + 8;
    }
  }
  else if (((0x1c < bVar3) || (iVar14 = 10, (0x1041c000U >> (bVar3 & 0x1f) & 1) == 0)) &&
          (iVar14 = 7, 3 < (byte)(bVar3 - 0x11))) {
    if (bVar3 == 10) {
      iVar14 = 0xc;
    }
    else if (bVar3 == 0x15) {
      iVar14 = 9;
    }
    else if (bVar3 == 0x20) {
      iVar14 = 1;
    }
    else {
      iVar9 = FUN_180116e60(uVar13,uVar17,local_80,*(undefined1 *)(lVar1 + 0x16));
      iVar14 = 0;
      if (iVar9 - 1U < 8) {
        iVar14 = *(int *)(&DAT_180531ad4 + (ulonglong)(iVar9 - 1U) * 4);
      }
    }
  }
  FUN_180111090(&local_c4,uVar19,iVar14);
  FUN_180118450(&local_d0,uVar19,&local_c4,iVar14);
  bVar3 = *(byte *)(lVar1 + 9);
  bVar4 = *(byte *)(lVar1 + 0xf);
  uVar13 = (ulonglong)bVar4;
  if (uVar13 < 0x21) {
    uVar12 = 0xf;
    if ((0x111c1c000U >> (uVar13 & 0x3f) & 1) == 0) {
      if (uVar13 != 10) goto LAB_1804ce724;
      uVar12 = 0xc;
    }
  }
  else {
LAB_1804ce724:
    uVar12 = 8;
  }
  if (bVar3 == 0) {
    uVar15 = 0;
  }
  else {
    uVar15 = ((bVar3 + uVar12) - 1 & 0xffff) / uVar12;
  }
  *param_1 = uVar8 << 4;
  param_1[1] = uVar20 << 4;
  param_1[2] = *(ushort *)(lVar1 + 2) + 2;
  param_1[3] = 0x10;
  param_1[4] = (uint)bVar3;
  param_1[5] = uVar12;
  *(undefined2 *)(param_1 + 6) = *(undefined2 *)(lVar1 + 4);
  param_1[7] = uVar19;
  param_1[8] = 1;
  param_1[9] = 0;
  param_1[10] = iVar14;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined8 *)(param_1 + 0xc) = local_c4;
  param_1[0xe] = local_bc;
  *(undefined8 *)(param_1 + 0xf) = local_d0;
  param_1[0x11] = local_c8;
  auVar21._4_4_ = uVar19;
  auVar21._0_4_ = uVar19;
  auVar21._8_4_ = uVar19;
  auVar21._12_4_ = uVar19;
  auVar26 = vpaddd_avx(auVar21,_DAT_1805019d0);
  auVar25 = vpsrld_avx(auVar26,0x10);
  auVar33._4_4_ = DAT_1805019e0;
  auVar33._0_4_ = DAT_1805019e0;
  auVar33._8_4_ = DAT_1805019e0;
  auVar33._12_4_ = DAT_1805019e0;
  auVar25 = auVar26 ^ auVar33 ^ auVar25;
  auVar26 = vpslld_avx(auVar25,3);
  auVar26 = vpaddd_avx(auVar25,auVar26);
  auVar25 = vpsrld_avx(auVar26,4);
  auVar34._4_4_ = DAT_1805019e4;
  auVar34._0_4_ = DAT_1805019e4;
  auVar34._8_4_ = DAT_1805019e4;
  auVar34._12_4_ = DAT_1805019e4;
  auVar26 = vpmulld_avx(auVar25 ^ auVar26,auVar34);
  auVar27 = vpsrld_avx(auVar26,0xf);
  auVar27 = auVar27 ^ auVar26;
  auVar26 = vpshufd_avx(auVar27,0xf5);
  auVar29._4_4_ = DAT_1805019e8;
  auVar29._0_4_ = DAT_1805019e8;
  auVar29._8_4_ = DAT_1805019e8;
  auVar29._12_4_ = DAT_1805019e8;
  auVar26 = vpmuludq_avx(auVar26,auVar29);
  auVar25 = vpmuludq_avx(auVar27,auVar29);
  auVar25 = vpshufd_avx(auVar25,0xf5);
  auVar26 = vpblendd_avx2(auVar25,auVar26,10);
  auVar26 = vpsrld_avx(auVar26,6);
  auVar30._4_4_ = DAT_1805019ec;
  auVar30._0_4_ = DAT_1805019ec;
  auVar30._8_4_ = DAT_1805019ec;
  auVar30._12_4_ = DAT_1805019ec;
  auVar26 = vpmulld_avx(auVar26,auVar30);
  auVar26 = vpsubd_avx(auVar27,auVar26);
  auVar25._4_4_ = DAT_1805019f0;
  auVar25._0_4_ = DAT_1805019f0;
  auVar25._8_4_ = DAT_1805019f0;
  auVar25._12_4_ = DAT_1805019f0;
  auVar26 = vpaddd_avx(auVar26,auVar25);
  auVar26 = vcvtdq2ps_avx(auVar26);
  uVar2 = vmovlps_avx(auVar26);
  *(undefined8 *)(param_1 + 0x16) = uVar2;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x19] = uVar15;
  *(undefined1 *)(param_1 + 0x1a) = *(undefined1 *)(lVar1 + 0x10);
  *(undefined1 *)((longlong)param_1 + 0x69) = *(undefined1 *)(lVar1 + 0x11);
  *(byte *)((longlong)param_1 + 0x6a) = bVar4;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  auVar26 = vpaddd_avx(auVar21,_DAT_180501a00);
  *(undefined1 (*) [32])(param_1 + 0x1b) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0x23) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0x2b) = ZEXT832(0) << 0x20;
  auVar27 = vpsrld_avx(auVar26,0x10);
  auVar25 = vpinsrd_avx(auVar26 ^ auVar27,uVar19 + 0x21 >> 0x10 ^ uVar19 + 0x21,2);
  auVar25 = vpinsrd_avx(auVar25,uVar7,3);
  auVar26 = vpblendd_avx2(auVar26 ^ auVar27,auVar25,0xc);
  auVar25 = vpslld_avx(auVar26 ^ auVar33,3);
  auVar26 = vpaddd_avx(auVar26 ^ auVar33,auVar25);
  auVar25 = vpsrld_avx(auVar26,4);
  auVar26 = vpmulld_avx(auVar25 ^ auVar26,auVar34);
  auVar27 = vpsrld_avx(auVar26,0xf);
  auVar27 = auVar27 ^ auVar26;
  auVar26 = vpshufd_avx(auVar27,0xf5);
  auVar26 = vpmuludq_avx(auVar26,_DAT_180501a10);
  auVar25 = vpmuludq_avx(auVar27,_DAT_180501a20);
  auVar25 = vpshufd_avx(auVar25,0xf5);
  auVar26 = vpblendd_avx2(auVar25,auVar26,10);
  auVar26 = vpsrlvd_avx2(auVar26,_DAT_180501a30);
  *(undefined1 (*) [32])((longlong)param_1 + 0xc5) = ZEXT832(0) << 0x20;
  auVar26 = vpmulld_avx(auVar26,_DAT_180501a40);
  auVar26 = vpsubd_avx(auVar27,auVar26);
  auVar26 = vpaddd_avx(auVar26,_DAT_180501a50);
  auVar26 = vcvtdq2ps_avx(auVar26);
  *(undefined1 (*) [16])(param_1 + 0x12) = auVar26;
  FUN_180117f10(&local_b8,uVar19,param_1 + 0xc,iVar14);
  param_1[0x17] = local_b0;
  *(longlong *)(param_1 + 0x15) = local_b8;
  if (*(char *)(lVar1 + 0xf) == ' ') {
    param_1[0x17] = param_1[0xe];
    *(undefined8 *)(param_1 + 0x15) = *(undefined8 *)(param_1 + 0xc);
  }
  local_b8 = param_2;
  iVar14 = FUN_1804d28c0(param_3 & 0xffffffff,param_4 & 0xffffffff,&local_b8);
  param_1[9] = iVar14;
  if (param_1[10] == 7) {
    param_1[8] = 2;
  }
  if (*(char *)(lVar1 + 0xf) == '\x05') {
    param_1[10] = 3;
    param_1[0x19] = 1;
    param_1[5] = 8;
    param_1[8] = 2;
    iVar14 = param_1[7];
    auVar22._4_4_ = iVar14;
    auVar22._0_4_ = iVar14;
    auVar22._8_4_ = iVar14;
    auVar22._12_4_ = iVar14;
    auVar26 = vpaddd_avx(auVar22,_DAT_180501a60);
    uVar7 = (iVar14 + 0x2172U >> 0x10 ^ iVar14 + 0x2172U ^ 0x3d) * 9;
    uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
    fVar24 = (float)((uVar7 >> 0xf ^ uVar7) % 0x32 + 0x82);
    auVar25 = vpsrld_avx(auVar26,0x10);
    fVar6 = fVar24 * DAT_1804fbfd4;
    param_1[0xc] = (int)fVar24;
    param_1[0xf] = (int)fVar6;
    auVar25 = auVar26 ^ auVar33 ^ auVar25;
    auVar26 = vpslld_avx(auVar25,3);
    auVar26 = vpaddd_avx(auVar25,auVar26);
    auVar25 = vpsrld_avx(auVar26,4);
    auVar26 = vpmulld_avx(auVar25 ^ auVar26,auVar34);
    auVar27 = vpsrld_avx(auVar26,0xf);
    auVar27 = auVar27 ^ auVar26;
    auVar26 = vpshufd_avx(auVar27,0xf5);
    auVar23._4_4_ = DAT_180501a70;
    auVar23._0_4_ = DAT_180501a70;
    auVar23._8_4_ = DAT_180501a70;
    auVar23._12_4_ = DAT_180501a70;
    auVar26 = vpmuludq_avx(auVar26,auVar23);
    auVar25 = vpmuludq_avx(auVar27,auVar23);
    auVar25 = vpshufd_avx(auVar25,0xf5);
    auVar26 = vpblendd_avx2(auVar25,auVar26,10);
    auVar28._4_4_ = DAT_180501a74;
    auVar28._0_4_ = DAT_180501a74;
    auVar28._8_4_ = DAT_180501a74;
    auVar28._12_4_ = DAT_180501a74;
    auVar26 = vpsrld_avx(auVar26,4);
    auVar26 = vpmulld_avx(auVar26,auVar28);
    auVar31._8_8_ = DAT_180501a78;
    auVar31._0_8_ = DAT_180501a78;
    auVar26 = vpsubd_avx(auVar27,auVar26);
    auVar26 = vpaddd_avx(auVar26,auVar31);
    auVar26 = vcvtdq2ps_avx(auVar26);
    uVar2 = vmovlps_avx(auVar26);
    *(undefined8 *)(param_1 + 0xd) = uVar2;
    auVar32._0_4_ = auVar26._0_4_ * DAT_1804fbfd4;
    auVar32._4_4_ = auVar26._4_4_ * DAT_1804fbfd4;
    auVar32._8_4_ = auVar26._8_4_ * DAT_1804fbfd4;
    auVar32._12_4_ = auVar26._12_4_ * DAT_1804fbfd4;
    uVar2 = vmovlps_avx(auVar32);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar7 = (iVar14 + 0x231cU >> 0x10 ^ iVar14 + 0x231cU ^ 0x3d) * 9;
    uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;
    auVar26 = vpaddd_avx(auVar22,_DAT_180501a80);
    auVar25 = vpsrld_avx(auVar26,0x10);
    param_1[0x15] = (int)((float)((uVar7 >> 0xf ^ uVar7) % 0x32 + 0x82) * DAT_1804fe5a0);
    auVar25 = auVar26 ^ auVar33 ^ auVar25;
    auVar26 = vpslld_avx(auVar25,3);
    auVar26 = vpaddd_avx(auVar25,auVar26);
    auVar25 = vpsrld_avx(auVar26,4);
    auVar26 = vpmulld_avx(auVar25 ^ auVar26,auVar34);
    auVar27 = vpsrld_avx(auVar26,0xf);
    auVar27 = auVar27 ^ auVar26;
    auVar26 = vpshufd_avx(auVar27,0xf5);
    auVar26 = vpmuludq_avx(auVar26,auVar23);
    auVar25 = vpmuludq_avx(auVar27,auVar23);
    auVar25 = vpshufd_avx(auVar25,0xf5);
    auVar26 = vpblendd_avx2(auVar25,auVar26,10);
    auVar26 = vpsrld_avx(auVar26,4);
    auVar26 = vpmulld_avx(auVar26,auVar28);
    auVar26 = vpsubd_avx(auVar27,auVar26);
    auVar26 = vpaddd_avx(auVar26,auVar31);
    auVar26 = vcvtdq2ps_avx(auVar26);
    auVar27._0_4_ = auVar26._0_4_ * DAT_1804fe5a0;
    auVar27._4_4_ = auVar26._4_4_ * DAT_1804fe5a0;
    auVar27._8_4_ = auVar26._8_4_ * DAT_1804fe5a0;
    auVar27._12_4_ = auVar26._12_4_ * DAT_1804fe5a0;
    uVar2 = vmovlps_avx(auVar27);
    *(undefined8 *)(param_1 + 0x16) = uVar2;
  }
  else if (*(char *)(lVar1 + 0xf) == '\n') {
    param_1[0x19] = 3;
    param_1[4] = 0x24;
    param_1[5] = 0xc;
  }
  local_d8 = param_2;
  FUN_1804d2a90(&local_b8,param_3 & 0xffffffff,param_4 & 0xffffffff,&local_d8);
  *(undefined1 *)(param_1 + 0xb) = (undefined1)local_b8;
  uVar12 = uVar20 - 1;
  uVar19 = uVar8 - 1;
  uVar7 = *(uint *)(param_2 + 0x6000000);
  puVar16 = &DAT_18059b2e0;
  if (((uVar7 <= uVar19) && (*(uint *)(param_2 + 0x6000004) <= uVar12)) &&
     ((uVar19 <= *(int *)(param_2 + 0x6000008) - 1U &&
      (uVar12 <= *(int *)(param_2 + 0x600000c) - 1U)))) {
    puVar16 = (undefined2 *)
              (param_2 +
              ((ulonglong)(uVar12 - *(uint *)(param_2 + 0x6000004)) * 0x800 +
              (ulonglong)(uVar19 - uVar7)) * 0x18);
  }
  bVar3 = *(byte *)((longlong)puVar16 + 0xf);
  if ((bVar3 - 3 < 0x16) ||
     ((bVar3 < 0x21 && ((0x110000002U >> ((ulonglong)(uint)bVar3 & 0x3f) & 1) != 0)))) {
    uVar15 = (uint)bVar3;
    if (uVar15 < 0x21) {
      uVar18 = 0xf;
      if ((0x111c1c000U >> ((ulonglong)uVar15 & 0x3f) & 1) == 0) {
        if ((ulonglong)uVar15 != 10) goto LAB_1804ce72f;
        uVar18 = 0xc;
      }
    }
    else {
LAB_1804ce72f:
      uVar18 = 8;
    }
    bVar4 = *(byte *)((longlong)puVar16 + 9);
    uVar15 = (uint)bVar4;
    if (bVar4 == 0) {
      uVar15 = 0;
      uVar18 = 0;
    }
    else {
      uVar18 = ((uVar18 + bVar4) - 1 & 0xffff) / uVar18;
    }
    param_1[0x2d] = uVar18;
    uVar5 = puVar16[1];
    param_1[0x1b] = uVar5 + 2;
    param_1[0x25] = uVar5 + uVar15 + 2;
    *(undefined1 *)(param_1 + 0x35) = *(undefined1 *)(puVar16 + 8);
    *(byte *)(param_1 + 0x37) = bVar3;
  }
  puVar16 = &DAT_18059b2e0;
  if ((((uVar7 <= uVar8) && (*(uint *)(param_2 + 0x6000004) <= uVar12)) &&
      (uVar8 <= *(int *)(param_2 + 0x6000008) - 1U)) &&
     (uVar12 <= *(int *)(param_2 + 0x600000c) - 1U)) {
    puVar16 = (undefined2 *)
              (param_2 +
              ((ulonglong)(uVar12 - *(uint *)(param_2 + 0x6000004)) * 0x800 +
              (ulonglong)(uVar8 - uVar7)) * 0x18);
  }
  bVar3 = *(byte *)((longlong)puVar16 + 0xf);
  if ((bVar3 - 3 < 0x16) ||
     ((bVar3 < 0x21 && ((0x110000002U >> ((ulonglong)(uint)bVar3 & 0x3f) & 1) != 0)))) {
    uVar15 = (uint)bVar3;
    if (uVar15 < 0x21) {
      uVar18 = 0xf;
      if ((0x111c1c000U >> ((ulonglong)uVar15 & 0x3f) & 1) == 0) {
        if ((ulonglong)uVar15 != 10) goto LAB_1804ce73a;
        uVar18 = 0xc;
      }
    }
    else {
LAB_1804ce73a:
      uVar18 = 8;
    }
    bVar4 = *(byte *)((longlong)puVar16 + 9);
    uVar15 = (uint)bVar4;
    if (bVar4 == 0) {
      uVar15 = 0;
      uVar18 = 0;
    }
    else {
      uVar18 = ((uVar18 + bVar4) - 1 & 0xffff) / uVar18;
    }
    param_1[0x2e] = uVar18;
    uVar5 = puVar16[1];
    param_1[0x1c] = uVar5 + 2;
    *(undefined2 *)(param_1 + 0x23) = puVar16[2];
    param_1[0x26] = uVar5 + 2 + uVar15;
    *(undefined1 *)((longlong)param_1 + 0xd5) = *(undefined1 *)(puVar16 + 8);
    *(byte *)(param_1 + 0x38) = bVar3;
  }
  uVar15 = uVar8 + 1;
  puVar16 = &DAT_18059b2e0;
  if (((uVar7 <= uVar15) && (*(uint *)(param_2 + 0x6000004) <= uVar12)) &&
     ((uVar15 <= *(int *)(param_2 + 0x6000008) - 1U &&
      (uVar12 <= *(int *)(param_2 + 0x600000c) - 1U)))) {
    puVar16 = (undefined2 *)
              (param_2 +
              ((ulonglong)(uVar12 - *(uint *)(param_2 + 0x6000004)) * 0x800 +
              (ulonglong)(uVar15 - uVar7)) * 0x18);
  }
  bVar3 = *(byte *)((longlong)puVar16 + 0xf);
  if ((bVar3 - 3 < 0x16) ||
     ((bVar3 < 0x21 && ((0x110000002U >> ((ulonglong)(uint)bVar3 & 0x3f) & 1) != 0)))) {
    uVar12 = (uint)bVar3;
    if (uVar12 < 0x21) {
      uVar18 = 0xf;
      if ((0x111c1c000U >> ((ulonglong)uVar12 & 0x3f) & 1) == 0) {
        if ((ulonglong)uVar12 != 10) goto LAB_1804ce745;
        uVar18 = 0xc;
      }
    }
    else {
LAB_1804ce745:
      uVar18 = 8;
    }
    bVar4 = *(byte *)((longlong)puVar16 + 9);
    uVar12 = (uint)bVar4;
    if (bVar4 == 0) {
      uVar12 = 0;
      uVar18 = 0;
    }
    else {
      uVar18 = ((uVar18 + bVar4) - 1 & 0xffff) / uVar18;
    }
    param_1[0x2f] = uVar18;
    uVar5 = puVar16[1];
    param_1[0x1d] = uVar5 + 2;
    param_1[0x27] = uVar5 + uVar12 + 2;
    *(undefined1 *)((longlong)param_1 + 0xd6) = *(undefined1 *)(puVar16 + 8);
    *(byte *)((longlong)param_1 + 0xdd) = bVar3;
  }
  puVar16 = &DAT_18059b2e0;
  if ((((uVar7 <= uVar19) && (*(uint *)(param_2 + 0x6000004) <= uVar20)) &&
      (uVar19 <= *(int *)(param_2 + 0x6000008) - 1U)) &&
     (uVar20 <= *(int *)(param_2 + 0x600000c) - 1U)) {
    puVar16 = (undefined2 *)
              (param_2 +
              ((ulonglong)(uVar20 - *(uint *)(param_2 + 0x6000004)) * 0x800 +
              (ulonglong)(uVar19 - uVar7)) * 0x18);
  }
  bVar3 = *(byte *)((longlong)puVar16 + 0xf);
  if ((bVar3 - 3 < 0x16) ||
     ((bVar3 < 0x21 && ((0x110000002U >> ((ulonglong)(uint)bVar3 & 0x3f) & 1) != 0)))) {
    uVar12 = (uint)bVar3;
    if (uVar12 < 0x21) {
      uVar18 = 0xf;
      if ((0x111c1c000U >> ((ulonglong)uVar12 & 0x3f) & 1) == 0) {
        if ((ulonglong)uVar12 != 10) goto LAB_1804ce750;
        uVar18 = 0xc;
      }
    }
    else {
LAB_1804ce750:
      uVar18 = 8;
    }
    bVar4 = *(byte *)((longlong)puVar16 + 9);
    uVar12 = (uint)bVar4;
    if (bVar4 == 0) {
      uVar12 = 0;
      uVar18 = 0;
    }
    else {
      uVar18 = ((uVar18 + bVar4) - 1 & 0xffff) / uVar18;
    }
    param_1[0x30] = uVar18;
    uVar5 = puVar16[1];
    param_1[0x1e] = uVar5 + 2;
    *(undefined2 *)((longlong)param_1 + 0x8e) = puVar16[2];
    param_1[0x28] = uVar5 + 2 + uVar12;
    *(undefined1 *)((longlong)param_1 + 0xd7) = *(undefined1 *)(puVar16 + 8);
    *(byte *)((longlong)param_1 + 0xe1) = bVar3;
  }
  puVar16 = &DAT_18059b2e0;
  if (((uVar7 <= uVar15) && (*(uint *)(param_2 + 0x6000004) <= uVar20)) &&
     ((uVar15 <= *(int *)(param_2 + 0x6000008) - 1U &&
      (uVar20 <= *(int *)(param_2 + 0x600000c) - 1U)))) {
    puVar16 = (undefined2 *)
              (param_2 +
              ((ulonglong)(uVar20 - *(uint *)(param_2 + 0x6000004)) * 0x800 +
              (ulonglong)(uVar15 - uVar7)) * 0x18);
  }
  bVar3 = *(byte *)((longlong)puVar16 + 0xf);
  if ((bVar3 - 3 < 0x16) ||
     ((bVar3 < 0x21 && ((0x110000002U >> ((ulonglong)(uint)bVar3 & 0x3f) & 1) != 0)))) {
    uVar12 = (uint)bVar3;
    if (uVar12 < 0x21) {
      uVar18 = 0xf;
      if ((0x111c1c000U >> ((ulonglong)uVar12 & 0x3f) & 1) == 0) {
        if ((ulonglong)uVar12 != 10) goto LAB_1804ce75b;
        uVar18 = 0xc;
      }
    }
    else {
LAB_1804ce75b:
      uVar18 = 8;
    }
    bVar4 = *(byte *)((longlong)puVar16 + 9);
    uVar12 = (uint)bVar4;
    if (bVar4 == 0) {
      uVar12 = 0;
      uVar18 = 0;
    }
    else {
      uVar18 = ((uVar18 + bVar4) - 1 & 0xffff) / uVar18;
    }
    param_1[0x31] = uVar18;
    uVar5 = puVar16[1];
    param_1[0x1f] = uVar5 + 2;
    *(undefined2 *)(param_1 + 0x24) = puVar16[2];
    param_1[0x29] = uVar5 + 2 + uVar12;
    *(undefined1 *)(param_1 + 0x36) = *(undefined1 *)(puVar16 + 8);
    *(byte *)((longlong)param_1 + 0xe2) = bVar3;
  }
  uVar20 = uVar20 + 1;
  puVar16 = &DAT_18059b2e0;
  if ((((uVar7 <= uVar19) && (*(uint *)(param_2 + 0x6000004) <= uVar20)) &&
      (uVar19 <= *(int *)(param_2 + 0x6000008) - 1U)) &&
     (uVar20 <= *(int *)(param_2 + 0x600000c) - 1U)) {
    puVar16 = (undefined2 *)
              (param_2 +
              ((ulonglong)(uVar20 - *(uint *)(param_2 + 0x6000004)) * 0x800 +
              (ulonglong)(uVar19 - uVar7)) * 0x18);
  }
  bVar3 = *(byte *)((longlong)puVar16 + 0xf);
  if ((bVar3 - 3 < 0x16) ||
     ((bVar3 < 0x21 && ((0x110000002U >> ((ulonglong)(uint)bVar3 & 0x3f) & 1) != 0)))) {
    uVar19 = (uint)bVar3;
    if (uVar19 < 0x21) {
      uVar12 = 0xf;
      if ((0x111c1c000U >> ((ulonglong)uVar19 & 0x3f) & 1) == 0) {
        if ((ulonglong)uVar19 != 10) goto LAB_1804ce766;
        uVar12 = 0xc;
      }
    }
    else {
LAB_1804ce766:
      uVar12 = 8;
    }
    bVar4 = *(byte *)((longlong)puVar16 + 9);
    uVar19 = (uint)bVar4;
    if (bVar4 == 0) {
      uVar19 = 0;
      uVar12 = 0;
    }
    else {
      uVar12 = ((uVar12 + bVar4) - 1 & 0xffff) / uVar12;
    }
    param_1[0x32] = uVar12;
    uVar5 = puVar16[1];
    param_1[0x20] = uVar5 + 2;
    param_1[0x2a] = uVar5 + uVar19 + 2;
    *(undefined1 *)((longlong)param_1 + 0xd9) = *(undefined1 *)(puVar16 + 8);
    *(byte *)((longlong)param_1 + 0xde) = bVar3;
  }
  puVar16 = &DAT_18059b2e0;
  if (((uVar7 <= uVar8) && (*(uint *)(param_2 + 0x6000004) <= uVar20)) &&
     ((uVar8 <= *(int *)(param_2 + 0x6000008) - 1U && (uVar20 <= *(int *)(param_2 + 0x600000c) - 1U)
      ))) {
    puVar16 = (undefined2 *)
              (param_2 +
              ((ulonglong)(uVar20 - *(uint *)(param_2 + 0x6000004)) * 0x800 +
              (ulonglong)(uVar8 - uVar7)) * 0x18);
  }
  bVar3 = *(byte *)((longlong)puVar16 + 0xf);
  if ((bVar3 - 3 < 0x16) ||
     ((bVar3 < 0x21 && ((0x110000002U >> ((ulonglong)(uint)bVar3 & 0x3f) & 1) != 0)))) {
    uVar8 = (uint)bVar3;
    if (uVar8 < 0x21) {
      uVar19 = 0xf;
      if ((0x111c1c000U >> ((ulonglong)uVar8 & 0x3f) & 1) == 0) {
        if ((ulonglong)uVar8 != 10) goto LAB_1804ce770;
        uVar19 = 0xc;
      }
    }
    else {
LAB_1804ce770:
      uVar19 = 8;
    }
    bVar4 = *(byte *)((longlong)puVar16 + 9);
    uVar8 = (uint)bVar4;
    if (bVar4 == 0) {
      uVar8 = 0;
      uVar19 = 0;
    }
    else {
      uVar19 = ((uVar19 + bVar4) - 1 & 0xffff) / uVar19;
    }
    param_1[0x33] = uVar19;
    uVar5 = puVar16[1];
    param_1[0x21] = uVar5 + 2;
    *(undefined2 *)((longlong)param_1 + 0x92) = puVar16[2];
    param_1[0x2b] = uVar5 + 2 + uVar8;
    *(undefined1 *)((longlong)param_1 + 0xda) = *(undefined1 *)(puVar16 + 8);
    *(byte *)((longlong)param_1 + 0xe3) = bVar3;
  }
  puVar16 = &DAT_18059b2e0;
  if ((((uVar7 <= uVar15) && (*(uint *)(param_2 + 0x6000004) <= uVar20)) &&
      (uVar15 <= *(int *)(param_2 + 0x6000008) - 1U)) &&
     (uVar20 <= *(int *)(param_2 + 0x600000c) - 1U)) {
    puVar16 = (undefined2 *)
              (param_2 +
              ((ulonglong)(uVar20 - *(uint *)(param_2 + 0x6000004)) * 0x800 +
              (ulonglong)(uVar15 - uVar7)) * 0x18);
  }
  bVar3 = *(byte *)((longlong)puVar16 + 0xf);
  if (0x15 < bVar3 - 3) {
    if (0x20 < bVar3) {
      return param_1;
    }
    if ((0x110000002U >> ((ulonglong)(uint)bVar3 & 0x3f) & 1) == 0) {
      return param_1;
    }
  }
  uVar7 = (uint)bVar3;
  if (uVar7 < 0x21) {
    uVar8 = 0xf;
    if ((0x111c1c000U >> ((ulonglong)uVar7 & 0x3f) & 1) != 0) goto LAB_1804ce4e7;
    if ((ulonglong)uVar7 == 10) {
      uVar8 = 0xc;
      goto LAB_1804ce4e7;
    }
  }
  uVar8 = 8;
LAB_1804ce4e7:
  bVar4 = *(byte *)((longlong)puVar16 + 9);
  uVar7 = (uint)bVar4;
  if (bVar4 == 0) {
    uVar7 = 0;
    uVar8 = 0;
  }
  else {
    uVar8 = ((uVar8 + bVar4) - 1 & 0xffff) / uVar8;
  }
  param_1[0x34] = uVar8;
  uVar5 = puVar16[1];
  param_1[0x22] = uVar5 + 2;
  param_1[0x2c] = uVar5 + uVar7 + 2;
  *(undefined1 *)((longlong)param_1 + 0xdb) = *(undefined1 *)(puVar16 + 8);
  *(byte *)((longlong)param_1 + 0xdf) = bVar3;
  return param_1;
}

