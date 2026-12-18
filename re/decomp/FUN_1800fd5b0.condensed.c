/* real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) */
// extracted 2026-12-04 from decomp-mat4.txt
INFO  DecompCreate.java> === FUN_1800fd5b0 @ 1800fd5b0  (size 7600) === (GhidraScript)  
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800fd5b0(ulonglong param_1,ulonglong param_2,ulonglong param_3,undefined8 param_4,
                  longlong param_5,uint param_6,uint param_7)

{
  ushort *puVar1;
  undefined8 *puVar2;
  uint *puVar3;
  undefined1 uVar4;
  ushort uVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  byte bVar9;
  byte bVar10;
  char cVar11;
  uint uVar12;
  ulonglong *puVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  uint uVar17;
  byte bVar18;
  byte bVar19;
  uint uVar20;
  int iVar21;
  ushort *puVar22;
  ulonglong uVar23;
  byte bVar24;
  uint uVar25;
  uint uVar26;
  longlong lVar27;
  ulonglong uVar28;
  ushort *puVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  ulonglong uVar33;
  bool bVar34;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  bool bVar38;
  bool bVar39;
  bool bVar40;
  undefined1 auVar41 [16];
  float fVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 in_ZMM7 [64];
  undefined1 auVar58 [64];
  undefined1 auVar59 [16];
  undefined1 auVar61 [64];
  undefined1 auVar62 [64];
  undefined1 auVar63 [64];
  undefined1 auVar64 [64];
  undefined1 auVar65 [64];
  undefined1 auVar66 [64];
  undefined1 auVar67 [64];
  float *in_stack_fffffffffffffd08;
  undefined4 uVar69;
  undefined8 uVar68;
  undefined8 in_stack_fffffffffffffd10;
  undefined4 uVar70;
  undefined1 local_2a4;
  undefined1 local_2a3;
  undefined1 local_2a2;
  undefined1 local_2a1;
  undefined4 local_2a0;
  byte local_29c;
  byte local_29b;
  byte local_29a;
  byte local_299;
  uint local_298;
  float local_294;
  float local_290;
  float local_28c;
  uint local_288;
  ulonglong uStack_284;
  float fStack_27c;
  uint uStack_278;
  ulonglong uStack_274;
  float fStack_26c;
  uint uStack_268;
  uint uStack_264;
  undefined1 local_260;
  longlong local_258;
  ulonglong local_250;
  ulonglong local_248;
  ulonglong local_240;
  uint local_238;
  uint local_234;
  uint local_230;
  uint local_22c;
  ulonglong local_228;
  ulonglong local_220;
  uint local_214;
  uint local_210;
  uint local_20c;
  uint local_208;
  uint local_204;
  ulonglong local_200;
  uint local_1f8;
  uint local_1f4;
  ulonglong local_1f0;
  ushort *local_1e8;
  undefined8 local_1e0;
  uint *local_1d8;
  uint *local_1d0;
  uint *local_1c8;
  uint *local_1c0;
  uint *local_1b8;
  ulonglong local_1b0;
  ulonglong local_1a8;
  ulonglong local_1a0;
  ulonglong local_198;
  ulonglong local_190;
  ulonglong local_188;
  int local_180;
  uint local_17c;
  ulonglong local_178;
  longlong local_170;
  ulonglong local_168;
  ulonglong local_160;
  ulonglong local_158;
  ulonglong local_150;
  ulonglong local_148;
  ulonglong local_140;
  ulonglong local_138;
  longlong local_130;
  ulonglong local_128;
  ulonglong local_120;
  ulonglong local_118;
  ulonglong local_110;
  ulonglong local_108;
  ulonglong local_100;
  ulonglong local_f8;
  int local_f0 [6];
  undefined1 local_d8 [16];
  undefined1 auVar57 [64];
  undefined1 auVar60 [64];
  
  local_d8 = in_ZMM7._0_16_;
  local_1b0 = (ulonglong)param_6;
  iVar32 = *(int *)(param_5 + 0x360);
  iVar21 = *(int *)(param_5 + 0x364);
  lVar16 = (ulonglong)(param_7 - iVar21) * 6;
  lVar27 = (ulonglong)(param_6 - iVar32) + lVar16;
  uVar25 = (param_7 >> 6) * 0x27d4eb2f + (param_6 >> 6) * 0x165667b1;
  uVar25 = (uVar25 >> 0xd ^ uVar25) * 0x4bf19f61;
  uVar30 = (uint)*(byte *)(param_5 + 0xb + lVar27 * 0x18) + (uVar25 >> 0x10 ^ uVar25) % 100000;
  uVar25 = param_6 + 1;
  bVar38 = true;
  if ((*(char *)(param_5 + 0xe + ((ulonglong)((param_6 - 1) - iVar32) + lVar16) * 0x18) == '\n') ||
     (*(char *)(param_5 + 0xe + (lVar16 + (ulonglong)(uVar25 - iVar32)) * 0x18) == '\n')) {
    local_2a0 = 0;
    bVar18 = 1;
    uVar20 = param_6 - 1;
    uVar17 = param_7;
    uVar26 = param_7;
  }
  else {
    uVar26 = param_7 - 1;
    uVar17 = param_7 + 1;
    local_2a0 = (undefined4)CONCAT71((uint7)(uint3)(uVar25 >> 8),1);
    bVar18 = 0;
    uVar20 = param_6;
    uVar25 = param_6;
  }
  puVar1 = (ushort *)(param_5 + lVar27 * 0x18);
  local_f0[0] = 0;
  local_f0[1] = 1;
  uVar12 = (uVar30 >> 0x10 ^ uVar30 ^ 0x3d) * 9;
  uVar12 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
  iVar6 = local_f0[(uVar12 >> 0xf ^ uVar12) & 1];
  uVar12 = uVar30 + 0xd;
  uVar31 = uVar12;
  if (iVar6 == 0) {
    uVar31 = uVar30 + 0xe;
    uVar30 = (uVar12 >> 0x10 ^ uVar12 ^ 0x3d) * 9;
    uVar30 = (uVar30 >> 4 ^ uVar30) * 0x27d4eb2d;
    bVar38 = ((uVar30 >> 0xf ^ uVar30) & 3) == 0;
  }
  lVar16 = (ulonglong)(uVar20 - iVar32) + (ulonglong)(uVar26 - iVar21) * 6;
  lVar27 = (ulonglong)(uVar25 - iVar32) + (ulonglong)(uVar17 - iVar21) * 6;
  bVar39 = *(char *)(param_5 + 0xe + lVar27 * 0x18) == '\n';
  puVar22 = (ushort *)(param_5 + lVar27 * 0x18);
  if (!bVar39) {
    puVar22 = puVar1;
  }
  bVar40 = *(char *)(param_5 + 0xe + lVar16 * 0x18) == '\n';
  puVar29 = (ushort *)(param_5 + lVar16 * 0x18);
  if (!bVar40) {
    puVar29 = puVar1;
  }
  local_17c = (uint)*(byte *)((longlong)puVar29 + 9) + (uint)puVar29[1];
  uVar25 = (uint)(byte)puVar29[4] + (uint)*puVar29;
  if (local_17c < uVar25) {
    local_17c = uVar25;
  }
  if (*(char *)((longlong)puVar29 + 0xf) == '\0') {
    local_17c = uVar25;
  }
  local_22c = (uint)*(byte *)((longlong)puVar22 + 9) + (uint)puVar22[1];
  uVar25 = (uint)(byte)puVar22[4] + (uint)*puVar22;
  if (local_22c < uVar25) {
    local_22c = uVar25;
  }
  if (*(char *)((longlong)puVar22 + 0xf) == '\0') {
    local_22c = uVar25;
  }
  uVar25 = (uVar31 + 2 >> 0x10 ^ uVar31 + 2 ^ 0x3d) * 9;
  uVar30 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d;
  uVar30 = uVar30 >> 0xf ^ uVar30;
  auVar55._4_4_ = uVar31;
  auVar55._0_4_ = uVar31;
  auVar55._8_4_ = uVar31;
  auVar55._12_4_ = uVar31;
  auVar41 = vpsrld_avx(auVar55,0x10);
  auVar41 = vpinsrd_avx(auVar41,uVar31 + 1,1);
  auVar46 = vpinsrd_avx(auVar55,uVar31 + 1 >> 0x10,1);
  auVar48._4_4_ = DAT_1805019e0;
  auVar48._0_4_ = DAT_1805019e0;
  auVar48._8_4_ = DAT_1805019e0;
  auVar48._12_4_ = DAT_1805019e0;
  auVar41 = auVar46 ^ auVar48 ^ auVar41;
  auVar46 = vpslld_avx(auVar41,3);
  auVar41 = vpaddd_avx(auVar41,auVar46);
  auVar46 = vpsrld_avx(auVar41,4);
  auVar47._4_4_ = DAT_1805019e4;
  auVar47._0_4_ = DAT_1805019e4;
  auVar47._8_4_ = DAT_1805019e4;
  auVar47._12_4_ = DAT_1805019e4;
  auVar41 = vpmulld_avx(auVar46 ^ auVar41,auVar47);
  auVar50 = vpsrld_avx(auVar41,0xf);
  auVar50 = auVar50 ^ auVar41;
  auVar51._4_4_ = DAT_180501b10;
  auVar51._0_4_ = DAT_180501b10;
  auVar51._8_4_ = DAT_180501b10;
  auVar51._12_4_ = DAT_180501b10;
  auVar41 = vpshufd_avx(auVar50,0xf5);
  auVar41 = vpmuludq_avx(auVar41,auVar51);
  auVar46 = vpmuludq_avx(auVar50,auVar51);
  auVar46 = vpshufd_avx(auVar46,0xf5);
  auVar41 = vpblendd_avx2(auVar46,auVar41,10);
  auVar41 = vpsrld_avx(auVar41,5);
  auVar54._4_4_ = DAT_180501f30;
  auVar54._0_4_ = DAT_180501f30;
  auVar54._8_4_ = DAT_180501f30;
  auVar54._12_4_ = DAT_180501f30;
  auVar41 = vpmulld_avx(auVar41,auVar54);
  auVar41 = vpsubd_avx(auVar50,auVar41);
  auVar41 = vpaddd_avx(auVar41,_DAT_180501f40);
  auVar46 = vpaddd_avx(auVar55,_DAT_180501f50);
  uVar25 = (uVar31 + 5 >> 0x10 ^ uVar31 + 5 ^ 0x3d) * 9;
  uVar26 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d;
  auVar50 = vpsrld_avx(auVar46,0x10);
  auVar50 = auVar46 ^ auVar48 ^ auVar50;
  auVar46 = vpslld_avx(auVar50,3);
  auVar46 = vpaddd_avx(auVar50,auVar46);
  auVar50 = vpsrld_avx(auVar46,4);
  auVar46 = vpmulld_avx(auVar50 ^ auVar46,auVar47);
  auVar48 = vpsrld_avx(auVar46,0xf);
  auVar48 = auVar48 ^ auVar46;
  auVar46 = vpshufd_avx(auVar48,0xf5);
  auVar46 = vpmuludq_avx(auVar46,auVar51);
  auVar50 = vpmuludq_avx(auVar48,auVar51);
  auVar50 = vpshufd_avx(auVar50,0xf5);
  auVar46 = vpblendd_avx2(auVar50,auVar46,10);
  auVar46 = vpsrld_avx(auVar46,5);
  auVar46 = vpmulld_avx(auVar46,auVar54);
  auVar46 = vpsubd_avx(auVar48,auVar46);
  auVar50._4_4_ = DAT_180501f60;
  auVar50._0_4_ = DAT_180501f60;
  auVar50._8_4_ = DAT_180501f60;
  auVar50._12_4_ = DAT_180501f60;
  auVar46 = vpaddd_avx(auVar46,auVar50);
  uVar25 = (uVar31 + 6 >> 0x10 ^ uVar31 + 6 ^ 0x3d) * 9;
  uVar25 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d;
  uVar25 = uVar25 >> 0xf ^ uVar25;
  uVar25 = ((uVar25 / 6) * 6 - uVar25) + 6 >> 1;
  if ((byte)local_2a0 == '\0') {
    uVar20 = 0x10;
    uVar33 = 0;
    uVar17 = 0x10 - uVar25;
    local_220 = (ulonglong)uVar25;
  }
  else {
    local_220 = 0;
    uVar33 = (ulonglong)uVar25;
    uVar17 = 0x10;
    uVar20 = 0x10 - uVar25;
  }
  auVar56._0_4_ = (float)(int)(uVar30 + 0x50 + (uVar30 / 0x28) * -0x28);
  auVar56._4_12_ = in_ZMM7._4_12_;
  auVar57 = ZEXT1664(auVar56);
  auVar59._0_4_ = (float)((uVar26 >> 0xf ^ uVar26) % 0x28 + 0x78);
  auVar59._4_12_ = in_ZMM7._4_12_;
  auVar60 = ZEXT1664(auVar59);
  auVar41 = vcvtdq2ps_avx(auVar41);
  auVar58 = ZEXT1664(auVar41);
  auVar46 = vcvtdq2ps_avx(auVar46);
  auVar61 = ZEXT1664(auVar46);
  local_234 = uVar31 + 8;
  uVar25 = (uVar31 + 7 >> 0x10 ^ uVar31 + 7 ^ 0x3d) * 9;
  uVar25 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d;
  bVar19 = (byte)puVar1[4];
  local_288 = 0;
  uStack_278 = 0;
  uStack_268 = 0;
  uStack_264 = 0;
  local_260 = 6;
  local_258 = 0;
  local_250 = param_2;
  local_248 = param_3;
  if (((uVar25 >> 0xf ^ uVar25) * -0x55555555 < 0x55555556) || (bVar19 == 0)) {
    if (iVar6 == 0) goto LAB_1800fe203;
    if (iVar6 != 1) goto LAB_1800fdc68;
  }
  else {
    uVar70 = (undefined4)((ulonglong)in_stack_fffffffffffffd10 >> 0x20);
    uVar69 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
    local_228 = uVar33;
    if (iVar6 == 0) {
      fStack_27c = auVar59._0_4_ * DAT_1804fe5a0 + DAT_1804fe558;
      auVar43._0_4_ = auVar46._0_4_ * DAT_1804fe5a0 + _DAT_180501f70;
      auVar43._4_4_ = auVar46._4_4_ * DAT_1804fe5a0 + _UNK_180501f74;
      auVar43._8_4_ = auVar46._8_4_ * DAT_1804fe5a0 + _UNK_180501f78;
      auVar43._12_4_ = auVar46._12_4_ * DAT_1804fe5a0 + _UNK_180501f7c;
      uStack_284 = vmovlps_avx(auVar43);
      uVar25 = (uint)*(byte *)((longlong)puVar1 + 9) + (uint)puVar1[1];
      uVar30 = (uint)*puVar1 + (uint)bVar19;
      if (uVar25 < uVar30) {
        uVar25 = uVar30;
      }
      if (*(char *)((longlong)puVar1 + 0xf) == '\0') {
        uVar25 = uVar30;
      }
      local_288 = uVar25 - 10;
      uStack_274 = vmovlps_avx(auVar46);
      uStack_278 = uVar25 - 1;
      uStack_268 = 5;
      uVar30 = param_7 * 0x10;
      iVar32 = param_6 * 0x10;
      fStack_26c = auVar59._0_4_;
      if (bVar18 == 0) {
        local_298 = (int)uVar33 + iVar32;
        uVar23 = CONCAT44(uVar70,uVar30) | 7;
        uVar68 = CONCAT44(uVar69,local_298);
        auVar57 = ZEXT1664(auVar56);
        auVar58 = ZEXT1664(auVar41);
        auVar60 = ZEXT1664(auVar59);
        auVar61 = ZEXT1664(auVar46);
        local_240 = (ulonglong)uVar30;
        FUN_180110440(param_1,param_2,param_3,&local_288,uVar68,uVar23,uVar25 - 0x14,4,4,0x13);
        uVar15 = local_250;
        uVar25 = (uint)*(byte *)((longlong)puVar1 + 9) + (uint)puVar1[1];
        uVar26 = (uint)(byte)puVar1[4] + (uint)*puVar1;
        if (uVar25 < uVar26) {
          uVar25 = uVar26;
        }
        if (*(char *)((longlong)puVar1 + 0xf) == '\0') {
          uVar25 = uVar26;
        }
        uVar28 = CONCAT44((int)(uVar23 >> 0x20),uVar30) | 7;
        uVar68 = CONCAT44((int)((ulonglong)uVar68 >> 0x20),uVar20 + iVar32 + -4);
        FUN_180110440(param_1,local_250 & 0xffffffff,local_248,&local_288,uVar68,uVar28,
                      uVar25 - 0x14,4,4,0x13);
        uVar23 = local_248;
        uVar25 = (uint)*(byte *)((longlong)puVar1 + 9) + (uint)puVar1[1];
        uVar30 = (uint)(byte)puVar1[4] + (uint)*puVar1;
        if (uVar25 < uVar30) {
          uVar25 = uVar30;
        }
        if (*(char *)((longlong)puVar1 + 0xf) == '\0') {
          uVar25 = uVar30;
        }
        uVar30 = (uint)local_240;
        local_240 = (ulonglong)(uVar30 | 6);
        uVar68 = CONCAT44((int)((ulonglong)uVar68 >> 0x20),local_298);
        FUN_180110440(param_1,uVar15 & 0xffffffff,local_248 & 0xffffffff,&local_288,uVar68,
                      CONCAT44((int)(uVar28 >> 0x20),uVar30) | 6,uVar25 - 2,6,6,1);
        uVar25 = (uint)*(byte *)((longlong)puVar1 + 9) + (uint)puVar1[1];
        uVar30 = (uint)(byte)puVar1[4] + (uint)*puVar1;
        if (uVar25 < uVar30) {
          uVar25 = uVar30;
        }
        if (*(char *)((longlong)puVar1 + 0xf) == '\0') {
          uVar25 = uVar30;
        }
        in_stack_fffffffffffffd08 =
             (float *)CONCAT44((int)((ulonglong)uVar68 >> 0x20),uVar20 + iVar32 + -6);
        FUN_180110440(param_1,local_250,uVar23 & 0xffffffff,&local_288,in_stack_fffffffffffffd08,
                      local_240 & 0xffffffff,uVar25 - 2,6,6,1);
      }
      else {
        iVar21 = (int)local_220 + uVar30;
        local_240 = CONCAT44(local_240._4_4_,iVar21);
        uVar33 = CONCAT44(uVar69,iVar32) | 7;
        auVar57 = ZEXT1664(auVar56);
        auVar58 = ZEXT1664(auVar41);
        auVar60 = ZEXT1664(auVar59);
        auVar61 = ZEXT1664(auVar46);
        FUN_180110440(param_1,param_2,param_3 & 0xffffffff,&local_288,uVar33,CONCAT44(uVar70,iVar21)
                      ,uVar25 - 0x14,4,4,0x13);
        uVar25 = (uint)*(byte *)((longlong)puVar1 + 9) + (uint)puVar1[1];
        uVar26 = (uint)(byte)puVar1[4] + (uint)*puVar1;
        if (uVar25 < uVar26) {
          uVar25 = uVar26;
        }
        if (*(char *)((longlong)puVar1 + 0xf) == '\0') {
          uVar25 = uVar26;
        }
        uVar23 = CONCAT44((int)(uVar33 >> 0x20),iVar32) | 7;
        FUN_180110440(param_1,local_250,param_3 & 0xffffffff,&local_288,uVar23,uVar17 + uVar30 + -4,
                      uVar25 - 0x14,4,4,0x13);
        uVar15 = local_248;
        uVar33 = local_250;
        uVar25 = (uint)*(byte *)((longlong)puVar1 + 9) + (uint)puVar1[1];
        uVar26 = (uint)(byte)puVar1[4] + (uint)*puVar1;
        if (uVar25 < uVar26) {
          uVar25 = uVar26;
        }
        if (*(char *)((longlong)puVar1 + 0xf) == '\0') {
          uVar25 = uVar26;
        }
        uVar23 = CONCAT44((int)(uVar23 >> 0x20),iVar32) | 6;
        FUN_180110440(param_1,local_250 & 0xffffffff,local_248 & 0xffffffff,&local_288,uVar23,
                      local_240 & 0xffffffff,uVar25 - 2,6,6,1);
        uVar25 = (uint)*(byte *)((longlong)puVar1 + 9) + (uint)puVar1[1];
        uVar26 = (uint)(byte)puVar1[4] + (uint)*puVar1;
        if (uVar25 < uVar26) {
          uVar25 = uVar26;
        }
        if (*(char *)((longlong)puVar1 + 0xf) == '\0') {
          uVar25 = uVar26;
        }
        in_stack_fffffffffffffd08 = (float *)(CONCAT44((int)(uVar23 >> 0x20),iVar32) | 6);
        FUN_180110440(param_1,uVar33 & 0xffffffff,uVar15 & 0xffffffff,&local_288,
                      in_stack_fffffffffffffd08,uVar17 + uVar30 + -6,uVar25 - 2,6,6,1);
        uVar33 = local_228;
      }
LAB_1800fe203:
      uVar25 = (local_234 >> 0x10 ^ local_234 ^ 0x3d) * 9;
      uVar25 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d;
      uVar15 = (ulonglong)((uVar25 >> 0xf ^ uVar25) & 1 | 2);
      local_238 = 5;
      local_230 = 0;
      local_234 = uVar31 + 9;
      goto LAB_1800fe251;
    }
    if (iVar6 != 1) {
LAB_1800fdc68:
      uVar15 = 3;
      local_238 = 0;
      auVar60 = ZEXT1664(auVar56);
      local_230 = 0;
      auVar61 = ZEXT1664(auVar41);
      local_1b0._0_4_ = param_6;
      goto LAB_1800fe251;
    }
    fStack_27c = auVar56._0_4_ * DAT_1804fe514;
    uStack_278 = 0;
    auVar46._0_4_ = auVar41._0_4_ * DAT_1804fe514;
    auVar46._4_4_ = auVar41._4_4_ * DAT_1804fe514;
    auVar46._8_4_ = auVar41._8_4_ * DAT_1804fe514;
    auVar46._12_4_ = auVar41._12_4_ * DAT_1804fe514;
    uStack_284 = vmovlps_avx(auVar46);
    uStack_274 = vmovlps_avx(auVar46);
    uVar25 = (uint)*(byte *)((longlong)puVar1 + 9) + (uint)puVar1[1];
    uVar30 = (uint)*puVar1 + (uint)bVar19;
    if (uVar25 < uVar30) {
      uVar25 = uVar30;
    }
    if (*(char *)((longlong)puVar1 + 0xf) == '\0') {
      uVar25 = uVar30;
    }
    uVar30 = param_7 * 0x10;
    iVar32 = param_6 * 0x10;
    fStack_26c = fStack_27c;
    if (bVar18 == 0) {
      uVar68 = CONCAT44(uVar69,(int)uVar33 + iVar32);
      auVar57 = ZEXT1664(auVar56);
      auVar58 = ZEXT1664(auVar41);
      FUN_180110440(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_288,uVar68,
                    CONCAT44(uVar70,uVar30) | 8,uVar25 - 0x14,2,2,0x13);
      uVar25 = (uint)*(byte *)((longlong)puVar1 + 9) + (uint)puVar1[1];
      uVar26 = (uint)(byte)puVar1[4] + (uint)*puVar1;
      if (uVar25 < uVar26) {
        uVar25 = uVar26;
      }
      if (*(char *)((longlong)puVar1 + 0xf) == '\0') {
        uVar25 = uVar26;
      }
      uVar30 = uVar30 | 8;
      in_stack_fffffffffffffd08 =
           (float *)CONCAT44((int)((ulonglong)uVar68 >> 0x20),uVar20 + iVar32 + -2);
    }
    else {
      uVar33 = CONCAT44(uVar69,iVar32) | 8;
      auVar57 = ZEXT1664(auVar56);
      auVar58 = ZEXT1664(auVar41);
      FUN_180110440(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_288,uVar33,
                    CONCAT44(uVar70,(int)local_220 + uVar30),uVar25 - 0x14,2,2,0x13);
      uVar25 = (uint)*(byte *)((longlong)puVar1 + 9) + (uint)puVar1[1];
      uVar26 = (uint)(byte)puVar1[4] + (uint)*puVar1;
      if (uVar25 < uVar26) {
        uVar25 = uVar26;
      }
      if (*(char *)((longlong)puVar1 + 0xf) == '\0') {
        uVar25 = uVar26;
      }
      uVar30 = (uVar30 + uVar17) - 2;
      in_stack_fffffffffffffd08 = (float *)(CONCAT44((int)(uVar33 >> 0x20),iVar32) | 8);
    }
    uVar33 = local_228;
    FUN_180110440(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_288,
                  in_stack_fffffffffffffd08,uVar30,uVar25 - 0x14,2,2,0x13);
  }
  local_238 = bVar18 ^ 3;
  uVar25 = (uVar31 + 0x15 >> 0x10 ^ uVar31 + 0x15 ^ 0x3d) * 9;
  local_230 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d;
  local_230 = local_230 >> 0xf ^ local_230;
  uVar15 = 3;
  auVar60 = ZEXT1664(auVar57._0_16_);
  auVar61 = ZEXT1664(auVar58._0_16_);
  local_234 = uVar31 + 0x16;
LAB_1800fe251:
  local_1b0 = (ulonglong)((uint)local_1b0 << 4);
  local_100 = (ulonglong)(param_7 << 4);
  uVar25 = (int)local_250 * 0x20;
  local_1f0 = (ulonglong)uVar25;
  uVar30 = (int)local_248 * 0x20;
  local_188 = (ulonglong)uVar30;
  local_198 = (ulonglong)(uVar25 + 0x20);
  local_190 = (ulonglong)(uVar30 + 0x20);
  local_110 = local_250 << 0x25;
  local_118 = local_248 << 0x25;
  local_120 = local_198 << 0x20;
  local_128 = local_190 << 0x20;
  auVar62 = ZEXT1664(CONCAT412(auVar58._12_4_ * DAT_1804fe514,
                               CONCAT48(auVar58._8_4_ * DAT_1804fe514,
                                        CONCAT44(auVar58._4_4_ * DAT_1804fe514,
                                                 auVar58._0_4_ * DAT_1804fe514))));
  auVar63 = ZEXT464((uint)(auVar57._0_4_ * DAT_1804fe514));
  local_148 = (ulonglong)(uVar20 - 1);
  local_150 = (ulonglong)(uVar20 - 2);
  local_158 = (ulonglong)(uVar20 - 3);
  local_178 = local_220 & 0xffffffff;
  local_220 = (ulonglong)((int)local_220 + 2);
  local_1a0 = uVar33 & 0xffffffff;
  local_228 = (ulonglong)((int)uVar33 + 2);
  local_168 = (ulonglong)uVar20;
  local_140 = (ulonglong)(uVar17 - 1);
  local_138 = (ulonglong)(uVar17 - 2);
  local_108 = (ulonglong)(uVar17 - 3);
  local_f8 = (ulonglong)uVar17;
  local_29c = (byte)local_2a0 ^ 1;
  local_130 = uVar15 - 1;
  auVar64 = ZEXT1664(CONCAT412(DAT_1804fe6ec,
                               CONCAT48(DAT_1804fe6ec,CONCAT44(DAT_1804fe6ec,DAT_1804fe6ec))));
  auVar66 = ZEXT464(DAT_1804fb6e8);
  auVar67 = ZEXT464(DAT_1804fef74);
  auVar65 = ZEXT1664(ZEXT816(0) << 0x40);
  local_170 = param_1 + 0x10;
  local_1e8 = puVar1;
  local_160 = local_1a0;
  do {
    uVar25 = (int)local_1b0 + (int)local_1a0;
    local_180 = 0xf - (int)local_1a0;
    local_29a = bVar18 & (byte)local_1a0;
    local_298 = uVar25 >> 5;
    local_1a8 = (ulonglong)uVar25 << 0x20 | 0x80000000;
    local_1f8 = uVar25 & 0xffffffe0;
    bVar19 = (local_1a0 == local_228 || local_1a0 == local_158) & (byte)local_2a0;
    bVar24 = (local_1a0 < local_150 && local_228 <= local_1a0) | local_29c;
    local_29b = (local_1a0 == local_148 || local_1a0 == local_160) & (byte)local_2a0;
    local_200 = local_178;
    do {
      uVar30 = (uint)*(byte *)((longlong)local_1e8 + 9) + (uint)local_1e8[1];
      uVar26 = (uint)(byte)local_1e8[4] + (uint)*local_1e8;
      if (uVar30 < uVar26) {
        uVar30 = uVar26;
      }
      if (*(char *)((longlong)local_1e8 + 0xf) == '\0') {
        uVar30 = uVar26;
      }
      uVar20 = local_17c - uVar30;
      uVar17 = (uint)local_200;
      uVar26 = uVar30;
      if (bVar18 == 0) {
        if ((int)uVar20 < 1) {
          bVar34 = false;
          uVar20 = local_22c - uVar30;
          if (uVar20 != 0 && (int)uVar30 <= (int)local_22c) goto LAB_1800fe5ef;
        }
        else {
          iVar32 = uVar20 - (uVar17 >> (uVar20 < 8));
          bVar34 = 0 < iVar32;
          if (iVar32 < 1) {
            iVar32 = 0;
          }
          uVar26 = iVar32 + uVar30;
          uVar20 = local_22c - uVar30;
          if (uVar20 != 0 && (int)uVar30 <= (int)local_22c) {
LAB_1800fe5ef:
            iVar32 = 0xf - uVar17;
            goto LAB_1800fe604;
          }
        }
      }
      else {
        iVar32 = local_180;
        if ((int)uVar20 < 1) {
          bVar34 = false;
          uVar20 = local_22c - uVar30;
          if (uVar20 != 0 && (int)uVar30 <= (int)local_22c) goto LAB_1800fe604;
        }
        else {
          iVar21 = uVar20 - ((uint)local_1a0 >> (uVar20 < 8));
          bVar34 = 0 < iVar21;
          if (iVar21 < 1) {
            iVar21 = 0;
          }
          uVar26 = iVar21 + uVar30;
          uVar20 = local_22c - uVar30;
          if (uVar20 != 0 && (int)uVar30 <= (int)local_22c) {
LAB_1800fe604:
            iVar21 = uVar20 - iVar32 / (int)((uVar20 < 8) + 1);
            iVar32 = iVar21;
            if (iVar21 < 1) {
              iVar32 = 0;
            }
            bVar34 = (bool)(bVar34 | 0 < iVar21);
            uVar30 = iVar32 + uVar30;
          }
        }
      }
      if (uVar30 < uVar26) {
        uVar30 = uVar26;
      }
      uVar33 = (ulonglong)uVar30;
      if (bVar34 || bVar40 == bVar39) {
        uVar17 = (int)local_100 + uVar17;
        uVar15 = (ulonglong)uVar17;
        auVar41 = auVar61._0_16_;
        if ((local_230 & 1) == 0) {
LAB_1800fe690:
          uStack_284 = vmovlps_avx(auVar41);
          fStack_27c = auVar60._0_4_;
          uStack_274 = vmovlps_avx(auVar41);
          uStack_268 = local_238;
          uStack_264 = local_234;
          fStack_26c = fStack_27c;
        }
        else {
          if (bVar18 == 0) {
            if (bVar19 == 0) goto LAB_1800fe690;
          }
          else if ((local_200 != local_108 && local_200 != local_220) && bVar19 == 0)
          goto LAB_1800fe690;
          auVar46 = auVar64._0_16_;
          uStack_284 = vmovlps_avx(auVar46);
          fStack_27c = 130.0;
          uStack_274 = vmovlps_avx(auVar46);
          fStack_26c = 130.0;
          uStack_268 = 0;
          if ((local_29a != 0) || (((byte)local_2a0 & (byte)local_200) != 0)) {
            if ((((uint)local_1f0 <= uVar25) &&
                ((((uint)local_188 <= uVar17 && (uVar17 < (uint)local_190)) &&
                 (uVar25 < (uint)local_198)))) &&
               ((puVar3 = (uint *)(((ulonglong)(uVar17 >> 5) % (ulonglong)*(uint *)(param_1 + 4)) *
                                   *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                  ((ulonglong)local_298 % (ulonglong)*(uint *)(param_1 + 4)) *
                                  0x90d20 + *(longlong *)(param_1 + 0xb0)), *puVar3 <= uVar30 &&
                (uVar30 - *puVar3 < (uint)(*(int *)(param_1 + 8) << 5))))) {
              in_stack_fffffffffffffd08 =
                   (float *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffd08 >> 0x20),uVar30);
              auVar57 = ZEXT1664(auVar57._0_16_);
              auVar58 = ZEXT1664(auVar58._0_16_);
              auVar60 = ZEXT1664(auVar60._0_16_);
              auVar61 = ZEXT1664(auVar41);
              auVar62 = ZEXT1664(auVar62._0_16_);
              auVar63 = ZEXT1664(auVar63._0_16_);
              auVar64 = ZEXT1664(auVar46);
              auVar65 = ZEXT1664(auVar65._0_16_);
              auVar66 = ZEXT1664(auVar66._0_16_);
              auVar67 = ZEXT1664(auVar67._0_16_);
              FUN_1800e0420(param_1,&local_1e0,uVar25,uVar15,in_stack_fffffffffffffd08);
              if ((0x14 < local_1e0._3_1_) || ((0x100401U >> (local_1e0._3_1_ & 0x1f) & 1) == 0))
              goto LAB_1800fe6d0;
            }
            if (((local_110 <= local_1a8) &&
                (uVar23 = uVar15 << 0x20 | 0x80000000, local_118 <= uVar23)) &&
               ((local_1a8 < local_120 && (uVar23 < local_128)))) {
              lVar27 = ((local_250 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                       *(longlong *)(param_1 + 0xb0);
              lVar16 = ((local_248 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) *
                       *(longlong *)(param_1 + 0xb8) * 0x90d20;
              uVar28 = *(ulonglong *)(lVar16 + 0x80048 + lVar27);
              if (uVar28 < 0x2000) {
                lVar16 = lVar16 + lVar27;
                *(ulonglong *)(lVar16 + 0x80048) = uVar28 + 1;
                lVar27 = uVar28 * 0x40;
                *(undefined2 *)(lVar16 + 0x48 + lVar27) = 0x30;
                *(ulonglong *)(lVar16 + 0x50 + lVar27) = local_1a8;
                *(ulonglong *)(lVar16 + 0x58 + lVar27) = uVar23;
                *(ulonglong *)(lVar16 + 0x60 + lVar27) = (ulonglong)(uVar30 + 1) << 0x20;
                uVar68 = _UNK_180501f88;
                puVar2 = (undefined8 *)(lVar16 + 0x68 + lVar27);
                *puVar2 = _DAT_180501f80;
                puVar2[1] = uVar68;
                *(undefined8 *)(lVar16 + 0x78 + lVar27) = 0;
                *(undefined1 *)(lVar16 + 0x80 + lVar27) = 2;
              }
            }
          }
        }
LAB_1800fe6d0:
        bVar34 = (uint)local_198 <= uVar25;
        bVar35 = (uint)local_1f0 <= uVar25;
        bVar36 = uVar17 < (uint)local_188;
        bVar37 = (uint)local_190 <= uVar17;
        local_299 = (bVar37 || bVar34) || bVar36;
        local_240 = CONCAT44(local_240._4_4_,uVar17 >> 5);
        local_1f4 = uVar17 & 0xffffffe0;
        uVar26 = uVar30 - 1;
        iVar32 = 2;
        do {
          uVar69 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
          auVar59 = auVar67._0_16_;
          auVar56 = auVar66._0_16_;
          auVar55 = auVar65._0_16_;
          auVar54 = auVar64._0_16_;
          auVar51 = auVar63._0_16_;
          auVar47 = auVar62._0_16_;
          auVar48 = auVar61._0_16_;
          auVar50 = auVar60._0_16_;
          auVar46 = auVar58._0_16_;
          auVar41 = auVar57._0_16_;
          if (local_258 == 0) {
LAB_1800fe766:
            uVar4 = local_260;
            if ((uStack_278 - local_288 == 0) || (uVar26 < local_288 || uVar26 - local_288 == 0)) {
              puVar13 = &uStack_284;
            }
            else if (uVar26 < uStack_278) {
              fVar42 = (float)(uVar26 - local_288) / (float)(uStack_278 - local_288);
              auVar49._8_8_ = 0;
              auVar49._0_8_ = uStack_274;
              auVar52._8_8_ = 0;
              auVar52._0_8_ = uStack_284;
              auVar43 = vsubps_avx(auVar49,auVar52);
              auVar44._0_4_ = (float)uStack_284 + fVar42 * auVar43._0_4_;
              auVar44._4_4_ = (float)(uStack_284 >> 0x20) + fVar42 * auVar43._4_4_;
              auVar44._8_4_ = fVar42 * auVar43._8_4_ + 0.0;
              auVar44._12_4_ = fVar42 * auVar43._12_4_ + 0.0;
              local_1e0 = vmovlps_avx(auVar44);
              local_1d8 = (uint *)CONCAT44(local_1d8._4_4_,
                                           fStack_27c + fVar42 * (fStack_26c - fStack_27c));
              puVar13 = &local_1e0;
            }
            else {
              puVar13 = &uStack_274;
            }
            in_stack_fffffffffffffd08 = (float *)CONCAT44(uVar69,uVar26);
            auVar57 = ZEXT1664(auVar41);
            auVar58 = ZEXT1664(auVar46);
            auVar60 = ZEXT1664(auVar50);
            auVar61 = ZEXT1664(auVar48);
            auVar62 = ZEXT1664(auVar47);
            auVar63 = ZEXT1664(auVar51);
            auVar64 = ZEXT1664(auVar54);
            auVar65 = ZEXT1664(auVar55);
            auVar66 = ZEXT1664(auVar56);
            auVar67 = ZEXT1664(auVar59);
            FUN_180117ad0(&local_294,&local_288,uVar25,uVar15,in_stack_fffffffffffffd08,puVar13);
            fVar42 = auVar66._0_4_;
            auVar48 = auVar67._0_16_;
            auVar46 = vminss_avx(auVar48,ZEXT416((uint)(fVar42 * local_294)));
            auVar47 = auVar65._0_16_;
            auVar41 = vcmpss_avx(ZEXT416((uint)(fVar42 * local_294)),auVar47,1);
            auVar41 = vandnps_avx(auVar41,auVar46);
            auVar50 = vminss_avx(auVar48,ZEXT416((uint)(fVar42 * local_290)));
            auVar46 = vcmpss_avx(ZEXT416((uint)(fVar42 * local_290)),auVar47,1);
            auVar46 = vandnps_avx(auVar46,auVar50);
            auVar48 = vminss_avx(auVar48,ZEXT416((uint)(fVar42 * local_28c)));
            auVar50 = vcmpss_avx(ZEXT416((uint)(fVar42 * local_28c)),auVar47,1);
            auVar50 = vandnps_avx(auVar50,auVar48);
            local_2a4 = (undefined1)(int)auVar41._0_4_;
            local_2a3 = (undefined1)(int)auVar46._0_4_;
            local_2a2 = (undefined1)(int)auVar50._0_4_;
            local_2a1 = uVar4;
            if (bVar35 && ((!bVar37 && !bVar34) && !bVar36)) {
              uVar20 = *(uint *)(param_1 + 4);
              uVar23 = (local_240 & 0xffffffff) % (ulonglong)uVar20;
              lVar16 = ((ulonglong)local_298 % (ulonglong)uVar20) * 0x90d20;
              uVar12 = *(uint *)(*(longlong *)(param_1 + 0xb8) * uVar23 * 0x90d20 + 0x18 +
                                *(longlong *)(param_1 + 0xb0) + lVar16);
              if ((uVar12 <= uVar26) && (uVar26 - uVar12 < (uint)(*(int *)(param_1 + 8) << 5))) {
                uVar28 = (ulonglong)uVar25 % (ulonglong)(uVar20 << 5);
                uVar7 = (ulonglong)uVar17 % (ulonglong)(uVar20 << 5);
                local_20c = (uint)uVar28 & 0xffffffe0;
                local_210 = (uint)uVar7 & 0xffffffe0;
                local_204 = local_1f8;
                local_208 = local_1f4;
                local_1d8 = &local_204;
                local_1d0 = &local_20c;
                local_1c8 = &local_208;
                local_1c0 = &local_210;
                local_1b8 = &local_214;
                in_stack_fffffffffffffd08 = (float *)&local_2a4;
                local_214 = uVar12;
                local_1e0 = param_1;
                cVar11 = FUN_180114510(local_170,uVar28,uVar7,uVar26 - uVar12,
                                       in_stack_fffffffffffffd08,&local_1e0);
                if (cVar11 == '\0') {
                  lVar16 = lVar16 + *(longlong *)(param_1 + 0xb0);
                  lVar27 = uVar23 * *(longlong *)(param_1 + 0xb8) * 0x90d20;
                  iVar21 = *(int *)(lVar27 + 0x1c + lVar16);
                  *(int *)(lVar27 + 0x1c + lVar16) = iVar21 + 1;
                  if (iVar21 == 0) {
                    lVar16 = lVar16 + lVar27;
                    *(uint *)(lVar16 + 0x20) = uVar25;
                    *(uint *)(lVar16 + 0x24) = uVar17;
                    *(uint *)(lVar16 + 0x28) = uVar26;
                  }
                }
              }
            }
          }
          else {
            uVar5 = *(ushort *)(local_258 + 2);
            auVar57 = ZEXT1664(auVar41);
            auVar58 = ZEXT1664(auVar46);
            auVar60 = ZEXT1664(auVar50);
            auVar61 = ZEXT1664(auVar48);
            auVar62 = ZEXT1664(auVar47);
            auVar63 = ZEXT1664(auVar51);
            auVar64 = ZEXT1664(auVar54);
            auVar65 = ZEXT1664(auVar55);
            auVar66 = ZEXT1664(auVar56);
            auVar67 = ZEXT1664(auVar59);
            iVar21 = FUN_180117650(local_258,uVar25,uVar15);
            uVar69 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
            auVar59 = auVar67._0_16_;
            auVar56 = auVar66._0_16_;
            auVar55 = auVar65._0_16_;
            auVar54 = auVar64._0_16_;
            auVar51 = auVar63._0_16_;
            auVar47 = auVar62._0_16_;
            auVar48 = auVar61._0_16_;
            auVar50 = auVar60._0_16_;
            auVar46 = auVar58._0_16_;
            auVar41 = auVar57._0_16_;
            if ((longlong)(ulonglong)uVar26 <= (longlong)((longlong)iVar21 + (ulonglong)uVar5))
            goto LAB_1800fe766;
          }
          bVar10 = local_299;
          uVar26 = uVar26 + 1;
          iVar32 = iVar32 + -1;
        } while (iVar32 != 0);
        if (bVar38) {
          if ((byte)local_1e8[4] != 0) {
            uVar26 = (uint)*(byte *)((longlong)local_1e8 + 9) + (uint)local_1e8[1];
            uVar20 = (uint)*local_1e8 + (uint)(byte)local_1e8[4];
            if (uVar26 < uVar20) {
              uVar26 = uVar20;
            }
            if (*(char *)((longlong)local_1e8 + 0xf) == '\0') {
              uVar26 = uVar20;
            }
            if (uVar30 == uVar26) {
              fStack_27c = auVar63._0_4_;
              if ((bVar18 == 0) || (local_200 != local_140 && local_200 != local_178)) {
                if (local_29b != 0) {
                  uStack_274 = vmovlps_avx(auVar62._0_16_);
                  if (bVar18 != 0) goto LAB_1800ff063;
                  goto LAB_1800ff086;
                }
              }
              else {
                uStack_274 = vmovlps_avx(auVar62._0_16_);
LAB_1800ff063:
                if (((local_1a0 & 3) == 0) || (local_1a0 == 0xf && (int)local_22c < (int)uVar30)) {
LAB_1800ff0ac:
                  uStack_268 = 0;
                  in_stack_fffffffffffffd08 =
                       (float *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffd08 >> 0x20),uVar25)
                  ;
                  uStack_284 = uStack_274;
                  fStack_26c = fStack_27c;
                  FUN_180112c00(param_1,local_250,local_248,&local_288,in_stack_fffffffffffffd08,
                                uVar17,uVar30 + 1);
                }
                else {
LAB_1800ff086:
                  uStack_268 = 0;
                  if (((byte)local_2a0 != '\0') &&
                     (((local_200 & 3) == 0 ||
                      ((local_200 == 0xf && ((int)local_22c < (int)uVar30)))))) goto LAB_1800ff0ac;
                }
                uVar69 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
                uStack_284 = vmovlps_avx(auVar58._0_16_);
                fStack_27c = auVar57._0_4_;
                uStack_274 = vmovlps_avx(auVar58._0_16_);
                uVar30 = uVar30 + 2;
                fStack_26c = fStack_27c;
                if (local_258 != 0) {
                  uVar5 = *(ushort *)(local_258 + 2);
                  iVar32 = FUN_180117650(local_258,uVar25,uVar15);
                  uVar69 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
                  if ((longlong)((longlong)iVar32 + (ulonglong)uVar5) < (longlong)(ulonglong)uVar30)
                  goto LAB_1800fe4d0;
                }
                uVar4 = local_260;
                in_stack_fffffffffffffd08 = (float *)CONCAT44(uVar69,uVar30);
                FUN_180117a20(&local_1e0,&local_288,uVar25,uVar15,in_stack_fffffffffffffd08);
                fVar42 = auVar66._0_4_;
                auVar48 = auVar67._0_16_;
                auVar46 = vminss_avx(auVar48,ZEXT416((uint)(fVar42 * (float)local_1e0)));
                auVar47 = auVar65._0_16_;
                auVar41 = vcmpss_avx(ZEXT416((uint)(fVar42 * (float)local_1e0)),auVar47,1);
                auVar41 = vandnps_avx(auVar41,auVar46);
                auVar50 = vminss_avx(auVar48,ZEXT416((uint)(fVar42 * local_1e0._4_4_)));
                auVar46 = vcmpss_avx(ZEXT416((uint)(fVar42 * local_1e0._4_4_)),auVar47,1);
                auVar46 = vandnps_avx(auVar46,auVar50);
                auVar48 = vminss_avx(auVar48,ZEXT416((uint)(fVar42 * local_1d8._0_4_)));
                auVar50 = vcmpss_avx(ZEXT416((uint)(fVar42 * local_1d8._0_4_)),auVar47,1);
                auVar50 = vandnps_avx(auVar50,auVar48);
                local_294 = (float)CONCAT13(uVar4,CONCAT12((char)(int)auVar50._0_4_,
                                                           CONCAT11((char)(int)auVar46._0_4_,
                                                                    (char)(int)auVar41._0_4_)));
                if ((((((uint)local_1f0 <= uVar25) && ((uint)local_188 <= uVar17)) &&
                     (uVar17 < (uint)local_190)) &&
                    ((uVar25 < (uint)local_198 &&
                     (puVar3 = (uint *)(((local_240 & 0xffffffff) %
                                        (ulonglong)*(uint *)(param_1 + 4)) *
                                        *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                       ((ulonglong)local_298 % (ulonglong)*(uint *)(param_1 + 4)) *
                                       0x90d20 + *(longlong *)(param_1 + 0xb0)), *puVar3 <= uVar30))
                    )) && (uVar30 - *puVar3 < (uint)(*(int *)(param_1 + 8) << 5))) {
                  in_stack_fffffffffffffd08 = &local_294;
                  FUN_1801143a0(param_1,uVar25,uVar15,uVar30,in_stack_fffffffffffffd08);
                }
              }
            }
          }
        }
        else if (*local_1e8 < uVar30) {
          bVar9 = bVar24;
          if (bVar18 != 0) {
            bVar9 = bVar24 & (local_200 < local_138 && local_220 <= local_200);
          }
          if (bVar9 == 0) {
            bVar34 = (uint)local_1f0 <= uVar25;
            lVar16 = local_130;
            do {
              uVar69 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
              uVar33 = uVar33 + 1;
              if (local_258 == 0) {
LAB_1800fed21:
                uVar4 = local_260;
                iVar32 = (int)uVar33;
                if ((uStack_278 - local_288 == 0) || (uVar33 <= local_288)) {
                  puVar13 = &uStack_284;
                }
                else if (uVar33 < uStack_278) {
                  fVar42 = (float)(iVar32 - local_288) / (float)(uStack_278 - local_288);
                  auVar41._8_8_ = 0;
                  auVar41._0_8_ = uStack_274;
                  auVar53._8_8_ = 0;
                  auVar53._0_8_ = uStack_284;
                  auVar41 = vsubps_avx(auVar41,auVar53);
                  auVar45._0_4_ = (float)uStack_284 + fVar42 * auVar41._0_4_;
                  auVar45._4_4_ = (float)(uStack_284 >> 0x20) + fVar42 * auVar41._4_4_;
                  auVar45._8_4_ = fVar42 * auVar41._8_4_ + 0.0;
                  auVar45._12_4_ = fVar42 * auVar41._12_4_ + 0.0;
                  local_1e0 = vmovlps_avx(auVar45);
                  local_1d8 = (uint *)CONCAT44(local_1d8._4_4_,
                                               fStack_27c + fVar42 * (fStack_26c - fStack_27c));
                  puVar13 = &local_1e0;
                }
                else {
                  puVar13 = &uStack_274;
                }
                in_stack_fffffffffffffd08 = (float *)CONCAT44(uVar69,iVar32);
                FUN_180117ad0(&local_294,&local_288,uVar25,uVar15,in_stack_fffffffffffffd08,puVar13)
                ;
                fVar42 = auVar66._0_4_;
                auVar48 = auVar67._0_16_;
                auVar46 = vminss_avx(auVar48,ZEXT416((uint)(fVar42 * local_294)));
                auVar47 = auVar65._0_16_;
                auVar41 = vcmpss_avx(ZEXT416((uint)(fVar42 * local_294)),auVar47,1);
                auVar41 = vandnps_avx(auVar41,auVar46);
                auVar50 = vminss_avx(auVar48,ZEXT416((uint)(fVar42 * local_290)));
                auVar46 = vcmpss_avx(ZEXT416((uint)(fVar42 * local_290)),auVar47,1);
                auVar46 = vandnps_avx(auVar46,auVar50);
                auVar48 = vminss_avx(auVar48,ZEXT416((uint)(fVar42 * local_28c)));
                auVar50 = vcmpss_avx(ZEXT416((uint)(fVar42 * local_28c)),auVar47,1);
                auVar50 = vandnps_avx(auVar50,auVar48);
                local_2a4 = (undefined1)(int)auVar41._0_4_;
                local_2a3 = (undefined1)(int)auVar46._0_4_;
                local_2a2 = (undefined1)(int)auVar50._0_4_;
                local_2a1 = uVar4;
                if (bVar34 && (bVar10 & 1) == 0) {
                  uVar30 = *(uint *)(param_1 + 4);
                  uVar23 = (local_240 & 0xffffffff) % (ulonglong)uVar30;
                  lVar27 = ((ulonglong)local_298 % (ulonglong)uVar30) * 0x90d20;
                  uVar26 = *(uint *)(*(longlong *)(param_1 + 0xb8) * uVar23 * 0x90d20 + 0x18 +
                                    *(longlong *)(param_1 + 0xb0) + lVar27);
                  uVar28 = uVar33 - uVar26;
                  if (((uVar26 <= uVar33) &&
                      (uVar20 = *(int *)(param_1 + 8) << 5, iVar32 - uVar26 < uVar20)) &&
                     (uVar28 < uVar20)) {
                    uVar7 = (ulonglong)uVar25 % (ulonglong)(uVar30 << 5);
                    uVar8 = uVar15 % (ulonglong)(uVar30 << 5);
                    local_204 = local_1f8;
                    local_208 = local_1f4;
                    local_20c = (uint)uVar7 & 0xffffffe0;
                    local_210 = (uint)uVar8 & 0xffffffe0;
                    local_1d8 = &local_204;
                    local_1d0 = &local_20c;
                    local_1c8 = &local_208;
                    local_1c0 = &local_210;
                    local_1b8 = &local_214;
                    in_stack_fffffffffffffd08 = (float *)&local_2a4;
                    local_214 = uVar26;
                    local_1e0 = param_1;
                    cVar11 = FUN_180114510(local_170,uVar7,uVar8,uVar28,in_stack_fffffffffffffd08,
                                           &local_1e0);
                    if (cVar11 == '\0') {
                      lVar27 = lVar27 + *(longlong *)(param_1 + 0xb0);
                      lVar14 = uVar23 * *(longlong *)(param_1 + 0xb8) * 0x90d20;
                      iVar21 = *(int *)(lVar14 + 0x1c + lVar27);
                      *(int *)(lVar14 + 0x1c + lVar27) = iVar21 + 1;
                      if (iVar21 == 0) {
                        lVar27 = lVar27 + lVar14;
                        *(uint *)(lVar27 + 0x20) = uVar25;
                        *(uint *)(lVar27 + 0x24) = uVar17;
                        *(int *)(lVar27 + 0x28) = iVar32;
                      }
                    }
                  }
                }
              }
              else {
                uVar5 = *(ushort *)(local_258 + 2);
                iVar32 = FUN_180117650(local_258,uVar25,uVar15);
                uVar69 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
                if ((longlong)uVar33 <= (longlong)((longlong)iVar32 + (ulonglong)uVar5))
                goto LAB_1800fed21;
              }
              lVar16 = lVar16 + -1;
            } while (lVar16 != 0);
          }
        }
      }
LAB_1800fe4d0:
      local_200 = local_200 + 1;
    } while (local_200 != local_f8);
    local_1a0 = local_1a0 + 1;
    if (local_1a0 == local_168) {
      return;
    }
  } while( true );
}

