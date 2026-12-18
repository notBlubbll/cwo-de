// plasma::controller_ui::collect lambda bodies - decompiled Sun Nov 01 03:17:56 CET 2026

// ===== FUN_18021f340 @ 18021f340 =====

undefined8 *
FUN_18021f340(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
             uint param_5,uint param_6,int param_7,undefined1 param_8,byte param_9)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  __uint64 _Var3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  void *pvVar12;
  bool bVar13;
  int iVar14;
  char cVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  ulonglong uVar19;
  void *pvVar20;
  basic_ostream<char,std::char_traits<char>_> *pbVar21;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar22;
  longlong lVar23;
  longlong lVar24;
  char *pcVar25;
  undefined8 uVar26;
  uint uVar27;
  ulonglong uVar28;
  longlong lVar29;
  ulonglong uVar30;
  longlong lVar31;
  ulonglong uVar32;
  undefined8 *puVar33;
  undefined4 uVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [32];
  undefined1 auVar38 [16];
  float fVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  float fVar42;
  undefined8 in_stack_fffffffffffff778;
  undefined4 *puVar43;
  undefined1 local_868 [24];
  undefined1 local_850 [24];
  undefined1 local_838 [32];
  undefined8 local_818;
  int local_810;
  int local_80c;
  undefined4 uStack_808;
  undefined1 local_804 [12];
  undefined1 auStack_7f8 [20];
  undefined1 local_7d8 [16];
  ulonglong auStack_7c8 [2];
  undefined1 local_7b8 [32];
  undefined1 local_798 [32];
  undefined1 local_778 [32];
  undefined1 local_758 [32];
  undefined1 local_738 [32];
  undefined1 local_718 [32];
  undefined1 auStack_6f8 [16];
  undefined1 local_6e8 [16];
  undefined1 auStack_6d8 [16];
  undefined8 *local_6c8;
  void *local_6c0;
  undefined8 *local_6b8;
  undefined8 *local_6b0;
  undefined8 *local_6a8;
  undefined8 *local_6a0;
  undefined8 *local_698;
  undefined8 *local_690;
  undefined8 *local_688;
  undefined8 *local_680;
  undefined8 *local_678;
  undefined8 *local_670;
  undefined8 *local_668;
  undefined8 *local_660;
  undefined8 *local_658;
  undefined8 *local_650;
  undefined8 *local_648;
  undefined8 *local_640;
  undefined8 *local_638;
  undefined8 *local_630;
  undefined8 *local_628;
  undefined8 *local_620;
  undefined8 *local_618;
  undefined8 *local_610;
  undefined8 *local_608;
  undefined8 *local_600;
  undefined8 *local_5f8;
  undefined8 *local_5f0;
  undefined8 *local_5e8;
  undefined8 *local_5e0;
  undefined8 *local_5d8;
  undefined8 *local_5d0;
  undefined8 *local_5c8;
  undefined8 *local_5c0;
  undefined8 *local_5b8;
  undefined8 *local_5b0;
  undefined8 *local_5a8;
  undefined8 *local_5a0;
  undefined8 *local_598;
  undefined8 *local_590;
  undefined8 *local_588;
  undefined8 *local_580;
  undefined8 *local_578;
  undefined8 *local_570;
  undefined8 *local_568;
  undefined8 *local_560;
  undefined8 *local_558;
  undefined8 *local_550;
  undefined8 *local_548;
  undefined8 *local_540;
  undefined8 *local_538;
  undefined8 *local_530;
  undefined4 local_528;
  undefined4 uStack_524;
  undefined1 *puStack_520;
  uint uStack_518;
  uint auStack_514 [11];
  undefined1 auStack_4e8 [16];
  ulonglong local_410 [5];
  uint local_3e4;
  undefined8 local_1d8;
  ulonglong local_1d0;
  ulonglong uStack_1c8;
  undefined5 uStack_1c0;
  undefined3 uStack_1bb;
  ulonglong uStack_1b8;
  undefined4 uStack_1b0;
  bool bStack_1ac;
  char cStack_1ab;
  undefined2 uStack_1aa;
  undefined8 *local_1a8;
  undefined8 *local_1a0;
  undefined8 *local_198;
  undefined8 *local_190;
  undefined8 *local_188;
  undefined8 *local_180;
  undefined8 *local_178;
  undefined8 *local_170;
  undefined8 *local_168;
  undefined8 *local_160;
  undefined8 *local_158;
  undefined8 *local_150;
  undefined8 *local_148;
  undefined8 *local_140;
  undefined8 *local_138;
  undefined8 *local_130;
  undefined8 *local_128;
  undefined8 *local_120;
  undefined8 *local_118;
  undefined8 *local_110;
  undefined8 *local_108;
  undefined8 *local_100;
  undefined8 *local_f8;
  undefined8 *local_f0;
  undefined8 *local_e8;
  undefined8 *local_e0;
  undefined8 *local_d8;
  undefined8 *local_d0;
  ulonglong local_c8;
  undefined8 *local_c0;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 *local_a8;
  ulonglong local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 local_80;
  
  local_80 = 0xfffffffffffffffe;
  local_c8 = CONCAT44(local_c8._4_4_,param_4);
  *param_1 = plasma::graphics::vftable;
  param_1[1] = 0x3f800000;
  param_1[2] = 0;
  param_1[3] = 0x3f80000000000000;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0x3f800000;
  param_1[7] = 0;
  param_1[8] = 0x3f80000000000000;
  param_1[9] = 0x3f800000;
  param_1[10] = 0;
  param_1[0xb] = 0x3f80000000000000;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0;
  param_1[0x10] = 0x3f80000000000000;
  param_1[0x11] = 0x3f800000;
  param_1[0x12] = 0;
  param_1[0x13] = 0x3f80000000000000;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0x3f800000;
  param_1[0x17] = 0;
  param_1[0x18] = 0x3f80000000000000;
  param_1[0x19] = 0x3f800000;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0x3f80000000000000;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0x3f800000;
  param_1[0x1f] = 0;
  param_1[0x20] = 0x3f80000000000000;
  param_1[0x25] = 0;
  param_1[0x26] = 0x3f800000;
  param_1[0x27] = 0;
  param_1[0x28] = 0x3f80000000000000;
  param_1[0x21] = 0x3f800000;
  param_1[0x22] = 0;
  param_1[0x23] = 0x3f80000000000000;
  param_1[0x24] = 0;
  param_1[0x29] = 0x3f800000;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0x3f80000000000000;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0x3f800000;
  param_1[0x2f] = 0;
  param_1[0x30] = 0x3f80000000000000;
  param_1[0x35] = 0;
  param_1[0x36] = 0x3f800000;
  param_1[0x37] = 0;
  param_1[0x38] = 0x3f80000000000000;
  param_1[0x31] = 0x3f800000;
  param_1[0x32] = 0;
  param_1[0x33] = 0x3f80000000000000;
  param_1[0x34] = 0;
  *(undefined1 (*) [32])(param_1 + 0x39) = ZEXT1232(ZEXT812(0));
  *(undefined4 *)(param_1 + 0x3d) = 0x43000000;
  *(undefined8 *)((longlong)param_1 + 0x32c) = 0x3f8000003f800000;
  *(undefined8 *)((longlong)param_1 + 0x334) = 0x3f8000003f800000;
  *(undefined8 *)((longlong)param_1 + 0x33c) = 0x3dcccccd3dcccccd;
  *(undefined8 *)((longlong)param_1 + 0x344) = 0x3f8000003dcccccd;
  *(undefined8 *)((longlong)param_1 + 0x34c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x354) = 0x439600003f800000;
  *(undefined8 *)((longlong)param_1 + 0x35c) = 0x4200000041800000;
  *(undefined8 *)((longlong)param_1 + 0x364) = 0x4300000042800000;
  auVar38._0_12_ = ZEXT812(0);
  auVar38._12_4_ = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0x36c) = auVar38;
  *(undefined8 *)((longlong)param_1 + 0x37c) = 0;
  *(undefined8 *)((longlong)param_1 + 900) = 0x3f8000003f800000;
  *(undefined8 *)((longlong)param_1 + 0x38c) = 0x3f19999a00000000;
  *(undefined8 *)((longlong)param_1 + 0x394) = 0x3f8000003f800000;
  *(undefined8 *)((longlong)param_1 + 0x39c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3a4) = 0x3f8000003f800000;
  *(undefined8 *)((longlong)param_1 + 0x3ac) = 0x3f4ccccd3f4ccccd;
  *(undefined8 *)((longlong)param_1 + 0x3b4) = 0x3f8000003f19999a;
  *(undefined8 *)((longlong)param_1 + 0x3bc) = 0x3f80000044800000;
  *(undefined8 *)((longlong)param_1 + 0x3c4) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_1 + 0x3cc) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x3d4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3dc) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_1 + 0x3e4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3ec) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3f4) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x3fc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x404) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_1 + 0x40c) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x414) = 0;
  *(undefined8 *)((longlong)param_1 + 0x41c) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_1 + 0x424) = 0;
  *(undefined8 *)((longlong)param_1 + 0x42c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x434) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x43c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x444) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_1 + 0x46c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x474) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x47c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x484) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_1 + 0x44c) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x454) = 0;
  *(undefined8 *)((longlong)param_1 + 0x45c) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_1 + 0x464) = 0;
  *(undefined8 *)((longlong)param_1 + 0x48c) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x494) = 0;
  *(undefined8 *)((longlong)param_1 + 0x49c) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_1 + 0x4a4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x4ac) = 0;
  *(undefined8 *)((longlong)param_1 + 0x4b4) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x4bc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x4c4) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_1 + 0x4ec) = 0;
  *(undefined8 *)((longlong)param_1 + 0x4f4) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x4fc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x504) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_1 + 0x4cc) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x4d4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x4dc) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_1 + 0x4e4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x52c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x534) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x53c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x544) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_1 + 0x50c) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x514) = 0;
  *(undefined8 *)((longlong)param_1 + 0x51c) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_1 + 0x524) = 0;
  *(undefined8 *)((longlong)param_1 + 0x56c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x574) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x57c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x584) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_1 + 0x54c) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x554) = 0;
  *(undefined8 *)((longlong)param_1 + 0x55c) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_1 + 0x564) = 0;
  *(undefined1 (*) [32])((longlong)param_1 + 0x58c) = ZEXT1232(ZEXT812(0));
  *(undefined4 *)((longlong)param_1 + 0x5ac) = 0x43000000;
  param_1[0xde] = 0x3f8000003f800000;
  param_1[0xdf] = 0x3f8000003f800000;
  param_1[0xe0] = 0x3dcccccd3dcccccd;
  param_1[0xe1] = 0x3f8000003dcccccd;
  param_1[0xe2] = 0;
  param_1[0xe3] = 0x439600003f800000;
  param_1[0xe4] = 0x4200000041800000;
  param_1[0xe5] = 0x4300000042800000;
  *(undefined1 (*) [16])(param_1 + 0xe6) = auVar38;
  param_1[0xe8] = 0;
  param_1[0xe9] = 0x3f8000003f800000;
  param_1[0xea] = 0x3f19999a00000000;
  param_1[0xeb] = 0x3f8000003f800000;
  param_1[0xec] = 0;
  param_1[0xed] = 0x3f8000003f800000;
  param_1[0xee] = 0x3f4ccccd3f4ccccd;
  param_1[0xef] = 0x3f8000003f19999a;
  param_1[0xf0] = 0x3f80000044800000;
  param_1[0xf1] = 0x3f80000000000000;
  *(undefined1 *)(param_1 + 0xf2) = 1;
  *(undefined8 *)((longlong)param_1 + 0x7b4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x7bc) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x7c4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x7cc) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_1 + 0x794) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x79c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x7a4) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_1 + 0x7ac) = 0;
  *(undefined2 *)((longlong)param_1 + 0x7d4) = 0x100;
  auVar35._0_12_ = ZEXT812(0);
  auVar35._12_4_ = 0;
  *(undefined1 (*) [32])((longlong)param_1 + 0x821) = ZEXT1632(auVar35);
  *(undefined1 (*) [32])(param_1 + 0x103) = ZEXT1632(auVar35);
  *(undefined1 (*) [32])(param_1 + 0xff) = ZEXT1632(auVar35);
  *(undefined1 (*) [32])(param_1 + 0xfb) = ZEXT1632(auVar35);
  *(int *)((longlong)param_1 + 0x844) = param_7;
  *(undefined1 *)(param_1 + 0x109) = param_8;
  *(byte *)((longlong)param_1 + 0x849) = param_9;
  param_1[0x10a] = param_2;
  param_1[0x10b] = param_3;
  local_a8 = param_1 + 0x10c;
  FUN_180230d30();
  local_90 = param_1 + 0x10e;
  FUN_180231390(local_90,param_1[0x10c],param_1[0x10b]);
  uVar26 = param_1[0x10c];
  auStack_7f8 = (undefined1  [20])0x0;
  local_818 = 0;
  local_810 = 0;
  local_80c = 0;
  uStack_808 = 0;
  local_804 = (undefined1  [12])0x0;
  local_88 = param_1;
  iVar16 = vkGetPhysicalDeviceSurfaceCapabilitiesKHR(uVar26,param_1[0x10b],&local_818);
  iVar14 = local_80c;
  iVar17 = local_810;
  if (iVar16 != 0) {
    FUN_1800a80d0(&local_528,iVar16,"vkGetPhysicalDeviceSurfaceCapabilitiesKHR (memory budget)",0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_528,(ThrowInfo *)&DAT_180538390);
  }
  local_b0 = (undefined8 *)CONCAT71(local_b0._1_7_,local_810 + 1U < 2);
  local_98 = (undefined8 *)CONCAT71(local_98._1_7_,local_80c + 1U < 2);
  local_c0 = (undefined8 *)0x10000000;
  if (param_7 - 1U < 4) {
    local_c0 = *(undefined8 **)(&DAT_1804fae28 + (ulonglong)(param_7 - 1U) * 8);
  }
  cVar15 = *(char *)(local_88 + 0x10f);
  auStack_6f8._0_12_ = ZEXT812(0);
  auStack_6f8._12_4_ = 0;
  auStack_6d8 = (undefined1  [16])0x0;
  local_758 = ZEXT1632(auStack_6f8);
  local_6e8 = (undefined1  [16])0x0;
  local_7b8 = ZEXT1632(auStack_6f8);
  stack0xfffffffffffff82c = ZEXT828(auStack_6f8._4_8_);
  local_7d8._0_4_ = 0x3b9e67c8;
  local_798 = local_7b8;
  local_778 = local_7b8;
  local_738 = local_758;
  local_718 = local_758;
  memset(&local_528,0,0x218);
  local_528 = 0x3b9bb07e;
  local_a0 = CONCAT71(local_a0._1_7_,cVar15);
  puStack_520 = local_7d8;
  if (cVar15 == '\0') {
    puStack_520 = (undefined1 *)0x0;
  }
  vkGetPhysicalDeviceMemoryProperties2(uVar26);
  uStack_1b8 = SUB128(ZEXT812(0),3);
  uStack_1b0 = 0;
  bStack_1ac = false;
  uStack_1c8 = 0;
  uStack_1c0 = 0;
  uStack_1bb = 0;
  if (uStack_518 == 0) {
LAB_1802234a4:
    FUN_1800a80d0(local_838,0xfffffff8,"No device-local Vulkan memory heap",0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_838,(ThrowInfo *)&DAT_180538390);
  }
  if (uStack_518 == 1) {
    cStack_1ab = '\x01';
    uVar32 = 0;
    uVar30 = 0;
    bVar13 = false;
    local_1d0 = 0;
  }
  else {
    cStack_1ab = '\x01';
    uVar32 = 0;
    uVar30 = 0;
    bVar13 = false;
    local_1d0 = 0;
    do {
      if ((!bVar13) && ((auStack_514[uVar32 * 2] & 1) != 0)) {
        uVar30 = (ulonglong)auStack_514[uVar32 * 2 + 1];
        local_1d0 = local_410[uVar30 * 2];
        bVar13 = true;
      }
      if ((!bVar13) && ((auStack_514[uVar32 * 2 + 2] & 1) != 0)) {
        uVar30 = (ulonglong)auStack_514[uVar32 * 2 + 3];
        local_1d0 = local_410[uVar30 * 2];
        bVar13 = true;
      }
      if ((auStack_514[uVar32 * 2] & 7) == 6) {
        cStack_1ab = '\0';
      }
      if ((auStack_514[uVar32 * 2 + 2] & 7) == 6) {
        cStack_1ab = '\0';
      }
      uVar32 = uVar32 + 2;
    } while ((uStack_518 & 0xfffffffe) != uVar32);
  }
  if ((uStack_518 & 1) != 0) {
    if ((!bVar13) && ((auStack_514[uVar32 * 2] & 1) != 0)) {
      uVar30 = (ulonglong)auStack_514[uVar32 * 2 + 1];
      local_1d0 = local_410[uVar30 * 2];
      bVar13 = true;
    }
    if ((auStack_514[uVar32 * 2] & 7) == 6) {
      cStack_1ab = '\0';
    }
  }
  uStack_1b0 = (int)uVar30;
  if (!bVar13) goto LAB_1802234a4;
  if ((char)local_a0 == '\0') {
LAB_18021f7ec:
    uStack_1c8 = local_1d0 - (local_1d0 >> 2);
    uVar30 = 0;
  }
  else {
    uVar32 = auStack_7c8[uVar30];
    bStack_1ac = uVar32 != 0;
    if (uVar32 == 0) goto LAB_18021f7ec;
    uStack_1c8 = local_1d0;
    if (uVar32 < local_1d0) {
      uStack_1c8 = uVar32;
    }
    uVar30 = *(ulonglong *)(local_758 + uVar30 * 8 + 0x10);
  }
  uStack_1c0 = (undefined5)uVar30;
  uStack_1bb = (undefined3)(uVar30 >> 0x28);
  uStack_1b8 = 0;
  if (uVar30 <= uStack_1c8) {
    uStack_1b8 = uStack_1c8 - uVar30;
  }
  FUN_18023cfa0(&local_1d0);
  local_88[0x116] = CONCAT26(uStack_1aa,CONCAT15(cStack_1ab,CONCAT14(bStack_1ac,uStack_1b0)));
  local_88[0x112] = local_1d0;
  local_88[0x113] = uStack_1c8;
  local_88[0x114] = CONCAT35(uStack_1bb,uStack_1c0);
  local_88[0x115] = uStack_1b8;
  *(uint *)(local_88 + 0x119) = (uint)local_c8;
  lVar24 = 0x1fa400;
  if ((char)local_b0 == '\0' && (char)local_98 == '\0') {
    lVar24 = (ulonglong)(iVar14 + (uint)(iVar14 == 0)) * (ulonglong)(iVar17 + (uint)(iVar17 == 0));
  }
  uVar32 = (longlong)local_c0 + ((ulonglong)param_9 * 4 + 0x80) * lVar24;
  local_88[0x117] = uVar32;
  uVar30 = 0;
  if (uVar32 <= uStack_1b8) {
    uVar30 = uStack_1b8 - uVar32;
  }
  uVar19 = uStack_1b8 - (uStack_1b8 >> 2);
  if (uVar30 <= uVar19) {
    uVar19 = uVar30;
  }
  uVar30 = 0xa8000;
  if (cStack_1ab != '\0') {
    uVar30 = 0x150000;
  }
  if (uVar19 >> 0x20 == 0) {
    uVar19 = uVar19 & 0xffffffff;
  }
  uVar28 = local_c8 & 0xffffffff;
  if (uVar19 / uVar30 < (local_c8 & 0xffffffff)) {
    uVar28 = uVar19 / uVar30;
  }
  uVar27 = (uint)uVar28;
  *(uint *)((longlong)local_88 + 0x8cc) = uVar27;
  local_88[0x118] = uVar28 * uVar30;
  uVar18 = 0x400;
  if ((uint)local_c8 < 0x400) {
    uVar18 = (uint)local_c8;
  }
  if (uVar27 < uVar18) {
    FUN_1800a80d0(&local_528,0xfffffffe,
                  "Insufficient available GPU memory for the minimum mesh pool and render targets; lower resolution/shadows or close other GPU applications"
                  ,uVar30 * uVar18 + uVar32);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_528,(ThrowInfo *)&DAT_180538390);
  }
  local_88[0x11a] = "initialization";
  *(undefined1 (*) [16])(local_88 + 0x211b) = ZEXT816(0) << 0x20;
  local_88[0x211d] = uVar28;
  local_88[0x211e] = uVar28;
  pvVar20 = (void *)thunk_FUN_1804d5294(uVar28 * 8);
  if (uVar28 == 0) {
    local_88[0x211c] = pvVar20;
    puVar33 = local_88;
  }
  else {
    uVar32 = 0;
    memset(pvVar20,0,uVar28 * 8);
    puVar33 = local_88;
    local_88[0x211c] = pvVar20;
    uVar30 = (ulonglong)(uVar27 & 3);
    if (3 < uVar28) {
      uVar32 = 0;
      do {
        *(undefined8 *)(local_88[0x211c] + uVar32 * 8) = 0;
        *(undefined8 *)(local_88[0x211c] + 8 + uVar32 * 8) = 0;
        *(undefined8 *)(local_88[0x211c] + 0x10 + uVar32 * 8) = 0;
        *(undefined8 *)(local_88[0x211c] + 0x18 + uVar32 * 8) = 0;
        uVar32 = uVar32 + 4;
      } while ((uVar27 & 0xfffffffc) != uVar32);
    }
    for (; uVar30 != 0; uVar30 = uVar30 - 1) {
      *(undefined8 *)(local_88[0x211c] + uVar32 * 8) = 0;
      uVar32 = uVar32 + 1;
    }
    lVar24 = local_88[0x211d];
    if (0x3f < lVar24 + 0x3fU) {
      lVar29 = 0;
      do {
        LOCK();
        lVar23 = *(longlong *)(puVar33[0x211c] + lVar29);
        *(longlong *)(puVar33[0x211c] + lVar29) = 0;
        UNLOCK();
        if (lVar23 != 0) {
          __std_atomic_notify_all_direct();
        }
        lVar29 = lVar29 + 8;
      } while ((lVar24 + 0x3fU >> 6) * 8 != lVar29);
    }
  }
  local_6b8 = puVar33 + 0x211f;
  *(undefined1 (*) [32])(puVar33 + 0x2121) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(puVar33 + 0x211f) = ZEXT1232(ZEXT812(0));
  uVar18 = *(uint *)((longlong)puVar33 + 0x8cc);
  uVar30 = (ulonglong)uVar18;
  puVar33[0x2125] = 0;
  puVar33[0x2126] = uVar30;
  puVar33[0x2127] = uVar30;
  local_1d8 = 0;
  pvVar20 = (void *)thunk_FUN_1804d5294(uVar30 * 8);
  uVar27 = (uint)((ulonglong)in_stack_fffffffffffff778 >> 0x20);
  if (uVar18 == 0) {
    local_88[0x2125] = pvVar20;
    puVar33 = local_88;
  }
  else {
    uVar32 = 0;
    memset(pvVar20,0,uVar30 * 8);
    puVar33 = local_88;
    uVar27 = (uint)((ulonglong)in_stack_fffffffffffff778 >> 0x20);
    local_88[0x2125] = pvVar20;
    uVar30 = (ulonglong)(uVar18 & 3);
    if (3 < uVar18) {
      uVar32 = 0;
      do {
        *(undefined8 *)(local_88[0x2125] + uVar32 * 8) = 0;
        *(undefined8 *)(local_88[0x2125] + 8 + uVar32 * 8) = 0;
        *(undefined8 *)(local_88[0x2125] + 0x10 + uVar32 * 8) = 0;
        *(undefined8 *)(local_88[0x2125] + 0x18 + uVar32 * 8) = 0;
        uVar32 = uVar32 + 4;
      } while ((uVar18 & 0xfffffffc) != uVar32);
    }
    for (; uVar30 != 0; uVar30 = uVar30 - 1) {
      *(undefined8 *)(local_88[0x2125] + uVar32 * 8) = 0;
      uVar32 = uVar32 + 1;
    }
    lVar24 = local_88[0x2126];
    if (0x3f < lVar24 + 0x3fU) {
      lVar29 = 0;
      do {
        LOCK();
        lVar23 = *(longlong *)(puVar33[0x2125] + lVar29);
        *(longlong *)(puVar33[0x2125] + lVar29) = 0;
        UNLOCK();
        if (lVar23 != 0) {
          __std_atomic_notify_all_direct();
        }
        uVar27 = (uint)((ulonglong)in_stack_fffffffffffff778 >> 0x20);
        lVar29 = lVar29 + 8;
      } while ((lVar24 + 0x3fU >> 6) * 8 != lVar29);
    }
  }
  local_6b0 = puVar33 + 0x2129;
  FUN_180232410(local_6b0,puVar33[0x10e],puVar33[0x10c],puVar33[0x10b],(ulonglong)uVar27 << 0x20);
  local_b8 = local_88 + 0x212b;
  FUN_180232410(local_b8,local_88[0x10e],local_88[0x10c],local_88[0x10b],3);
  local_6a8 = local_88 + 0x212d;
  local_88[0x212d] = local_88[0x10e];
  local_88[0x212e] = local_88[0x110];
  local_88[0x212f] = local_88[0x111];
  *(undefined1 (*) [32])(local_88 + 0x2130) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])((longlong)local_88 + 0x10992) = ZEXT832(0) << 0x20;
  FUN_18024cb50();
  local_6a0 = local_88 + 0x2137;
  FUN_1802325e0();
  puVar33 = local_88;
  *(undefined1 (*) [32])(local_88 + 0x214c) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(local_88 + 0x2148) = ZEXT1232(ZEXT812(0));
  *(undefined4 *)(local_88 + 0x2150) = 0xffffffff;
  *(undefined4 *)(local_88 + 0x2147) = 2;
  memset((void *)((longlong)local_88 + 0x10a84),0,0x404);
  puVar33[0x21d1] = 0x100;
  puVar33[0x2151] = 0xfe000000ff;
  puVar33[0x2152] = 0xfc000000fd;
  puVar33[0x2153] = 0xfa000000fb;
  puVar33[0x2154] = 0xf8000000f9;
  puVar33[0x2155] = 0xf6000000f7;
  puVar33[0x2156] = 0xf4000000f5;
  puVar33[0x2157] = 0xf2000000f3;
  puVar33[0x2158] = 0xf0000000f1;
  puVar33[0x2159] = 0xee000000ef;
  puVar33[0x215a] = 0xec000000ed;
  puVar33[0x215b] = 0xea000000eb;
  puVar33[0x215c] = 0xe8000000e9;
  puVar33[0x215d] = 0xe6000000e7;
  puVar33[0x215e] = 0xe4000000e5;
  puVar33[0x215f] = 0xe2000000e3;
  puVar33[0x2160] = 0xe0000000e1;
  puVar33[0x2161] = 0xde000000df;
  puVar33[0x2162] = 0xdc000000dd;
  puVar33[0x2163] = 0xda000000db;
  puVar33[0x2164] = 0xd8000000d9;
  puVar33[0x2165] = 0xd6000000d7;
  puVar33[0x2166] = 0xd4000000d5;
  puVar33[0x2167] = 0xd2000000d3;
  puVar33[0x2168] = 0xd0000000d1;
  puVar33[0x2169] = 0xce000000cf;
  puVar33[0x216a] = 0xcc000000cd;
  puVar33[0x216b] = 0xca000000cb;
  puVar33[0x216c] = 0xc8000000c9;
  puVar33[0x216d] = 0xc6000000c7;
  puVar33[0x216e] = 0xc4000000c5;
  puVar33[0x216f] = 0xc2000000c3;
  puVar33[0x2170] = 0xc0000000c1;
  puVar33[0x2171] = 0xbe000000bf;
  puVar33[0x2172] = 0xbc000000bd;
  puVar33[0x2173] = 0xba000000bb;
  puVar33[0x2174] = 0xb8000000b9;
  puVar33[0x2175] = 0xb6000000b7;
  puVar33[0x2176] = 0xb4000000b5;
  puVar33[0x2177] = 0xb2000000b3;
  puVar33[0x2178] = 0xb0000000b1;
  puVar33[0x2179] = 0xae000000af;
  puVar33[0x217a] = 0xac000000ad;
  puVar33[0x217b] = 0xaa000000ab;
  puVar33[0x217c] = 0xa8000000a9;
  puVar33[0x217d] = 0xa6000000a7;
  puVar33[0x217e] = 0xa4000000a5;
  puVar33[0x217f] = 0xa2000000a3;
  puVar33[0x2180] = 0xa0000000a1;
  puVar33[0x2181] = 0x9e0000009f;
  puVar33[0x2182] = 0x9c0000009d;
  puVar33[0x2183] = 0x9a0000009b;
  puVar33[0x2184] = 0x9800000099;
  puVar33[0x2185] = 0x9600000097;
  puVar33[0x2186] = 0x9400000095;
  puVar33[0x2187] = 0x9200000093;
  puVar33[0x2188] = 0x9000000091;
  puVar33[0x2189] = 0x8e0000008f;
  puVar33[0x218a] = 0x8c0000008d;
  puVar33[0x218b] = 0x8a0000008b;
  puVar33[0x218c] = 0x8800000089;
  puVar33[0x218d] = 0x8600000087;
  puVar33[0x218e] = 0x8400000085;
  puVar33[0x218f] = 0x8200000083;
  puVar33[0x2190] = 0x8000000081;
  puVar33[0x2191] = 0x7e0000007f;
  puVar33[0x2192] = 0x7c0000007d;
  puVar33[0x2193] = 0x7a0000007b;
  puVar33[0x2194] = 0x7800000079;
  puVar33[0x2195] = 0x7600000077;
  puVar33[0x2196] = 0x7400000075;
  puVar33[0x2197] = 0x7200000073;
  puVar33[0x2198] = 0x7000000071;
  puVar33[0x2199] = 0x6e0000006f;
  puVar33[0x219a] = 0x6c0000006d;
  puVar33[0x219b] = 0x6a0000006b;
  puVar33[0x219c] = 0x6800000069;
  puVar33[0x219d] = 0x6600000067;
  puVar33[0x219e] = 0x6400000065;
  puVar33[0x219f] = 0x6200000063;
  puVar33[0x21a0] = 0x6000000061;
  puVar33[0x21a1] = 0x5e0000005f;
  puVar33[0x21a2] = 0x5c0000005d;
  puVar33[0x21a3] = 0x5a0000005b;
  puVar33[0x21a4] = 0x5800000059;
  puVar33[0x21a5] = 0x5600000057;
  puVar33[0x21a6] = 0x5400000055;
  puVar33[0x21a7] = 0x5200000053;
  puVar33[0x21a8] = 0x5000000051;
  puVar33[0x21a9] = 0x4e0000004f;
  puVar33[0x21aa] = 0x4c0000004d;
  puVar33[0x21ab] = 0x4a0000004b;
  puVar33[0x21ac] = 0x4800000049;
  puVar33[0x21ad] = 0x4600000047;
  puVar33[0x21ae] = 0x4400000045;
  puVar33[0x21af] = 0x4200000043;
  puVar33[0x21b0] = 0x4000000041;
  puVar33[0x21b1] = 0x3e0000003f;
  puVar33[0x21b2] = 0x3c0000003d;
  puVar33[0x21b3] = 0x3a0000003b;
  puVar33[0x21b4] = 0x3800000039;
  puVar33[0x21b5] = 0x3600000037;
  puVar33[0x21b6] = 0x3400000035;
  puVar33[0x21b7] = 0x3200000033;
  puVar33[0x21b8] = 0x3000000031;
  puVar33[0x21b9] = 0x2e0000002f;
  puVar33[0x21ba] = 0x2c0000002d;
  puVar33[0x21bb] = 0x2a0000002b;
  puVar33[0x21bc] = 0x2800000029;
  puVar33[0x21bd] = 0x2600000027;
  puVar33[0x21be] = 0x2400000025;
  puVar33[0x21bf] = 0x2200000023;
  puVar33[0x21c0] = 0x2000000021;
  puVar33[0x21c1] = 0x1e0000001f;
  puVar33[0x21c2] = 0x1c0000001d;
  puVar33[0x21c3] = 0x1a0000001b;
  puVar33[0x21c4] = 0x1800000019;
  puVar33[0x21c5] = 0x1600000017;
  puVar33[0x21c6] = 0x1400000015;
  puVar33[0x21c7] = 0x1200000013;
  puVar33[0x21c8] = 0x1000000011;
  puVar33[0x21c9] = 0xe0000000f;
  puVar33[0x21ca] = 0xc0000000d;
  puVar33[0x21cb] = 0xa0000000b;
  puVar33[0x21cc] = 0x800000009;
  puVar33[0x21cd] = 0x600000007;
  puVar33[0x21ce] = 0x400000005;
  puVar33[0x21cf] = 0x200000003;
  puVar33[0x21d0] = 1;
  local_5f0 = puVar33 + 0x21d2;
  *(undefined1 *)(puVar33 + 0x21e1) = 0;
  local_5e8 = puVar33 + 0x21e2;
  *(undefined1 *)(puVar33 + 0x21f1) = 0;
  local_5e0 = puVar33 + 0x21f2;
  *(undefined1 *)(puVar33 + 0x2201) = 0;
  local_5d8 = puVar33 + 0x2202;
  *(undefined1 *)(puVar33 + 0x2211) = 0;
  local_5d0 = puVar33 + 0x2212;
  *(undefined1 *)(puVar33 + 0x2221) = 0;
  local_5c8 = puVar33 + 0x2222;
  *(undefined1 *)(puVar33 + 0x2231) = 0;
  local_5c0 = puVar33 + 0x2232;
  *(undefined1 *)(puVar33 + 0x2241) = 0;
  local_5b8 = puVar33 + 0x2242;
  *(undefined1 *)(puVar33 + 0x2251) = 0;
  *(undefined1 *)(puVar33 + 0x2255) = 0;
  *(undefined1 *)(puVar33 + 0x2259) = 0;
  *(undefined1 *)(puVar33 + 0x225d) = 0;
  *(undefined1 *)(puVar33 + 0x226d) = 0;
  *(undefined1 *)(puVar33 + 0x227a) = 0;
  *(undefined1 *)(puVar33 + 0x2285) = 0;
  *(undefined1 *)(puVar33 + 0x2289) = 0;
  *(undefined1 *)(puVar33 + 0x228d) = 0;
  *(undefined1 *)(puVar33 + 0x2291) = 0;
  *(undefined1 *)(puVar33 + 0x2295) = 0;
  *(undefined1 *)(puVar33 + 0x2299) = 0;
  *(undefined1 *)(puVar33 + 0x229d) = 0;
  puVar33[0x229e] = vk::sampler::vftable;
  puVar33[0x229f] = puVar33[0x10e];
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0;
  auStack_514[2] = 0;
  auStack_514[6] = 0;
  auStack_514[7] = 0;
  auStack_514[8] = 0;
  auStack_4e8 = (undefined1  [16])0x0;
  local_528 = 0x1f;
  auStack_514[0] = 1;
  auStack_514[1] = 1;
  auStack_514[3] = 2;
  auStack_514[4] = 2;
  auStack_514[5] = 2;
  auStack_514[9] = 0;
  auStack_514[10] = 6;
  local_5b0 = puVar33 + 0x2252;
  local_5a8 = puVar33 + 0x2256;
  local_5a0 = puVar33 + 0x225a;
  local_598 = puVar33 + 0x225e;
  local_590 = puVar33 + 0x226e;
  local_588 = puVar33 + 0x227b;
  local_580 = puVar33 + 0x2286;
  local_578 = puVar33 + 0x228a;
  local_570 = puVar33 + 0x228e;
  local_568 = puVar33 + 0x2292;
  local_560 = puVar33 + 0x2296;
  local_558 = puVar33 + 0x229a;
  iVar17 = vkCreateSampler(puVar33[0x10e],&local_528,0,puVar33 + 0x22a0);
  if (iVar17 != 0) {
    FUN_1800a80d0(local_7d8,iVar17,"vkCreateSampler",0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_7d8,(ThrowInfo *)&DAT_180538390);
  }
  local_698 = local_88 + 0x229e;
  local_88[0x22a1] = vk::sampler::vftable;
  local_88[0x22a2] = local_88[0x10e];
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0;
  auStack_514[2] = 0;
  auStack_514[6] = 0;
  auStack_514[7] = 0;
  auStack_514[8] = 0;
  auStack_4e8 = (undefined1  [16])0x0;
  local_528 = 0x1f;
  auStack_514[0] = 1;
  auStack_514[1] = 1;
  auStack_514[3] = 2;
  auStack_514[4] = 2;
  auStack_514[5] = 2;
  auStack_514[9] = 0;
  auStack_514[10] = 6;
  iVar17 = vkCreateSampler(local_88[0x10e],&local_528,0,local_88 + 0x22a3);
  if (iVar17 != 0) {
    FUN_1800a80d0(local_7d8,iVar17,"vkCreateSampler",0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_7d8,(ThrowInfo *)&DAT_180538390);
  }
  local_690 = local_88 + 0x22a1;
  local_88[0x22a4] = vk::sampler::vftable;
  local_88[0x22a5] = local_88[0x10e];
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0;
  auStack_514[6] = 0;
  auStack_514[7] = 0;
  auStack_514[8] = 0;
  auStack_514[9] = 0;
  auStack_4e8 = (undefined1  [16])0x0;
  local_528 = 0x1f;
  auStack_514[0] = 0;
  auStack_514[1] = 0;
  auStack_514[2] = 0;
  auStack_514[3] = 0;
  auStack_514[4] = 0;
  auStack_514[5] = 0;
  auStack_514[10] = 6;
  iVar17 = vkCreateSampler(local_88[0x10e],&local_528,0);
  if (iVar17 != 0) {
    FUN_1800a80d0(local_7d8,iVar17,"vkCreateSampler",0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_7d8,(ThrowInfo *)&DAT_180538390);
  }
  local_688 = local_88 + 0x22a4;
  *(undefined1 *)(local_88 + 0x22ae) = 0;
  *(undefined1 *)(local_88 + 0x22b6) = 0;
  *(undefined1 *)(local_88 + 0x22be) = 0;
  *(undefined1 *)(local_88 + 0x22c6) = 0;
  *(undefined1 *)(local_88 + 0x22ce) = 0;
  *(undefined1 *)(local_88 + 0x22d6) = 0;
  local_550 = local_88 + 0x22a7;
  local_540 = local_88 + 0x22b7;
  *(undefined1 *)(local_88 + 0x22de) = 0;
  *(undefined1 *)(local_88 + 0x22e6) = 0;
  local_548 = local_88 + 0x22af;
  *(undefined1 *)(local_88 + 0x22ee) = 0;
  *(undefined1 *)(local_88 + 0x22f6) = 0;
  *(undefined1 *)(local_88 + 0x22fe) = 0;
  *(undefined1 *)(local_88 + 0x2306) = 0;
  *(undefined1 *)(local_88 + 0x230e) = 0;
  *(undefined1 *)(local_88 + 0x2316) = 0;
  *(undefined1 *)(local_88 + 0x231e) = 0;
  *(undefined1 *)(local_88 + 0x2326) = 0;
  *(undefined1 *)(local_88 + 0x232e) = 0;
  local_538 = local_88 + 0x22bf;
  local_f0 = local_88 + 0x232f;
  FUN_180232940(local_f0,param_5,0x100);
  local_e8 = local_88 + 0x2aa7;
  FUN_180234340(local_e8,param_6,0x100);
  auVar37 = _local_7d8;
  *(undefined1 *)(local_88 + 0x34d2) = 0;
  *(undefined1 *)(local_88 + 0x34df) = 0;
  *(undefined1 *)(local_88 + 0x34ea) = 0;
  *(undefined1 *)(local_88 + 0x34f7) = 0;
  *(undefined1 *)(local_88 + 0x3504) = 0;
  *(undefined1 *)(local_88 + 0x3511) = 0;
  *(undefined1 *)(local_88 + 0x351e) = 0;
  *(undefined1 *)(local_88 + 0x352b) = 0;
  *(undefined1 *)(local_88 + 0x3538) = 0;
  *(undefined1 *)(local_88 + 0x3545) = 0;
  *(undefined1 *)(local_88 + 0x3552) = 0;
  local_530 = local_88 + 0x34e0;
  *(undefined1 *)(local_88 + 0x3555) = 0;
  *(undefined1 *)(local_88 + 0x3558) = 0;
  *(undefined1 *)(local_88 + 0x355b) = 0;
  *(undefined1 *)(local_88 + 0x355e) = 0;
  *(undefined1 *)(local_88 + 0x3561) = 0;
  *(undefined1 *)(local_88 + 0x3564) = 0;
  *(undefined1 *)(local_88 + 0x3567) = 0;
  *(undefined1 *)(local_88 + 0x356a) = 0;
  *(undefined1 *)(local_88 + 0x356d) = 0;
  *(undefined1 *)(local_88 + 0x3570) = 0;
  *(undefined1 *)(local_88 + 0x3573) = 0;
  *(undefined1 *)(local_88 + 0x3576) = 0;
  *(undefined1 *)(local_88 + 0x3579) = 0;
  *(undefined1 *)(local_88 + 0x357c) = 0;
  *(undefined1 *)(local_88 + 0x357f) = 0;
  *(undefined1 *)(local_88 + 0x3582) = 0;
  *(undefined1 *)(local_88 + 0x3585) = 0;
  *(undefined1 *)(local_88 + 0x3588) = 0;
  *(undefined1 *)(local_88 + 0x358b) = 0;
  *(undefined1 *)(local_88 + 0x358e) = 0;
  *(undefined1 *)(local_88 + 0x3591) = 0;
  *(undefined1 *)(local_88 + 0x3594) = 0;
  *(undefined1 *)(local_88 + 0x3597) = 0;
  *(undefined1 *)(local_88 + 0x359a) = 0;
  *(undefined1 *)(local_88 + 0x359d) = 0;
  *(undefined1 *)(local_88 + 0x35a0) = 0;
  *(undefined1 *)(local_88 + 0x35a3) = 0;
  *(undefined1 *)(local_88 + 0x35a6) = 0;
  *(undefined1 *)(local_88 + 0x35a9) = 0;
  *(undefined1 *)(local_88 + 0x35ac) = 0;
  *(undefined1 *)(local_88 + 0x35af) = 0;
  *(undefined1 *)(local_88 + 0x35b2) = 0;
  *(undefined1 *)(local_88 + 0x35b5) = 0;
  *(undefined1 *)(local_88 + 0x35b8) = 0;
  *(undefined1 *)(local_88 + 0x35bb) = 0;
  *(undefined1 *)(local_88 + 0x35be) = 0;
  *(undefined1 *)(local_88 + 0x35c1) = 0;
  *(undefined1 *)(local_88 + 0x35c4) = 0;
  *(undefined1 *)(local_88 + 0x35c7) = 0;
  *(undefined1 *)(local_88 + 0x35ca) = 0;
  *(undefined1 *)(local_88 + 0x35cd) = 0;
  *(undefined1 *)(local_88 + 0x35d0) = 0;
  *(undefined1 *)(local_88 + 0x35d3) = 0;
  *(undefined1 *)(local_88 + 0x35d6) = 0;
  *(undefined1 *)(local_88 + 0x35d9) = 0;
  *(undefined1 *)(local_88 + 0x35dc) = 0;
  *(undefined1 *)(local_88 + 0x35df) = 0;
  *(undefined1 *)(local_88 + 0x35e2) = 0;
  *(undefined1 *)(local_88 + 0x35e5) = 0;
  *(undefined1 *)(local_88 + 0x35e8) = 0;
  *(undefined1 *)(local_88 + 0x35eb) = 0;
  local_1a8 = local_88 + 0x3553;
  local_198 = local_88 + 0x3559;
  local_188 = local_88 + 0x355f;
  local_178 = local_88 + 0x3565;
  local_168 = local_88 + 0x356b;
  local_158 = local_88 + 0x3571;
  local_148 = local_88 + 0x3577;
  local_138 = local_88 + 0x357d;
  local_128 = local_88 + 0x3583;
  local_118 = local_88 + 0x3589;
  *(undefined1 *)(local_88 + 0x35ee) = 0;
  *(undefined1 *)(local_88 + 0x35f1) = 0;
  *(undefined1 *)(local_88 + 0x35f4) = 0;
  *(undefined1 *)(local_88 + 0x35f7) = 0;
  *(undefined1 *)(local_88 + 0x35fa) = 0;
  *(undefined1 *)(local_88 + 0x35fd) = 0;
  *(undefined1 *)(local_88 + 0x3600) = 0;
  *(undefined1 *)(local_88 + 0x3603) = 0;
  *(undefined1 *)(local_88 + 0x3606) = 0;
  *(undefined1 *)(local_88 + 0x3609) = 0;
  *(undefined1 *)(local_88 + 0x360c) = 0;
  *(undefined1 *)(local_88 + 0x360f) = 0;
  *(undefined1 *)(local_88 + 0x3612) = 0;
  *(undefined1 *)(local_88 + 0x3615) = 0;
  *(undefined1 *)(local_88 + 0x3618) = 0;
  *(undefined1 *)(local_88 + 0x361b) = 0;
  *(undefined1 *)(local_88 + 0x361e) = 0;
  *(undefined1 *)(local_88 + 0x3621) = 0;
  *(undefined1 *)(local_88 + 0x3624) = 0;
  *(undefined1 *)(local_88 + 0x3627) = 0;
  *(undefined1 *)(local_88 + 0x362a) = 0;
  *(undefined1 *)(local_88 + 0x362d) = 0;
  *(undefined1 *)(local_88 + 0x3630) = 0;
  *(undefined1 *)(local_88 + 0x3633) = 0;
  *(undefined1 *)(local_88 + 0x3636) = 0;
  *(undefined1 *)(local_88 + 0x3639) = 0;
  *(undefined1 *)(local_88 + 0x363c) = 0;
  *(undefined1 *)(local_88 + 0x363f) = 0;
  *(undefined1 *)(local_88 + 0x364c) = 0;
  *(undefined1 *)(local_88 + 0x3656) = 0;
  *(undefined1 *)(local_88 + 0x3660) = 0;
  *(undefined1 *)(local_88 + 0x366a) = 0;
  local_88[0x366b] = local_88[0x10e];
  local_88[0x366c] = local_88[0x212c];
  local_88[0x3673] = 1;
  local_88[0x366d] = 0;
  local_7d8._12_4_ = 0;
  local_7d8._0_12_ = ZEXT812(0);
  auStack_7c8 = auVar37._16_16_;
  local_7d8._0_4_ = 0x28;
  auStack_7c8[0] = local_88[0x212c];
  auStack_7c8[1] = 0x100000000;
  local_e0 = local_88 + 0x358f;
  local_108 = local_88 + 0x3595;
  local_f8 = local_88 + 0x359b;
  local_680 = local_88 + 0x35a1;
  local_1a0 = local_88 + 0x3556;
  local_190 = local_88 + 0x355c;
  local_180 = local_88 + 0x3562;
  local_170 = local_88 + 0x3568;
  local_160 = local_88 + 0x356e;
  local_150 = local_88 + 0x3574;
  local_140 = local_88 + 0x357a;
  local_130 = local_88 + 0x3580;
  local_120 = local_88 + 0x3586;
  local_110 = local_88 + 0x358c;
  local_d8 = local_88 + 0x3592;
  local_100 = local_88 + 0x3598;
  local_678 = local_88 + 0x359e;
  local_670 = local_88 + 0x35ec;
  local_668 = local_88 + 0x35ef;
  local_660 = local_88 + 0x35f2;
  local_658 = local_88 + 0x35f5;
  local_650 = local_88 + 0x362b;
  local_648 = local_88 + 0x362e;
  local_640 = local_88 + 0x3631;
  local_638 = local_88 + 0x3634;
  local_630 = local_88 + 0x3637;
  local_628 = local_88 + 0x363a;
  local_620 = local_88 + 0x363d;
  local_618 = local_88 + 0x3640;
  local_610 = local_88 + 0x364d;
  local_608 = local_88 + 0x3657;
  local_600 = local_88 + 0x3661;
  iVar17 = vkAllocateCommandBuffers(local_88[0x10e],local_7d8,local_88 + 0x366d);
  if (iVar17 != 0) {
    FUN_1800a80d0(&local_528,iVar17,"vkAllocateCommandBuffers",0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_528,(ThrowInfo *)&DAT_180538390);
  }
  local_5f8 = local_88 + 0x366b;
  *(undefined1 *)(local_88 + 0x367e) = 0;
  *(undefined1 *)(local_88 + 0x3692) = 0;
  *(undefined1 *)(local_88 + 0x369d) = 0;
  *(undefined1 *)(local_88 + 0x36a8) = 0;
  auVar36._0_12_ = ZEXT812(0);
  auVar36._12_4_ = 0;
  *(undefined1 (*) [32])(local_88 + 0x367f) = ZEXT1632(auVar36);
  *(undefined1 (*) [32])(local_88 + 0x3683) = ZEXT1632(auVar36);
  local_88[0x3687] = 0;
  *(undefined1 *)(local_88 + 0x36bc) = 0;
  *(undefined1 *)(local_88 + 0x36c7) = 0;
  *(undefined1 *)(local_88 + 0x36d2) = 0;
  auVar37 = ZEXT1632(auVar36);
  *(undefined1 (*) [32])(local_88 + 0x36a9) = auVar37;
  *(undefined1 (*) [32])(local_88 + 0x36ad) = auVar37;
  local_88[0x36b1] = 0;
  *(undefined1 *)(local_88 + 0x36e6) = 0;
  *(undefined1 *)(local_88 + 0x36f1) = 0;
  *(undefined1 *)(local_88 + 0x36fc) = 0;
  *(undefined1 (*) [32])(local_88 + 0x36d3) = auVar37;
  *(undefined1 (*) [32])(local_88 + 0x36d7) = auVar37;
  local_88[0x36db] = 0;
  *(undefined1 *)(local_88 + 0x3710) = 0;
  *(undefined1 *)(local_88 + 0x371b) = 0;
  *(undefined1 *)(local_88 + 0x3726) = 0;
  auVar37 = ZEXT1632(auVar36);
  *(undefined1 (*) [32])(local_88 + 0x36fd) = auVar37;
  *(undefined1 (*) [32])(local_88 + 0x3701) = auVar37;
  local_88[0x3705] = 0;
  *(undefined1 *)(local_88 + 0x373a) = 0;
  *(undefined1 *)(local_88 + 0x3745) = 0;
  *(undefined1 *)(local_88 + 0x3750) = 0;
  *(undefined1 (*) [32])(local_88 + 0x3727) = auVar37;
  *(undefined1 (*) [32])(local_88 + 0x372b) = auVar37;
  local_88[0x372f] = 0;
  *(undefined1 *)(local_88 + 0x3764) = 0;
  *(undefined1 *)(local_88 + 0x376f) = 0;
  *(undefined1 *)(local_88 + 0x377a) = 0;
  *(undefined1 (*) [32])(local_88 + 0x3755) = auVar37;
  *(undefined1 (*) [32])(local_88 + 0x3751) = auVar37;
  local_88[0x3759] = 0;
  *(undefined1 *)(local_88 + 0x378e) = 0;
  *(undefined1 *)(local_88 + 0x3799) = 0;
  *(undefined1 *)(local_88 + 0x37a4) = 0;
  *(undefined1 (*) [32])(local_88 + 0x377f) = auVar37;
  *(undefined1 (*) [32])(local_88 + 0x377b) = auVar37;
  local_88[0x3783] = 0;
  *(undefined1 *)(local_88 + 0x37b8) = 0;
  *(undefined1 *)(local_88 + 0x37c3) = 0;
  *(undefined1 *)(local_88 + 0x37ce) = 0;
  *(undefined1 (*) [32])(local_88 + 0x37a9) = ZEXT1632(auVar36);
  *(undefined1 (*) [32])(local_88 + 0x37a5) = ZEXT1632(auVar36);
  local_88[0x37ad] = 0;
  local_d0 = local_88 + 0x3674;
  local_a0 = (ulonglong)*(uint *)((longlong)local_88 + 0x8cc);
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)
            FUN_1800a4660(cout_exref,"GPU mesh pool: requested=");
  pbVar22 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                      (pbVar21,*(uint *)(local_88 + 0x119));
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar22," selected=");
  pbVar22 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar21,(uint)local_a0);
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)
            FUN_1800a4660(pbVar22," resident_geometry_bytes=");
  pbVar22 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar21,local_88[0x118]);
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)
            FUN_1800a4660(pbVar22," other_graphics_reserve_bytes=");
  pbVar22 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar21,local_88[0x117]);
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)
            FUN_1800a4660(pbVar22," bounded_by_vram=");
  pbVar22 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                      (pbVar21,(uint)local_a0 < *(uint *)(local_88 + 0x119));
  cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                     ((basic_ios<char,std::char_traits<char>_> *)
                      (pbVar22 + *(int *)(*(longlong *)pbVar22 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put
            ((basic_ostream<char,std::char_traits<char>_> *)pbVar22,cVar15);
  std::basic_ostream<char,std::char_traits<char>_>::flush
            ((basic_ostream<char,std::char_traits<char>_> *)pbVar22);
  *(undefined4 *)(local_88 + 0x6f) = 1;
  if (*(char *)((longlong)local_88 + 0x849) == '\0') {
    uVar34 = 0;
  }
  else {
    uVar34 = 0x3f800000;
  }
  *(undefined4 *)(local_88 + 0x79) = uVar34;
  uVar30 = local_a0 >> 1 & 0x7fffffff;
  lVar24 = uVar30 * 0x18;
  if ((ulonglong)local_88[0x2121] < uVar30) {
    lVar29 = thunk_FUN_1804d5294(lVar24);
    pvVar20 = (void *)local_88[0x211f];
    uVar32 = local_88[0x2120];
    if (uVar32 == 0) {
      if (pvVar20 != (void *)0x0) goto LAB_180220d6b;
    }
    else {
      if (uVar32 == 1) {
        uVar19 = 0;
      }
      else {
        lVar23 = 0;
        uVar19 = 0;
        do {
          *(undefined8 *)(lVar29 + 0x10 + lVar23) =
               *(undefined8 *)((longlong)pvVar20 + lVar23 + 0x10);
          uVar26 = ((undefined8 *)((longlong)pvVar20 + lVar23))[1];
          *(undefined8 *)(lVar29 + lVar23) = *(undefined8 *)((longlong)pvVar20 + lVar23);
          ((undefined8 *)(lVar29 + lVar23))[1] = uVar26;
          puVar33 = (undefined8 *)((longlong)pvVar20 + lVar23 + 0x18);
          uVar26 = puVar33[1];
          puVar1 = (undefined8 *)(lVar29 + 0x18 + lVar23);
          *puVar1 = *puVar33;
          puVar1[1] = uVar26;
          *(undefined8 *)(lVar29 + 0x28 + lVar23) =
               *(undefined8 *)((longlong)pvVar20 + lVar23 + 0x28);
          uVar19 = uVar19 + 2;
          lVar23 = lVar23 + 0x30;
        } while ((uVar32 & 0xfffffffffffffffe) != uVar19);
      }
      if ((uVar32 & 1) != 0) {
        lVar23 = uVar19 * 0x18;
        *(undefined8 *)(lVar29 + 0x10 + lVar23) = *(undefined8 *)((longlong)pvVar20 + lVar23 + 0x10)
        ;
        uVar26 = ((undefined8 *)((longlong)pvVar20 + lVar23))[1];
        *(undefined8 *)(lVar29 + lVar23) = *(undefined8 *)((longlong)pvVar20 + lVar23);
        ((undefined8 *)(lVar29 + lVar23))[1] = uVar26;
      }
LAB_180220d6b:
      free(pvVar20);
    }
    local_88[0x211f] = lVar29;
    local_88[0x2121] = uVar30;
  }
  local_6c8 = local_88 + 1;
  local_6c0 = (void *)((longlong)local_88 + 0x3cc);
  local_98 = local_88 + 0x11b;
  local_c0 = local_88 + 0x367f;
  for (lVar29 = 0x1b3f8; lVar29 != 0x1be78; lVar29 = lVar29 + 0x150) {
    if (*(ulonglong *)((longlong)local_88 + lVar29 + 0x10) < uVar30) {
      lVar23 = thunk_FUN_1804d5294(lVar24);
      pvVar20 = *(void **)((longlong)local_88 + lVar29);
      uVar32 = *(ulonglong *)((longlong)local_88 + lVar29 + 8);
      if (uVar32 == 0) {
        if (pvVar20 != (void *)0x0) goto LAB_180220e9b;
      }
      else {
        if (uVar32 == 1) {
          uVar19 = 0;
        }
        else {
          lVar31 = 0;
          uVar19 = 0;
          do {
            *(undefined8 *)(lVar23 + 0x10 + lVar31) =
                 *(undefined8 *)((longlong)pvVar20 + lVar31 + 0x10);
            uVar26 = ((undefined8 *)((longlong)pvVar20 + lVar31))[1];
            *(undefined8 *)(lVar23 + lVar31) = *(undefined8 *)((longlong)pvVar20 + lVar31);
            ((undefined8 *)(lVar23 + lVar31))[1] = uVar26;
            puVar33 = (undefined8 *)((longlong)pvVar20 + lVar31 + 0x18);
            uVar26 = puVar33[1];
            puVar1 = (undefined8 *)(lVar23 + 0x18 + lVar31);
            *puVar1 = *puVar33;
            puVar1[1] = uVar26;
            *(undefined8 *)(lVar23 + 0x28 + lVar31) =
                 *(undefined8 *)((longlong)pvVar20 + lVar31 + 0x28);
            uVar19 = uVar19 + 2;
            lVar31 = lVar31 + 0x30;
          } while ((uVar32 & 0xfffffffffffffffe) != uVar19);
        }
        if ((uVar32 & 1) != 0) {
          lVar31 = uVar19 * 0x18;
          *(undefined8 *)(lVar23 + 0x10 + lVar31) =
               *(undefined8 *)((longlong)pvVar20 + lVar31 + 0x10);
          uVar26 = ((undefined8 *)((longlong)pvVar20 + lVar31))[1];
          *(undefined8 *)(lVar23 + lVar31) = *(undefined8 *)((longlong)pvVar20 + lVar31);
          ((undefined8 *)(lVar23 + lVar31))[1] = uVar26;
        }
LAB_180220e9b:
        free(pvVar20);
      }
      *(longlong *)((longlong)local_88 + lVar29) = lVar23;
      *(ulonglong *)((longlong)local_88 + lVar29 + 0x10) = uVar30;
    }
    if (*(ulonglong *)((longlong)local_88 + lVar29 + 0x28) < uVar30) {
      lVar23 = thunk_FUN_1804d5294(lVar24);
      pvVar20 = *(void **)((longlong)local_88 + lVar29 + 0x18);
      uVar32 = *(ulonglong *)((longlong)local_88 + lVar29 + 0x20);
      if (uVar32 == 0) {
        if (pvVar20 != (void *)0x0) goto LAB_180220f5b;
      }
      else {
        if (uVar32 == 1) {
          uVar19 = 0;
        }
        else {
          lVar31 = 0;
          uVar19 = 0;
          do {
            *(undefined8 *)(lVar23 + 0x10 + lVar31) =
                 *(undefined8 *)((longlong)pvVar20 + lVar31 + 0x10);
            uVar26 = ((undefined8 *)((longlong)pvVar20 + lVar31))[1];
            *(undefined8 *)(lVar23 + lVar31) = *(undefined8 *)((longlong)pvVar20 + lVar31);
            ((undefined8 *)(lVar23 + lVar31))[1] = uVar26;
            puVar33 = (undefined8 *)((longlong)pvVar20 + lVar31 + 0x18);
            uVar26 = puVar33[1];
            puVar1 = (undefined8 *)(lVar23 + 0x18 + lVar31);
            *puVar1 = *puVar33;
            puVar1[1] = uVar26;
            *(undefined8 *)(lVar23 + 0x28 + lVar31) =
                 *(undefined8 *)((longlong)pvVar20 + lVar31 + 0x28);
            uVar19 = uVar19 + 2;
            lVar31 = lVar31 + 0x30;
          } while ((uVar32 & 0xfffffffffffffffe) != uVar19);
        }
        if ((uVar32 & 1) != 0) {
          lVar31 = uVar19 * 0x18;
          *(undefined8 *)(lVar23 + 0x10 + lVar31) =
               *(undefined8 *)((longlong)pvVar20 + lVar31 + 0x10);
          uVar26 = ((undefined8 *)((longlong)pvVar20 + lVar31))[1];
          *(undefined8 *)(lVar23 + lVar31) = *(undefined8 *)((longlong)pvVar20 + lVar31);
          ((undefined8 *)(lVar23 + lVar31))[1] = uVar26;
        }
LAB_180220f5b:
        free(pvVar20);
      }
      *(longlong *)((longlong)local_88 + lVar29 + 0x18) = lVar23;
      *(ulonglong *)((longlong)local_88 + lVar29 + 0x28) = uVar30;
    }
    if (*(ulonglong *)((longlong)local_88 + lVar29 + 0x40) < uVar30) {
      lVar23 = thunk_FUN_1804d5294(lVar24);
      pvVar20 = *(void **)((longlong)local_88 + lVar29 + 0x30);
      uVar32 = *(ulonglong *)((longlong)local_88 + lVar29 + 0x38);
      if (uVar32 == 0) {
        if (pvVar20 != (void *)0x0) goto LAB_180220dc7;
      }
      else {
        if (uVar32 == 1) {
          uVar19 = 0;
        }
        else {
          lVar31 = 0;
          uVar19 = 0;
          do {
            *(undefined8 *)(lVar23 + 0x10 + lVar31) =
                 *(undefined8 *)((longlong)pvVar20 + lVar31 + 0x10);
            uVar26 = ((undefined8 *)((longlong)pvVar20 + lVar31))[1];
            *(undefined8 *)(lVar23 + lVar31) = *(undefined8 *)((longlong)pvVar20 + lVar31);
            ((undefined8 *)(lVar23 + lVar31))[1] = uVar26;
            puVar33 = (undefined8 *)((longlong)pvVar20 + lVar31 + 0x18);
            uVar26 = puVar33[1];
            puVar1 = (undefined8 *)(lVar23 + 0x18 + lVar31);
            *puVar1 = *puVar33;
            puVar1[1] = uVar26;
            *(undefined8 *)(lVar23 + 0x28 + lVar31) =
                 *(undefined8 *)((longlong)pvVar20 + lVar31 + 0x28);
            uVar19 = uVar19 + 2;
            lVar31 = lVar31 + 0x30;
          } while ((uVar32 & 0xfffffffffffffffe) != uVar19);
        }
        if ((uVar32 & 1) != 0) {
          lVar31 = uVar19 * 0x18;
          *(undefined8 *)(lVar23 + 0x10 + lVar31) =
               *(undefined8 *)((longlong)pvVar20 + lVar31 + 0x10);
          uVar26 = ((undefined8 *)((longlong)pvVar20 + lVar31))[1];
          *(undefined8 *)(lVar23 + lVar31) = *(undefined8 *)((longlong)pvVar20 + lVar31);
          ((undefined8 *)(lVar23 + lVar31))[1] = uVar26;
        }
LAB_180220dc7:
        free(pvVar20);
      }
      *(longlong *)((longlong)local_88 + lVar29 + 0x30) = lVar23;
      *(ulonglong *)((longlong)local_88 + lVar29 + 0x40) = uVar30;
    }
  }
  uVar30 = (ulonglong)(((param_6 >> 1) + (param_5 >> 1)) * 3 + (int)uVar30 * 4);
  if (uVar30 <= (ulonglong)local_88[0x2124]) goto LAB_18022114c;
  lVar24 = thunk_FUN_1804d5294(uVar30 * 0x50);
  puVar33 = local_88;
  pvVar20 = (void *)local_88[0x2122];
  uVar32 = local_88[0x2123];
  if (uVar32 == 0) {
    if (pvVar20 != (void *)0x0) goto LAB_180221136;
  }
  else {
    if (uVar32 == 1) {
      uVar19 = 0;
    }
    else {
      lVar29 = 0;
      uVar19 = 0;
      do {
        puVar1 = (undefined8 *)((longlong)pvVar20 + lVar29);
        uVar26 = *puVar1;
        uVar40 = puVar1[1];
        uVar41 = puVar1[2];
        uVar4 = puVar1[3];
        puVar1 = (undefined8 *)((longlong)pvVar20 + lVar29 + 0x20);
        uVar5 = *puVar1;
        uVar6 = puVar1[1];
        uVar7 = puVar1[2];
        uVar8 = puVar1[3];
        puVar1 = (undefined8 *)((longlong)pvVar20 + lVar29 + 0x30);
        uVar9 = puVar1[1];
        uVar10 = puVar1[2];
        uVar11 = puVar1[3];
        puVar2 = (undefined8 *)(lVar24 + 0x30 + lVar29);
        *puVar2 = *puVar1;
        puVar2[1] = uVar9;
        puVar2[2] = uVar10;
        puVar2[3] = uVar11;
        puVar1 = (undefined8 *)(lVar24 + 0x20 + lVar29);
        *puVar1 = uVar5;
        puVar1[1] = uVar6;
        puVar1[2] = uVar7;
        puVar1[3] = uVar8;
        puVar1 = (undefined8 *)(lVar24 + lVar29);
        *puVar1 = uVar26;
        puVar1[1] = uVar40;
        puVar1[2] = uVar41;
        puVar1[3] = uVar4;
        puVar1 = (undefined8 *)((longlong)pvVar20 + lVar29 + 0x50);
        uVar26 = puVar1[1];
        uVar40 = puVar1[2];
        uVar41 = puVar1[3];
        puVar2 = (undefined8 *)((longlong)pvVar20 + lVar29 + 0x70);
        uVar4 = *puVar2;
        uVar5 = puVar2[1];
        uVar6 = puVar2[2];
        uVar7 = puVar2[3];
        auVar37 = *(undefined1 (*) [32])((longlong)pvVar20 + lVar29 + 0x80);
        puVar2 = (undefined8 *)(lVar24 + 0x50 + lVar29);
        *puVar2 = *puVar1;
        puVar2[1] = uVar26;
        puVar2[2] = uVar40;
        puVar2[3] = uVar41;
        puVar1 = (undefined8 *)(lVar24 + 0x70 + lVar29);
        *puVar1 = uVar4;
        puVar1[1] = uVar5;
        puVar1[2] = uVar6;
        puVar1[3] = uVar7;
        *(undefined1 (*) [32])(lVar24 + 0x80 + lVar29) = auVar37;
        uVar19 = uVar19 + 2;
        lVar29 = lVar29 + 0xa0;
      } while ((uVar32 & 0xfffffffffffffffe) != uVar19);
    }
    if ((uVar32 & 1) != 0) {
      lVar29 = uVar19 * 0x50;
      puVar1 = (undefined8 *)((longlong)pvVar20 + lVar29);
      uVar26 = *puVar1;
      uVar40 = puVar1[1];
      uVar41 = puVar1[2];
      uVar4 = puVar1[3];
      puVar1 = (undefined8 *)((longlong)pvVar20 + lVar29 + 0x20);
      uVar5 = *puVar1;
      uVar6 = puVar1[1];
      uVar7 = puVar1[2];
      uVar8 = puVar1[3];
      *(undefined1 (*) [32])(lVar24 + 0x30 + lVar29) =
           *(undefined1 (*) [32])((longlong)pvVar20 + lVar29 + 0x30);
      puVar1 = (undefined8 *)(lVar24 + 0x20 + lVar29);
      *puVar1 = uVar5;
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      puVar1 = (undefined8 *)(lVar24 + lVar29);
      *puVar1 = uVar26;
      puVar1[1] = uVar40;
      puVar1[2] = uVar41;
      puVar1[3] = uVar4;
    }
LAB_180221136:
    free(pvVar20);
  }
  puVar33[0x2122] = lVar24;
  puVar33[0x2124] = uVar30;
LAB_18022114c:
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)
            FUN_1800a4660(cout_exref,"max storage buffer size ");
  vkGetPhysicalDeviceProperties(*local_a8);
  stack0xfffffffffffff82c = ZEXT828(SUB128(ZEXT812(0),4));
  local_7d8._0_4_ = 0x3b9d5a40;
  memset(&local_528,0,0x348);
  local_528 = 0x3b9bb079;
  puStack_520 = local_7d8;
  vkGetPhysicalDeviceProperties2(*local_a8,&local_528);
  uVar30 = (ulonglong)local_3e4;
  if (auStack_7c8[1] < local_3e4) {
    uVar30 = auStack_7c8[1];
  }
  fVar42 = 0.0009765625;
  pbVar22 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                      (pbVar21,(float)(longlong)uVar30 * 0.0009765625 * 0.0009765625 * 0.0009765625)
  ;
  cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                     ((basic_ios<char,std::char_traits<char>_> *)
                      (pbVar22 + *(int *)(*(longlong *)pbVar22 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put
            ((basic_ostream<char,std::char_traits<char>_> *)pbVar22,cVar15);
  std::basic_ostream<char,std::char_traits<char>_>::flush
            ((basic_ostream<char,std::char_traits<char>_> *)pbVar22);
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(cout_exref);
  stack0xfffffffffffff82c = ZEXT828(SUB128(ZEXT812(0),4));
  local_7d8._0_4_ = 0x3b9d5a40;
  memset(&local_528,0,0x348);
  local_528 = 0x3b9bb079;
  puStack_520 = local_7d8;
  vkGetPhysicalDeviceProperties2(*local_a8,&local_528);
  pbVar22 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                      (pbVar21,(float)auStack_7c8[1] * fVar42 * fVar42 * fVar42);
  cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                     ((basic_ios<char,std::char_traits<char>_> *)
                      (pbVar22 + *(int *)(*(longlong *)pbVar22 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put
            ((basic_ostream<char,std::char_traits<char>_> *)pbVar22,cVar15);
  std::basic_ostream<char,std::char_traits<char>_>::flush
            ((basic_ostream<char,std::char_traits<char>_> *)pbVar22);
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(cout_exref);
  stack0xfffffffffffff82c = ZEXT828(SUB128(ZEXT812(0),4));
  local_7d8._0_4_ = 0x3b9d5a40;
  memset(&local_528,0,0x348);
  local_528 = 0x3b9bb079;
  puStack_520 = local_7d8;
  vkGetPhysicalDeviceProperties2(*local_a8,&local_528);
  pbVar22 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                      (pbVar21,auStack_7c8[1] / 4000);
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar22,"k");
  cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                     ((basic_ios<char,std::char_traits<char>_> *)
                      (pbVar21 + *(int *)(*(longlong *)pbVar21 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put(pbVar21,cVar15);
  std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar21);
  stack0xfffffffffffff82c = ZEXT828(SUB128(ZEXT812(0),4));
  local_7d8._0_4_ = 0x3b9d5a40;
  memset(&local_528,0,0x348);
  local_528 = 0x3b9bb079;
  puStack_520 = local_7d8;
  vkGetPhysicalDeviceProperties2(*local_a8);
  uVar30 = auStack_7c8[1];
  stack0xfffffffffffff82c = ZEXT828(SUB128(ZEXT812(0),4));
  local_7d8._0_4_ = 0x3b9d5a40;
  memset(&local_528,0,0x348);
  local_528 = 0x3b9bb079;
  puStack_520 = local_7d8;
  vkGetPhysicalDeviceProperties2(*local_a8,&local_528);
  uVar18 = (uint)(((auStack_7c8[1] & 0xfffffffffffffffc) / 6 & 0xffffffff) / 0xc000);
  uVar27 = (uint)local_a0;
  if (uVar27 <= uVar18) {
    uVar18 = uVar27;
  }
  *(uint *)((longlong)local_88 + 0x1be7c) = uVar18;
  if (uVar18 == 0) {
    FUN_1800a3ca0(local_868,
                  "The GPU\'s maximum Vulkan buffer allocation is too small for terrain meshes.");
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_868,(ThrowInfo *)&DAT_1805382b0);
  }
  uVar18 = ((uVar27 + uVar18) - 1) / uVar18;
  *(uint *)(local_88 + 0x37cf) = uVar18;
  if (8 < uVar18) {
    FUN_1800a3ca0(local_850,
                  "The selected view distance exceeds this GPU\'s supported buffer allocation limits. Lower View Distance in Wollay Launcher."
                 );
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_850,(ThrowInfo *)&DAT_1805382b0);
  }
  pbVar22 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                      ((basic_ostream<char,std::char_traits<char>_> *)cout_exref,uVar18);
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar22," buffers");
  cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                     ((basic_ios<char,std::char_traits<char>_> *)
                      (pbVar21 + *(int *)(*(longlong *)pbVar21 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put(pbVar21,cVar15);
  std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar21);
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)
            FUN_1800a4660(cout_exref,"geometry allocation bytes: positions=");
  _Var3 = local_a0 * 0x30000;
  pbVar22 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar21,_Var3);
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar22," colors=");
  pbVar22 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar21,_Var3);
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar22," indices=");
  pbVar22 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar21,local_a0 * 0x48000)
  ;
  cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                     ((basic_ios<char,std::char_traits<char>_> *)
                      (pbVar22 + *(int *)(*(longlong *)pbVar22 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put
            ((basic_ostream<char,std::char_traits<char>_> *)pbVar22,cVar15);
  std::basic_ostream<char,std::char_traits<char>_>::flush
            ((basic_ostream<char,std::char_traits<char>_> *)pbVar22);
  fVar39 = (float)uVar30 * fVar42 * fVar42 * fVar42;
  uVar30 = 0;
  uVar27 = 0;
  uVar18 = *(uint *)(local_88 + 0x37cf);
  if (uVar18 != 0) {
    do {
      iVar17 = (int)local_a0 - *(int *)((longlong)local_88 + 0x1be7c) * uVar27;
      if (uVar27 != uVar18 - 1) {
        iVar17 = *(int *)((longlong)local_88 + 0x1be7c);
      }
      local_c8 = uVar30;
      pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(cout_exref,"construct index buffer ");
      pbVar22 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar21,uVar27);
      pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar22,&DAT_18052cd84)
      ;
      lVar24 = (ulonglong)(uint)(iVar17 * 0x12000) * 4;
      pbVar22 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                          (pbVar21,(float)lVar24 * fVar42 * fVar42 * fVar42);
      pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar22,&DAT_18052cd87)
      ;
      pbVar22 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar21,fVar39);
      cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                         ((basic_ios<char,std::char_traits<char>_> *)
                          (pbVar22 + *(int *)(*(longlong *)pbVar22 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar22,cVar15);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar22);
      puVar33 = local_c0;
      uVar30 = (ulonglong)uVar27;
      if (*(char *)(local_c0 + uVar30 * 0x2a + 0x13) == '\x01') {
        FUN_18024d280(local_c0 + uVar30 * 0x2a + 9);
      }
      uVar26 = *local_a8;
      uVar40 = *local_90;
      puVar33[uVar30 * 0x2a + 9] = uVar40;
      puVar33[uVar30 * 0x2a + 10] = lVar24;
      local_b0 = puVar33 + uVar30 * 0x2a + 0xb;
      FUN_18024f390(local_b0,uVar40,uVar26,lVar24,1,6,1);
      FUN_18024f390(puVar33 + uVar30 * 0x2a + 0xf,uVar40,uVar26,puVar33[uVar30 * 0x2a + 10],0x42,1,0
                   );
      *(undefined1 *)(puVar33 + uVar30 * 0x2a + 0x13) = 1;
      if ((((puVar33[uVar30 * 0x2a + 0xf] == 0) || (puVar33[uVar30 * 0x2a + 0x10] == 0)) ||
          (puVar33[uVar30 * 0x2a + 0xb] == 0)) || (puVar33[uVar30 * 0x2a + 0xc] == 0)) {
        pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)
                  FUN_1800a4660(cout_exref,"index buffer construction failed!");
        cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                           ((basic_ios<char,std::char_traits<char>_> *)
                            (pbVar21 + *(int *)(*(longlong *)pbVar21 + 4)),'\n');
        std::basic_ostream<char,std::char_traits<char>_>::put(pbVar21,cVar15);
        std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar21);
      }
      pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(cout_exref,"construct vertex buffer ");
      pbVar22 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar21,uVar27);
      pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar22,&DAT_18052cd84)
      ;
      lVar29 = (ulonglong)(uint)(iVar17 * 0xc000) * 4;
      pbVar22 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                          (pbVar21,(float)lVar29 * fVar42 * fVar42 * fVar42);
      pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar22,&DAT_18052cd87)
      ;
      pbVar22 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar21,fVar39);
      cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                         ((basic_ios<char,std::char_traits<char>_> *)
                          (pbVar22 + *(int *)(*(longlong *)pbVar22 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar22,cVar15);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar22);
      if (*(char *)(puVar33 + uVar30 * 0x2a + 0x1e) == '\x01') {
        FUN_18024d280(puVar33 + uVar30 * 0x2a + 0x14);
      }
      uVar26 = *local_a8;
      uVar40 = *local_90;
      puVar33[uVar30 * 0x2a + 0x14] = uVar40;
      puVar33[uVar30 * 0x2a + 0x15] = lVar29;
      local_b0 = puVar33 + uVar30 * 0x2a + 0x16;
      FUN_18024f390(local_b0,uVar40,uVar26,lVar29,1,6,1);
      FUN_18024f390(puVar33 + uVar30 * 0x2a + 0x1a,uVar40,uVar26,puVar33[uVar30 * 0x2a + 0x15],0x82,
                    1,0);
      *(undefined1 *)(puVar33 + uVar30 * 0x2a + 0x1e) = 1;
      if (((puVar33[uVar30 * 0x2a + 0x1a] == 0) || (puVar33[uVar30 * 0x2a + 0x1b] == 0)) ||
         ((puVar33[uVar30 * 0x2a + 0x16] == 0 || (puVar33[uVar30 * 0x2a + 0x17] == 0)))) {
        pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)
                  FUN_1800a4660(cout_exref,"vertex position buffer construction failed!");
        cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                           ((basic_ios<char,std::char_traits<char>_> *)
                            (pbVar21 + *(int *)(*(longlong *)pbVar21 + 4)),'\n');
        std::basic_ostream<char,std::char_traits<char>_>::put(pbVar21,cVar15);
        std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar21);
      }
      if (*(char *)(puVar33 + uVar30 * 0x2a + 0x29) == '\x01') {
        FUN_18024d280(puVar33 + uVar30 * 0x2a + 0x1f);
      }
      uVar26 = *local_a8;
      uVar40 = *local_90;
      puVar33[uVar30 * 0x2a + 0x1f] = uVar40;
      puVar33[uVar30 * 0x2a + 0x20] = lVar29;
      local_b0 = puVar33 + uVar30 * 0x2a + 0x21;
      FUN_18024f390(local_b0,uVar40,uVar26,lVar29,1,6,1);
      FUN_18024f390(puVar33 + uVar30 * 0x2a + 0x25,uVar40,uVar26,puVar33[uVar30 * 0x2a + 0x20],0x82,
                    1,0);
      *(undefined1 *)(puVar33 + uVar30 * 0x2a + 0x29) = 1;
      if (((puVar33[uVar30 * 0x2a + 0x25] == 0) || (puVar33[uVar30 * 0x2a + 0x26] == 0)) ||
         ((puVar33[uVar30 * 0x2a + 0x21] == 0 || (puVar33[uVar30 * 0x2a + 0x22] == 0)))) {
        pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)
                  FUN_1800a4660(cout_exref,"vertex color buffer construction failed!");
        cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                           ((basic_ios<char,std::char_traits<char>_> *)
                            (pbVar21 + *(int *)(*(longlong *)pbVar21 + 4)),'\n');
        std::basic_ostream<char,std::char_traits<char>_>::put(pbVar21,cVar15);
        std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar21);
      }
      pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(cout_exref,"total size: ");
      uVar30 = lVar24 + local_c8 + (ulonglong)(uint)(iVar17 * 0xc000) * 8;
      pbVar22 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                          (pbVar21,(float)uVar30 * fVar42 * fVar42 * fVar42);
      pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar22,&DAT_1805277cf)
      ;
      cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                         ((basic_ios<char,std::char_traits<char>_> *)
                          (pbVar21 + *(int *)(*(longlong *)pbVar21 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put(pbVar21,cVar15);
      std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar21);
      uVar27 = uVar27 + 1;
      uVar18 = *(uint *)(local_88 + 0x37cf);
    } while (uVar27 < uVar18);
  }
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)
            FUN_1800a4660(cout_exref,"construct mesh buffer");
  cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                     ((basic_ios<char,std::char_traits<char>_> *)
                      (pbVar21 + *(int *)(*(longlong *)pbVar21 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put(pbVar21,cVar15);
  std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar21);
  puVar33 = local_88;
  if (*(char *)(local_88 + 0x367e) == '\x01') {
    FUN_18024d280(local_d0);
  }
  uVar26 = puVar33[0x10c];
  uVar40 = puVar33[0x10e];
  puVar33[0x3674] = uVar40;
  puVar33[0x3675] = local_a0 << 5;
  local_a8 = puVar33 + 0x3676;
  FUN_18024f390(local_a8,uVar40,uVar26,local_a0 << 5,1,6,1);
  puVar1 = local_88;
  puVar33 = local_88 + 0x367a;
  FUN_18024f390(puVar33,uVar40,uVar26,local_88[0x3675],0x22,1,0);
  *(undefined1 *)(puVar1 + 0x367e) = 1;
  if ((((puVar1[0x367a] == 0) || (local_88[0x367b] == 0)) || (local_88[0x3676] == 0)) ||
     (local_88[0x3677] == 0)) {
    pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"mesh buffer construction failed!");
    cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                       ((basic_ios<char,std::char_traits<char>_> *)
                        (pbVar21 + *(int *)(*(longlong *)pbVar21 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put(pbVar21,cVar15);
    std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar21);
  }
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(cout_exref,"ok");
  cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                     ((basic_ios<char,std::char_traits<char>_> *)
                      (pbVar21 + *(int *)(*(longlong *)pbVar21 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put(pbVar21,cVar15);
  std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar21);
  local_528 = 0;
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0;
  auStack_514[0] = 0;
  auStack_514[1] = 0;
  auStack_514[2] = 0;
  pcVar25 = (char *)FUN_1804d5294(0x20);
  puVar1 = local_98;
  local_528 = SUB84(pcVar25,0);
  uStack_524 = (undefined4)((ulonglong)pcVar25 >> 0x20);
  uStack_518 = 0x16;
  auStack_514[0] = 0;
  auStack_514[1] = 0x1f;
  auStack_514[2] = 0;
  builtin_strncpy(pcVar25,"shaders/reset.comp.spv",0x17);
  FUN_18024cda0(&local_528,local_98);
  FUN_180235d40(local_1a8,local_90,puVar1);
  if (0xf < CONCAT44(auStack_514[2],auStack_514[1])) {
    pvVar12 = (void *)CONCAT44(uStack_524,local_528);
    pvVar20 = pvVar12;
    if ((0xfff < CONCAT44(auStack_514[2],auStack_514[1]) + 1) &&
       (pvVar20 = *(void **)((longlong)pvVar12 + -8),
       0x1f < (ulonglong)((longlong)pvVar12 + (-8 - (longlong)pvVar20)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar20);
  }
  local_528 = 0;
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0;
  auStack_514[0] = 0;
  auStack_514[1] = 0;
  auStack_514[2] = 0;
  pcVar25 = (char *)FUN_1804d5294(0x20);
  puVar1 = local_98;
  local_528 = SUB84(pcVar25,0);
  uStack_524 = (undefined4)((ulonglong)pcVar25 >> 0x20);
  uStack_518 = 0x15;
  auStack_514[0] = 0;
  auStack_514[1] = 0x1f;
  auStack_514[2] = 0;
  builtin_strncpy(pcVar25,"shaders/draw.comp.spv",0x16);
  FUN_18024cda0(&local_528,local_98);
  FUN_180235d40(local_1a0,local_90,puVar1);
  if (0xf < CONCAT44(auStack_514[2],auStack_514[1])) {
    pvVar12 = (void *)CONCAT44(uStack_524,local_528);
    pvVar20 = pvVar12;
    if ((0xfff < CONCAT44(auStack_514[2],auStack_514[1]) + 1) &&
       (pvVar20 = *(void **)((longlong)pvVar12 + -8),
       0x1f < (ulonglong)((longlong)pvVar12 + (-8 - (longlong)pvVar20)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar20);
  }
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(cout_exref,"1");
  cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                     ((basic_ios<char,std::char_traits<char>_> *)
                      (pbVar21 + *(int *)(*(longlong *)pbVar21 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put(pbVar21,cVar15);
  std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar21);
  local_528 = 0;
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0;
  auStack_514[0] = 0;
  auStack_514[1] = 0;
  auStack_514[2] = 0;
  pcVar25 = (char *)FUN_1804d5294(0x20);
  puVar1 = local_98;
  local_528 = SUB84(pcVar25,0);
  uStack_524 = (undefined4)((ulonglong)pcVar25 >> 0x20);
  uStack_518 = 0x16;
  auStack_514[0] = 0;
  auStack_514[1] = 0x1f;
  auStack_514[2] = 0;
  builtin_strncpy(pcVar25,"shaders/solid.vert.spv",0x17);
  FUN_18024cda0(&local_528,local_98);
  FUN_180235d40(local_198,local_90,puVar1);
  if (0xf < CONCAT44(auStack_514[2],auStack_514[1])) {
    pvVar12 = (void *)CONCAT44(uStack_524,local_528);
    pvVar20 = pvVar12;
    if ((0xfff < CONCAT44(auStack_514[2],auStack_514[1]) + 1) &&
       (pvVar20 = *(void **)((longlong)pvVar12 + -8),
       0x1f < (ulonglong)((longlong)pvVar12 + (-8 - (longlong)pvVar20)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar20);
  }
  local_528 = 0;
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0;
  auStack_514[0] = 0;
  auStack_514[1] = 0;
  auStack_514[2] = 0;
  pcVar25 = (char *)FUN_1804d5294(0x20);
  puVar1 = local_98;
  local_528 = SUB84(pcVar25,0);
  uStack_524 = (undefined4)((ulonglong)pcVar25 >> 0x20);
  uStack_518 = 0x18;
  auStack_514[0] = 0;
  auStack_514[1] = 0x1f;
  auStack_514[2] = 0;
  builtin_strncpy(pcVar25,"shaders/journal.vert.spv",0x19);
  FUN_18024cda0(&local_528,local_98);
  FUN_180235d40(local_190,local_90,puVar1);
  if (0xf < CONCAT44(auStack_514[2],auStack_514[1])) {
    pvVar12 = (void *)CONCAT44(uStack_524,local_528);
    pvVar20 = pvVar12;
    if ((0xfff < CONCAT44(auStack_514[2],auStack_514[1]) + 1) &&
       (pvVar20 = *(void **)((longlong)pvVar12 + -8),
       0x1f < (ulonglong)((longlong)pvVar12 + (-8 - (longlong)pvVar20)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar20);
  }
  local_528 = 0;
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0;
  auStack_514[0] = 0;
  auStack_514[1] = 0;
  auStack_514[2] = 0;
  pcVar25 = (char *)FUN_1804d5294(0x20);
  puVar1 = local_98;
  local_528 = SUB84(pcVar25,0);
  uStack_524 = (undefined4)((ulonglong)pcVar25 >> 0x20);
  uStack_518 = 0x18;
  auStack_514[0] = 0;
  auStack_514[1] = 0x1f;
  auStack_514[2] = 0;
  builtin_strncpy(pcVar25,"shaders/journal.frag.spv",0x19);
  FUN_18024cda0(&local_528,local_98);
  FUN_180235d40(local_188,local_90,puVar1);
  if (0xf < CONCAT44(auStack_514[2],auStack_514[1])) {
    pvVar12 = (void *)CONCAT44(uStack_524,local_528);
    pvVar20 = pvVar12;
    if ((0xfff < CONCAT44(auStack_514[2],auStack_514[1]) + 1) &&
       (pvVar20 = *(void **)((longlong)pvVar12 + -8),
       0x1f < (ulonglong)((longlong)pvVar12 + (-8 - (longlong)pvVar20)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar20);
  }
  local_528 = 0;
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0;
  auStack_514[0] = 0;
  auStack_514[1] = 0;
  auStack_514[2] = 0;
  pcVar25 = (char *)FUN_1804d5294(0x20);
  puVar1 = local_98;
  local_528 = SUB84(pcVar25,0);
  uStack_524 = (undefined4)((ulonglong)pcVar25 >> 0x20);
  uStack_518 = 0x16;
  auStack_514[0] = 0;
  auStack_514[1] = 0x1f;
  auStack_514[2] = 0;
  builtin_strncpy(pcVar25,"shaders/water.vert.spv",0x17);
  FUN_18024cda0(&local_528,local_98);
  FUN_180235d40(local_180,local_90,puVar1);
  if (0xf < CONCAT44(auStack_514[2],auStack_514[1])) {
    pvVar12 = (void *)CONCAT44(uStack_524,local_528);
    pvVar20 = pvVar12;
    if ((0xfff < CONCAT44(auStack_514[2],auStack_514[1]) + 1) &&
       (pvVar20 = *(void **)((longlong)pvVar12 + -8),
       0x1f < (ulonglong)((longlong)pvVar12 + (-8 - (longlong)pvVar20)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar20);
  }
  local_528 = 0;
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0;
  auStack_514[0] = 0;
  auStack_514[1] = 0;
  auStack_514[2] = 0;
  pcVar25 = (char *)FUN_1804d5294(0x20);
  puVar1 = local_98;
  local_528 = SUB84(pcVar25,0);
  uStack_524 = (undefined4)((ulonglong)pcVar25 >> 0x20);
  uStack_518 = 0x17;
  auStack_514[0] = 0;
  auStack_514[1] = 0x1f;
  auStack_514[2] = 0;
  builtin_strncpy(pcVar25,"shaders/leaves.vert.spv",0x18);
  FUN_18024cda0(&local_528,local_98);
  FUN_180235d40(local_178,local_90,puVar1);
  if (0xf < CONCAT44(auStack_514[2],auStack_514[1])) {
    pvVar12 = (void *)CONCAT44(uStack_524,local_528);
    pvVar20 = pvVar12;
    if ((0xfff < CONCAT44(auStack_514[2],auStack_514[1]) + 1) &&
       (pvVar20 = *(void **)((longlong)pvVar12 + -8),
       0x1f < (ulonglong)((longlong)pvVar12 + (-8 - (longlong)pvVar20)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar20);
  }
  local_528 = 0;
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0;
  auStack_514[0] = 0;
  auStack_514[1] = 0;
  auStack_514[2] = 0;
  pcVar25 = (char *)FUN_1804d5294(0x20);
  puVar1 = local_98;
  local_528 = SUB84(pcVar25,0);
  uStack_524 = (undefined4)((ulonglong)pcVar25 >> 0x20);
  uStack_518 = 0x18;
  auStack_514[0] = 0;
  auStack_514[1] = 0x1f;
  auStack_514[2] = 0;
  builtin_strncpy(pcVar25,"shaders/foliage.vert.spv",0x19);
  FUN_18024cda0(&local_528,local_98);
  FUN_180235d40(local_170,local_90,puVar1);
  if (0xf < CONCAT44(auStack_514[2],auStack_514[1])) {
    pvVar12 = (void *)CONCAT44(uStack_524,local_528);
    pvVar20 = pvVar12;
    if ((0xfff < CONCAT44(auStack_514[2],auStack_514[1]) + 1) &&
       (pvVar20 = *(void **)((longlong)pvVar12 + -8),
       0x1f < (ulonglong)((longlong)pvVar12 + (-8 - (longlong)pvVar20)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar20);
  }
  local_528 = 0;
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0;
  auStack_514[0] = 0;
  auStack_514[1] = 0;
  auStack_514[2] = 0;
  pcVar25 = (char *)FUN_1804d5294(0x20);
  puVar1 = local_98;
  local_528 = SUB84(pcVar25,0);
  uStack_524 = (undefined4)((ulonglong)pcVar25 >> 0x20);
  uStack_518 = 0x18;
  auStack_514[0] = 0;
  auStack_514[1] = 0x1f;
  auStack_514[2] = 0;
  builtin_strncpy(pcVar25,"shaders/details.vert.spv",0x19);
  FUN_18024cda0(&local_528,local_98);
  FUN_180235d40(local_168,local_90,puVar1);
  if (0xf < CONCAT44(auStack_514[2],auStack_514[1])) {
    pvVar12 = (void *)CONCAT44(uStack_524,local_528);
    pvVar20 = pvVar12;
    if ((0xfff < CONCAT44(auStack_514[2],auStack_514[1]) + 1) &&
       (pvVar20 = *(void **)((longlong)pvVar12 + -8),
       0x1f < (ulonglong)((longlong)pvVar12 + (-8 - (longlong)pvVar20)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar20);
  }
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(cout_exref,"2");
  cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                     ((basic_ios<char,std::char_traits<char>_> *)
                      (pbVar21 + *(int *)(*(longlong *)pbVar21 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put(pbVar21,cVar15);
  std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar21);
  local_528 = 0;
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0;
  auStack_514[0] = 0;
  auStack_514[1] = 0;
  auStack_514[2] = 0;
  pcVar25 = (char *)FUN_1804d5294(0x20);
  puVar1 = local_98;
  local_528 = SUB84(pcVar25,0);
  uStack_524 = (undefined4)((ulonglong)pcVar25 >> 0x20);
  uStack_518 = 0x16;
  auStack_514[0] = 0;
  auStack_514[1] = 0x1f;
  auStack_514[2] = 0;
  builtin_strncpy(pcVar25,"shaders/solid.frag.spv",0x17);
  FUN_18024cda0(&local_528,local_98);
  FUN_180235d40(local_160,local_90,puVar1);
  if (0xf < CONCAT44(auStack_514[2],auStack_514[1])) {
    pvVar12 = (void *)CONCAT44(uStack_524,local_528);
    pvVar20 = pvVar12;
    if ((0xfff < CONCAT44(auStack_514[2],auStack_514[1]) + 1) &&
       (pvVar20 = *(void **)((longlong)pvVar12 + -8),
       0x1f < (ulonglong)((longlong)pvVar12 + (-8 - (longlong)pvVar20)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar20);
  }
  local_528 = 0;
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0;
  auStack_514[0] = 0;
  auStack_514[1] = 0;
  auStack_514[2] = 0;
  pcVar25 = (char *)FUN_1804d5294(0x20);
  puVar1 = local_98;
  local_528 = SUB84(pcVar25,0);
  uStack_524 = (undefined4)((ulonglong)pcVar25 >> 0x20);
  uStack_518 = 0x16;
  auStack_514[0] = 0;
  auStack_514[1] = 0x1f;
  auStack_514[2] = 0;
  builtin_strncpy(pcVar25,"shaders/water.frag.spv",0x17);
  FUN_18024cda0(&local_528,local_98);
  FUN_180235d40(local_158,local_90,puVar1);
  if (0xf < CONCAT44(auStack_514[2],auStack_514[1])) {
    pvVar12 = (void *)CONCAT44(uStack_524,local_528);
    pvVar20 = pvVar12;
    if ((0xfff < CONCAT44(auStack_514[2],auStack_514[1]) + 1) &&
       (pvVar20 = *(void **)((longlong)pvVar12 + -8),
       0x1f < (ulonglong)((longlong)pvVar12 + (-8 - (longlong)pvVar20)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar20);
  }
  local_528 = 0;
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0;
  auStack_514[0] = 0;
  auStack_514[1] = 0;
  auStack_514[2] = 0;
  pcVar25 = (char *)FUN_1804d5294(0x20);
  puVar1 = local_98;
  local_528 = SUB84(pcVar25,0);
  uStack_524 = (undefined4)((ulonglong)pcVar25 >> 0x20);
  uStack_518 = 0x16;
  auStack_514[0] = 0;
  auStack_514[1] = 0x1f;
  auStack_514[2] = 0;
  builtin_strncpy(pcVar25,"shaders/glass.frag.spv",0x17);
  FUN_18024cda0(&local_528,local_98);
  FUN_180235d40(local_150,local_90,puVar1);
  if (0xf < CONCAT44(auStack_514[2],auStack_514[1])) {
    pvVar12 = (void *)CONCAT44(uStack_524,local_528);
    pvVar20 = pvVar12;
    if ((0xfff < CONCAT44(auStack_514[2],auStack_514[1]) + 1) &&
       (pvVar20 = *(void **)((longlong)pvVar12 + -8),
       0x1f < (ulonglong)((longlong)pvVar12 + (-8 - (longlong)pvVar20)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar20);
  }
  local_528 = 0;
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0;
  auStack_514[0] = 0;
  auStack_514[1] = 0;
  auStack_514[2] = 0;
  pcVar25 = (char *)FUN_1804d5294(0x20);
  puVar1 = local_98;
  local_528 = SUB84(pcVar25,0);
  uStack_524 = (undefined4)((ulonglong)pcVar25 >> 0x20);
  uStack_518 = 0x16;
  auStack_514[0] = 0;
  auStack_514[1] = 0x1f;
  auStack_514[2] = 0;
  builtin_strncpy(pcVar25,"shaders/metal.frag.spv",0x17);
  FUN_18024cda0(&local_528,local_98);
  FUN_180235d40(local_148,local_90,puVar1);
  if (0xf < CONCAT44(auStack_514[2],auStack_514[1])) {
    pvVar12 = (void *)CONCAT44(uStack_524,local_528);
    pvVar20 = pvVar12;
    if ((0xfff < CONCAT44(auStack_514[2],auStack_514[1]) + 1) &&
       (pvVar20 = *(void **)((longlong)pvVar12 + -8),
       0x1f < (ulonglong)((longlong)pvVar12 + (-8 - (longlong)pvVar20)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar20);
  }
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(cout_exref,"3");
  cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                     ((basic_ios<char,std::char_traits<char>_> *)
                      (pbVar21 + *(int *)(*(longlong *)pbVar21 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put(pbVar21,cVar15);
  std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar21);
  local_528 = 0;
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0;
  auStack_514[0] = 0;
  auStack_514[1] = 0;
  auStack_514[2] = 0;
  pcVar25 = (char *)FUN_1804d5294(0x20);
  puVar1 = local_98;
  local_528 = SUB84(pcVar25,0);
  uStack_524 = (undefined4)((ulonglong)pcVar25 >> 0x20);
  uStack_518 = 0x1b;
  auStack_514[0] = 0;
  auStack_514[1] = 0x1f;
  auStack_514[2] = 0;
  builtin_strncpy(pcVar25,"shaders/fullscreen.vert.spv",0x1c);
  FUN_18024cda0(&local_528,local_98);
  FUN_180235d40(local_140,local_90,puVar1);
  if (0xf < CONCAT44(auStack_514[2],auStack_514[1])) {
    pvVar12 = (void *)CONCAT44(uStack_524,local_528);
    pvVar20 = pvVar12;
    if ((0xfff < CONCAT44(auStack_514[2],auStack_514[1]) + 1) &&
       (pvVar20 = *(void **)((longlong)pvVar12 + -8),
       0x1f < (ulonglong)((longlong)pvVar12 + (-8 - (longlong)pvVar20)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar20);
  }
  local_528 = 0;
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0;
  auStack_514[0] = 0;
  auStack_514[1] = 0;
  auStack_514[2] = 0;
  pcVar25 = (char *)FUN_1804d5294(0x20);
  puVar1 = local_98;
  local_528 = SUB84(pcVar25,0);
  uStack_524 = (undefined4)((ulonglong)pcVar25 >> 0x20);
  uStack_518 = 0x1d;
  auStack_514[0] = 0;
  auStack_514[1] = 0x1f;
  auStack_514[2] = 0;
  builtin_strncpy(pcVar25,"shaders/solid-shadow.vert.spv",0x1e);
  FUN_18024cda0(&local_528,local_98);
  FUN_180235d40(local_138,local_90,puVar1);
  if (0xf < CONCAT44(auStack_514[2],auStack_514[1])) {
    pvVar12 = (void *)CONCAT44(uStack_524,local_528);
    pvVar20 = pvVar12;
    if ((0xfff < CONCAT44(auStack_514[2],auStack_514[1]) + 1) &&
       (pvVar20 = *(void **)((longlong)pvVar12 + -8),
       0x1f < (ulonglong)((longlong)pvVar12 + (-8 - (longlong)pvVar20)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar20);
  }
  local_528 = 0;
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0;
  auStack_514[0] = 0;
  auStack_514[1] = 0;
  auStack_514[2] = 0;
  pcVar25 = (char *)FUN_1804d5294(0x20);
  puVar1 = local_98;
  local_528 = SUB84(pcVar25,0);
  uStack_524 = (undefined4)((ulonglong)pcVar25 >> 0x20);
  uStack_518 = 0x1e;
  auStack_514[0] = 0;
  auStack_514[1] = 0x1f;
  auStack_514[2] = 0;
  builtin_strncpy(pcVar25,"shaders/leaves-shadow.vert.spv",0x1f);
  FUN_18024cda0(&local_528,local_98);
  FUN_180235d40(local_130,local_90,puVar1);
  if (0xf < CONCAT44(auStack_514[2],auStack_514[1])) {
    pvVar12 = (void *)CONCAT44(uStack_524,local_528);
    pvVar20 = pvVar12;
    if ((0xfff < CONCAT44(auStack_514[2],auStack_514[1]) + 1) &&
       (pvVar20 = *(void **)((longlong)pvVar12 + -8),
       0x1f < (ulonglong)((longlong)pvVar12 + (-8 - (longlong)pvVar20)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar20);
  }
  local_528 = 0;
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0;
  auStack_514[0] = 0;
  auStack_514[1] = 0;
  auStack_514[2] = 0;
  pcVar25 = (char *)FUN_1804d5294(0x20);
  puVar1 = local_98;
  local_528 = SUB84(pcVar25,0);
  uStack_524 = (undefined4)((ulonglong)pcVar25 >> 0x20);
  uStack_518 = 0x1f;
  auStack_514[0] = 0;
  auStack_514[1] = 0x1f;
  auStack_514[2] = 0;
  builtin_strncpy(pcVar25,"shaders/foliage-shadow.vert.spv",0x20);
  FUN_18024cda0(&local_528,local_98);
  FUN_180235d40(local_128,local_90,puVar1);
  if (0xf < CONCAT44(auStack_514[2],auStack_514[1])) {
    pvVar12 = (void *)CONCAT44(uStack_524,local_528);
    pvVar20 = pvVar12;
    if ((0xfff < CONCAT44(auStack_514[2],auStack_514[1]) + 1) &&
       (pvVar20 = *(void **)((longlong)pvVar12 + -8),
       0x1f < (ulonglong)((longlong)pvVar12 + (-8 - (longlong)pvVar20)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar20);
  }
  local_528 = 0;
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0;
  auStack_514[0] = 0;
  auStack_514[1] = 0;
  auStack_514[2] = 0;
  pcVar25 = (char *)FUN_1804d5294(0x30);
  puVar1 = local_98;
  local_528 = SUB84(pcVar25,0);
  uStack_524 = (undefined4)((ulonglong)pcVar25 >> 0x20);
  uStack_518 = 0x25;
  auStack_514[0] = 0;
  auStack_514[1] = 0x2f;
  auStack_514[2] = 0;
  builtin_strncpy(pcVar25,"shaders/water-foliage-shadow.vert.spv",0x26);
  FUN_18024cda0(&local_528,local_98);
  FUN_180235d40(local_120,local_90,puVar1);
  if (0xf < CONCAT44(auStack_514[2],auStack_514[1])) {
    pvVar12 = (void *)CONCAT44(uStack_524,local_528);
    pvVar20 = pvVar12;
    if ((0xfff < CONCAT44(auStack_514[2],auStack_514[1]) + 1) &&
       (pvVar20 = *(void **)((longlong)pvVar12 + -8),
       0x1f < (ulonglong)((longlong)pvVar12 + (-8 - (longlong)pvVar20)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar20);
  }
  local_528 = 0;
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0;
  auStack_514[0] = 0;
  auStack_514[1] = 0;
  auStack_514[2] = 0;
  pcVar25 = (char *)FUN_1804d5294(0x20);
  puVar1 = local_98;
  local_528 = SUB84(pcVar25,0);
  uStack_524 = (undefined4)((ulonglong)pcVar25 >> 0x20);
  uStack_518 = 0x14;
  auStack_514[0] = 0;
  auStack_514[1] = 0x1f;
  auStack_514[2] = 0;
  builtin_strncpy(pcVar25,"shaders/sky.frag.spv",0x15);
  FUN_18024cda0(&local_528,local_98);
  FUN_180235d40(local_118,local_90,puVar1);
  if (0xf < CONCAT44(auStack_514[2],auStack_514[1])) {
    pvVar12 = (void *)CONCAT44(uStack_524,local_528);
    pvVar20 = pvVar12;
    if ((0xfff < CONCAT44(auStack_514[2],auStack_514[1]) + 1) &&
       (pvVar20 = *(void **)((longlong)pvVar12 + -8),
       0x1f < (ulonglong)((longlong)pvVar12 + (-8 - (longlong)pvVar20)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar20);
  }
  local_528 = 0;
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0;
  auStack_514[0] = 0;
  auStack_514[1] = 0;
  auStack_514[2] = 0;
  pcVar25 = (char *)FUN_1804d5294(0x20);
  puVar1 = local_98;
  local_528 = SUB84(pcVar25,0);
  uStack_524 = (undefined4)((ulonglong)pcVar25 >> 0x20);
  uStack_518 = 0x17;
  auStack_514[0] = 0;
  auStack_514[1] = 0x1f;
  auStack_514[2] = 0;
  builtin_strncpy(pcVar25,"shaders/filter.frag.spv",0x18);
  FUN_18024cda0(&local_528,local_98);
  FUN_180235d40(local_110,local_90,puVar1);
  puVar1 = local_88;
  if (0xf < CONCAT44(auStack_514[2],auStack_514[1])) {
    pvVar12 = (void *)CONCAT44(uStack_524,local_528);
    pvVar20 = pvVar12;
    if ((0xfff < CONCAT44(auStack_514[2],auStack_514[1]) + 1) &&
       (pvVar20 = *(void **)((longlong)pvVar12 + -8),
       0x1f < (ulonglong)((longlong)pvVar12 + (-8 - (longlong)pvVar20)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar20);
  }
  if (*(char *)((longlong)puVar1 + 0x849) == '\x01') {
    local_528 = 0;
    uStack_524 = 0;
    puStack_520 = (undefined1 *)0x0;
    uStack_518 = 0;
    auStack_514[0] = 0;
    auStack_514[1] = 0;
    auStack_514[2] = 0;
    pcVar25 = (char *)FUN_1804d5294(0x20);
    puVar1 = local_98;
    local_528 = SUB84(pcVar25,0);
    uStack_524 = (undefined4)((ulonglong)pcVar25 >> 0x20);
    uStack_518 = 0x1e;
    auStack_514[0] = 0;
    auStack_514[1] = 0x1f;
    auStack_514[2] = 0;
    builtin_strncpy(pcVar25,"shaders/bloom-extract.frag.spv",0x1f);
    FUN_18024cda0(&local_528,local_98);
    FUN_180235d40(local_e0,local_90,puVar1);
    if (0xf < CONCAT44(auStack_514[2],auStack_514[1])) {
      pvVar12 = (void *)CONCAT44(uStack_524,local_528);
      pvVar20 = pvVar12;
      if ((0xfff < CONCAT44(auStack_514[2],auStack_514[1]) + 1) &&
         (pvVar20 = *(void **)((longlong)pvVar12 + -8),
         0x1f < (ulonglong)((longlong)pvVar12 + (-8 - (longlong)pvVar20)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar20);
    }
    local_528 = 0;
    uStack_524 = 0;
    puStack_520 = (undefined1 *)0x0;
    uStack_518 = 0;
    auStack_514[0] = 0;
    auStack_514[1] = 0;
    auStack_514[2] = 0;
    pcVar25 = (char *)FUN_1804d5294(0x20);
    puVar1 = local_98;
    local_528 = SUB84(pcVar25,0);
    uStack_524 = (undefined4)((ulonglong)pcVar25 >> 0x20);
    uStack_518 = 0x1b;
    auStack_514[0] = 0;
    auStack_514[1] = 0x1f;
    auStack_514[2] = 0;
    builtin_strncpy(pcVar25,"shaders/bloom-blur.frag.spv",0x1c);
    FUN_18024cda0(&local_528,local_98);
    FUN_180235d40(local_d8,local_90,puVar1);
    if (0xf < CONCAT44(auStack_514[2],auStack_514[1])) {
      pvVar12 = (void *)CONCAT44(uStack_524,local_528);
      pvVar20 = pvVar12;
      if ((0xfff < CONCAT44(auStack_514[2],auStack_514[1]) + 1) &&
         (pvVar20 = *(void **)((longlong)pvVar12 + -8),
         0x1f < (ulonglong)((longlong)pvVar12 + (-8 - (longlong)pvVar20)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar20);
    }
  }
  local_528 = 0;
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0;
  auStack_514[0] = 0;
  auStack_514[1] = 0;
  auStack_514[2] = 0;
  pcVar25 = (char *)FUN_1804d5294(0x20);
  puVar1 = local_98;
  local_528 = SUB84(pcVar25,0);
  uStack_524 = (undefined4)((ulonglong)pcVar25 >> 0x20);
  uStack_518 = 0x16;
  auStack_514[0] = 0;
  auStack_514[1] = 0x1f;
  auStack_514[2] = 0;
  builtin_strncpy(pcVar25,"shaders/stars.frag.spv",0x17);
  FUN_18024cda0(&local_528,local_98);
  FUN_180235d40(local_108,local_90,puVar1);
  if (0xf < CONCAT44(auStack_514[2],auStack_514[1])) {
    pvVar12 = (void *)CONCAT44(uStack_524,local_528);
    pvVar20 = pvVar12;
    if ((0xfff < CONCAT44(auStack_514[2],auStack_514[1]) + 1) &&
       (pvVar20 = *(void **)((longlong)pvVar12 + -8),
       0x1f < (ulonglong)((longlong)pvVar12 + (-8 - (longlong)pvVar20)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar20);
  }
  local_528 = 0;
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0;
  auStack_514[0] = 0;
  auStack_514[1] = 0;
  auStack_514[2] = 0;
  pcVar25 = (char *)FUN_1804d5294(0x20);
  puVar1 = local_98;
  local_528 = SUB84(pcVar25,0);
  uStack_524 = (undefined4)((ulonglong)pcVar25 >> 0x20);
  uStack_518 = 0x16;
  auStack_514[0] = 0;
  auStack_514[1] = 0x1f;
  auStack_514[2] = 0;
  builtin_strncpy(pcVar25,"shaders/empty.frag.spv",0x17);
  FUN_18024cda0(&local_528,local_98);
  FUN_180235d40(local_100,local_90,puVar1);
  if (0xf < CONCAT44(auStack_514[2],auStack_514[1])) {
    pvVar12 = (void *)CONCAT44(uStack_524,local_528);
    pvVar20 = pvVar12;
    if ((0xfff < CONCAT44(auStack_514[2],auStack_514[1]) + 1) &&
       (pvVar20 = *(void **)((longlong)pvVar12 + -8),
       0x1f < (ulonglong)((longlong)pvVar12 + (-8 - (longlong)pvVar20)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar20);
  }
  local_528 = 0;
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0;
  auStack_514[0] = 0;
  auStack_514[1] = 0;
  auStack_514[2] = 0;
  pcVar25 = (char *)FUN_1804d5294(0x20);
  puVar1 = local_98;
  local_528 = SUB84(pcVar25,0);
  uStack_524 = (undefined4)((ulonglong)pcVar25 >> 0x20);
  uStack_518 = 0x15;
  auStack_514[0] = 0;
  auStack_514[1] = 0x1f;
  auStack_514[2] = 0;
  builtin_strncpy(pcVar25,"shaders/copy.frag.spv",0x16);
  puVar43 = &local_528;
  FUN_18024cda0(puVar43,local_98);
  FUN_180235d40(local_f8,local_90,puVar1);
  if (0xf < CONCAT44(auStack_514[2],auStack_514[1])) {
    pvVar12 = (void *)CONCAT44(uStack_524,local_528);
    pvVar20 = pvVar12;
    if ((0xfff < CONCAT44(auStack_514[2],auStack_514[1]) + 1) &&
       (pvVar20 = *(void **)((longlong)pvVar12 + -8),
       0x1f < (ulonglong)((longlong)pvVar12 + (-8 - (longlong)pvVar20)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar20);
  }
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)
            FUN_1800a4660(cout_exref,"create_compute_pipelines");
  cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                     ((basic_ios<char,std::char_traits<char>_> *)
                      (pbVar21 + *(int *)(*(longlong *)pbVar21 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put(pbVar21,cVar15);
  std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar21);
  FUN_180226400(local_88);
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)
            FUN_1800a4660(cout_exref,"create_voxel_pipeline");
  cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                     ((basic_ios<char,std::char_traits<char>_> *)
                      (pbVar21 + *(int *)(*(longlong *)pbVar21 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put(pbVar21,cVar15);
  std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar21);
  FUN_180226770(local_88);
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)
            FUN_1800a4660(cout_exref,"create_sky_pipeline");
  cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                     ((basic_ios<char,std::char_traits<char>_> *)
                      (pbVar21 + *(int *)(*(longlong *)pbVar21 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put(pbVar21,cVar15);
  std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar21);
  FUN_180227940(local_88);
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)
            FUN_1800a4660(cout_exref,"create_shadow_map_pipeline");
  cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                     ((basic_ios<char,std::char_traits<char>_> *)
                      (pbVar21 + *(int *)(*(longlong *)pbVar21 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put(pbVar21,cVar15);
  std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar21);
  FUN_180227bd0(local_88);
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)
            FUN_1800a4660(cout_exref,"create_filter_pipeline");
  cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                     ((basic_ios<char,std::char_traits<char>_> *)
                      (pbVar21 + *(int *)(*(longlong *)pbVar21 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put(pbVar21,cVar15);
  std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar21);
  FUN_1802282c0(local_88);
  if (*(char *)((longlong)local_88 + 0x849) == '\x01') {
    FUN_1802285a0(local_88);
  }
  FUN_180228940(local_88);
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)
            FUN_1800a4660(cout_exref,"create_copy_pipeline");
  cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                     ((basic_ios<char,std::char_traits<char>_> *)
                      (pbVar21 + *(int *)(*(longlong *)pbVar21 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put(pbVar21,cVar15);
  std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar21);
  FUN_180228c30(local_88);
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)
            FUN_1800a4660(cout_exref,"creating layers");
  cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                     ((basic_ios<char,std::char_traits<char>_> *)
                      (pbVar21 + *(int *)(*(longlong *)pbVar21 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put(pbVar21,cVar15);
  std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar21);
  FUN_180235e20(local_88,local_f0,0);
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)
            FUN_1800a4660(cout_exref,"_world_layer ok");
  cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                     ((basic_ios<char,std::char_traits<char>_> *)
                      (pbVar21 + *(int *)(*(longlong *)pbVar21 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put(pbVar21,cVar15);
  std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar21);
  FUN_180237bb0(local_88,local_e8,1);
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(cout_exref,"_hud_layer ok")
  ;
  cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                     ((basic_ios<char,std::char_traits<char>_> *)
                      (pbVar21 + *(int *)(*(longlong *)pbVar21 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put(pbVar21,cVar15);
  std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar21);
  uVar26 = FUN_180239940(local_b8);
  puVar1 = local_88;
  memcpy((void *)local_88[0x2a52],local_6c8,0x1e4);
  uVar40 = 0;
  uVar41 = 0;
  local_528 = 0;
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0x1e4;
  auStack_514[0] = 0;
  vkCmdCopyBuffer(uVar26,puVar1[0x2a4a],puVar1[0x2a4e],1,puVar43);
  puVar1 = local_88;
  memcpy((void *)local_88[0x3471],local_6c0,0x1e4);
  local_528 = (undefined4)uVar40;
  uStack_524 = (undefined4)((ulonglong)uVar40 >> 0x20);
  uStack_518 = 0x1e4;
  auStack_514[0] = 0;
  puStack_520 = (undefined1 *)uVar41;
  vkCmdCopyBuffer(uVar26,puVar1[0x3469],puVar1[0x346d],1,puVar43);
  puVar1 = (undefined8 *)local_88[0x2284];
  puVar1[4] = 0;
  puVar1[5] = 0x3f800000;
  puVar1[6] = 0;
  puVar1[7] = 0x3f80000000000000;
  *puVar1 = 0x3f800000;
  puVar1[1] = 0;
  puVar1[2] = 0x3f80000000000000;
  puVar1[3] = 0;
  local_528 = 0;
  uStack_524 = 0;
  puStack_520 = (undefined1 *)0x0;
  uStack_518 = 0x40;
  auStack_514[0] = 0;
  vkCmdCopyBuffer(uVar26,local_88[0x227c],local_88[0x2280],1,puVar43);
  vkCmdFillBuffer(uVar26,*puVar33,0,0xffffffffffffffff,(ulonglong)puVar43 & 0xffffffff00000000);
  FUN_180239a00(local_b8,local_88[0x110],uVar26);
  iVar17 = vkWaitForFences(local_88[0x212d],1,local_88 + 0x2134,1,0xffffffffffffffff);
  if (iVar17 != 0) {
    FUN_1800a80d0(&local_528,iVar17,"vkWaitForFences",0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_528,(ThrowInfo *)&DAT_180538390);
  }
  pbVar21 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(cout_exref,"ready");
  cVar15 = std::basic_ios<char,std::char_traits<char>_>::widen
                     ((basic_ios<char,std::char_traits<char>_> *)
                      (pbVar21 + *(int *)(*(longlong *)pbVar21 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put(pbVar21,cVar15);
  std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar21);
  return local_88;
}



// ===== FUN_1800a4f90 @ 1800a4f90 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined8 * FUN_1800a4f90(undefined8 *param_1,undefined8 param_2,longlong param_3,char param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  code *pcVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  basic_ostream<char,std::char_traits<char>_> *pbVar8;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar9;
  undefined8 uVar10;
  code *pcVar11;
  undefined8 uVar12;
  char *pcVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  longlong lVar16;
  uint *_Str2;
  uint local_2164;
  undefined8 *local_2160;
  undefined1 local_2158 [32];
  char *local_2138;
  undefined8 local_2130;
  undefined4 local_2128;
  undefined1 auStack_2124 [20];
  undefined1 *puStack_2110;
  undefined4 local_2108;
  undefined4 uStack_2104;
  undefined8 *local_2100;
  undefined4 local_20f8;
  undefined4 uStack_20f4;
  longlong local_20f0;
  undefined1 local_20e8 [32];
  uint local_20c8 [2080];
  ulonglong local_48;
  
  local_48 = 0x1800a4fa6;
  *param_1 = 0;
  local_2158._12_4_ = 0;
  local_2158._0_12_ = ZEXT812(0);
  local_2158._16_8_ = param_2;
  local_2158._24_4_ = 0x400000;
  local_2158._28_4_ = 0;
  local_2138 = "vk_modular";
  local_2130 = 0x40300000400000;
  auStack_2124 = ZEXT820(SUB128(ZEXT812(0),4));
  local_2108 = 0;
  uStack_2104 = 0;
  local_2100 = (undefined8 *)0x0;
  uStack_20f4 = 0;
  local_2128 = 1;
  puStack_2110 = local_2158;
  local_20f8 = *(undefined4 *)(param_3 + 0x40);
  local_2160 = param_1;
  local_20f0 = param_3;
  if (param_4 == '\0') {
    local_2108 = 0;
    local_2100 = (undefined8 *)0x0;
  }
  else {
    local_2164 = 0;
    vkEnumerateInstanceLayerProperties(&local_2164);
    uVar14 = (ulonglong)local_2164;
    if (uVar14 != 0) {
      memset(local_20c8,0,uVar14 * 0x208);
    }
    local_48 = uVar14;
    vkEnumerateInstanceLayerProperties(&local_2164,local_20c8);
    if (DAT_18057f718 != 0) {
      if (local_48 == 0) {
LAB_1800a50fe:
        FUN_1800a4660(cout_exref,
                      "Warning: Validation layer VK_LAYER_KHRONOS_validation not found. Disabling validation.\n"
                     );
        local_2108 = 0;
        local_2100 = (undefined8 *)0x0;
        goto LAB_1800a5118;
      }
      puVar15 = &DAT_18057f698;
      puVar1 = &DAT_18057f698 + DAT_18057f718;
      lVar2 = local_48 * 0x208;
      do {
        pcVar13 = (char *)*puVar15;
        lVar16 = lVar2;
        _Str2 = local_20c8;
        while (iVar6 = strcmp(pcVar13,(char *)_Str2), iVar6 != 0) {
          _Str2 = _Str2 + 0x82;
          lVar16 = lVar16 + -0x208;
          if (lVar16 == 0) goto LAB_1800a50fe;
        }
        puVar15 = puVar15 + 1;
      } while (puVar15 != puVar1);
    }
    local_2100 = &DAT_18057f698;
    local_2108 = 1;
  }
LAB_1800a5118:
  pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)
           FUN_1800a4660(cout_exref,"Requesting extensions (");
  pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                     (pbVar8,*(__uint64 *)(param_3 + 0x40));
  pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar9,&DAT_1805285f8);
  cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                    ((basic_ios<char,std::char_traits<char>_> *)
                     (pbVar8 + *(int *)(*(longlong *)pbVar8 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put(pbVar8,cVar5);
  std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar8);
  lVar2 = *(longlong *)(param_3 + 0x40);
  if (lVar2 != 0) {
    lVar16 = 0;
    do {
      uVar12 = *(undefined8 *)(param_3 + lVar16);
      uVar10 = FUN_1800a4660(cout_exref,"  ");
      pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(uVar10,uVar12);
      cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar8 + *(int *)(*(longlong *)pbVar8 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put(pbVar8,cVar5);
      std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar8);
      lVar16 = lVar16 + 8;
    } while (lVar2 << 3 != lVar16);
  }
  local_20c8[0] = 0x400000;
  pcVar11 = (code *)vkGetInstanceProcAddr(0,"vkEnumerateInstanceVersion");
  pcVar3 = cout_exref;
  FUN_1800a4660(cout_exref,"Vulkan instance requirements: requestedAPI=");
  uVar4 = local_2130._4_4_;
  pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                     ((basic_ostream<char,std::char_traits<char>_> *)pcVar3,
                      local_2130._4_4_ >> 0x16 & 0x7f);
  pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(pbVar9,0x2e);
  pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar8,uVar4 >> 0xc & 0x3ff)
  ;
  pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(pbVar9,0x2e);
  std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar8,uVar4 & 0xfff);
  if (0x1fffffff < uVar4) {
    pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(cout_exref," (variant ");
    pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar8,uVar4 >> 0x1d);
    FUN_1800a4970(pbVar9,0x29);
  }
  puVar1 = local_2160;
  if (pcVar11 != (code *)0x0) {
    uVar7 = (*pcVar11)(local_20c8);
    uVar12 = FUN_1800a4660(cout_exref," | loaderVersionQuery=");
    switch(uVar7) {
    case 0:
      FUN_1800a4660(uVar12,"VK_SUCCESS");
      goto LAB_1800a5382;
    default:
      pcVar13 = "Vulkan error";
      break;
    case 5:
      pcVar13 = "VK_INCOMPLETE";
      break;
    case 0xfffffff6:
      pcVar13 = "VK_ERROR_TOO_MANY_OBJECTS";
      break;
    case 0xfffffff7:
      pcVar13 = "VK_ERROR_INCOMPATIBLE_DRIVER";
      break;
    case 0xfffffff8:
      pcVar13 = "VK_ERROR_FEATURE_NOT_PRESENT";
      break;
    case 0xfffffff9:
      pcVar13 = "VK_ERROR_EXTENSION_NOT_PRESENT";
      break;
    case 0xfffffffa:
      pcVar13 = "VK_ERROR_LAYER_NOT_PRESENT";
      break;
    case 0xfffffffb:
      pcVar13 = "VK_ERROR_MEMORY_MAP_FAILED";
      break;
    case 0xfffffffc:
      pcVar13 = "VK_ERROR_DEVICE_LOST";
      break;
    case 0xfffffffd:
      pcVar13 = "VK_ERROR_INITIALIZATION_FAILED";
      break;
    case 0xfffffffe:
      pcVar13 = "VK_ERROR_OUT_OF_DEVICE_MEMORY";
      break;
    case 0xffffffff:
      pcVar13 = "VK_ERROR_OUT_OF_HOST_MEMORY";
    }
    FUN_1800a4660(uVar12,pcVar13);
    local_20c8[0] = 0;
  }
LAB_1800a5382:
  pcVar3 = cout_exref;
  FUN_1800a4660(cout_exref," | loaderAPI=");
  uVar4 = local_20c8[0];
  if (local_20c8[0] == 0) {
    FUN_1800a4660(cout_exref,"unknown");
  }
  else {
    pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                       ((basic_ostream<char,std::char_traits<char>_> *)cout_exref,
                        local_20c8[0] >> 0x16 & 0x7f);
    pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(pbVar9,0x2e);
    pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                       (pbVar8,uVar4 >> 0xc & 0x3ff);
    pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(pbVar9,0x2e);
    std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar8,uVar4 & 0xfff);
    if (0x1fffffff < uVar4) {
      pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(cout_exref," (variant ")
      ;
      pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar8,uVar4 >> 0x1d);
      FUN_1800a4970(pbVar9,0x29);
    }
  }
  cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                    ((basic_ios<char,std::char_traits<char>_> *)
                     (pcVar3 + *(int *)(*(longlong *)pcVar3 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put
            ((basic_ostream<char,std::char_traits<char>_> *)pcVar3,cVar5);
  std::basic_ostream<char,std::char_traits<char>_>::flush
            ((basic_ostream<char,std::char_traits<char>_> *)pcVar3);
  iVar6 = vkCreateInstance(&local_2128,0,puVar1);
  uVar12 = FUN_1800a4660(pcVar3,"Vulkan instance creation: ");
  if (iVar6 + 10U < 0x10) {
    pcVar13 = (&PTR_s_VK_ERROR_TOO_MANY_OBJECTS_1804e2840)[iVar6 + 10U];
  }
  else {
    pcVar13 = "Vulkan error";
  }
  uVar12 = FUN_1800a4660(uVar12,pcVar13);
  pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(uVar12," (");
  pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar8,iVar6);
  pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(pbVar9,0x29);
  cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                    ((basic_ios<char,std::char_traits<char>_> *)
                     (pbVar8 + *(int *)(*(longlong *)pbVar8 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put(pbVar8,cVar5);
  std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar8);
  if (iVar6 == 0) {
    return puVar1;
  }
  pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)
           FUN_1800a4660(cout_exref,"vkCreateInstance failed: ");
  pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar8,iVar6);
  FUN_1800a4c60(pbVar9);
  FUN_1800a80d0(local_20e8,iVar6,"vkCreateInstance",0);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_20e8,(ThrowInfo *)&DAT_180538390);
}



// ===== FUN_180231390 @ 180231390 =====

undefined8 * FUN_180231390(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  longlong *plVar2;
  longlong *plVar3;
  byte bVar4;
  undefined1 uVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar11;
  basic_ostream<char,std::char_traits<char>_> *pbVar12;
  longlong lVar13;
  longlong *plVar14;
  longlong *plVar15;
  uint uVar16;
  longlong lVar17;
  char *pcVar18;
  byte bVar19;
  ulonglong uVar20;
  char *pcVar21;
  ulonglong uVar22;
  uint uVar23;
  undefined1 (*pauVar24) [16];
  ulonglong uVar25;
  ulonglong uVar26;
  uint *puVar27;
  undefined8 *unaff_R15;
  bool bVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined8 uVar31;
  uint local_c30;
  uint local_c2c;
  undefined1 local_c28 [12];
  undefined1 local_c1c [172];
  ulonglong local_b70;
  undefined1 local_8f8 [4];
  uint auStack_8f4 [3];
  undefined8 local_8e8 [22];
  ulonglong local_838;
  uint local_830;
  undefined1 auStack_82c [16];
  undefined4 auStack_81c [3];
  longlong alStack_810 [36];
  longlong local_6f0;
  undefined1 local_6e8 [32];
  undefined1 local_6c8 [32];
  undefined1 local_6a8 [32];
  undefined1 local_688 [32];
  undefined8 local_668;
  undefined8 *puStack_660;
  undefined8 uStack_658;
  undefined8 uStack_650;
  undefined8 local_648;
  undefined8 uStack_640;
  longlong lStack_638;
  undefined8 uStack_630;
  undefined4 local_628;
  undefined4 uStack_624;
  undefined4 uStack_620;
  undefined4 uStack_61c;
  undefined8 uStack_618;
  undefined8 uStack_610;
  undefined8 local_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  longlong local_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 local_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  ulonglong auStack_590 [5];
  undefined8 local_568;
  undefined8 local_550;
  undefined8 local_538;
  undefined8 local_520;
  undefined8 local_508;
  undefined8 local_4f0;
  undefined1 local_4d8 [16];
  undefined8 local_4c8;
  undefined8 *puStack_4c0;
  undefined8 uStack_4b8;
  longlong lStack_4b0;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  longlong local_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  longlong lStack_470;
  undefined8 local_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  ulonglong uStack_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 local_3d8;
  undefined8 *puStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined4 local_398;
  uint uStack_394;
  uint uStack_390;
  undefined4 uStack_38c;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 *puStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  ulonglong local_2b8;
  undefined8 *puStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 *puStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 *puStack_170;
  longlong lStack_168;
  uint *puStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  longlong lStack_148;
  char **ppcStack_140;
  undefined8 local_138;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 local_108;
  undefined8 uStack_100;
  ulonglong local_f8;
  uint *local_e8;
  undefined1 *local_e0;
  uint *local_d8;
  uint *local_d0;
  char *local_c8;
  char *local_c0;
  char *local_b8;
  longlong local_b0;
  undefined8 local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  char **local_88;
  longlong *local_80 [2];
  uint local_6c;
  undefined8 local_68;
  undefined8 local_60;
  
  local_60 = 0xfffffffffffffffe;
  *param_1 = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined1 (*) [16])(param_1 + 2) = (undefined1  [16])0x0;
  local_830 = 0;
  local_a8 = param_3;
  local_68 = param_2;
  vkGetPhysicalDeviceQueueFamilyProperties(param_2,&local_830,0);
  local_b70 = (ulonglong)local_830;
  if (local_b70 != 0) {
    memset(&local_c30,0,local_b70 * 0x18);
  }
  puVar27 = &local_c30;
  vkGetPhysicalDeviceQueueFamilyProperties(local_68,&local_830,puVar27);
  if (local_830 != 0) {
    local_98 = param_1 + 2;
    local_a0 = param_1;
    local_90 = param_1 + 3;
    local_88 = &local_c0;
    uVar26 = 0;
    uVar22 = 0;
    uVar25 = 0;
    bVar19 = 0;
    uVar20 = 0;
    do {
      unaff_R15 = (undefined8 *)(uVar25 & 0xffffffff);
      if (((byte)*puVar27 & 1) != 0) {
        uVar22 = uVar20 + 0x100000000;
      }
      bVar19 = bVar19 | (byte)*puVar27;
      local_2b8 = local_2b8 & 0xffffffff00000000;
      uVar9 = vkGetPhysicalDeviceSurfaceSupportKHR(local_68,uVar20 & 0xffffffff,local_a8,&local_2b8)
      ;
      if ((int)local_2b8 != 0) {
        uVar26 = uVar20 + 0x100000000;
      }
      bVar4 = (int)local_2b8 != 0 | (byte)unaff_R15;
      uVar25 = CONCAT71((int7)((ulonglong)uVar9 >> 8),bVar4);
      if ((bVar19 & bVar4) != 0) break;
      uVar20 = uVar20 + 1;
      puVar27 = puVar27 + 6;
    } while (uVar20 < local_830);
    if (((uVar22 >> 0x20 & 1) != 0) &&
       (uVar16 = (uint)uVar22, local_c30 = uVar16, (uVar26 >> 0x20 & 1) != 0)) {
      local_e0 = local_c28;
      local_c2c = (uint)uVar26;
      local_e8 = &local_c30;
      FUN_18024c540(local_80,&local_e8);
      unaff_R15 = local_a0;
      if (uVar16 == (uint)uVar26) {
        local_d0 = &local_c2c;
        local_c30 = uVar16;
        local_d8 = &local_c30;
        FUN_18024c690(local_80,&local_d8);
      }
      local_6f0 = 0;
      auStack_590[2] = 0;
      local_568 = 0;
      local_550 = 0;
      local_538 = 0;
      local_520 = 0;
      local_508 = 0;
      local_4f0 = 0;
      local_4d8 = (undefined1  [16])0x0;
      local_6c = 0;
      vkGetPhysicalDeviceQueueFamilyProperties(local_68,&local_6c,0);
      local_838 = (ulonglong)local_6c;
      if (local_838 != 0) {
        uVar7 = local_6c & 7;
        if (local_6c < 8) {
          uVar25 = 0;
        }
        else {
          uVar23 = local_6c & 0xfffffff8;
          pauVar24 = (undefined1 (*) [16])local_8f8;
          uVar25 = 0;
          do {
            *pauVar24 = (undefined1  [16])0x0;
            *(undefined8 *)pauVar24[1] = 0;
            *(undefined1 (*) [16])(pauVar24[1] + 8) = (undefined1  [16])0x0;
            *(undefined8 *)(pauVar24[2] + 8) = 0;
            pauVar24[3] = (undefined1  [16])0x0;
            *(undefined8 *)pauVar24[4] = 0;
            *(undefined1 (*) [16])(pauVar24[4] + 8) = (undefined1  [16])0x0;
            *(undefined8 *)(pauVar24[5] + 8) = 0;
            pauVar24[6] = (undefined1  [16])0x0;
            *(undefined8 *)pauVar24[7] = 0;
            *(undefined1 (*) [16])(pauVar24[7] + 8) = (undefined1  [16])0x0;
            *(undefined8 *)(pauVar24[8] + 8) = 0;
            pauVar24[9] = (undefined1  [16])0x0;
            *(undefined8 *)pauVar24[10] = 0;
            *(undefined1 (*) [16])(pauVar24[10] + 8) = (undefined1  [16])0x0;
            *(undefined8 *)(pauVar24[0xb] + 8) = 0;
            uVar25 = uVar25 + 8;
            pauVar24 = pauVar24 + 0xc;
          } while (uVar23 != uVar25);
        }
        if (uVar7 != 0) {
          lVar17 = 0;
          do {
            *(undefined1 (*) [16])(local_8f8 + lVar17 + uVar25 * 0x18) = (undefined1  [16])0x0;
            *(undefined8 *)((longlong)local_8e8 + lVar17 + uVar25 * 0x18) = 0;
            lVar17 = lVar17 + 0x18;
          } while ((ulonglong)(uVar7 << 3) * 3 != lVar17);
        }
      }
      vkGetPhysicalDeviceQueueFamilyProperties(local_68,&local_6c,local_8f8);
      plVar3 = local_80[0];
      plVar15 = (longlong *)*local_80[0];
      if (plVar15 != local_80[0]) {
        lVar17 = local_4d8._8_8_;
        do {
          uVar7 = auStack_8f4[(ulonglong)*(uint *)((longlong)plVar15 + 0x1c) * 6];
          uVar23 = (*(uint *)((longlong)plVar15 + 0x1c) == uVar16) + 1;
          if (uVar7 < uVar23) {
            uVar23 = uVar7;
          }
          auStack_590[lVar17 * 3 + 2] = (ulonglong)uVar23;
          if (uVar7 != 0) {
            if (1 < uVar23) {
              uVar25 = (ulonglong)(uVar23 & 2);
              auStack_590[lVar17 * 3] = 0x3f8000003f800000;
              goto joined_r0x0001802317ce;
            }
            uVar25 = 0;
            do {
              *(undefined4 *)((longlong)(auStack_590 + lVar17 * 3) + uVar25 * 4) = 0x3f800000;
              uVar25 = uVar25 + 1;
joined_r0x0001802317ce:
            } while (uVar25 != uVar23);
            lVar17 = local_4d8._8_8_;
          }
          lVar17 = lVar17 + 1;
          local_4d8._8_8_ = lVar17;
          plVar14 = plVar15;
          plVar2 = (longlong *)plVar15[2];
          if (*(char *)(plVar15[2] + 0x19) == '\0') {
            do {
              plVar15 = plVar2;
              plVar2 = (longlong *)*plVar15;
            } while (*(char *)(*plVar15 + 0x19) == '\0');
          }
          else {
            do {
              plVar15 = (longlong *)plVar14[1];
              if (*(char *)((longlong)plVar15 + 0x19) != '\0') break;
              bVar28 = plVar14 == (longlong *)plVar15[2];
              plVar14 = plVar15;
            } while (bVar28);
          }
        } while (plVar15 != plVar3);
        plVar15 = (longlong *)*plVar3;
      }
      if (plVar15 != plVar3) {
        uVar16 = 0;
        do {
          lVar17 = local_6f0;
          uVar1 = *(undefined4 *)((longlong)plVar15 + 0x1c);
          uVar25 = auStack_590[(ulonglong)uVar16 * 3 + 2];
          local_6f0 = local_6f0 + 1;
          *(undefined4 *)(auStack_82c + lVar17 * 0x28 + -4) = 2;
          *(undefined1 (*) [16])(auStack_82c + lVar17 * 0x28) = (undefined1  [16])0x0;
          auStack_81c[lVar17 * 10] = uVar1;
          auStack_81c[lVar17 * 10 + 1] = (int)uVar25;
          auStack_81c[lVar17 * 10 + 2] = 0;
          alStack_810[lVar17 * 5] = (longlong)(auStack_590 + (ulonglong)uVar16 * 3);
          plVar14 = (longlong *)plVar15[2];
          if (*(char *)(plVar15[2] + 0x19) == '\0') {
            do {
              plVar15 = (longlong *)*plVar14;
              plVar2 = plVar14;
              plVar14 = plVar15;
            } while (*(char *)((longlong)plVar15 + 0x19) == '\0');
          }
          else {
            do {
              plVar2 = (longlong *)plVar15[1];
              if (*(char *)((longlong)plVar2 + 0x19) != '\0') break;
              bVar28 = plVar15 == (longlong *)plVar2[2];
              plVar15 = plVar2;
            } while (bVar28);
          }
          plVar15 = plVar2;
          uVar16 = uVar16 + 1;
        } while (plVar15 != plVar3);
      }
      uStack_2a8 = 0;
      uStack_2a0 = 0;
      uStack_1d8 = 0;
      uStack_1d0 = 0;
      uStack_1f8 = 0;
      uStack_1f0 = 0;
      local_1e8 = 0;
      uStack_1e0 = 0;
      local_218 = 0;
      uStack_210 = 0;
      uStack_208 = 0;
      uStack_200 = 0;
      local_238 = 0;
      uStack_230 = 0;
      uStack_228 = 0;
      uStack_220 = 0;
      local_258 = 0;
      uStack_250 = 0;
      uStack_248 = 0;
      uStack_240 = 0;
      local_278 = 0;
      uStack_270 = 0;
      uStack_268 = 0;
      uStack_260 = 0;
      local_298 = 0;
      uStack_290 = 0;
      uStack_288 = 0;
      uStack_280 = 0;
      local_2b8 = 0x3b9bb078;
      uStack_3c8 = 0;
      uStack_3c0 = 0;
      uStack_318 = 0;
      uStack_310 = 0;
      uStack_338 = 0;
      uStack_330 = 0;
      local_328 = 0;
      uStack_320 = 0;
      local_358 = 0;
      uStack_350 = 0;
      uStack_348 = 0;
      uStack_340 = 0;
      local_378 = 0;
      uStack_370 = 0;
      uStack_368 = 0;
      uStack_360 = 0;
      local_398 = 0;
      uStack_394 = 0;
      uStack_390 = 0;
      uStack_38c = 0;
      uStack_388 = 0;
      uStack_380 = 0;
      local_3b8 = 0;
      uStack_3b0 = 0;
      uStack_3a8 = 0;
      uStack_3a0 = 0;
      local_3d8 = 0x33;
      puStack_1c0 = (undefined8 *)0x0;
      uStack_1b8 = 0;
      uStack_1b0 = 0;
      uStack_188 = 0;
      uStack_180 = 0;
      uStack_1a8 = 0;
      uStack_1a0 = 0;
      local_198 = 0;
      uStack_190 = 0;
      local_1c8 = 0x35;
      puStack_2b0 = &local_3d8;
      puStack_3d0 = &local_1c8;
      bVar19 = FUN_18024c790(local_68,"VK_EXT_device_fault");
      uVar5 = FUN_18024c790(local_68,"VK_EXT_memory_budget");
      *(undefined1 *)(unaff_R15 + 1) = uVar5;
      local_118 = 0;
      uVar9 = 0x3b9ffe08;
      uVar31 = 0;
      local_128 = 0x3b9ffe08;
      uStack_120 = 0;
      if (bVar19 != 0) {
        puStack_1c0 = &local_128;
      }
      vkGetPhysicalDeviceFeatures2(local_68);
      memset(&local_c30,0,0x338);
      vkGetPhysicalDeviceProperties(local_68,&local_c30);
      uVar10 = FUN_1800a4660(cout_exref,"Selected GPU requirements: ");
      uVar10 = FUN_1800a4660(uVar10,local_c1c);
      FUN_1800a4660(uVar10," | reportedAPI=");
      uVar16 = local_c30;
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                          ((basic_ostream<char,std::char_traits<char>_> *)cout_exref,
                           local_c30 >> 0x16 & 0x7f);
      pbVar12 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(pbVar11,0x2e);
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                          (pbVar12,uVar16 >> 0xc & 0x3ff);
      pbVar12 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(pbVar11,0x2e);
      std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar12,uVar16 & 0xfff);
      if (0x1fffffff < uVar16) {
        pbVar12 = (basic_ostream<char,std::char_traits<char>_> *)
                  FUN_1800a4660(cout_exref," (variant ");
        pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                            (pbVar12,uVar16 >> 0x1d);
        FUN_1800a4970(pbVar11,0x29);
      }
      pbVar12 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(cout_exref," | requiredAPI=1.3 | core13=");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                          (pbVar12,local_c30 - 0x403000 < 0x1fbfd000);
      pbVar12 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(pbVar11," | dynamicRendering(core13)=");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                          (pbVar12,(uint)uStack_188);
      pbVar12 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(pbVar11," | synchronization2(core13)=");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                          (pbVar12,local_198._4_4_);
      cVar6 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar6);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
      pbVar12 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(cout_exref,"GPU feature availability: samplerAnisotropy=");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                          (pbVar12,uStack_260._4_4_);
      pbVar12 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(pbVar11," | fillModeNonSolid=");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                          (pbVar12,local_278._4_4_);
      pbVar12 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(pbVar11," | fragmentStoresAndAtomics=");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                          (pbVar12,(uint)uStack_240);
      pbVar12 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(pbVar11," | independentBlend=");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                          (pbVar12,uStack_2a0._4_4_);
      pbVar12 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(pbVar11," | runtimeDescriptorArray=");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                          (pbVar12,local_358._4_4_);
      pbVar12 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(pbVar11," | drawIndirectCount=");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                          (pbVar12,uStack_3c8._4_4_);
      pbVar12 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(pbVar11," | drawIndirectFirstInstance=");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                          (pbVar12,(uint)uStack_280);
      pbVar12 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(pbVar11," | multiDrawIndirect=");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                          (pbVar12,uStack_288._4_4_);
      pbVar12 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(pbVar11," | descriptorIndexing=");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                          (pbVar12,uStack_3a8._4_4_);
      pbVar12 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(pbVar11," | shaderSampledImageArrayNonUniformIndexing=");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar12,uStack_390);
      pbVar12 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(pbVar11," | shaderUniformBufferArrayNonUniformIndexing=");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar12,uStack_394);
      cVar6 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar6);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
      if (((0x1fbfcfff < local_c30 - 0x403000) || ((uint)uStack_188 == 0)) || (local_198._4_4_ == 0)
         ) {
        FUN_1800a80d0(local_6e8,0xfffffff8,
                      "The selected GPU does not support Vulkan 1.3, dynamic rendering and synchronization2"
                      ,0);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_6e8,(ThrowInfo *)&DAT_180538390);
      }
      if (((uint)uStack_280 == 0) || (uStack_3c8._4_4_ == 0)) {
        FUN_1800a80d0(local_6c8,0xfffffff8,
                      "The selected GPU lacks required drawIndirectFirstInstance/drawIndirectCount features"
                      ,0);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_6c8,(ThrowInfo *)&DAT_180538390);
      }
      uStack_4b8 = 0;
      uStack_3e8 = 0;
      uStack_3e0 = 0;
      uStack_408 = 0;
      uStack_400 = 0;
      local_3f8 = 0;
      uStack_3f0 = 0;
      local_428 = 0;
      uStack_420 = 0;
      uStack_418 = 0;
      uStack_410 = 0;
      local_448 = 0;
      uStack_440 = 0;
      uStack_438 = 0;
      uStack_430 = 0;
      local_468 = 0;
      uStack_460 = 0;
      uStack_458 = 0;
      uStack_480 = 0;
      uStack_478 = 0;
      local_4a8 = 0;
      uStack_4a0 = 0;
      local_4c8 = 0x3b9bb078;
      uStack_650 = 0;
      uStack_5a8 = 0;
      uStack_5a0 = 0;
      uStack_5c8 = 0;
      uStack_5c0 = 0;
      local_5b8 = 0;
      uStack_5b0 = 0;
      uStack_5e0 = 0;
      uStack_5d8 = 0;
      uStack_5d0 = 0;
      local_608 = 0;
      uStack_600 = 0;
      uStack_5f8 = 0;
      uStack_5f0 = 0;
      local_628 = 0;
      uStack_61c = 0;
      uStack_618 = 0;
      uStack_610 = 0;
      local_648 = 0;
      uStack_640 = 0;
      uStack_630 = 0;
      local_668 = 0x33;
      puStack_300 = (undefined8 *)0x0;
      uStack_2f8 = 0;
      uStack_2f0 = 0;
      uStack_2c0 = 0;
      lStack_470 = (ulonglong)(uStack_260._4_4_ != 0) << 0x20;
      local_488 = (ulonglong)(local_278._4_4_ != 0) << 0x20;
      uStack_450 = (ulonglong)((uint)uStack_240 != 0);
      uStack_2e8 = 0;
      uStack_2e0 = 0;
      uStack_2d0 = 0;
      lStack_4b0 = (ulonglong)(uStack_2a0._4_4_ != 0) << 0x20;
      uStack_490 = 1;
      uStack_498 = (ulonglong)(uStack_288._4_4_ != 0) << 0x20;
      local_308 = 0x35;
      local_5e8 = (ulonglong)(local_358._4_4_ != 0) << 0x20;
      uStack_658 = 0x100000000;
      lStack_638 = (ulonglong)(uStack_3a8._4_4_ != 0) << 0x20;
      auVar29._4_4_ = uStack_390;
      auVar29._0_4_ = uStack_394;
      auVar29._8_8_ = 0;
      auVar29 = vpcmpeqd_avx(auVar29,(undefined1  [16])0x0);
      auVar30._8_4_ = 1;
      auVar30._0_8_ = 0x100000001;
      auVar30._12_4_ = 1;
      auVar29 = vpandn_avx(auVar29,auVar30);
      uStack_624 = auVar29._0_4_;
      uStack_620 = auVar29._4_4_;
      uStack_2c8 = 1;
      local_2d8 = 0x100000000;
      puStack_4c0 = &local_668;
      puStack_660 = &local_308;
      bVar19 = bVar19 & (int)local_118 != 0;
      *(byte *)((longlong)unaff_R15 + 9) = bVar19;
      local_f8 = (ulonglong)bVar19;
      if (bVar19 == 1) {
        puStack_300 = &local_108;
      }
      local_b0 = 1;
      local_c8 = "VK_KHR_swapchain";
      lStack_148 = 1;
      if (*(char *)(unaff_R15 + 1) == '\x01') {
        local_b0 = 2;
        local_c0 = "VK_EXT_memory_budget";
        lStack_148 = 2;
        local_88 = &local_b8;
      }
      if (bVar19 != 0) {
        lStack_148 = lStack_148 + 1;
        local_b0 = lStack_148;
        *local_88 = "VK_EXT_device_fault";
      }
      local_158 = 0;
      uStack_150 = 0;
      local_138 = 0;
      local_178 = 3;
      puStack_170 = &local_4c8;
      lStack_168 = local_6f0 << 0x20;
      puStack_160 = &local_830;
      ppcStack_140 = &local_c8;
      local_108 = uVar9;
      uStack_100 = uVar31;
      iVar8 = vkCreateDevice(local_68,&local_178,0,unaff_R15);
      uVar9 = FUN_1800a4660(cout_exref,"Vulkan device creation: ");
      if (iVar8 + 10U < 0x10) {
        pcVar18 = (&PTR_s_VK_ERROR_TOO_MANY_OBJECTS_1804faef8)[iVar8 + 10U];
      }
      else {
        pcVar18 = "Vulkan error";
      }
      uVar9 = FUN_1800a4660(uVar9,pcVar18);
      pbVar12 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(uVar9," (");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar12,iVar8);
      pbVar12 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(pbVar11,0x29);
      cVar6 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar12 + *(int *)(*(longlong *)pbVar12 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put(pbVar12,cVar6);
      std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar12);
      if (iVar8 != 0) {
        FUN_1800a80d0(local_6a8,iVar8,"vkCreateDevice",0);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_6a8,(ThrowInfo *)&DAT_180538390);
      }
      pbVar12 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(cout_exref,"GPU enabled features: drawIndirectFirstInstance=");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                          (pbVar12,(uint)uStack_490);
      pbVar12 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(pbVar11," multiDrawIndirect=");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                          (pbVar12,uStack_498._4_4_);
      pbVar12 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(pbVar11," drawIndirectCount=");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                          (pbVar12,uStack_658._4_4_);
      pbVar12 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(pbVar11," memoryBudget=");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                          (pbVar12,*(bool *)(unaff_R15 + 1));
      pbVar12 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(pbVar11," deviceFault=");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                          (pbVar12,*(bool *)((longlong)unaff_R15 + 9));
      cVar6 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar6);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
      vkGetDeviceQueue(*unaff_R15,uVar22 & 0xffffffff,0,local_98);
      vkGetDeviceQueue(*unaff_R15,uVar26 & 0xffffffff,0,local_90);
      lVar17 = vkGetDeviceProcAddr(*unaff_R15,"vkCmdBeginRendering");
      uVar9 = FUN_1800a4660(cout_exref,"Vulkan rendering entry points: vkCmdBeginRendering=");
      pcVar21 = "available";
      pcVar18 = "available";
      if (lVar17 == 0) {
        pcVar18 = "missing";
      }
      uVar9 = FUN_1800a4660(uVar9,pcVar18);
      uVar9 = FUN_1800a4660(uVar9," | vkCmdEndRendering=");
      lVar13 = vkGetDeviceProcAddr(*unaff_R15,"vkCmdEndRendering");
      if (lVar13 == 0) {
        pcVar21 = "missing";
      }
      pbVar12 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(uVar9,pcVar21);
      cVar6 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar12 + *(int *)(*(longlong *)pbVar12 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put(pbVar12,cVar6);
      std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar12);
      if ((lVar17 != 0) &&
         (lVar17 = vkGetDeviceProcAddr(*unaff_R15,"vkCmdEndRendering"), lVar17 != 0)) {
        FUN_1802022c0(local_80,local_80,local_80[0][1]);
        free(local_80[0]);
        return unaff_R15;
      }
      goto LAB_1802322ea;
    }
  }
  FUN_18024c890();
LAB_1802322ea:
  vkDestroyDevice(*unaff_R15,0);
  *unaff_R15 = 0;
  FUN_1800a80d0(local_688,0xfffffff7,
                "vkCmdBeginRendering or vkCmdEndRendering is missing from the selected Vulkan device"
                ,0);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_688,(ThrowInfo *)&DAT_180538390);
}



// ===== FUN_180239a00 @ 180239a00 =====

void FUN_180239a00(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined4 *pExceptionObject;
  char *pcVar2;
  undefined8 local_80;
  undefined4 local_78;
  undefined1 auStack_74 [28];
  undefined1 local_58 [32];
  undefined8 local_38;
  undefined4 local_30 [8];
  
  local_80 = param_3;
  iVar1 = vkEndCommandBuffer(param_3);
  if (iVar1 == 0) {
    local_38 = 0;
    auStack_74 = ZEXT828(SUB128(ZEXT812(0),4));
    local_78 = 4;
    local_58._0_12_ = ZEXT412(1) << 0x40;
    local_58._12_4_ = 0;
    local_58._16_8_ = &local_80;
    local_58._24_8_ = 0;
    iVar1 = vkQueueSubmit(param_2,1,&local_78,0);
    if (iVar1 == 0) {
      iVar1 = vkQueueWaitIdle(param_2);
      if (iVar1 == 0) {
        vkFreeCommandBuffers(*param_1,param_1[1],1,&local_80);
        return;
      }
      pcVar2 = "vkQueueWaitIdle";
    }
    else {
      pcVar2 = "vkQueueSubmit";
    }
    pExceptionObject = local_30;
  }
  else {
    pcVar2 = "vkEndCommandBuffer";
    pExceptionObject = &local_78;
  }
  FUN_1800a80d0(pExceptionObject,iVar1,pcVar2,0);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(pExceptionObject,(ThrowInfo *)&DAT_180538390);
}



// ===== FUN_18023c7e0 @ 18023c7e0 =====

int FUN_18023c7e0(undefined8 *param_1,undefined8 param_2,longlong param_3,longlong param_4,
                 uint param_5)

{
  ulonglong uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined4 local_108;
  uint local_104;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined1 local_e8 [16];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 *puStack_d0;
  undefined1 local_c8 [8];
  undefined8 *puStack_c0;
  uint *puStack_b8;
  undefined8 uStack_b0;
  undefined1 local_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 *puStack_90;
  undefined1 local_88 [24];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 *local_68;
  undefined1 local_60 [24];
  undefined1 local_48 [24];
  undefined1 local_30 [32];
  
  uVar1 = *(ulonglong *)(param_3 + 0x30);
  local_100 = param_2;
  if ((uVar1 == 0) || (*(longlong *)(param_4 + 0x30) != param_5 * uVar1)) {
    pcVar5 = "Invalid temporal render/present command buffer configuration!";
    puVar4 = local_48;
LAB_18023c9a6:
    FUN_1800a3ca0(puVar4,pcVar5);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(puVar4,(ThrowInfo *)&DAT_1805382b0);
  }
  if (*(char *)(param_1 + 9) == '\0') {
    pcVar5 = "No swapchain image acquired for this frame!";
    puVar4 = local_60;
    goto LAB_18023c9a6;
  }
  local_104 = *(uint *)((longlong)param_1 + 0x44);
  uVar3 = (ulonglong)local_104;
  uVar1 = (ulonglong)*(uint *)(param_1 + 8) % (uVar1 & 0xffffffff);
  local_f8 = *(undefined8 *)(param_3 + uVar1 * 8);
  local_f0 = *(undefined8 *)(param_4 + (ulonglong)(param_5 * (int)uVar1 + local_104) * 8);
  stack0xffffffffffffff5c = ZEXT828(SUB128(ZEXT812(0),4));
  local_a8._0_4_ = 4;
  uStack_98 = 1;
  uStack_94 = 0;
  puStack_90 = param_1 + 3;
  local_108 = 0x400;
  local_88._8_4_ = 2;
  local_88._0_8_ = &local_108;
  local_88._12_4_ = 0;
  local_88._16_8_ = &local_f8;
  uStack_70 = 1;
  uStack_6c = 0;
  local_68 = param_1 + uVar3 + 4;
  iVar2 = vkResetFences(*param_1,1,param_1 + 7);
  if (iVar2 == 0) {
    iVar2 = vkQueueSubmit(param_1[1],1,local_a8,param_1[7]);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 9) = 0;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      stack0xffffffffffffff1c = ZEXT828(SUB128(ZEXT812(0),4));
      local_e8._0_4_ = 0x3b9acde9;
      uStack_d8 = 1;
      uStack_d4 = 0;
      puStack_d0 = param_1 + uVar3 + 4;
      stack0xffffffffffffff3c = ZEXT828(SUB128(ZEXT812(0),4));
      local_c8._0_4_ = 1;
      puStack_c0 = &local_100;
      puStack_b8 = &local_104;
      uStack_b0 = 0;
      iVar2 = vkQueuePresentKHR(param_1[2],local_e8);
      if ((iVar2 == -0x3b9acdec) || (iVar2 == 0x3b9acdeb)) {
        return 2;
      }
      if (iVar2 == 0) {
        return (uint)*(byte *)((longlong)param_1 + 0x49) * 2;
      }
      pcVar5 = "vkQueuePresentKHR";
      puVar4 = local_30;
      goto LAB_18023c9d2;
    }
    pcVar5 = "vkQueueSubmit";
  }
  else {
    pcVar5 = "vkResetFences";
  }
  puVar4 = local_e8;
LAB_18023c9d2:
  FUN_1800a80d0(puVar4,iVar2,pcVar5,0);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(puVar4,(ThrowInfo *)&DAT_180538390);
}



// ===== FUN_18024ed20 @ 18024ed20 =====

void FUN_18024ed20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 *pExceptionObject;
  char *pcVar2;
  undefined8 local_90;
  undefined4 local_88;
  undefined1 auStack_84 [28];
  undefined1 local_68 [32];
  undefined8 local_48;
  undefined4 local_38 [8];
  
  local_90 = param_4;
  iVar1 = vkEndCommandBuffer(param_4);
  if (iVar1 == 0) {
    local_48 = 0;
    auStack_84 = ZEXT828(SUB128(ZEXT812(0),4));
    local_88 = 4;
    local_68._0_12_ = ZEXT412(1) << 0x40;
    local_68._12_4_ = 0;
    local_68._16_8_ = &local_90;
    local_68._24_8_ = 0;
    iVar1 = vkQueueSubmit(param_3,1,&local_88,0);
    if (iVar1 == 0) {
      iVar1 = vkQueueWaitIdle(param_3);
      if (iVar1 == 0) {
        vkFreeCommandBuffers(param_1,param_2,1,&local_90);
        return;
      }
      pcVar2 = "vkQueueWaitIdle";
    }
    else {
      pcVar2 = "vkQueueSubmit";
    }
    pExceptionObject = local_38;
  }
  else {
    pcVar2 = "vkEndCommandBuffer";
    pExceptionObject = &local_88;
  }
  FUN_1800a80d0(pExceptionObject,iVar1,pcVar2,0);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(pExceptionObject,(ThrowInfo *)&DAT_180538390);
}



// ===== FUN_1803a4e20 @ 1803a4e20 =====

undefined8
FUN_1803a4e20(undefined8 *param_1,undefined4 *param_2,int param_3,byte param_4,undefined4 param_5,
             undefined4 param_6)

{
  uint uVar1;
  char *pcVar2;
  undefined **ppuVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_4 == 1) {
    if (0xa2 < param_3) {
      switch(param_3) {
      case 0xa3:
        *param_1 = 0x2f73657469727073;
        uVar4._0_1_ = 's';
        uVar4._1_1_ = 'e';
        uVar4._2_1_ = 'e';
        uVar4._3_1_ = 'k';
        uVar4._4_1_ = 'e';
        uVar4._5_1_ = 'r';
        uVar4._6_1_ = '-';
        uVar4._7_1_ = 'e';
        uVar6._0_1_ = 'y';
        uVar6._1_1_ = 'e';
        uVar6._2_1_ = 's';
        uVar6._3_1_ = '.';
        uVar6._4_1_ = 'c';
        uVar6._5_1_ = 'u';
        uVar6._6_1_ = 'b';
        uVar6._7_1_ = '\0';
        break;
      default:
        goto switchD_1803a4e56_caseD_5a;
      case 0xba:
        *param_1 = 0x2f73657469727073;
        uVar4._0_1_ = 'w';
        uVar4._1_1_ = 'r';
        uVar4._2_1_ = 'a';
        uVar4._3_1_ = 'i';
        uVar4._4_1_ = 't';
        uVar4._5_1_ = 'h';
        uVar4._6_1_ = '-';
        uVar4._7_1_ = 'e';
        uVar6._0_1_ = 'y';
        uVar6._1_1_ = 'e';
        uVar6._2_1_ = 's';
        uVar6._3_1_ = '.';
        uVar6._4_1_ = 'c';
        uVar6._5_1_ = 'u';
        uVar6._6_1_ = 'b';
        uVar6._7_1_ = '\0';
        break;
      case 0xc2:
        *param_1 = 0x2f73657469727073;
        uVar4._0_1_ = 's';
        uVar4._1_1_ = 'n';
        uVar4._2_1_ = 'a';
        uVar4._3_1_ = 'i';
        uVar4._4_1_ = 'l';
        uVar4._5_1_ = '-';
        uVar4._6_1_ = 'h';
        uVar4._7_1_ = 'o';
        uVar6._0_1_ = 'u';
        uVar6._1_1_ = 's';
        uVar6._2_1_ = 'e';
        uVar6._3_1_ = '.';
        uVar6._4_1_ = 'c';
        uVar6._5_1_ = 'u';
        uVar6._6_1_ = 'b';
        uVar6._7_1_ = '\0';
        break;
      case 0xc5:
        *param_1 = 0x2f73657469727073;
        builtin_strncpy((char *)(param_1 + 1),"monstros",8);
        builtin_strncpy((char *)(param_1 + 2),"ity-head",8);
        builtin_strncpy((char *)((longlong)param_1 + 0x15),"ead-feat",8);
        builtin_strncpy((char *)((longlong)param_1 + 0x1d),"ure.cub",8);
        param_1[0x10] = 0x24;
        *param_2 = 0;
        return 0x2f73657469727001;
      }
      param_1[1] = uVar4;
      param_1[2] = uVar6;
      param_1[0x10] = 0x17;
      *param_2 = 0;
      return 0x2f73657469727001;
    }
    switch(param_3) {
    case 0x59:
      *param_1 = 0x2f73657469727073;
      param_1[1] = 0x736579652d706d69;
      *(undefined8 *)((longlong)param_1 + 0xd) = 0x6275632e736579;
      param_1[0x10] = 0x14;
      *param_2 = 0;
      return 0x6275632e736501;
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x5f:
    case 0x60:
    case 0x61:
    case 99:
    case 100:
    case 0x65:
    case 0x66:
    case 0x67:
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x6b:
    case 0x6c:
    case 0x6d:
    case 0x6e:
    case 0x6f:
    case 0x70:
    case 0x71:
    case 0x72:
    case 0x73:
    case 0x74:
    case 0x75:
    case 0x76:
    case 0x77:
    case 0x78:
    case 0x79:
    case 0x7a:
    case 0x7b:
    case 0x7c:
    case 0x7d:
    case 0x7e:
    case 0x7f:
    case 0x80:
    case 0x81:
    case 0x82:
    case 0x83:
    case 0x84:
    case 0x86:
    case 0x87:
    case 0x88:
    case 0x89:
    case 0x8a:
    case 0x8b:
    case 0x8c:
    case 0x8d:
    case 0x8e:
    case 0x8f:
    case 0x90:
    case 0x91:
      goto switchD_1803a4e56_caseD_5a;
    case 0x62:
      *param_1 = 0x2f73657469727073;
      builtin_strncpy((char *)(param_1 + 1),"vampire-",8);
      builtin_strncpy((char *)(param_1 + 2),"eyes.cub",8);
      *(undefined1 *)(param_1 + 3) = 0;
      param_1[0x10] = 0x18;
      *param_2 = 0;
      return 0x2f73657469727001;
    case 0x85:
      *param_1 = 0x2f73657469727073;
      builtin_strncpy((char *)(param_1 + 1),"lantern-",8);
      builtin_strncpy((char *)(param_1 + 2),"fish-eye",8);
      *(undefined8 *)((longlong)param_1 + 0x16) = 0x6275632e736579;
      param_1[0x10] = 0x1d;
      *param_2 = 0;
      return 0x6275632e736501;
    case 0x93:
      *param_1 = 0x2f73657469727073;
      builtin_strncpy((char *)(param_1 + 1),"skull-ho",8);
      builtin_strncpy((char *)(param_1 + 2),"rse-eyes",8);
      *(undefined8 *)((longlong)param_1 + 0x15) = 0x6275632e736579;
      param_1[0x10] = 0x1c;
      *param_2 = 0;
      return 0x6275632e736501;
    case 0x94:
      *param_1 = 0x2f73657469727073;
      uVar5._0_1_ = 's';
      uVar5._1_1_ = 'o';
      uVar5._2_1_ = 'r';
      uVar5._3_1_ = 'c';
      uVar5._4_1_ = 'e';
      uVar5._5_1_ = 'r';
      uVar5._6_1_ = 'e';
      uVar5._7_1_ = 'r';
      break;
    default:
      if (param_3 != 0x26) {
        if (param_3 == 0x3a) {
          *param_1 = 0x2f73657469727073;
          builtin_strncpy((char *)(param_1 + 1),"frighten",8);
          builtin_strncpy((char *)(param_1 + 2),"er-eyes.",8);
          *(undefined4 *)(param_1 + 3) = 0x627563;
          param_1[0x10] = 0x1b;
          *param_2 = 0;
          return 0x2f73657469727001;
        }
        return 0;
      }
    case 0x92:
      *param_1 = 0x2f73657469727073;
      uVar5._0_1_ = 's';
      uVar5._1_1_ = 'k';
      uVar5._2_1_ = 'e';
      uVar5._3_1_ = 'l';
      uVar5._4_1_ = 'e';
      uVar5._5_1_ = 't';
      uVar5._6_1_ = 'o';
      uVar5._7_1_ = 'n';
    }
    param_1[1] = uVar5;
    builtin_strncpy((char *)(param_1 + 2),"-eyes.cu",8);
    *(undefined2 *)(param_1 + 3) = 0x62;
    param_1[0x10] = 0x19;
    *param_2 = 0;
    return 0x2f73657469727001;
  }
  switch(param_3) {
  case 0x18:
    switch(param_4) {
    case 0:
      pcVar2 = "bat-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 6:
      pcVar2 = "bat-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "bat-foot.cub";
      break;
    case 10:
    case 0xb:
switchD_1803a55c9_caseD_a:
      pcVar2 = "bat-hand.cub";
    }
    break;
  default:
switchD_1803a4e56_caseD_5a:
    return 0;
  case 0x25:
    switch(param_4) {
    case 0:
      pcVar2 = "mole-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "mole-hand.cub";
      break;
    case 6:
      pcVar2 = "mole-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "mole-foot.cub";
    }
    break;
  case 0x26:
    switch(param_4) {
    case 0:
      pcVar2 = "skeleton-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "skeleton-hand.cub";
      break;
    case 6:
      pcVar2 = "skeleton-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "skeleton-foot.cub";
    }
    break;
  case 0x27:
    switch(param_4) {
    case 0:
      pcVar2 = "old-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
switchD_1803a69c6_caseD_2:
      pcVar2 = "hand2.cub";
      break;
    case 6:
      pcVar2 = "body2.cub";
      break;
    case 8:
    case 9:
switchD_1803a55c9_caseD_8:
      pcVar2 = "foot.cub";
    }
    break;
  case 0x28:
    switch(param_4) {
    case 0:
      pcVar2 = "collie-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "collie-hand.cub";
      break;
    case 6:
      pcVar2 = "collie-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "collie-foot.cub";
      break;
    case 0xc:
      pcVar2 = "collie-tail.cub";
    }
    break;
  case 0x29:
    switch(param_4) {
    case 0:
      pcVar2 = "shepherd-dog-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "shepherd-dog-hand.cub";
      break;
    case 6:
      pcVar2 = "shepherd-dog-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "shepherd-dog-foot.cub";
      break;
    case 0xc:
      pcVar2 = "shepherd-dog-tail.cub";
    }
    break;
  case 0x2a:
    switch(param_4) {
    case 0:
      pcVar2 = "skull-bull-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "skull-bull-hand.cub";
      break;
    case 6:
      pcVar2 = "skull-bull-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "skull-bull-foot.cub";
      break;
    case 0xc:
      pcVar2 = "skull-bull-tail.cub";
    }
    break;
  case 0x2b:
    switch(param_4) {
    case 0:
      pcVar2 = "alpaca-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "alpaca-hand.cub";
      break;
    case 6:
      pcVar2 = "alpaca-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "alpaca-foot.cub";
    }
    break;
  case 0x2c:
    switch(param_4) {
    case 0:
      pcVar2 = "alpaca-brown-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "alpaca-brown-hand.cub";
      break;
    case 6:
      pcVar2 = "alpaca-brown-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "alpaca-brown-foot.cub";
    }
    break;
  case 0x2d:
    if (param_4 != 6) {
      return 0;
    }
    pcVar2 = "egg1.cub";
    break;
  case 0x2e:
    switch(param_4) {
    case 0:
      pcVar2 = "turtle-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
      pcVar2 = "turtle-foot.cub";
      break;
    case 6:
      pcVar2 = "turtle-body.cub";
    }
    break;
  case 0x2f:
    switch(param_4) {
    case 0:
      pcVar2 = "dog-head2.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "dog-hand2.cub";
      break;
    case 6:
      pcVar2 = "dog-body2.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "dog-foot2.cub";
      break;
    case 0xc:
      pcVar2 = "dog-tail2.cub";
    }
    break;
  case 0x30:
    switch(param_4) {
    case 0:
      pcVar2 = "scottish-terrier-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "scottish-terrier-hand.cub";
      break;
    case 6:
      pcVar2 = "scottish-terrier-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "scottish-terrier-foot.cub";
      break;
    case 0xc:
      pcVar2 = "scottish-terrier-tail.cub";
    }
    break;
  case 0x31:
    switch(param_4) {
    case 0:
      pcVar2 = "wolf-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "wolf-hand.cub";
      break;
    case 6:
      pcVar2 = "wolf-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "wolf-foot.cub";
      break;
    case 0xc:
      pcVar2 = "wolf-tail.cub";
    }
    break;
  case 0x32:
    switch(param_4) {
    case 0:
      pcVar2 = "panther-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
      pcVar2 = "panther-foot.cub";
      break;
    case 6:
      pcVar2 = "panther-body.cub";
      break;
    case 0xc:
      pcVar2 = "panther-tail.cub";
    }
    break;
  case 0x33:
    switch(param_4) {
    case 0:
      pcVar2 = "cat-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "cat-hand.cub";
      break;
    case 6:
      pcVar2 = "cat-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "cat-foot.cub";
      break;
    case 0xc:
      pcVar2 = "cat-tail.cub";
    }
    break;
  case 0x34:
    switch(param_4) {
    case 0:
      pcVar2 = "cat-head2.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "cat-hand2.cub";
      break;
    case 6:
      pcVar2 = "cat-body2.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "cat-foot2.cub";
      break;
    case 0xc:
      pcVar2 = "cat-tail2.cub";
    }
    break;
  case 0x35:
    switch(param_4) {
    case 0:
      pcVar2 = "cat-head3.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "cat-hand3.cub";
      break;
    case 6:
      pcVar2 = "cat-body3.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "cat-foot3.cub";
      break;
    case 0xc:
      pcVar2 = "cat-tail3.cub";
    }
    break;
  case 0x36:
    switch(param_4) {
    case 0:
      pcVar2 = "pig-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
      pcVar2 = "pig-foot.cub";
      break;
    case 6:
      pcVar2 = "pig-body.cub";
    }
    break;
  case 0x37:
    switch(param_4) {
    case 0:
      pcVar2 = "sheep-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
      pcVar2 = "sheep-foot.cub";
      break;
    case 6:
      pcVar2 = "sheep-body.cub";
    }
    break;
  case 0x38:
    if (param_4 - 8 < 2) {
      pcVar2 = "bunny-foot.cub";
    }
    else {
      if (param_4 != 6) {
        return 0;
      }
      pcVar2 = "bunny-body.cub";
    }
    break;
  case 0x39:
    if (param_4 - 8 < 2) {
      pcVar2 = "porcupine-foot.cub";
    }
    else {
      if (param_4 != 6) {
        return 0;
      }
      pcVar2 = "porcupine-body.cub";
    }
    break;
  case 0x3a:
    if (param_4 != 0) {
      return 0;
    }
    pcVar2 = "frightener-head.cub";
    break;
  case 0x3b:
    if (param_4 - 2 < 2) {
      pcVar2 = "sand-horror-hand.cub";
    }
    else {
      if (param_4 != 0) {
        return 0;
      }
      pcVar2 = "sand-horror-head.cub";
    }
    break;
  case 0x3c:
    switch(param_4) {
    case 0:
      pcVar2 = "wizard-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      goto switchD_1803a69c6_caseD_2;
    case 6:
      pcVar2 = "wizard-body.cub";
      break;
    case 8:
    case 9:
      goto switchD_1803a55c9_caseD_8;
    }
    break;
  case 0x3d:
    if (param_4 - 2 < 2) {
      pcVar2 = "rockling-hand.cub";
    }
    else if (param_4 - 8 < 2) {
      pcVar2 = "rockling-foot.cub";
    }
    else {
      if (param_4 != 0) {
        return 0;
      }
      pcVar2 = "rockling-head.cub";
    }
    break;
  case 0x3e:
    switch(param_4) {
    case 0:
      pcVar2 = "gnoll-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "gnoll-hand.cub";
      break;
    case 6:
      pcVar2 = "gnoll-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "gnoll-foot.cub";
    }
    break;
  case 0x3f:
    switch(param_4) {
    case 0:
      pcVar2 = "polar-gnoll-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "polar-gnoll-hand.cub";
      break;
    case 6:
      pcVar2 = "polar-gnoll-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "polar-gnoll-foot.cub";
    }
    break;
  case 0x40:
    switch(param_4) {
    case 0:
      pcVar2 = "monkey-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "monkey-hand.cub";
      break;
    case 6:
      pcVar2 = "monkey-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "monkey-foot.cub";
    }
    break;
  case 0x41:
    switch(param_4) {
    case 0:
      pcVar2 = "gnobold-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "gnobold-hand.cub";
      break;
    case 6:
      pcVar2 = "zombie-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "gnobold-foot.cub";
    }
    break;
  case 0x42:
    switch(param_4) {
    case 0:
      pcVar2 = "insectoid-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "insectoid-hand.cub";
      break;
    case 6:
      pcVar2 = "insectoid-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "insectoid-foot.cub";
    }
    break;
  case 0x43:
    switch(param_4) {
    case 0:
      pcVar2 = "insect-guard-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "insect-guard-hand.cub";
      break;
    case 6:
      pcVar2 = "insect-guard-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "insect-guard-foot.cub";
      break;
    case 10:
    case 0xb:
      pcVar2 = "insect-guard-wing.cub";
    }
    break;
  case 0x44:
    switch(param_4) {
    case 0:
      pcVar2 = "crow-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 6:
      pcVar2 = "crow-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "crow-foot.cub";
      break;
    case 10:
    case 0xb:
      pcVar2 = "crow-hand.cub";
    }
    break;
  case 0x45:
    switch(param_4) {
    case 0:
      pcVar2 = "chicken-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 6:
      pcVar2 = "chicken-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "chicken-foot.cub";
      break;
    case 10:
    case 0xb:
      pcVar2 = "chicken-hand.cub";
    }
    break;
  case 0x46:
    switch(param_4) {
    case 0:
      pcVar2 = "seagull-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 6:
      pcVar2 = "seagull-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "seagull-foot.cub";
      break;
    case 10:
    case 0xb:
      pcVar2 = "seagull-hand.cub";
    }
    break;
  case 0x47:
    switch(param_4) {
    case 0:
      pcVar2 = "parrot-blue-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 6:
      pcVar2 = "parrot-blue-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "parrot-blue-foot.cub";
      break;
    case 10:
    case 0xb:
      pcVar2 = "parrot-blue-hand.cub";
    }
    break;
  case 0x48:
    switch(param_4) {
    case 0:
      pcVar2 = "fly-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 6:
      pcVar2 = "fly-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "fly-foot.cub";
      break;
    case 10:
    case 0xb:
      pcVar2 = "fly-hand.cub";
    }
    break;
  case 0x49:
    switch(param_4) {
    case 0:
      pcVar2 = "midge-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 6:
      pcVar2 = "midge-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "midge-foot.cub";
      break;
    case 10:
    case 0xb:
      pcVar2 = "midge-hand.cub";
    }
    break;
  case 0x4a:
    switch(param_4) {
    case 0:
      pcVar2 = "mosquito-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 6:
      pcVar2 = "mosquito-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "mosquito-foot.cub";
      break;
    case 10:
    case 0xb:
      pcVar2 = "mosquito-hand.cub";
    }
    break;
  case 0x4b:
    if (param_4 - 8 < 2) {
      pcVar2 = "plainrunner-foot.cub";
    }
    else {
      if (param_4 != 6) {
        return 0;
      }
      pcVar2 = "plainrunner-body.cub";
    }
    break;
  case 0x4c:
    if (param_4 - 8 < 2) {
      pcVar2 = "leafrunner-foot.cub";
    }
    else {
      if (param_4 != 6) {
        return 0;
      }
      pcVar2 = "leafrunner-body.cub";
    }
    break;
  case 0x4d:
    if (param_4 - 8 < 2) {
      pcVar2 = "snowrunner-foot.cub";
    }
    else {
      if (param_4 != 6) {
        return 0;
      }
      pcVar2 = "snowrunner-body.cub";
    }
    break;
  case 0x4e:
    if (param_4 - 8 < 2) {
      pcVar2 = "desertrunner-foot.cub";
    }
    else {
      if (param_4 != 6) {
        return 0;
      }
      pcVar2 = "desertrunner-body.cub";
    }
    break;
  case 0x4f:
    uVar1 = (uint)param_4;
    if (uVar1 - 8 < 2) {
      pcVar2 = "peacock-foot.cub";
    }
    else if (uVar1 == 0) {
      pcVar2 = "peacock-head.cub";
    }
    else {
      if (uVar1 != 6) {
        return 0;
      }
      pcVar2 = "peacock-body.cub";
    }
    break;
  case 0x50:
    switch(param_4) {
    case 0:
      pcVar2 = "frog-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "frog-hand.cub";
      break;
    case 6:
      pcVar2 = "frog-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "frog-foot.cub";
    }
    break;
  case 0x51:
    switch(param_4) {
    case 0:
      pcVar2 = "duckbill-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
      pcVar2 = "duckbill-foot.cub";
      break;
    case 6:
      pcVar2 = "duckbill-body.cub";
      break;
    case 0xc:
      pcVar2 = "duckbill-tail.cub";
    }
    break;
  case 0x52:
    switch(param_4) {
    case 0:
      pcVar2 = "crocodile-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
      pcVar2 = "crocodile-foot.cub";
      break;
    case 6:
      pcVar2 = "crocodile-body.cub";
    }
    break;
  case 0x53:
    switch(param_4) {
    case 0:
      pcVar2 = "anubis-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "anubis-hand.cub";
      break;
    case 6:
      pcVar2 = "anubis-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "anubis-foot.cub";
    }
    break;
  case 0x54:
    switch(param_4) {
    case 0:
      pcVar2 = "horus-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "horus-hand.cub";
      break;
    case 6:
      pcVar2 = "horus-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "horus-foot.cub";
    }
    break;
  case 0x55:
    switch(param_4) {
    case 0:
      pcVar2 = "jester-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "jester-hand.cub";
      break;
    case 6:
      pcVar2 = "jester-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "jester-foot.cub";
    }
    break;
  case 0x56:
    switch(param_4) {
    case 0:
      pcVar2 = "spectrino-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "spectrino-hand.cub";
      break;
    case 6:
      pcVar2 = "spectrino-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "spectrino-foot.cub";
    }
    break;
  case 0x57:
    switch(param_4) {
    case 0:
      pcVar2 = "djinn-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "djinn-hand.cub";
      break;
    case 6:
      pcVar2 = "djinn-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "djinn-foot.cub";
    }
    break;
  case 0x58:
    switch(param_4) {
    case 0:
      pcVar2 = "minotaur-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "minotaur-hand.cub";
      break;
    case 6:
      pcVar2 = "minotaur-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "minotaur-foot.cub";
    }
    break;
  case 0x59:
    switch(param_4) {
    case 0:
      pcVar2 = "imp-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "imp-hand.cub";
      break;
    case 6:
      pcVar2 = "imp-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "imp-foot.cub";
    }
    break;
  case 0x5a:
    if (param_4 - 8 < 2) {
      pcVar2 = "squid-foot.cub";
    }
    else {
      if (param_4 != 6) {
        return 0;
      }
      pcVar2 = "squid-body.cub";
    }
    break;
  case 0x5b:
    switch(param_4) {
    case 0:
      pcVar2 = "biter-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "biter-hand.cub";
      break;
    case 6:
      pcVar2 = "biter-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "biter-foot.cub";
    }
    break;
  case 0x5c:
    switch(param_4) {
    case 0:
      pcVar2 = "koala-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "koala-hand.cub";
      break;
    case 6:
      pcVar2 = "koala-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "koala-foot.cub";
    }
    break;
  case 0x5d:
    switch(param_4) {
    case 0:
      pcVar2 = "squirrel-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "squirrel-hand.cub";
      break;
    case 6:
      pcVar2 = "squirrel-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "squirrel-foot.cub";
    }
    break;
  case 0x5e:
    switch(param_4) {
    case 0:
      pcVar2 = "raccoon-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "raccoon-hand.cub";
      break;
    case 6:
      pcVar2 = "raccoon-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "raccoon-foot.cub";
    }
    break;
  case 0x5f:
    if (param_4 - 8 < 2) {
      pcVar2 = "owl-foot.cub";
    }
    else if (param_4 - 10 < 2) {
      pcVar2 = "owl-hand.cub";
    }
    else {
      if (param_4 != 0) {
        return 0;
      }
      pcVar2 = "owl-head.cub";
    }
    break;
  case 0x60:
    switch(param_4) {
    case 0:
      pcVar2 = "penguin-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "penguin-hand.cub";
      break;
    case 6:
      pcVar2 = "penguin-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "penguin-foot.cub";
    }
    break;
  case 0x61:
    switch(param_4) {
    case 0:
      pcVar2 = "werewolf-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "werewolf-hand.cub";
      break;
    case 6:
      pcVar2 = "werewolf-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "werewolf-foot.cub";
    }
    break;
  case 0x62:
    switch(param_4) {
    case 0:
      pcVar2 = "vampire-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "vampire-hand.cub";
      break;
    case 6:
      pcVar2 = "cotton-chest5.cub";
      break;
    case 8:
    case 9:
      goto switchD_1803a55c9_caseD_8;
    case 10:
    case 0xb:
      goto switchD_1803a55c9_caseD_a;
    }
    break;
  case 99:
    switch(param_4) {
    case 0:
      pcVar2 = "pony-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
      pcVar2 = "pony-foot.cub";
      break;
    case 6:
      pcVar2 = "pony-body.cub";
      break;
    case 0xc:
      pcVar2 = "pony-tail.cub";
    }
    break;
  case 100:
    switch(param_4) {
    case 0:
      pcVar2 = "camel-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
      pcVar2 = "camel-foot.cub";
      break;
    case 6:
      pcVar2 = "camel-body.cub";
    }
    break;
  case 0x65:
    switch(param_4) {
    case 0:
      pcVar2 = "cow-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
      pcVar2 = "cow-foot.cub";
      break;
    case 6:
      pcVar2 = "cow-body.cub";
    }
    break;
  case 0x66:
    if (param_4 - 8 < 2) {
      pcVar2 = "barkbeetle-foot.cub";
    }
    else {
      if (param_4 != 0) {
        return 0;
      }
      pcVar2 = "barkbeetle-head.cub";
    }
    break;
  case 0x67:
    if (param_4 - 8 < 2) {
      pcVar2 = "firebeetle-foot.cub";
    }
    else {
      if (param_4 != 0) {
        return 0;
      }
      pcVar2 = "firebeetle-head.cub";
    }
    break;
  case 0x68:
    if (param_4 - 8 < 2) {
      pcVar2 = "snoutbeetle-foot.cub";
    }
    else {
      if (param_4 != 0) {
        return 0;
      }
      pcVar2 = "snoutbeetle-head.cub";
    }
    break;
  case 0x69:
    if (param_4 - 8 < 2) {
      pcVar2 = "lemonbeetle-foot.cub";
    }
    else {
      if (param_4 != 0) {
        return 0;
      }
      pcVar2 = "lemonbeetle-head.cub";
    }
    break;
  case 0x6a:
    switch(param_4) {
    case 0:
      pcVar2 = "hell-demon-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "hell-demon-hand.cub";
      break;
    case 6:
      pcVar2 = "hell-demon-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "hell-demon-foot.cub";
    }
    break;
  case 0x6b:
    switch(param_4) {
    case 0:
      pcVar2 = "golem-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "golem-hand.cub";
      break;
    case 6:
      pcVar2 = "golem-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "golem-foot.cub";
    }
    break;
  case 0x6c:
    switch(param_4) {
    case 0:
      pcVar2 = "golem-ember-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "golem-ember-hand.cub";
      break;
    case 6:
      pcVar2 = "golem-ember-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "golem-ember-foot.cub";
    }
    break;
  case 0x6d:
    switch(param_4) {
    case 0:
      pcVar2 = "golem-snow-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "golem-snow-hand.cub";
      break;
    case 6:
      pcVar2 = "golem-snow-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "golem-snow-foot.cub";
    }
    break;
  case 0x6e:
    switch(param_4) {
    case 0:
      pcVar2 = "yeti-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "yeti-hand.cub";
      break;
    case 6:
      pcVar2 = "yeti-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "yeti-foot.cub";
    }
    break;
  case 0x6f:
    switch(param_4) {
    case 0:
      pcVar2 = "cyclops-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "cyclops-hand.cub";
      break;
    case 6:
      pcVar2 = "cyclops-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "cyclops-foot.cub";
    }
    break;
  case 0x70:
    switch(param_4) {
    case 0:
      pcVar2 = "mammoth-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
      pcVar2 = "mammoth-foot.cub";
      break;
    case 6:
      pcVar2 = "mammoth-body.cub";
    }
    break;
  case 0x71:
    uVar1 = (uint)param_4;
    if (uVar1 - 2 < 2) {
      pcVar2 = "lich-hand.cub";
    }
    else if (uVar1 == 6) {
      pcVar2 = "lich-body.cub";
    }
    else {
      if (uVar1 != 0) {
        return 0;
      }
      pcVar2 = "lich-head.cub";
    }
    break;
  case 0x72:
    if (param_4 != 6) {
      return 0;
    }
    pcVar2 = "berry-bush.cub";
    break;
  case 0x73:
    if (param_4 != 6) {
      return 0;
    }
    pcVar2 = "cotton-plant.cub";
    break;
  case 0x74:
    if (param_4 == 6) {
      FUN_1803ac2e0(param_1,param_2,&PTR_s_scrub_cub_180521fee_5_180512860,param_5);
      return 1;
    }
    return 0;
  case 0x75:
    if (param_4 != 6) {
      return 0;
    }
    pcVar2 = "cobwebscrub.cub";
    break;
  case 0x76:
    if (param_4 != 6) {
      return 0;
    }
    pcVar2 = "fire-scrub.cub";
    break;
  case 0x77:
    if (param_4 != 6) {
      return 0;
    }
    pcVar2 = "ginseng.cub";
    break;
  case 0x78:
    if (param_4 != 6) {
      return 0;
    }
    pcVar2 = "cactus1.cub";
    break;
  case 0x79:
    if (param_4 != 6) {
      return 0;
    }
    pcVar2 = "thorn-tree.cub";
    break;
  case 0x7a:
    if (param_4 != 6) {
      return 0;
    }
    pcVar2 = "scarecrow.cub";
    break;
  case 0x7b:
    if (param_4 != 6) {
      return 0;
    }
    pcVar2 = "aim.cub";
    break;
  case 0x7c:
    if (param_4 != 6) {
      return 0;
    }
    pcVar2 = "dummy.cub";
    break;
  case 0x7d:
    if (param_4 != 6) {
      return 0;
    }
    FUN_1803ac380(param_1,param_2,&PTR_s_vase_cub_180520c06_5_180512870,param_5);
    return 1;
  case 0x7e:
    if (param_4 != 6) {
      return 0;
    }
    pcVar2 = "bomb1.cub";
    break;
  case 0x7f:
    if (param_4 != 6) {
      return 0;
    }
    pcVar2 = "fish1.cub";
    break;
  case 0x80:
    if (param_4 != 6) {
      return 0;
    }
    pcVar2 = "fish2.cub";
    break;
  case 0x81:
    if (param_4 != 6) {
      return 0;
    }
    pcVar2 = "seahorse.cub";
    break;
  case 0x82:
    if (1 < param_4 - 2) {
      if (param_4 != 6) {
        return 0;
      }
      pcVar2 = "mermaid-body.cub";
      break;
    }
    goto LAB_1803a58e0;
  case 0x83:
    if (1 < param_4 - 2) {
      if (param_4 != 6) {
        return 0;
      }
      pcVar2 = "merman-body.cub";
      break;
    }
LAB_1803a58e0:
    pcVar2 = "mermaid-hand.cub";
    break;
  case 0x84:
    if (param_4 != 6) {
      return 0;
    }
    pcVar2 = "shark.cub";
    break;
  case 0x85:
    if (param_4 != 0) {
      return 0;
    }
    pcVar2 = "lantern-fish.cub";
    break;
  case 0x86:
    if (param_4 != 6) {
      return 0;
    }
    pcVar2 = "mawfish.cub";
    break;
  case 0x87:
    if (param_4 != 6) {
      return 0;
    }
    pcVar2 = "piranha.cub";
    break;
  case 0x88:
    if (param_4 != 6) {
      return 0;
    }
    pcVar2 = "blowfish.cub";
    break;
  case 0x89:
    switch(param_4) {
    case 0:
      pcVar2 = "beaver-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "beaver-hand.cub";
      break;
    case 6:
      pcVar2 = "beaver-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "beaver-foot.cub";
    }
    break;
  case 0x8a:
    switch(param_4) {
    case 0:
      pcVar2 = "moose-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
      pcVar2 = "moose-foot.cub";
      break;
    case 6:
      pcVar2 = "moose-body.cub";
    }
    break;
  case 0x8b:
    switch(param_4) {
    case 0:
      pcVar2 = "zebra-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
      pcVar2 = "zebra-foot.cub";
      break;
    case 6:
      pcVar2 = "zebra-body.cub";
      break;
    case 0xc:
      pcVar2 = "zebra-tail.cub";
    }
    break;
  case 0x8c:
    switch(param_4) {
    case 0:
      pcVar2 = "elephant-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
      pcVar2 = "elephant-foot.cub";
      break;
    case 6:
      pcVar2 = "elephant-body.cub";
    }
    break;
  case 0x8d:
    switch(param_4) {
    case 0:
      pcVar2 = "iceling-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "iceling-hand.cub";
      break;
    case 6:
      pcVar2 = "iceling-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "iceling-foot.cub";
    }
    break;
  case 0x8e:
    switch(param_4) {
    case 0:
      pcVar2 = "rhino-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
      pcVar2 = "rhino-foot.cub";
      break;
    case 6:
      pcVar2 = "rhino-body.cub";
    }
    break;
  case 0x8f:
    uVar1 = (uint)param_4;
    if (uVar1 - 8 < 2) {
      pcVar2 = "ostrich-foot.cub";
    }
    else if (uVar1 == 0) {
      pcVar2 = "ostrich-head.cub";
    }
    else {
      if (uVar1 != 6) {
        return 0;
      }
      pcVar2 = "ostrich-body.cub";
    }
    break;
  case 0x90:
    switch(param_4) {
    case 0:
      pcVar2 = "lion-head-male.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
switchD_1803a65e0_caseD_2:
      pcVar2 = "lion-foot.cub";
      break;
    case 6:
switchD_1803a65e0_caseD_6:
      pcVar2 = "lion-body.cub";
      break;
    case 0xc:
switchD_1803a65e0_caseD_c:
      pcVar2 = "lion-tail.cub";
    }
    break;
  case 0x91:
    switch(param_4) {
    case 0:
      pcVar2 = "lion-head-female.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
      goto switchD_1803a65e0_caseD_2;
    case 6:
      goto switchD_1803a65e0_caseD_6;
    case 0xc:
      goto switchD_1803a65e0_caseD_c;
    }
  case 0x92:
    switch(param_4) {
    case 0:
      FUN_1803ac380(param_1,param_2,&PTR_s_skeleton_knight_head1_cub_180512890,param_6);
      return 1;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "skeleton-knight-hand.cub";
      break;
    case 6:
      pcVar2 = "skeleton-knight-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "skeleton-foot.cub";
    }
    break;
  case 0x93:
    switch(param_4) {
    case 0:
      pcVar2 = "skull-horse-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
      pcVar2 = "skull-horse-foot.cub";
      break;
    case 6:
      pcVar2 = "skull-horse-body.cub";
      break;
    case 0xc:
      pcVar2 = "skull-horse-tail.cub";
    }
    break;
  case 0x94:
    uVar1 = (uint)param_4;
    if (uVar1 - 2 < 2) {
      pcVar2 = "sorcerer-hand.cub";
    }
    else if (uVar1 == 6) {
      pcVar2 = "sorcerer-body.cub";
    }
    else {
      if (uVar1 != 0) {
        return 0;
      }
      pcVar2 = "sorcerer-head.cub";
    }
    break;
  case 0x95:
    switch(param_4) {
    case 0:
      pcVar2 = "hyena-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "hyena-hand.cub";
      break;
    case 6:
      pcVar2 = "hyena-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "hyena-foot.cub";
      break;
    case 0xc:
      pcVar2 = "hyena-tail.cub";
    }
    break;
  case 0x96:
    switch(param_4) {
    case 0:
      pcVar2 = "giraffe-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
      pcVar2 = "giraffe-foot.cub";
      break;
    case 6:
      pcVar2 = "giraffe-body.cub";
    }
    break;
  case 0x97:
    switch(param_4) {
    case 0:
      pcVar2 = "warthog-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
      pcVar2 = "warthog-foot.cub";
      break;
    case 6:
      pcVar2 = "warthog-body.cub";
    }
    break;
  case 0x98:
    switch(param_4) {
    case 0:
      pcVar2 = "antelope-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
      pcVar2 = "antelope-foot.cub";
      break;
    case 6:
      pcVar2 = "antelope-body.cub";
    }
    break;
  case 0x99:
    switch(param_4) {
    case 0:
      pcVar2 = "makake-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "makake-hand.cub";
      break;
    case 6:
      pcVar2 = "makake-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "makake-foot.cub";
    }
    break;
  case 0x9a:
    switch(param_4) {
    case 0:
      pcVar2 = "skeleton-dog-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "skeleton-dog-hand.cub";
      break;
    case 6:
      pcVar2 = "skeleton-dog-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "skeleton-dog-foot.cub";
    }
    break;
  case 0x9b:
    switch(param_4) {
    case 0:
      pcVar2 = "lava-turtle-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
      pcVar2 = "lava-turtle-foot.cub";
      break;
    case 6:
      pcVar2 = "lava-turtle-body.cub";
    }
    break;
  case 0x9c:
    switch(param_4) {
    case 0:
      pcVar2 = "mantis-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "mantis-hand.cub";
      break;
    case 6:
      pcVar2 = "mantis-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "mantis-foot.cub";
    }
    break;
  case 0x9d:
    switch(param_4) {
    case 0:
      pcVar2 = "plant-creature-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "plant-creature-hand.cub";
      break;
    case 6:
      pcVar2 = "plant-creature-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "plant-creature-foot.cub";
    }
    break;
  case 0x9e:
    if (param_4 - 2 < 2) {
      pcVar2 = "radish-creature-hand.cub";
    }
    else if (param_4 - 8 < 2) {
      pcVar2 = "radish-creature-foot.cub";
    }
    else {
      if (param_4 != 6) {
        return 0;
      }
      pcVar2 = "radish-creature-head.cub";
    }
    break;
  case 0x9f:
    if (param_4 - 2 < 2) {
      pcVar2 = "radish-creature-sprout-hand.cub";
    }
    else if (param_4 - 8 < 2) {
      pcVar2 = "radish-creature-sprout-foot.cub";
    }
    else {
      if (param_4 != 6) {
        return 0;
      }
      pcVar2 = "radish-creature-sprout-head.cub";
    }
    break;
  case 0xa0:
    if (param_4 - 2 < 2) {
      pcVar2 = "plant-creature-sprout-hand.cub";
    }
    else if (param_4 - 8 < 2) {
      pcVar2 = "plant-creature-sprout-foot.cub";
    }
    else {
      if (param_4 != 6) {
        return 0;
      }
      pcVar2 = "plant-creature-sprout-head.cub";
    }
    break;
  case 0xa1:
    if (param_4 - 8 < 2) {
      pcVar2 = "onionling-foot.cub";
    }
    else {
      if (param_4 != 6) {
        return 0;
      }
      pcVar2 = "onionling-head.cub";
    }
    break;
  case 0xa2:
    if (param_4 - 8 < 2) {
      pcVar2 = "desert-onionling-foot.cub";
    }
    else {
      if (param_4 != 6) {
        return 0;
      }
      pcVar2 = "desert-onionling.cub";
    }
    break;
  case 0xa3:
    switch(param_4) {
    case 0:
      pcVar2 = "seeker-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "seeker-hand.cub";
      break;
    case 6:
      pcVar2 = "seeker-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "seeker-foot.cub";
    }
    break;
  case 0xa4:
    switch(param_4) {
    case 0:
      pcVar2 = "elephant-baby-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
      pcVar2 = "elephant-baby-foot.cub";
      break;
    case 6:
      pcVar2 = "elephant-baby-body.cub";
    }
    break;
  case 0xa5:
    switch(param_4) {
    case 0:
      pcVar2 = "mammoth-baby-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
      pcVar2 = "mammoth-baby-foot.cub";
      break;
    case 6:
      pcVar2 = "mammoth-baby-body.cub";
    }
    break;
  case 0xa6:
    switch(param_4) {
    case 0:
      ppuVar3 = &PTR_s_pirate_head1_cub_1805128b0;
LAB_1803a73e6:
      FUN_1803ac420(param_1,param_2,ppuVar3,param_6);
      return 1;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
switchD_1803a5a42_caseD_2:
      pcVar2 = "pirate-hand.cub";
      break;
    case 6:
      ppuVar3 = &PTR_s_pirate_body1_cub_180512900;
LAB_1803a7387:
      FUN_1803ac420(param_1,param_2,ppuVar3,param_5);
      return 1;
    case 8:
    case 9:
switchD_1803a5a42_caseD_8:
      pcVar2 = "pirate-foot.cub";
    }
    break;
  case 0xa7:
    switch(param_4) {
    case 0:
      ppuVar3 = &PTR_s_pirate_female_head1_cub_180512950;
      goto LAB_1803a73e6;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      goto switchD_1803a5a42_caseD_2;
    case 6:
      ppuVar3 = &PTR_s_pirate_body1_cub_1805129a0;
      goto LAB_1803a7387;
    case 8:
    case 9:
      goto switchD_1803a5a42_caseD_8;
    }
  case 0xa8:
    switch(param_4) {
    case 0:
      FUN_1803ac2e0(param_1,param_2,&PTR_s_pirate_boss_head_cub_1805129f0,param_6);
      return 1;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "pirate-boss-hand.cub";
      break;
    case 6:
      pcVar2 = "pirate-boss-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "pirate-boss-foot.cub";
    }
    break;
  case 0xa9:
    uVar1 = (uint)param_4;
    if (uVar1 - 8 < 2) {
      pcVar2 = "flamingo-foot.cub";
    }
    else if (uVar1 == 0) {
      pcVar2 = "flamingo-head.cub";
    }
    else {
      if (uVar1 != 6) {
        return 0;
      }
      pcVar2 = "flamingo-body.cub";
    }
    break;
  case 0xaa:
    uVar1 = (uint)param_4;
    if (uVar1 - 8 < 2) {
      pcVar2 = "toucan-foot.cub";
    }
    else if (uVar1 == 0) {
      pcVar2 = "toucan-head.cub";
    }
    else {
      if (uVar1 != 6) {
        return 0;
      }
      pcVar2 = "toucan-body.cub";
    }
    break;
  case 0xab:
    switch(param_4) {
    case 0:
      pcVar2 = "silver-lion-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
      pcVar2 = "silver-lion-foot.cub";
      break;
    case 6:
      pcVar2 = "silver-lion-body.cub";
      break;
    case 0xc:
      pcVar2 = "silver-lion-tail.cub";
    }
    break;
  case 0xac:
    switch(param_4) {
    case 0:
      pcVar2 = "blue-turtle-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
      pcVar2 = "blue-turtle-foot.cub";
      break;
    case 6:
      pcVar2 = "blue-turtle-body.cub";
    }
    break;
  case 0xad:
    switch(param_4) {
    case 0:
      pcVar2 = "snow-gnobold-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "snow-gnobold-hand.cub";
      break;
    case 6:
      pcVar2 = "snow-gnobold-Body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "snow-gnobold-foot.cub";
    }
    break;
  case 0xae:
    switch(param_4) {
    case 0:
      pcVar2 = "savage-dog-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "savage-dog-hand.cub";
      break;
    case 6:
      pcVar2 = "savage-dog-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "savage-dog-foot.cub";
      break;
    case 0xc:
      pcVar2 = "savage-dog-tail.cub";
    }
    break;
  case 0xaf:
    switch(param_4) {
    case 0:
      pcVar2 = "snow-lion-head-male.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
switchD_1803a5ce4_caseD_2:
      pcVar2 = "snow-lion-foot.cub";
      break;
    case 6:
switchD_1803a5ce4_caseD_6:
      pcVar2 = "snow-lion-body.cub";
      break;
    case 0xc:
switchD_1803a5ce4_caseD_c:
      pcVar2 = "snow-lion-tail.cub";
    }
    break;
  case 0xb0:
    switch(param_4) {
    case 0:
      pcVar2 = "snow-lion-head-female.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
    case 8:
    case 9:
      goto switchD_1803a5ce4_caseD_2;
    case 6:
      goto switchD_1803a5ce4_caseD_6;
    case 0xc:
      goto switchD_1803a5ce4_caseD_c;
    }
  case 0xb1:
    switch(param_4) {
    case 0:
      pcVar2 = "snow-leopard-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "snow-leopard-hand.cub";
      break;
    case 6:
      pcVar2 = "snow-leopard-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "snow-leopard-foot.cub";
      break;
    case 0xc:
      pcVar2 = "snow-leopard-tail.cub";
    }
    break;
  case 0xb2:
    switch(param_4) {
    case 0:
      pcVar2 = "alpha-dog-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "alpha-dog-hand.cub";
      break;
    case 6:
      pcVar2 = "alpha-dog-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "alpha-dog-foot.cub";
      break;
    case 0xc:
      pcVar2 = "alpha-dog-tail.cub";
    }
    break;
  case 0xb3:
    if (param_4 - 10 < 2) {
      pcVar2 = "flying-eye-hand.cub";
    }
    else {
      if (param_4 != 6) {
        return 0;
      }
      pcVar2 = "flying-eye-head.cub";
    }
    break;
  case 0xb4:
    switch(param_4) {
    case 0:
      pcVar2 = "demon-marauder-head2.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "demon-marauder-hand.cub";
      break;
    case 6:
      pcVar2 = "demon-marauder-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "demon-marauder-foot.cub";
    }
    break;
  case 0xb5:
    switch(param_4) {
    case 0:
      ppuVar3 = &PTR_s_dark_cultist_head1_cub_180512a00;
LAB_1803a7600:
      FUN_1803ac4d0(param_1,param_2,ppuVar3,param_6);
      return 1;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
switchD_1803a60d6_caseD_2:
      pcVar2 = "dark-cultist-hand.cub";
      break;
    case 6:
switchD_1803a60d6_caseD_6:
      pcVar2 = "dark-cultist-body.cub";
      break;
    case 8:
    case 9:
switchD_1803a60d6_caseD_8:
      pcVar2 = "dark-cultist-foot.cub";
    }
    break;
  case 0xb6:
    switch(param_4) {
    case 0:
      ppuVar3 = &PTR_s_dark_cultist_female_head1_cub_180512a30;
      goto LAB_1803a7600;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      goto switchD_1803a60d6_caseD_2;
    case 6:
      goto switchD_1803a60d6_caseD_6;
    case 8:
    case 9:
      goto switchD_1803a60d6_caseD_8;
    }
  case 0xb7:
    uVar1 = (uint)param_4;
    if (uVar1 - 8 < 2) {
      pcVar2 = "crawler-foot.cub";
    }
    else if (uVar1 == 6) {
      pcVar2 = "crawler-body.cub";
    }
    else {
      if (uVar1 != 0) {
        return 0;
      }
      pcVar2 = "crawler-head.cub";
    }
    break;
  case 0xb8:
    switch(param_4) {
    case 0:
      pcVar2 = "necromancer-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "hand2.cub";
      break;
    case 6:
      pcVar2 = "necromancer-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "foot.cub";
    }
    break;
  case 0xb9:
    if (param_4 - 2 < 2) {
      pcVar2 = "treant-hand.cub";
    }
    else if (param_4 - 8 < 2) {
      pcVar2 = "treant-foot.cub";
    }
    else {
      if (param_4 != 6) {
        return 0;
      }
      pcVar2 = "treant-body.cub";
    }
    break;
  case 0xba:
    if (param_4 != 0) {
      return 0;
    }
    pcVar2 = "wraith-head.cub";
    break;
  case 0xbb:
    switch(param_4) {
    case 0:
      pcVar2 = "mana-deer-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "mana-deer-hand.cub";
      break;
    case 6:
      pcVar2 = "mana-deer-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "mana-deer-foot.cub";
    }
    break;
  case 0xbc:
    if (param_4 - 2 < 2) {
      pcVar2 = "chiling-hand.cub";
    }
    else {
      if (param_4 != 6) {
        return 0;
      }
      pcVar2 = "chiling-head.cub";
    }
    break;
  case 0xbd:
    if (param_4 - 2 < 2) {
      pcVar2 = "chiling-sprout-hand.cub";
    }
    else {
      if (param_4 != 6) {
        return 0;
      }
      pcVar2 = "chiling-sprout.cub";
    }
    break;
  case 0xbe:
    if (param_4 - 2 < 2) {
      pcVar2 = "habanero-hand.cub";
    }
    else {
      if (param_4 != 6) {
        return 0;
      }
      pcVar2 = "habanero-head.cub";
    }
    break;
  case 0xbf:
    if (param_4 != 6) {
      return 0;
    }
    pcVar2 = "bloomling-head.cub";
    break;
  case 0xc0:
    if (param_4 != 0) {
      return 0;
    }
    pcVar2 = "caterpillar-head.cub";
    break;
  case 0xc1:
    if (param_4 != 0) {
      return 0;
    }
    pcVar2 = "earth-caterpillar-head.cub";
    break;
  case 0xc2:
    if (param_4 != 6) {
      return 0;
    }
    pcVar2 = "snail-head.cub";
    break;
  case 0xc3:
    switch(param_4) {
    case 0:
      pcVar2 = "dark-jester-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "dark-jester-hand.cub";
      break;
    case 6:
      pcVar2 = "dark-jester-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "dark-jester-foot.cub";
    }
    break;
  case 0xc4:
    if (param_4 - 2 < 2) {
      pcVar2 = "mean-mushroom-hand.cub";
    }
    else {
      if (param_4 != 6) {
        return 0;
      }
      pcVar2 = "mean-mushroom.cub";
    }
    break;
  case 0xc5:
    switch(param_4) {
    case 0:
      pcVar2 = "monstrosity-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "monstrosity-hand.cub";
      break;
    case 6:
      pcVar2 = "monstrosity-body.cub";
      break;
    case 8:
    case 9:
      pcVar2 = "monstrosity-foot.cub";
    }
    break;
  case 0xc6:
    if (param_4 != 6) {
      return 0;
    }
    pcVar2 = "demon-portal.cub";
    break;
  case 199:
    switch(param_4) {
    case 0:
      pcVar2 = "angel-head.cub";
      break;
    default:
      goto switchD_1803a4e56_caseD_5a;
    case 2:
    case 3:
      pcVar2 = "hand2.cub";
      break;
    case 6:
      pcVar2 = "angel-body.cub";
      break;
    case 10:
    case 0xb:
      pcVar2 = "angel-wings.cub";
    }
    break;
  case 200:
    if (param_4 - 2 < 2) {
      pcVar2 = "forest-spirit-hand.cub";
    }
    else if (param_4 - 8 < 2) {
      pcVar2 = "forest-spirit-foot.cub";
    }
    else {
      if (param_4 != 6) {
        return 0;
      }
      pcVar2 = "forest-spirit-body.cub";
    }
  }
  FUN_1803ac240(param_1,param_2,pcVar2);
  return 1;
}



// ===== FUN_1803a8eb0 @ 1803a8eb0 =====

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined1 (*) [16]
FUN_1803a8eb0(longlong param_1,undefined1 (*param_2) [16],int *param_3,undefined8 param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  int local_4078 [3];
  undefined2 uStack_406c;
  undefined2 uStack_406a;
  uint uStack_4068;
  undefined2 uStack_4064;
  undefined8 local_3ff8;
  undefined8 local_68;
  int local_60;
  undefined1 local_5c;
  undefined8 local_58;
  longlong local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  lVar6 = param_1 + 0x7c8;
  iVar3 = _Mtx_lock(lVar6);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0x814) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x814) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  if (*param_3 - 0x10U < 3) {
    auVar7._0_12_ = ZEXT812(0);
    auVar7._12_4_ = 0;
    *param_2 = auVar7;
    *(undefined4 *)(*param_2 + 8) = 0xffffffff;
    *(undefined8 *)param_2[1] = 0xffffffff;
    goto LAB_1803a9a5a;
  }
  local_50 = lVar6;
  iVar3 = FUN_1800dfd90(param_3);
  if ((((iVar3 == 1) || (iVar3 = FUN_1800dfd90(param_3), iVar3 == 2)) ||
      (iVar3 = FUN_1800dfd90(param_3), iVar3 == 3)) &&
     ((*param_3 - 0x13U < 0xfffffffd && (iVar3 = param_3[4], iVar3 != 0)))) {
    memset(local_4078,0,0x4005);
    cVar2 = FUN_1801450a0(param_1 + 0x1e160,iVar3,local_4078);
    if (cVar2 != '\0') goto LAB_1803a8fa8;
switchD_1803a903b_caseD_0:
    auVar8._0_12_ = ZEXT812(0);
    auVar8._12_4_ = 0;
    *param_2 = auVar8;
    *(undefined4 *)(*param_2 + 8) = 0xffffffff;
    goto LAB_1803a908b;
  }
LAB_1803a8fa8:
  iVar3 = FUN_1800dfd90(param_3);
  if (((iVar3 == 1) || (iVar3 = FUN_1800dfd90(param_3), iVar3 == 2)) ||
     (iVar3 = FUN_1800dfd90(param_3), iVar3 == 3)) {
    switch(*param_3) {
    case 1:
      FUN_1803adc60(local_4078,"iron-sword",param_3,0xb);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 2:
      FUN_1803adc60(local_4078,"iron-axe",param_3,0xb);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 3:
      FUN_1803adc60(local_4078,"iron-mace",param_3,0xb);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 4:
      FUN_1803adc60(local_4078,"iron-greatsword",param_3,0xb);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 5:
      FUN_1803adc60(local_4078,"iron-greataxe",param_3,0xb);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 6:
      FUN_1803adc60(local_4078,"iron-greatmace",param_3,0xb);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 7:
      FUN_1803adc60(local_4078,"iron-shield",param_3,0xb);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 8:
      FUN_1803adc60(local_4078,"iron-shoulder",param_3,5);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 9:
      FUN_1803adc60(local_4078,"iron-chest",param_3,5);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 10:
      FUN_1803adc60(local_4078,"iron-glove",param_3,5);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0xb:
      FUN_1803adc60(local_4078,"iron-boot",param_3,5);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0xc:
      FUN_1801cc460(local_4078,"sprites/wood-greatmace.cub");
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0xd:
      FUN_1803adc60(local_4078,"wood-bow",param_3,0xb);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0xe:
      FUN_1803adc60(local_4078,"wood-crossbow",param_3,0xb);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0xf:
      FUN_1803adc60(local_4078,"wood-boomerang",param_3,0xb);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    default:
      goto switchD_1803a8fec_caseD_10;
    case 0x13:
      FUN_1803adc60(local_4078,"gold-ring",param_3,5);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x14:
      FUN_1803adc60(local_4078,"silver-ring",param_3,5);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x15:
      FUN_1803adc60(local_4078,"gold-amulet",param_3,6);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x16:
      FUN_1803adc60(local_4078,"silver-amulet",param_3,6);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x6d:
      FUN_1803adc60(local_4078,"iron-dagger",param_3,0xb);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x6e:
      FUN_1803adc60(local_4078,"iron-longsword",param_3,0xb);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x6f:
      FUN_1803adc60(local_4078,"iron-fist",param_3,0xb);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x70:
      FUN_1803adc60(local_4078,"wood-staff",param_3,0xb);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x71:
      FUN_1803adc60(local_4078,"wood-wand",param_3,0xb);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x72:
      FUN_1803adc60(local_4078,"silver-bracelet",param_3,6);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x73:
      FUN_1803adc60(local_4078,"gold-bracelet",param_3,6);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x74:
      FUN_1803adc60(local_4078,"cotton-shoulder",param_3,5);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x75:
      FUN_1803adc60(local_4078,"cotton-chest",param_3,5);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x76:
      FUN_1803adc60(local_4078,"cotton-glove",param_3,5);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x77:
      FUN_1803adc60(local_4078,"cotton-boot",param_3,5);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x78:
      FUN_1803adc60(local_4078,"linen-shoulder",param_3,5);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x79:
      FUN_1803adc60(local_4078,"linen-chest",param_3,5);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x7a:
      FUN_1803adc60(local_4078,"linen-glove",param_3,5);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x7b:
      FUN_1803adc60(local_4078,"linen-boot",param_3,5);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x7c:
      FUN_1803adc60(local_4078,"silk-shoulder",param_3,5);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x7d:
      FUN_1803adc60(local_4078,"silk-chest",param_3,5);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x7e:
      FUN_1803adc60(local_4078,"silk-glove",param_3,5);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x7f:
      FUN_1803adc60(local_4078,"silk-boot",param_3,5);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x8a:
      FUN_1801cc460(local_4078,"sprites/light-chest.cub");
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x8b:
      FUN_1801cc460(local_4078,"sprites/gold-chest.cub");
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x8c:
      FUN_1801cc460(local_4078,"sprites/gold-shoulder.cub");
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x8d:
      FUN_1801cc460(local_4078,"sprites/gold-glove.cub");
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x8e:
      FUN_1801cc460(local_4078,"sprites/gold-boot.cub");
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x8f:
      FUN_1801cc460(local_4078,"sprites/priest-chest.cub");
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x90:
      FUN_1801cc460(local_4078,"sprites/druid-chest.cub");
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x91:
      FUN_1803adc60(local_4078,"rivet-shoulder",param_3,5);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x92:
      FUN_1803adc60(local_4078,"rivet-chest",param_3,5);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x93:
      FUN_1803adc60(local_4078,"rivet-hand",param_3,5);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
      break;
    case 0x94:
      FUN_1803adc60(local_4078,"rivet-foot",param_3,5);
      FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
      lVar6 = local_50;
    }
    goto LAB_1803a9a5a;
  }
  switch(*param_3) {
  case 0:
    goto switchD_1803a903b_caseD_0;
  default:
switchD_1803a8fec_caseD_10:
    uVar4 = *(undefined4 *)(param_1 + 0xc0);
    goto LAB_1803a90a6;
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x83:
  case 0x84:
  case 0x85:
  case 0x86:
  case 0x87:
  case 0x88:
  case 0x89:
    local_4078._0_8_ = 0x2f73657469727073;
    local_4078[2] = 0x79617267;
    uStack_406c = 0x632d;
    uStack_406a = 0x6275;
    uStack_4068 = 0x75632e65;
    uStack_4064 = 0x62;
    local_3ff8 = 0x15;
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x1a:
    FUN_1801cc460(local_4078,"sprites/plant-fiber.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x1b:
    FUN_1801cc460(local_4078,"sprites/cobweb.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x1c:
    FUN_1801cc460(local_4078,"sprites/cotton-capsule.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x1d:
    FUN_1801cc460(local_4078,"sprites/flask.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x1e:
    FUN_1801cc460(local_4078,"sprites/water-flask.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x1f:
    FUN_1801cc460(local_4078,"sprites/iron-nugget.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x20:
    FUN_1801cc460(local_4078,"sprites/gold-nugget.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x21:
    FUN_1801cc460(local_4078,"sprites/silver-nugget.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x22:
    FUN_1801cc460(local_4078,"sprites/wood-log.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x23:
    FUN_1801cc460(local_4078,"sprites/emerald.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x24:
    FUN_1801cc460(local_4078,"sprites/sapphire.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x25:
    FUN_1801cc460(local_4078,"sprites/ruby.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x26:
    FUN_1801cc460(local_4078,"sprites/diamond.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x27:
    FUN_1801cc460(local_4078,"sprites/iron-cube.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x28:
    FUN_1801cc460(local_4078,"sprites/silver-cube.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x29:
    FUN_1801cc460(local_4078,"sprites/gold-cube.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x2a:
    FUN_1801cc460(local_4078,"sprites/wood-cube.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x2b:
    FUN_1801cc460(local_4078,"sprites/gold-coin.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x2c:
    FUN_1801cc460(local_4078,"sprites/mushroom.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x2d:
    FUN_1801cc460(local_4078,"sprites/pumpkin.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x30:
    FUN_1801cc460(local_4078,"sprites/heartflower.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x34:
    FUN_1801cc460(local_4078,"sprites/mana-orchid.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x37:
    FUN_1801cc460(local_4078,"sprites/ginseng-root.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x3a:
    FUN_1801cc460(local_4078,"sprites/shimmer-mushroom.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x3b:
    FUN_1801cc460(local_4078,"sprites/snow-berry.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x3c:
    FUN_1801cc460(local_4078,"sprites/dragon-root.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x3d:
    FUN_1801cc460(local_4078,"sprites/dewdrop.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x44:
    FUN_1801cc460(local_4078,"sprites/life-potion1.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x4a:
    FUN_1801cc460(local_4078,"sprites/mushroom-spit.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x50:
    FUN_1801cc460(local_4078,"sprites/attack-flask.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x51:
    FUN_1801cc460(local_4078,"sprites/armor-flask.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x52:
    FUN_1801cc460(local_4078,"sprites/resistance-flask.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x57:
    FUN_1801cc460(local_4078,"sprites/glider.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x58:
    FUN_1801cc460(local_4078,"sprites/boat.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x5e:
    FUN_1801b97d0(local_4078);
    local_4078[1] = param_3[3];
    iVar3 = param_3[1];
    uStack_406c = (undefined2)iVar3;
    uStack_406a = (undefined2)((uint)iVar3 >> 0x10);
    uVar1 = (iVar3 + 0x3d2d1b7bU >> 0x10 ^ iVar3 + 0x3d2d1b7bU ^ 0x3d) * 9;
    uStack_4068 = (uVar1 >> 4 ^ uVar1) * 0x27d4eb2d;
    uStack_4068 = uStack_4068 >> 0xf ^ uStack_4068;
    local_68 = 0;
    local_60 = -1;
    local_5c = 0;
    local_58 = 0xffffffff;
    if (param_3[3] == 0xc2) {
      cVar2 = FUN_1803a2eb0(param_1,&local_68,1,local_4078,param_4);
LAB_1803a9eb5:
      if (cVar2 != '\0') {
        *(undefined8 *)*param_2 = local_68;
        goto LAB_1803aa382;
      }
LAB_1803aa3c4:
      auVar9._0_12_ = ZEXT812(0);
      auVar9._12_4_ = 0;
      *param_2 = auVar9;
      *(undefined4 *)(*param_2 + 8) = 0xffffffff;
      *(undefined8 *)param_2[1] = 0xffffffff;
    }
    else {
      cVar2 = FUN_1803a2eb0(param_1,&local_68,0,local_4078,param_4);
      if (cVar2 == '\0') goto LAB_1803aa3c4;
      if (local_60 == -1) {
        cVar2 = FUN_1803a2eb0(param_1,&local_68,6,local_4078,param_4);
        goto LAB_1803a9eb5;
      }
      *(undefined8 *)*param_2 = local_68;
LAB_1803aa382:
      *(int *)(*param_2 + 8) = local_60;
      (*param_2)[0xc] = local_5c;
      *(undefined8 *)param_2[1] = local_58;
      local_68 = 0;
      local_60 = -1;
      local_5c = 0;
      local_58 = 0xffffffff;
    }
    lVar6 = local_50;
    FUN_180393b60(&local_68);
    break;
  case 0x5f:
    uVar5 = FUN_1803aa4c0(param_3[1]);
    FUN_1801cc460(local_4078,uVar5);
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x61:
    uVar4 = *(undefined4 *)(param_1 + 0x160);
    goto LAB_1803a90a6;
  case 0x62:
    uVar4 = *(undefined4 *)(param_1 + 0x164);
    goto LAB_1803a90a6;
  case 99:
    uVar4 = *(undefined4 *)(param_1 + 0x168);
    goto LAB_1803a90a6;
  case 100:
    uVar4 = *(undefined4 *)(param_1 + 0x16c);
    goto LAB_1803a90a6;
  case 0x65:
    uVar4 = *(undefined4 *)(param_1 + 0x170);
    goto LAB_1803a90a6;
  case 0x66:
    uVar4 = *(undefined4 *)(param_1 + 0x174);
LAB_1803a90a6:
    *(undefined8 *)*param_2 = 0;
    *(undefined4 *)(*param_2 + 8) = uVar4;
    (*param_2)[0xc] = 0;
LAB_1803a908b:
    *(undefined8 *)param_2[1] = 0xffffffff;
    lVar6 = local_50;
    break;
  case 0x67:
    FUN_1801cc460(local_4078,"sprites/red-map.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x68:
    FUN_1801cc460(local_4078,"sprites/blue-map.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x69:
    FUN_1801cc460(local_4078,"sprites/yellow-map.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x6a:
    FUN_1801cc460(local_4078,"sprites/star-map.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x6b:
    FUN_1801cc460(local_4078,"sprites/sword-map.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x6c:
    FUN_1801cc460(local_4078,"sprites/house-map.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x80:
    FUN_1801cc460(local_4078,"sprites/salt.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x81:
    FUN_1801cc460(local_4078,"sprites/bowl.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x82:
    FUN_1801cc460(local_4078,"sprites/pumpkin-mash.cub");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x95:
    FUN_1801cc460(local_4078,"generated/beach-umbrella");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
    break;
  case 0x96:
    FUN_1801cc460(local_4078,"generated/beach-towel");
    FUN_1803a7ad0(param_1,param_2,param_3,local_4078,param_4);
    lVar6 = local_50;
  }
LAB_1803a9a5a:
  _Mtx_unlock(lVar6);
  return param_2;
}



// ===== FUN_1803adc60 @ 1803adc60 =====

undefined8 * FUN_1803adc60(undefined8 *param_1,char *param_2,longlong param_3,uint param_4)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *pExceptionObject;
  longlong lVar7;
  undefined1 local_68 [40];
  undefined1 local_40 [24];
  
  *param_1 = 0x2f73657469727073;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[0x10] = 8;
  sVar4 = strlen(param_2);
  if (0xffffffffffffff7f < sVar4 - 0x78) {
    memcpy(param_1 + 1,param_2,sVar4 + 1);
    lVar7 = param_1[0x10] + sVar4;
    param_1[0x10] = lVar7;
    uVar5 = *(uint *)(param_3 + 0xc) / 5;
    uVar6 = 4;
    if (uVar5 < 4) {
      uVar6 = uVar5;
    }
    iVar3 = FUN_1800a9720(local_68,0x20,&DAT_18051e16f,uVar6 + 1);
    if (0x7f < (ulonglong)(lVar7 + iVar3)) {
LAB_1803ade1b:
      pExceptionObject = local_40;
      goto LAB_1803ade27;
    }
    memcpy((void *)(lVar7 + (longlong)param_1),local_68,(longlong)(iVar3 + 1));
    lVar7 = (longlong)iVar3 + param_1[0x10];
    param_1[0x10] = lVar7;
    cVar2 = FUN_1800e0140(param_3);
    if (cVar2 != '\x14') {
      if (lVar7 - 0x79U < 0xffffffffffffff80) goto LAB_1803ade0d;
      uVar6 = *(uint *)(param_3 + 4) % param_4;
      *(undefined8 *)((longlong)param_1 + lVar7) = 0x6d6f646e61722d;
      lVar1 = param_1[0x10];
      lVar7 = lVar1 + 7;
      param_1[0x10] = lVar7;
      if (uVar6 != 0) {
        param_4 = uVar6;
      }
      iVar3 = FUN_1800a9720(local_68,0x20,&DAT_18051e16f,param_4);
      if (0x7f < lVar1 + iVar3 + 7U) goto LAB_1803ade1b;
      memcpy((void *)(lVar7 + (longlong)param_1),local_68,(longlong)(iVar3 + 1));
      lVar7 = (longlong)iVar3 + param_1[0x10];
      param_1[0x10] = lVar7;
    }
    if (0xffffffffffffff7f < lVar7 - 0x7cU) {
      *(undefined1 *)((longlong)param_1 + lVar7 + 4) = 0;
      *(undefined4 *)((longlong)param_1 + lVar7) = 0x6275632e;
      param_1[0x10] = param_1[0x10] + 4;
      return param_1;
    }
  }
LAB_1803ade0d:
  pExceptionObject = local_68;
LAB_1803ade27:
  FUN_1801d5900(pExceptionObject,"w::string capacity exceeded");
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(pExceptionObject,(ThrowInfo *)&DAT_180545da0);
}



// ===== FUN_1803942f0 @ 1803942f0 =====
// decompile failed

// ===== FUN_18024d280 @ 18024d280 =====

void FUN_18024d280(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(longlong *)(param_1 + 0x40) != 0) {
    vkUnmapMemory(*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x38),param_3,param_4,
                  0xfffffffffffffffe);
  }
  if (*(longlong *)(param_1 + 0x30) != 0) {
    vkDestroyBuffer(*(undefined8 *)(param_1 + 0x48),*(longlong *)(param_1 + 0x30),0);
  }
  if (*(longlong *)(param_1 + 0x38) != 0) {
    vkFreeMemory(*(undefined8 *)(param_1 + 0x48),*(longlong *)(param_1 + 0x38),0);
  }
  if (*(longlong *)(param_1 + 0x20) != 0) {
    vkUnmapMemory(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x18));
  }
  if (*(longlong *)(param_1 + 0x10) != 0) {
    vkDestroyBuffer(*(undefined8 *)(param_1 + 0x28),*(longlong *)(param_1 + 0x10),0);
  }
  if (*(longlong *)(param_1 + 0x18) != 0) {
    vkFreeMemory(*(undefined8 *)(param_1 + 0x28),*(longlong *)(param_1 + 0x18),0);
  }
  return;
}



// ===== _invalid_parameter_noinfo_noreturn @ EXTERNAL:000001ab =====
// decompile failed

// ===== FUN_180226770 @ 180226770 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180226770(longlong param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [64];
  undefined1 auVar13 [16];
  undefined1 auVar14 [64];
  undefined1 auVar15 [16];
  undefined1 auVar16 [64];
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined8 uVar20;
  undefined1 auVar19 [64];
  undefined1 auVar21 [16];
  undefined1 auVar22 [64];
  undefined1 auVar23 [16];
  undefined1 auVar24 [64];
  undefined1 auVar25 [16];
  undefined1 auVar26 [64];
  undefined1 auVar27 [16];
  undefined1 auVar28 [64];
  undefined8 *puVar29;
  undefined4 *puVar30;
  ulonglong uVar32;
  undefined8 local_808;
  undefined4 local_800;
  undefined4 local_634;
  undefined8 local_618;
  undefined8 local_610;
  undefined8 local_608;
  undefined4 local_4dc;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined4 local_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined8 *puStack_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 *puStack_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined4 local_2d8;
  undefined8 local_2d0;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined8 uStack_298;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined1 auStack_288 [12];
  undefined4 uStack_27c;
  undefined1 auStack_278 [12];
  undefined4 local_26c;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_210;
  undefined1 local_208 [16];
  undefined8 local_1f8;
  undefined1 local_1f0 [16];
  undefined8 local_1e0;
  ulonglong uStack_1d8;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined4 local_180;
  undefined8 local_17c;
  undefined4 local_174;
  undefined8 local_170;
  undefined4 local_168;
  undefined8 local_164;
  undefined4 local_15c;
  undefined8 *local_158;
  undefined8 *local_150;
  undefined8 *local_148;
  undefined8 *local_140;
  longlong local_138;
  undefined8 *local_130;
  undefined8 *local_128;
  undefined8 *local_120;
  undefined8 *local_118;
  undefined8 *local_110;
  undefined8 *local_108;
  undefined8 *local_100;
  undefined8 *local_f8;
  undefined8 local_f0;
  undefined4 uVar31;
  
  local_f0 = 0xfffffffffffffffe;
  puVar7 = (undefined8 *)(param_1 + 0x10f10);
  local_3a8 = 1;
  uStack_3a4 = 0x10;
  uStack_3a0 = 1;
  local_618 = 0x100000007;
  local_610 = CONCAT44(local_610._4_4_,1);
  local_808 = 0x100000007;
  local_800 = 1;
  local_428 = 0x1000000001;
  uStack_420 = CONCAT44(uStack_420._4_4_,5);
  local_1b8 = 0x1100000006;
  uStack_1b0 = CONCAT44(uStack_1b0._4_4_,1);
  local_188 = 0x1100000006;
  local_180 = 1;
  local_17c = 0x1100000007;
  local_174 = 1;
  local_170 = 0x100000007;
  local_168 = 1;
  local_164 = 0x100000007;
  local_15c = 1;
  if (*(char *)(param_1 + 0x10f88) == '\x01') {
    (**(code **)*puVar7)(puVar7,0);
  }
  puVar5 = &local_1b8;
  FUN_180250560(puVar7,*(undefined8 *)(param_1 + 0x870),&local_164,&local_170,&local_17c,&local_188,
                puVar5,&local_428,&local_808,&local_618,&local_3a8);
  *(undefined1 *)(param_1 + 0x10f88) = 1;
  local_130 = (undefined8 *)(param_1 + 0x112b0);
  if (*(char *)(param_1 + 0x112c8) == '\x01') {
    (**(code **)*local_130)(local_130,0);
  }
  local_808 = *(undefined8 *)(param_1 + 0x10f20);
  *(undefined ***)(param_1 + 0x112b0) = vk::pipeline_layout::vftable;
  *(undefined8 *)(param_1 + 0x112b8) = *(undefined8 *)(param_1 + 0x870);
  uStack_3a4 = 0;
  uStack_3a0 = 0;
  uStack_39c = 0;
  uStack_398 = 0;
  local_388 = 0;
  uStack_380 = 0;
  local_3a8 = 0x1e;
  uStack_394 = 1;
  puStack_390 = &local_808;
  iVar2 = vkCreatePipelineLayout(*(undefined8 *)(param_1 + 0x870),&local_3a8,0,&local_428);
  if (iVar2 != 0) {
    FUN_1800a80d0(&local_618,iVar2,"vkCreatePipelineLayout",0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_618,(ThrowInfo *)&DAT_180538390);
  }
  local_138 = param_1 + 0x870;
  *(undefined8 *)(param_1 + 0x112c0) = local_428;
  *(undefined1 *)(param_1 + 0x112c8) = 1;
  puVar6 = (undefined8 *)(param_1 + 0x112f0);
  local_3a8 = 6;
  uStack_3a4 = 1;
  uStack_3a0 = 1;
  if (*(char *)(param_1 + 0x11368) == '\x01') {
    (**(code **)*puVar6)(puVar6,0);
  }
  puVar30 = &local_3a8;
  FUN_180250a40(puVar6,*(undefined8 *)(param_1 + 0x870),puVar30);
  *(undefined1 *)(param_1 + 0x11368) = 1;
  local_3a8 = 0x10;
  uStack_3a4 = 0;
  local_618 = CONCAT44(local_618._4_4_,1);
  puVar29 = &local_618;
  FUN_18023adc0(param_1 + 0x112d0,local_138,puVar7,puVar6,&local_618,puVar30);
  uVar3 = (undefined4)((ulonglong)puVar29 >> 0x20);
  uVar31 = (undefined4)((ulonglong)puVar30 >> 0x20);
  if (*(char *)(param_1 + 0x11428) == '\x01') {
    FUN_18024dcd0(param_1 + 0x113d8);
  }
  uVar1 = *(undefined8 *)(param_1 + 0x860);
  uVar17 = *(undefined8 *)(param_1 + 0x870);
  *(undefined8 *)(param_1 + 0x113d8) = uVar17;
  local_f8 = (undefined8 *)(param_1 + 0x113e0);
  uVar32 = CONCAT71((int7)((ulonglong)puVar5 >> 8),1);
  uVar20 = CONCAT44(uVar3,1);
  FUN_18024f390(local_f8,uVar17,uVar1,0x40,uVar20,CONCAT44(uVar31,6),uVar32);
  uVar20 = CONCAT44((int)((ulonglong)uVar20 >> 0x20),0x12);
  FUN_18024f390(param_1 + 0x11400,uVar17,uVar1,0x40,uVar20,1,uVar32 & 0xffffffffffffff00);
  uVar3 = (undefined4)((ulonglong)uVar20 >> 0x20);
  uVar1 = *(undefined8 *)(param_1 + 0x11300);
  *(undefined8 *)(param_1 + 0x11420) = *(undefined8 *)(param_1 + 0x113f0);
  *(undefined1 *)(param_1 + 0x11428) = 1;
  puVar7 = (undefined8 *)(param_1 + 0x11370);
  puStack_390 = *(undefined8 **)(param_1 + 0x11320);
  local_388 = *(undefined8 *)(param_1 + 0x11328);
  uStack_380 = *(undefined8 *)(param_1 + 0x11330);
  puStack_378 = *(undefined8 **)(param_1 + 0x11338);
  uStack_370 = *(undefined8 *)(param_1 + 0x11340);
  local_368 = *(undefined8 *)(param_1 + 0x11348);
  uStack_360 = *(undefined8 *)(param_1 + 0x11350);
  uStack_358 = *(undefined8 *)(param_1 + 0x11358);
  uStack_350 = *(undefined8 *)(param_1 + 0x11360);
  local_3a8 = (undefined4)*(undefined8 *)(param_1 + 0x11308);
  uStack_3a4 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x11308) >> 0x20);
  uStack_3a0 = (undefined4)*(undefined8 *)(param_1 + 0x11310);
  uStack_39c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x11310) >> 0x20);
  uStack_398 = (undefined4)*(undefined8 *)(param_1 + 0x11318);
  uStack_394 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x11318) >> 0x20);
  uVar17 = *(undefined8 *)(param_1 + 0x870);
  if (*(char *)(param_1 + 0x113d0) == '\x01') {
    (**(code **)*puVar7)(puVar7,0);
  }
  FUN_18024e4b0(puVar7,uVar17,&local_3a8,uVar1,CONCAT44(uVar3,1));
  *(undefined1 *)(param_1 + 0x113d0) = 1;
  local_618 = *(undefined8 *)(param_1 + 0x11400);
  local_610 = 0;
  local_608 = 0xffffffffffffffff;
  uStack_3a4 = 0;
  uStack_3a0 = 0;
  uStack_39c = 0;
  puStack_390 = (undefined8 *)0x0;
  uStack_380 = 0;
  uStack_370 = 0;
  local_3a8 = 0x23;
  uStack_398 = (undefined4)*(undefined8 *)(param_1 + 0x11388);
  uStack_394 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x11388) >> 0x20);
  local_388 = 0x600000001;
  lVar8 = 0;
  puStack_378 = &local_618;
  vkUpdateDescriptorSets(*(undefined8 *)(param_1 + 0x11378),1,&local_3a8,0,0);
  local_1b8 = 0x400000000;
  uStack_1b0 = 0x100000000;
  uStack_1a8 = 4;
  local_428 = 0;
  uStack_420 = 0x29;
  uStack_418 = 0x100000001;
  uStack_410 = 0x25;
  puVar7 = (undefined8 *)(param_1 + 0x1ad20);
  local_120 = (undefined8 *)(param_1 + 0x1ab18);
  local_158 = (undefined8 *)(param_1 + 0x1ab90);
  local_f8 = (undefined8 *)(param_1 + 0x1aad0);
  local_100 = (undefined8 *)(param_1 + 0x1ab78);
  local_128 = (undefined8 *)(param_1 + 0x1ab60);
  local_108 = (undefined8 *)(param_1 + 0x1abc0);
  local_150 = (undefined8 *)(param_1 + 0x1ab48);
  local_148 = (undefined8 *)(param_1 + 0x1ab30);
  local_118 = (undefined8 *)(param_1 + 0x1aae8);
  local_110 = (undefined8 *)(param_1 + 0x1ab00);
  local_140 = (undefined8 *)(param_1 + 0x1aba8);
  auVar19 = ZEXT1664(ZEXT816(0x700000001));
  auVar22 = ZEXT1664(ZEXT816(0x600000001));
  auVar24 = ZEXT1264(ZEXT812(0));
  auVar12 = ZEXT1664(_DAT_1804fb4e0);
  auVar14 = ZEXT1664(ZEXT816(0x3f80000000000000));
  auVar16 = ZEXT1664(_DAT_1804fb4f0);
  auVar26 = ZEXT464(0xbf000000);
  auVar28 = ZEXT1664(CONCAT412(1,CONCAT48(1,0x100000001)));
  do {
    auVar23 = auVar24._0_16_;
    auVar15 = auVar16._0_16_;
    auVar13 = auVar14._0_16_;
    auVar11 = auVar12._0_16_;
    uStack_1cc = 0;
    auVar18 = auVar19._0_16_;
    auVar25 = auVar26._0_16_;
    auVar27 = auVar28._0_16_;
    auVar21 = auVar22._0_16_;
    uStack_2a0 = 7;
    puVar5 = local_128;
    puVar6 = local_110;
    auVar10 = auVar21;
    switch((int)lVar8) {
    case 1:
      puVar5 = local_148;
      puVar6 = local_100;
      break;
    case 2:
      puVar5 = local_150;
      puVar6 = local_100;
      break;
    case 3:
      puVar5 = local_120;
      puVar6 = local_100;
      goto LAB_180226e91;
    case 4:
      local_1d0 = 1;
      uVar3 = 0;
      uStack_1bc = 0;
      uStack_1cc = auVar26._0_4_;
      uStack_1c4 = 0xbe800000;
      puVar5 = local_120;
      puVar6 = local_158;
      goto LAB_180226e9e;
    case 5:
      uVar3 = 1;
      uStack_290 = 4;
      uStack_1bc = 1;
      local_1d0 = 0;
      uStack_1c4 = 0;
      puVar5 = local_f8;
      puVar6 = local_140;
      auVar9 = auVar27;
      goto LAB_180226f48;
    case 6:
    case 0xe:
      puVar5 = local_f8;
      puVar6 = local_108;
      break;
    case 7:
    case 0xf:
      puVar5 = local_f8;
      puVar6 = local_100;
      goto LAB_180226e30;
    case 8:
    case 0x10:
      puVar5 = local_f8;
      puVar6 = local_108;
      goto LAB_180226e30;
    case 9:
      puVar5 = local_f8;
      puVar6 = local_100;
      goto LAB_180226e91;
    case 10:
    case 0xb:
      puVar6 = local_100;
      break;
    case 0xc:
      puVar6 = local_108;
      break;
    default:
      puVar5 = local_f8;
      puVar6 = local_100;
      break;
    case 0x11:
    case 0x12:
      puVar5 = local_118;
LAB_180226e91:
      uStack_1bc = 1;
LAB_180226e97:
      uVar3 = 1;
      local_1d0 = 0;
      uStack_1c4 = 0;
LAB_180226e9e:
      uStack_290 = 0;
      auVar9 = auVar18;
      goto LAB_180226f48;
    case 0x13:
    case 0x14:
    case 0x15:
      puVar5 = local_118;
      break;
    case 0x16:
    case 0x17:
      puVar5 = local_118;
LAB_180226e30:
      uStack_1bc = 0;
      goto LAB_180226e97;
    }
    uStack_2a0 = 0;
    uStack_290 = 0;
    uVar3 = 1;
    uStack_1bc = 1;
    local_1d0 = 0;
    uStack_1c4 = 0;
    auVar9._0_12_ = ZEXT812(0);
    auVar9._12_4_ = 0;
    auVar10 = SUB6416(ZEXT864(0),0);
LAB_180226f48:
    local_3a8 = (undefined4)*puVar5;
    uStack_3a4 = (undefined4)((ulonglong)*puVar5 >> 0x20);
    uStack_3a0 = (undefined4)*puVar6;
    uStack_39c = (undefined4)((ulonglong)*puVar6 >> 0x20);
    puStack_390 = (undefined8 *)uStack_1b0;
    local_388 = uStack_1a8;
    uStack_380 = uStack_1a0;
    puStack_378 = (undefined8 *)uStack_198;
    uStack_370 = uStack_190;
    uStack_398 = (undefined4)local_1b8;
    uStack_394 = (undefined4)((ulonglong)local_1b8 >> 0x20);
    local_368 = 2;
    uStack_360 = local_428;
    uStack_358 = uStack_420;
    uStack_350 = uStack_418;
    uStack_348 = uStack_410;
    local_340 = local_408;
    uStack_338 = uStack_400;
    uStack_330 = uStack_3f8;
    uStack_328 = uStack_3f0;
    local_320 = local_3e8;
    uStack_318 = uStack_3e0;
    uStack_310 = uStack_3d8;
    uStack_308 = uStack_3d0;
    local_300 = local_3c8;
    uStack_2f8 = uStack_3c0;
    uStack_2f0 = uStack_3b8;
    uStack_2e8 = uStack_3b0;
    local_2e0 = 2;
    local_2d8 = 3;
    local_2b0 = 2;
    local_2d0 = 1;
    local_2a8 = vmovlps_avx(auVar10);
    uStack_29c = 0;
    uStack_298 = vmovlps_avx(auVar9);
    uStack_28c = 0xf;
    auStack_278 = auVar24._4_12_;
    auStack_288 = auVar24._0_12_;
    uStack_27c = auVar24._12_4_;
    local_26c = 3;
    local_228 = 2;
    local_210 = 2;
    local_220 = 0x5300000025;
    local_1f8 = auVar14._0_8_;
    local_1e0 = 0x3f80000000000000;
    lVar4 = lVar8;
    if (((uint)(lVar8 - 0xdU) < 0xb) && ((0x50fU >> ((int)lVar8 - 0xdU & 0x1f) & 1) != 0)) {
      lVar4 = *(longlong *)(&DAT_1804fae48 + (lVar8 - 0xdU & 0xffffffff) * 8);
    }
    uStack_1d8 = (ulonglong)CONCAT14(lVar8 == lVar4,uVar3);
    uStack_1c8 = 0;
    uStack_1c0 = 1;
    local_208 = auVar11;
    local_1f0 = auVar15;
    if (*(char *)(puVar7 + 2) == '\x01') {
      auVar12 = ZEXT1664(auVar11);
      auVar14 = ZEXT1664(auVar13);
      auVar16 = ZEXT1664(auVar15);
      auVar19 = ZEXT1664(auVar18);
      auVar22 = ZEXT1664(auVar21);
      auVar24 = ZEXT1664(auVar23);
      auVar26 = ZEXT1664(auVar25);
      auVar28 = ZEXT1664(auVar27);
      vkDestroyPipeline(*puVar7,puVar7[1],0);
      auVar27 = auVar28._0_16_;
      auVar25 = auVar26._0_16_;
      auVar23 = auVar24._0_16_;
      auVar21 = auVar22._0_16_;
      auVar18 = auVar19._0_16_;
      auVar15 = auVar16._0_16_;
      auVar13 = auVar14._0_16_;
      auVar11 = auVar12._0_16_;
    }
    auVar12 = ZEXT1664(auVar11);
    auVar14 = ZEXT1664(auVar13);
    auVar16 = ZEXT1664(auVar15);
    auVar19 = ZEXT1664(auVar18);
    auVar22 = ZEXT1664(auVar21);
    auVar24 = ZEXT1664(auVar23);
    auVar26 = ZEXT1664(auVar25);
    auVar28 = ZEXT1664(auVar27);
    FUN_180250c40(puVar7);
    auVar13 = auVar16._0_16_;
    auVar11 = auVar14._0_16_;
    auVar10 = auVar12._0_16_;
    *(undefined1 *)(puVar7 + 2) = 1;
    lVar8 = lVar8 + 1;
    puVar7 = puVar7 + 3;
    if (lVar8 == 0x18) {
      local_3a8 = (undefined4)*(undefined8 *)(param_1 + 0x1ab18);
      uStack_3a4 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x1ab18) >> 0x20);
      uStack_3a0 = (undefined4)*(undefined8 *)(param_1 + 0x1acc8);
      uStack_39c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x1acc8) >> 0x20);
      uStack_398 = (undefined4)local_1b8;
      uStack_394 = (undefined4)((ulonglong)local_1b8 >> 0x20);
      puStack_390 = (undefined8 *)uStack_1b0;
      local_388 = uStack_1a8;
      uStack_380 = uStack_1a0;
      puStack_378 = (undefined8 *)uStack_198;
      uStack_370 = uStack_190;
      local_368 = 2;
      uStack_360 = local_428;
      uStack_358 = uStack_420;
      uStack_350 = uStack_418;
      uStack_348 = uStack_410;
      local_340 = local_408;
      uStack_338 = uStack_400;
      uStack_330 = uStack_3f8;
      uStack_328 = uStack_3f0;
      local_320 = local_3e8;
      uStack_318 = uStack_3e0;
      uStack_310 = uStack_3d8;
      uStack_308 = uStack_3d0;
      local_300 = local_3c8;
      uStack_2f8 = uStack_3c0;
      uStack_2f0 = uStack_3b8;
      uStack_2e8 = uStack_3b0;
      local_2e0 = 2;
      local_2d8 = 3;
      local_2b0 = 2;
      local_2d0 = 1;
      local_2a8 = 0;
      auStack_288 = SUB3212(ZEXT832(0),0);
      uStack_27c = 0;
      auStack_278 = (undefined1  [12])0x0;
      uStack_2a0 = 0;
      uStack_29c = 0;
      uStack_298 = 0;
      uStack_290 = 0;
      uStack_28c = 0;
      local_26c = 3;
      local_228 = 2;
      local_210 = 2;
      local_220 = 0x5300000025;
      local_1f8 = auVar14._0_8_;
      uVar17 = 0x3f80000000000000;
      uVar20 = 0x100000001;
      local_1e0 = 0x3f80000000000000;
      uStack_1d8 = 0x100000001;
      local_1d0 = 1;
      uVar1 = vmovlps_avx(SUB6416(ZEXT464(0xbf000000),0));
      uStack_1cc = (undefined4)uVar1;
      uStack_1c8 = (undefined4)((ulonglong)uVar1 >> 0x20);
      uStack_1c4 = 0xbe800000;
      uStack_1c0 = 1;
      uStack_1bc = 1;
      local_208 = auVar10;
      local_1f0 = auVar13;
      if (*(char *)(param_1 + 0x1af88) == '\x01') {
        auVar12 = ZEXT1664(auVar10);
        auVar14 = ZEXT1664(auVar11);
        auVar16 = ZEXT1664(auVar13);
        vkDestroyPipeline(*(undefined8 *)(param_1 + 0x1af78),*(undefined8 *)(param_1 + 0x1af80),0);
        auVar13 = auVar16._0_16_;
        auVar11 = auVar14._0_16_;
        auVar10 = auVar12._0_16_;
      }
      auVar12 = ZEXT1664(auVar10);
      auVar14 = ZEXT1664(auVar11);
      auVar16 = ZEXT1664(auVar13);
      FUN_180250c40(param_1 + 0x1af78,*(undefined8 *)(param_1 + 0x870),
                    *(undefined8 *)(param_1 + 0x112c0),&local_3a8);
      *(undefined1 *)(param_1 + 0x1af88) = 1;
      local_3a8 = (undefined4)*(undefined8 *)(param_1 + 0x1aad0);
      uStack_3a4 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x1aad0) >> 0x20);
      uStack_3a0 = (undefined4)*(undefined8 *)(param_1 + 0x1acc8);
      uStack_39c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x1acc8) >> 0x20);
      uStack_398 = (undefined4)local_1b8;
      uStack_394 = (undefined4)((ulonglong)local_1b8 >> 0x20);
      puStack_390 = (undefined8 *)uStack_1b0;
      local_388 = uStack_1a8;
      uStack_380 = uStack_1a0;
      puStack_378 = (undefined8 *)uStack_198;
      uStack_370 = uStack_190;
      local_368 = 2;
      uStack_360 = local_428;
      uStack_358 = uStack_420;
      uStack_350 = uStack_418;
      uStack_348 = uStack_410;
      local_340 = local_408;
      uStack_338 = uStack_400;
      uStack_330 = uStack_3f8;
      uStack_328 = uStack_3f0;
      local_320 = local_3e8;
      uStack_318 = uStack_3e0;
      uStack_310 = uStack_3d8;
      uStack_308 = uStack_3d0;
      local_300 = local_3c8;
      uStack_2f8 = uStack_3c0;
      uStack_2f0 = uStack_3b8;
      uStack_2e8 = uStack_3b0;
      local_2e0 = 2;
      local_2d8 = 3;
      local_2b0 = 2;
      local_2d0 = 1;
      local_2a8 = 0;
      auStack_288 = SUB3212(ZEXT832(0),0);
      uStack_27c = 0;
      auStack_278 = (undefined1  [12])0x0;
      uStack_2a0 = 0;
      uStack_29c = 0;
      uStack_298 = 0;
      uStack_290 = 0;
      uStack_28c = 0;
      local_26c = 3;
      local_228 = 2;
      local_210 = 2;
      local_220 = 0x5300000025;
      local_208 = auVar12._0_16_;
      local_1f8 = auVar14._0_8_;
      local_1f0 = auVar16._0_16_;
      local_1d0 = 0;
      uStack_1cc = 0;
      uStack_1c8 = 0;
      uStack_1c4 = 0;
      uStack_1c0 = 1;
      uStack_1bc = 1;
      local_1e0 = uVar17;
      uStack_1d8 = uVar20;
      if (*(char *)(param_1 + 0x1afa0) == '\x01') {
        vkDestroyPipeline(*(undefined8 *)(param_1 + 0x1af90),*(undefined8 *)(param_1 + 0x1af98),0);
      }
      FUN_180250c40(param_1 + 0x1af90,*(undefined8 *)(param_1 + 0x870),
                    *(undefined8 *)(param_1 + 0x112c0),&local_3a8);
      *(undefined1 *)(param_1 + 0x1afa0) = 1;
      memcpy(&local_618,&local_3a8,0x1f0);
      local_4dc = 0;
      if (*(char *)(param_1 + 0x1af70) == '\x01') {
        vkDestroyPipeline(*(undefined8 *)(param_1 + 0x1af60),*(undefined8 *)(param_1 + 0x1af68),0);
      }
      FUN_180250c40(param_1 + 0x1af60,*(undefined8 *)(param_1 + 0x870),
                    *(undefined8 *)(param_1 + 0x112c0),&local_618);
      *(undefined1 *)(param_1 + 0x1af70) = 1;
      memcpy(&local_808,&local_3a8,0x1f0);
      local_634 = 0;
      if (*(char *)(param_1 + 0x1afb8) == '\x01') {
        vkDestroyPipeline(*(undefined8 *)(param_1 + 0x1afa8),*(undefined8 *)(param_1 + 0x1afb0),0);
      }
      FUN_180250c40(param_1 + 0x1afa8,*(undefined8 *)(param_1 + 0x870),
                    *(undefined8 *)(param_1 + 0x112c0),&local_808);
      *(undefined1 *)(param_1 + 0x1afb8) = 1;
      return;
    }
  } while( true );
}



// ===== FUN_180230d30 @ 180230d30 =====

longlong * FUN_180230d30(longlong *param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  basic_ostream<char,std::char_traits<char>_> *pbVar4;
  undefined8 uVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  ulonglong uVar7;
  longlong *plVar8;
  ulonglong uVar9;
  byte *pbVar10;
  byte bVar11;
  __uint64 _Var12;
  byte bVar13;
  undefined1 local_950 [16];
  int local_940;
  undefined1 local_93c [804];
  byte local_618 [192];
  ulonglong local_558;
  uint local_514;
  byte local_510 [8];
  byte local_508 [8];
  undefined8 local_500;
  byte local_4f8 [232];
  undefined1 local_410 [8];
  uint local_408;
  int local_400;
  undefined1 local_3fc [240];
  uint local_30c;
  byte local_308 [8];
  byte local_300 [8];
  undefined8 local_2f8;
  byte local_2f0 [536];
  undefined1 local_d8 [32];
  longlong *local_b8;
  longlong **local_b0;
  undefined1 *local_a8;
  undefined8 local_a0;
  longlong *local_98;
  longlong *local_90;
  longlong local_88;
  longlong *local_80;
  longlong *local_78;
  ulonglong local_70;
  longlong local_68;
  longlong *local_60;
  int local_54;
  undefined1 local_4d;
  uint local_4c [3];
  
  local_4c[1] = 0xfffffffe;
  local_4c[2] = 0xffffffff;
  *param_1 = 0;
  param_1[1] = param_3;
  local_a0 = param_2;
  pbVar4 = (basic_ostream<char,std::char_traits<char>_> *)
           FUN_1800a4660(cout_exref,"Enumerating physical devices...");
  cVar3 = std::basic_ios<char,std::char_traits<char>_>::widen
                    ((basic_ios<char,std::char_traits<char>_> *)
                     (pbVar4 + *(int *)(*(longlong *)pbVar4 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put(pbVar4,cVar3);
  std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar4);
  FUN_18024b120(&local_98);
  local_b0 = &local_80;
  local_a8 = &local_4d;
  local_b8 = param_1;
  local_80 = param_1;
  local_60 = param_1;
  memset(local_950,0,0x338);
  local_78 = local_90;
  local_70 = 0;
  local_68 = 0;
  plVar8 = local_98;
  do {
    lVar1 = local_68;
    if (plVar8 == local_78) {
      if (local_68 == 0) {
        FUN_1800a80d0(local_d8,0xfffffff7,
                      "No GPU supports Vulkan 1.3 with dynamic rendering, synchronization2 and presentation to this window"
                      ,0);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_d8,(ThrowInfo *)&DAT_180538390);
      }
      *local_60 = local_68;
      memset(local_410,0,0x208);
      vkGetPhysicalDeviceMemoryProperties(lVar1,local_410);
      if (local_30c == 0) {
        _Var12 = 0;
      }
      else {
        if (local_30c == 1) {
          uVar7 = 0;
          uVar9 = 0;
        }
        else {
          pbVar10 = local_2f0;
          uVar7 = 0;
          uVar9 = 0;
          do {
            if ((pbVar10[-0x10] & 1) == 0) {
              bVar11 = *pbVar10;
            }
            else {
              uVar9 = uVar9 + *(longlong *)(pbVar10 + -0x18);
              bVar11 = *pbVar10;
            }
            if ((bVar11 & 1) != 0) {
              uVar9 = uVar9 + *(longlong *)(pbVar10 + -8);
            }
            uVar7 = uVar7 + 2;
            pbVar10 = pbVar10 + 0x20;
          } while ((local_30c & 0xfffffffe) != uVar7);
        }
        if (((local_30c & 1) != 0) && ((local_300[uVar7 * 0x10] & 1) != 0)) {
          uVar9 = uVar9 + *(longlong *)(local_300 + uVar7 * 0x10 + -8);
        }
        _Var12 = uVar9 >> 0x14;
      }
      uVar5 = FUN_1800a4660(cout_exref,"Selected GPU: ");
      uVar5 = FUN_1800a4660(uVar5,local_93c);
      pbVar4 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(uVar5," (type=");
      pbVar6 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar4,local_940);
      pbVar4 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar6,", localMem=");
      pbVar6 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar4,_Var12);
      pbVar4 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar6,&DAT_18052c11f);
      cVar3 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar4 + *(int *)(*(longlong *)pbVar4 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put(pbVar4,cVar3);
      std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar4);
      if (local_98 != (longlong *)0x0) {
        plVar8 = local_98;
        if ((0xfff < (ulonglong)(local_88 - (longlong)local_98)) &&
           (plVar8 = (longlong *)local_98[-1],
           0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)plVar8)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(plVar8);
      }
      return local_60;
    }
    memset(local_410,0,0x338);
    vkGetPhysicalDeviceProperties(*plVar8,local_410);
    lVar1 = local_60[1];
    lVar2 = *plVar8;
    local_4c[0] = 0;
    vkGetPhysicalDeviceQueueFamilyProperties(lVar2,local_4c,0);
    local_558 = (ulonglong)local_4c[0];
    if (local_558 != 0) {
      memset(local_618,0,local_558 * 0x18);
    }
    vkGetPhysicalDeviceQueueFamilyProperties(lVar2,local_4c,local_618);
    if (local_4c[0] != 0) {
      bVar13 = 0;
      bVar11 = 0;
      uVar9 = 0;
      do {
        bVar11 = bVar11 | local_618[uVar9 * 0x18];
        local_54 = 0;
        vkGetPhysicalDeviceSurfaceSupportKHR(lVar2,uVar9 & 0xffffffff,lVar1);
        bVar13 = bVar13 | local_54 != 0;
        if ((bVar11 & bVar13) != 0) break;
        uVar9 = uVar9 + 1;
      } while (uVar9 < local_4c[0]);
    }
    lVar1 = *plVar8;
    memset(local_618,0,0x208);
    vkGetPhysicalDeviceMemoryProperties(lVar1,local_618);
    if (local_514 == 0) {
      _Var12 = 0;
    }
    else {
      if (local_514 == 1) {
        uVar7 = 0;
        uVar9 = 0;
      }
      else {
        pbVar10 = local_4f8;
        uVar7 = 0;
        uVar9 = 0;
        do {
          if ((pbVar10[-0x10] & 1) == 0) {
            bVar11 = *pbVar10;
          }
          else {
            uVar9 = uVar9 + *(longlong *)(pbVar10 + -0x18);
            bVar11 = *pbVar10;
          }
          if ((bVar11 & 1) != 0) {
            uVar9 = uVar9 + *(longlong *)(pbVar10 + -8);
          }
          uVar7 = uVar7 + 2;
          pbVar10 = pbVar10 + 0x20;
        } while ((local_514 & 0xfffffffe) != uVar7);
      }
      if (((local_514 & 1) != 0) && ((local_508[uVar7 * 0x10] & 1) != 0)) {
        uVar9 = uVar9 + *(longlong *)(local_508 + uVar7 * 0x10 + -8);
      }
      _Var12 = uVar9 >> 0x14;
    }
    uVar5 = FUN_1800a4660(cout_exref,"Found GPU: ");
    uVar5 = FUN_1800a4660(uVar5,local_3fc);
    pbVar4 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(uVar5," | type=");
    pbVar6 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar4,local_400);
    pbVar4 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar6," | vendor=0x");
    *(uint *)(pbVar4 + (longlong)*(int *)(*(longlong *)pbVar4 + 4) + 0x18) =
         *(uint *)(pbVar4 + (longlong)*(int *)(*(longlong *)pbVar4 + 4) + 0x18) & 0xfffff1ff | 0x800
    ;
    pbVar6 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar4,local_408);
    *(uint *)(pbVar6 + (longlong)*(int *)(*(longlong *)pbVar6 + 4) + 0x18) =
         *(uint *)(pbVar6 + (longlong)*(int *)(*(longlong *)pbVar6 + 4) + 0x18) & 0xfffff1ff | 0x200
    ;
    pbVar4 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar6," | localMem=");
    pbVar6 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar4,_Var12);
    pbVar4 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar6,&DAT_1805277c5);
    cVar3 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar4 + *(int *)(*(longlong *)pbVar4 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put(pbVar4,cVar3);
    std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar4);
    FUN_18024bc70(*plVar8,local_410);
    uVar9 = FUN_18024bfe0(&local_b8);
    if (local_70 < uVar9) {
      local_68 = *plVar8;
      memcpy(local_950,local_410,0x338);
      local_70 = uVar9;
    }
    plVar8 = plVar8 + 1;
  } while( true );
}



// ===== FUN_180227940 @ 180227940 =====

void FUN_180227940(longlong param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined8 *puStack_230;
  undefined1 auStack_228 [16];
  undefined8 local_208;
  undefined8 local_180;
  undefined4 local_178;
  undefined8 local_170;
  undefined8 local_150;
  undefined1 local_148 [12];
  undefined4 uStack_13c;
  undefined1 auStack_138 [12];
  undefined4 local_12c;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 local_70 [16];
  undefined8 local_60;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  local_20 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)(param_1 + 0x11010);
  local_248 = 6;
  uStack_244 = 0x10;
  uStack_240 = 1;
  local_50 = 0x1000000006;
  local_48 = 1;
  if (*(char *)(param_1 + 0x11088) == '\x01') {
    (**(code **)*puVar1)(puVar1,0);
  }
  FUN_1802513a0(puVar1,*(undefined8 *)(param_1 + 0x870),&local_50,&local_248);
  *(undefined1 *)(param_1 + 0x11088) = 1;
  if (*(char *)(param_1 + 0x11468) == '\x01') {
    (*(code *)**(undefined8 **)(param_1 + 0x11450))((undefined8 *)(param_1 + 0x11450),0);
  }
  local_30 = *(undefined8 *)(param_1 + 0x11020);
  *(undefined ***)(param_1 + 0x11450) = vk::pipeline_layout::vftable;
  *(undefined8 *)(param_1 + 0x11458) = *(undefined8 *)(param_1 + 0x870);
  uStack_244 = 0;
  uStack_240 = 0;
  uStack_23c = 0;
  uStack_238 = 0;
  auStack_228 = (undefined1  [16])0x0;
  local_248 = 0x1e;
  uStack_234 = 1;
  puStack_230 = &local_30;
  iVar2 = vkCreatePipelineLayout(*(undefined8 *)(param_1 + 0x870),&local_248,0,&local_28);
  if (iVar2 == 0) {
    *(undefined8 *)(param_1 + 0x11460) = local_28;
    *(undefined1 *)(param_1 + 0x11468) = 1;
    local_248 = (undefined4)*(undefined8 *)(param_1 + 0x1abd8);
    uStack_244 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x1abd8) >> 0x20);
    uStack_240 = (undefined4)*(undefined8 *)(param_1 + 0x1ac50);
    uStack_23c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x1ac50) >> 0x20);
    local_208 = 0;
    local_180 = 0;
    local_178 = 3;
    local_150 = 2;
    local_170 = 1;
    local_70._0_12_ = ZEXT812(0);
    local_70._12_4_ = 0;
    uStack_13c = 0;
    auStack_138._8_4_ = 0;
    auStack_138._0_8_ = local_70._4_8_;
    local_12c = 0xf;
    local_c8 = 1;
    local_b0 = 1;
    local_c0 = 0x25;
    local_a8 = 0;
    uStack_a0 = 0x4434000044a00000;
    local_98 = 0x3f80000000000000;
    local_90 = 0;
    uStack_88 = 0x2d000000500;
    local_80 = 0x3f80000000000000;
    uStack_78 = 0x100000000;
    local_60 = 0;
    local_148 = local_70._0_12_;
    if (*(char *)(param_1 + 0x1b168) == '\x01') {
      vkDestroyPipeline(*(undefined8 *)(param_1 + 0x1b158),*(undefined8 *)(param_1 + 0x1b160),0);
      local_28 = *(undefined8 *)(param_1 + 0x11460);
    }
    FUN_180250c40(param_1 + 0x1b158,*(undefined8 *)(param_1 + 0x870),local_28,&local_248);
    *(undefined1 *)(param_1 + 0x1b168) = 1;
    return;
  }
  FUN_1800a80d0(&local_50,iVar2,"vkCreatePipelineLayout",0);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(&local_50,(ThrowInfo *)&DAT_180538390);
}



// ===== operator<< @ EXTERNAL:000000fb =====
// decompile failed

// ===== vkCreateSampler @ 1804d9220 =====

void vkCreateSampler(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9220. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkCreateSampler();
  return;
}



// ===== FUN_1802285a0 @ 1802285a0 =====

void FUN_1802285a0(longlong param_1)

{
  undefined8 *puVar1;
  undefined1 auVar2 [64];
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 local_238;
  undefined8 local_1b0;
  undefined4 local_1a8;
  undefined8 local_1a0;
  undefined8 local_180;
  undefined1 local_178 [12];
  undefined4 uStack_16c;
  undefined1 auStack_168 [12];
  undefined4 local_15c;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 local_a0 [16];
  undefined8 local_90;
  undefined4 local_84;
  undefined8 local_80;
  
  local_80 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)(param_1 + 0x11110);
  local_278 = 0x1000000001;
  local_270 = CONCAT44(local_270._4_4_,1);
  if (*(char *)(param_1 + 0x11188) == '\x01') {
    (**(code **)*puVar1)(puVar1,0);
  }
  FUN_180250a40(puVar1,*(undefined8 *)(param_1 + 0x870),&local_278);
  *(undefined1 *)(param_1 + 0x11188) = 1;
  local_278 = 8;
  local_84 = 0x10;
  FUN_18023ab90(param_1 + 0x11490,param_1 + 0x870,puVar1,&local_84,&local_278);
  local_278 = *(undefined8 *)(param_1 + 0x1abd8);
  local_270 = *(undefined8 *)(param_1 + 0x1ac80);
  local_238 = 0;
  local_1b0 = 0;
  local_1a8 = 3;
  local_180 = 2;
  local_1a0 = 1;
  local_a0._0_12_ = ZEXT812(0);
  local_a0._12_4_ = 0;
  auVar2 = ZEXT1664(local_a0);
  uStack_16c = 0;
  auStack_168._8_4_ = 0;
  auStack_168._0_8_ = local_a0._4_8_;
  local_15c = 0xf;
  local_f8 = 1;
  local_e0 = 1;
  local_f0 = 0x25;
  uVar3 = 0;
  uVar4 = 0x4434000044a00000;
  local_d8 = 0;
  uStack_d0 = 0x4434000044a00000;
  uVar5 = 0x3f80000000000000;
  local_c8 = 0x3f80000000000000;
  uVar6 = 0;
  uVar7 = 0x2d000000500;
  local_c0 = 0;
  uStack_b8 = 0x2d000000500;
  uVar8 = 0x3f80000000000000;
  uVar9 = 0x100000000;
  local_b0 = 0x3f80000000000000;
  uStack_a8 = 0x100000000;
  local_90 = 0;
  local_178 = local_a0._0_12_;
  if (*(char *)(param_1 + 0x1b1b0) == '\x01') {
    vkDestroyPipeline(*(undefined8 *)(param_1 + 0x1b1a0),*(undefined8 *)(param_1 + 0x1b1a8),0);
  }
  FUN_180250c40(param_1 + 0x1b1a0,*(undefined8 *)(param_1 + 0x870),
                *(undefined8 *)(param_1 + 0x114a0),&local_278);
  *(undefined1 *)(param_1 + 0x1b1b0) = 1;
  local_278 = *(undefined8 *)(param_1 + 0x1abd8);
  local_270 = *(undefined8 *)(param_1 + 0x1ac98);
  local_238 = 0;
  local_1b0 = 0;
  local_1a8 = 3;
  local_180 = 2;
  local_1a0 = 1;
  local_a0 = auVar2._0_16_;
  local_178 = auVar2._0_12_;
  uStack_16c = auVar2._0_4_;
  auStack_168 = auVar2._4_12_;
  local_15c = 0xf;
  local_f8 = 1;
  local_e0 = 1;
  local_f0 = 0x25;
  local_90 = 0;
  local_d8 = uVar3;
  uStack_d0 = uVar4;
  local_c8 = uVar5;
  local_c0 = uVar6;
  uStack_b8 = uVar7;
  local_b0 = uVar8;
  uStack_a8 = uVar9;
  if (*(char *)(param_1 + 0x1b1c8) == '\x01') {
    vkDestroyPipeline(*(undefined8 *)(param_1 + 0x1b1b8),*(undefined8 *)(param_1 + 0x1b1c0),0);
  }
  FUN_180250c40(param_1 + 0x1b1b8,*(undefined8 *)(param_1 + 0x870),
                *(undefined8 *)(param_1 + 0x114a0),&local_278);
  *(undefined1 *)(param_1 + 0x1b1c8) = 1;
  return;
}



// ===== vkCmdFillBuffer @ 1804d9100 =====

void vkCmdFillBuffer(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkCmdFillBuffer();
  return;
}



// ===== FUN_1802282c0 @ 1802282c0 =====

void FUN_1802282c0(longlong param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined8 *puStack_240;
  undefined1 auStack_238 [16];
  undefined8 local_218;
  undefined8 local_190;
  undefined4 local_188;
  undefined8 local_180;
  undefined8 local_160;
  undefined1 local_158 [12];
  undefined4 uStack_14c;
  undefined1 auStack_148 [12];
  undefined4 local_13c;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80 [16];
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)(param_1 + 0x11090);
  local_258 = 6;
  uStack_254 = 0x10;
  uStack_250 = 1;
  local_68 = 0x1000000001;
  local_60 = 1;
  local_48 = 0x1000000001;
  local_40 = 1;
  local_38 = 0x1000000001;
  local_30 = 1;
  if (*(char *)(param_1 + 0x11108) == '\x01') {
    (**(code **)*puVar1)(puVar1,0);
  }
  FUN_1802515e0(puVar1,*(undefined8 *)(param_1 + 0x870),&local_38,&local_48,&local_68,&local_258);
  *(undefined1 *)(param_1 + 0x11108) = 1;
  if (*(char *)(param_1 + 0x11488) == '\x01') {
    (*(code *)**(undefined8 **)(param_1 + 0x11470))((undefined8 *)(param_1 + 0x11470),0);
  }
  local_48 = *(undefined8 *)(param_1 + 0x110a0);
  *(undefined ***)(param_1 + 0x11470) = vk::pipeline_layout::vftable;
  *(undefined8 *)(param_1 + 0x11478) = *(undefined8 *)(param_1 + 0x870);
  uStack_254 = 0;
  uStack_250 = 0;
  uStack_24c = 0;
  uStack_248 = 0;
  auStack_238 = (undefined1  [16])0x0;
  local_258 = 0x1e;
  uStack_244 = 1;
  puStack_240 = &local_48;
  iVar2 = vkCreatePipelineLayout(*(undefined8 *)(param_1 + 0x870),&local_258,0,&local_38);
  if (iVar2 == 0) {
    *(undefined8 *)(param_1 + 0x11480) = local_38;
    *(undefined1 *)(param_1 + 0x11488) = 1;
    local_258 = (undefined4)*(undefined8 *)(param_1 + 0x1abd8);
    uStack_254 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x1abd8) >> 0x20);
    uStack_250 = (undefined4)*(undefined8 *)(param_1 + 0x1ac68);
    uStack_24c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x1ac68) >> 0x20);
    local_218 = 0;
    local_190 = 0;
    local_188 = 3;
    local_160 = 2;
    local_180 = 1;
    local_80._0_12_ = ZEXT812(0);
    local_80._12_4_ = 0;
    uStack_14c = 0;
    auStack_148._8_4_ = 0;
    auStack_148._0_8_ = local_80._4_8_;
    local_13c = 0xf;
    local_d8 = 1;
    local_c0 = 1;
    local_d0 = 0x25;
    local_b8 = 0;
    uStack_b0 = 0x4434000044a00000;
    local_a8 = 0x3f80000000000000;
    local_a0 = 0;
    uStack_98 = 0x2d000000500;
    local_90 = 0x3f80000000000000;
    uStack_88 = 0x100000000;
    local_70 = 0x100000001;
    uVar3 = local_38;
    local_158 = local_80._0_12_;
    if (*(char *)(param_1 + 0x1b198) == '\x01') {
      vkDestroyPipeline(*(undefined8 *)(param_1 + 0x1b188),*(undefined8 *)(param_1 + 0x1b190),0);
      uVar3 = *(undefined8 *)(param_1 + 0x11480);
    }
    FUN_180250c40(param_1 + 0x1b188,*(undefined8 *)(param_1 + 0x870),uVar3,&local_258);
    *(undefined1 *)(param_1 + 0x1b198) = 1;
    return;
  }
  FUN_1800a80d0(&local_68,iVar2,"vkCreatePipelineLayout",0);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(&local_68,(ThrowInfo *)&DAT_180538390);
}



// ===== free @ 1804d5340 =====

void __cdecl free(void *_Memory)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9c60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(_Memory);
  return;
}



// ===== FUN_180228c30 @ 180228c30 =====

void FUN_180228c30(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 *puStack_70;
  undefined1 local_68 [16];
  undefined8 local_50;
  longlong local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 uVar6;
  
  local_30 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)(param_1 + 0x11210);
  local_88 = 6;
  uStack_84 = 0x10;
  uStack_80 = 1;
  local_a8 = 0x1000000001;
  local_a0 = 1;
  local_40 = 0x1000000001;
  local_38 = 1;
  if (*(char *)(param_1 + 0x11288) == '\x01') {
    (**(code **)*puVar1)(puVar1,0);
  }
  puVar5 = &local_88;
  FUN_1802510f0(puVar1,*(undefined8 *)(param_1 + 0x870),&local_40,&local_a8,puVar5);
  uVar6 = (undefined4)((ulonglong)puVar5 >> 0x20);
  *(undefined1 *)(param_1 + 0x11288) = 1;
  if (*(char *)(param_1 + 0x1a750) == '\x01') {
    FUN_18024dcd0(param_1 + 0x1a700);
  }
  uVar2 = *(undefined8 *)(param_1 + 0x860);
  uVar3 = *(undefined8 *)(param_1 + 0x870);
  *(undefined8 *)(param_1 + 0x1a700) = uVar3;
  local_48 = param_1 + 0x1a708;
  FUN_18024f390(local_48,uVar3,uVar2,0x10,CONCAT44(uVar6,1),6,1);
  FUN_18024f390(param_1 + 0x1a728,uVar3,uVar2,0x10,0x12,1,0);
  *(undefined8 *)(param_1 + 0x1a748) = *(undefined8 *)(param_1 + 0x1a718);
  *(undefined1 *)(param_1 + 0x1a750) = 1;
  if (*(char *)(param_1 + 0x114e8) == '\x01') {
    (*(code *)**(undefined8 **)(param_1 + 0x114d0))((undefined8 *)(param_1 + 0x114d0),0);
  }
  local_40 = *(undefined8 *)(param_1 + 0x11220);
  *(undefined ***)(param_1 + 0x114d0) = vk::pipeline_layout::vftable;
  *(undefined8 *)(param_1 + 0x114d8) = *(undefined8 *)(param_1 + 0x870);
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  local_68 = (undefined1  [16])0x0;
  local_88 = 0x1e;
  uStack_74 = 1;
  puStack_70 = &local_40;
  iVar4 = vkCreatePipelineLayout(*(undefined8 *)(param_1 + 0x870),&local_88,0,&local_50);
  if (iVar4 == 0) {
    *(undefined8 *)(param_1 + 0x114e0) = local_50;
    *(undefined1 *)(param_1 + 0x114e8) = 1;
    return;
  }
  FUN_1800a80d0(&local_a8,iVar4,"vkCreatePipelineLayout",0);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(&local_a8,(ThrowInfo *)&DAT_180538390);
}



// ===== thunk_FUN_1804d5294 @ 1804d537c =====

void thunk_FUN_1804d5294(size_t param_1)

{
  int iVar1;
  void *pvVar2;
  
  do {
    pvVar2 = malloc(param_1);
    if (pvVar2 != (void *)0x0) {
      return;
    }
    iVar1 = _callnewh(param_1);
  } while (iVar1 != 0);
  if (param_1 == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1804d8048();
  }
                    /* WARNING: Subroutine does not return */
  FUN_1804d8028();
}



// ===== memcpy @ 1804d9c30 =====

void * __cdecl memcpy(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001804d9c30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memcpy(_Dst,_Src,_Size);
  return pvVar1;
}



// ===== vkGetPhysicalDeviceSurfaceCapabilitiesKHR @ 1804d9480 =====

void vkGetPhysicalDeviceSurfaceCapabilitiesKHR(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9480. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkGetPhysicalDeviceSurfaceCapabilitiesKHR();
  return;
}



// ===== vkGetPhysicalDeviceProperties @ 1804d9450 =====

void vkGetPhysicalDeviceProperties(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9450. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkGetPhysicalDeviceProperties();
  return;
}



// ===== _CxxThrowException @ 1804d9b80 =====

void __stdcall _CxxThrowException(void *pExceptionObject,ThrowInfo *pThrowInfo)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9b80. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  _CxxThrowException(pExceptionObject,pThrowInfo);
  return;
}



// ===== memset @ 1804d9c50 =====

void * __cdecl memset(void *_Dst,int _Val,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001804d9c50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memset(_Dst,_Val,_Size);
  return pvVar1;
}



// ===== FUN_1800a3ca0 @ 1800a3ca0 =====

undefined8 * FUN_1800a3ca0(undefined8 *param_1,undefined8 param_2)

{
  undefined1 auVar1 [16];
  undefined8 local_28;
  undefined1 local_20;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  *param_1 = std::exception::vftable;
  auVar1._0_12_ = ZEXT812(0);
  auVar1._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 1) = auVar1;
  local_20 = 1;
  local_28 = param_2;
  __std_exception_copy(&local_28,param_1 + 1);
  *param_1 = std::runtime_error::vftable;
  return param_1;
}



// ===== vkCmdCopyBuffer @ 1804d90a0 =====

void vkCmdCopyBuffer(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d90a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkCmdCopyBuffer();
  return;
}



// ===== vkGetPhysicalDeviceMemoryProperties2 @ 1804d9440 =====

void vkGetPhysicalDeviceMemoryProperties2(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9440. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkGetPhysicalDeviceMemoryProperties2();
  return;
}



// ===== vkWaitForFences @ 1804d9550 =====

void vkWaitForFences(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9550. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkWaitForFences();
  return;
}



// ===== FUN_180235e20 @ 180235e20 =====

void FUN_180235e20(longlong param_1,uint *param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined8 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  uint *puVar12;
  uint *puVar13;
  undefined8 in_stack_fffffffffffffe28;
  undefined4 uVar16;
  undefined8 uVar14;
  undefined8 *puVar15;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 local_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 *puStack_138;
  undefined8 uStack_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_a8;
  undefined1 local_98 [16];
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 local_78 [40];
  uint *local_50;
  undefined8 local_48;
  
  uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffffe28 >> 0x20);
  local_48 = 0xfffffffffffffffe;
  param_2[2] = param_3;
  puVar1 = (undefined8 *)(param_1 + 0x860);
  puVar2 = (undefined8 *)(param_1 + 0x870);
  if ((char)param_2[0xe48] == '\x01') {
    FUN_18024dcd0(param_2 + 0xe34);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0xe34) = uVar5;
  local_50 = param_2 + 0xe36;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,0x1e4,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x12);
  FUN_18024f390(param_2 + 0xe3e,uVar5,uVar8,0x1e4,uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined8 *)(param_2 + 0xe46) = *(undefined8 *)(param_2 + 0xe3a);
  *(undefined1 *)(param_2 + 0xe48) = 1;
  if ((char)param_2[0xe5e] == '\x01') {
    FUN_18024dcd0(param_2 + 0xe4a);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0xe4a) = uVar5;
  local_50 = param_2 + 0xe4c;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,0x240,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x12);
  FUN_18024f390(param_2 + 0xe54,uVar5,uVar8,0x240,uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined8 *)(param_2 + 0xe5c) = *(undefined8 *)(param_2 + 0xe50);
  *(undefined1 *)(param_2 + 0xe5e) = 1;
  if ((char)param_2[0xe74] == '\x01') {
    FUN_18024dcd0(param_2 + 0xe60);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0xe60) = uVar5;
  local_50 = param_2 + 0xe62;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,0x1e0,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x12);
  FUN_18024f390(param_2 + 0xe6a,uVar5,uVar8,0x1e0,uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined8 *)(param_2 + 0xe72) = *(undefined8 *)(param_2 + 0xe66);
  *(undefined1 *)(param_2 + 0xe74) = 1;
  if ((char)param_2[0xdb6] == '\x01') {
    FUN_18024d280(param_2 + 0xda2);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0xda2) = uVar5;
  *(ulonglong *)(param_2 + 0xda4) = (ulonglong)*param_2 << 2;
  local_50 = param_2 + 0xda6;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,(ulonglong)*param_2 << 2,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x22);
  FUN_18024f390(param_2 + 0xdae,uVar5,uVar8,*(undefined8 *)(param_2 + 0xda4),uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined1 *)(param_2 + 0xdb6) = 1;
  if ((char)param_2[0xdcc] == '\x01') {
    FUN_18024d280(param_2 + 0xdb8);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0xdb8) = uVar5;
  *(ulonglong *)(param_2 + 0xdba) = (ulonglong)*param_2 << 2;
  local_50 = param_2 + 0xdbc;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,(ulonglong)*param_2 << 2,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x22);
  FUN_18024f390(param_2 + 0xdc4,uVar5,uVar8,*(undefined8 *)(param_2 + 0xdba),uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined1 *)(param_2 + 0xdcc) = 1;
  if ((char)param_2[0xe0e] == '\x01') {
    FUN_18024d280(param_2 + 0xdfa);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0xdfa) = uVar5;
  *(ulonglong *)(param_2 + 0xdfc) = (ulonglong)*param_2 * 0x30;
  local_50 = param_2 + 0xdfe;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,(ulonglong)*param_2 * 0x30,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x22);
  FUN_18024f390(param_2 + 0xe06,uVar5,uVar8,*(undefined8 *)(param_2 + 0xdfc),uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined1 *)(param_2 + 0xe0e) = 1;
  if ((char)param_2[0xde2] == '\x01') {
    FUN_18024d280(param_2 + 0xdce);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0xdce) = uVar5;
  *(ulonglong *)(param_2 + 0xdd0) = (ulonglong)*param_2 * 0x50;
  local_50 = param_2 + 0xdd2;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,(ulonglong)*param_2 * 0x50,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x23);
  FUN_18024f390(param_2 + 0xdda,uVar5,uVar8,*(undefined8 *)(param_2 + 0xdd0),uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined1 *)(param_2 + 0xde2) = 1;
  if ((char)param_2[0xdf8] == '\x01') {
    FUN_18024d280(param_2 + 0xde4);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0xde4) = uVar5;
  *(ulonglong *)(param_2 + 0xde6) = (ulonglong)*param_2 * 0x50;
  local_50 = param_2 + 0xde8;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,(ulonglong)*param_2 * 0x50,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x22);
  FUN_18024f390(param_2 + 0xdf0,uVar5,uVar8,*(undefined8 *)(param_2 + 0xde6),uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined1 *)(param_2 + 0xdf8) = 1;
  if ((char)param_2[0xe24] == '\x01') {
    FUN_18024d280(param_2 + 0xe10);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0xe10) = uVar5;
  param_2[0xe12] = 0x3000;
  param_2[0xe13] = 0;
  local_50 = param_2 + 0xe14;
  FUN_18024f390(local_50,uVar5,uVar8,0x3000,CONCAT44(uVar16,1),6,1);
  FUN_18024f390(param_2 + 0xe1c,uVar5,uVar8,*(undefined8 *)(param_2 + 0xe12),0x22,1,0);
  *(undefined1 *)(param_2 + 0xe24) = 1;
  local_168._0_4_ = *param_2 << 4;
  local_98._0_4_ = 0x20;
  FUN_18024f880(param_2 + 0xe26,puVar2,puVar1,local_98,&local_168);
  uVar8 = FUN_180239940(param_1 + 0x10958);
  if (*param_2 != 0) {
    uVar9 = 0;
    do {
      *(undefined4 *)(*(longlong *)(param_2 + 0xdaa) + uVar9 * 4) = 0xffffffff;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *param_2);
  }
  local_168._0_4_ = 0;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0xda4);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0xda4) >> 0x20);
  puVar15 = &local_168;
  vkCmdCopyBuffer(uVar8,*(undefined8 *)(param_2 + 0xda6),*(undefined8 *)(param_2 + 0xdae),1,puVar15)
  ;
  uVar9 = (ulonglong)puVar15 & 0xffffffff00000000;
  vkCmdFillBuffer(uVar8,*(undefined8 *)(param_2 + 0xdc4),0,0xffffffffffffffff,uVar9);
  uVar9 = uVar9 & 0xffffffff00000000;
  vkCmdFillBuffer(uVar8,*(undefined8 *)(param_2 + 0xe06),0,0xffffffffffffffff,uVar9);
  uVar9 = uVar9 & 0xffffffff00000000;
  vkCmdFillBuffer(uVar8,*(undefined8 *)(param_2 + 0xdda),0,0xffffffffffffffff,uVar9);
  vkCmdFillBuffer(uVar8,*(undefined8 *)(param_2 + 0xe1c),0,0xffffffffffffffff,
                  uVar9 & 0xffffffff00000000);
  FUN_180239a00(param_1 + 0x10958,*(undefined8 *)(param_1 + 0x880),uVar8);
  lVar10 = 0;
  puVar12 = param_2 + 0x900;
  do {
    lVar11 = (ulonglong)*(uint *)(param_1 + 0x1be78) << 2;
    local_168._0_4_ = (int)lVar11;
    local_168._4_4_ = (undefined4)((ulonglong)lVar11 >> 0x20);
    local_98._0_4_ = 0x120;
    local_50 = (uint *)lVar10;
    FUN_18024f950(param_2 + lVar10 * 0xe + 0x27a,puVar2,puVar1,local_98,&local_168);
    local_168 = (ulonglong)(*param_2 * *(int *)(param_1 + 0x1be78)) * 0x14;
    local_98._0_4_ = 0x120;
    puVar15 = &local_168;
    FUN_18024f950(param_2 + lVar10 * 0xe + 0x368,puVar2,puVar1,local_98,puVar15);
    lVar11 = 5;
    puVar13 = puVar12;
    do {
      uVar16 = (undefined4)((ulonglong)puVar15 >> 0x20);
      uVar3 = *(uint *)(param_1 + 0x1be78);
      if ((char)puVar13[-0x49e] == '\x01') {
        if (*(longlong *)(puVar13 + -0x4a2) != 0) {
          vkUnmapMemory(*(undefined8 *)(puVar13 + -0x4a0),*(undefined8 *)(puVar13 + -0x4a4));
        }
        if (*(longlong *)(puVar13 + -0x4a6) != 0) {
          vkDestroyBuffer(*(undefined8 *)(puVar13 + -0x4a0),*(longlong *)(puVar13 + -0x4a6),0);
        }
        if (*(longlong *)(puVar13 + -0x4a4) != 0) {
          vkFreeMemory(*(undefined8 *)(puVar13 + -0x4a0),*(longlong *)(puVar13 + -0x4a4),0);
        }
      }
      uVar8 = *(undefined8 *)(param_1 + 0x860);
      uVar5 = *(undefined8 *)(param_1 + 0x870);
      *(undefined8 *)(puVar13 + -0x4aa) = uVar5;
      *(undefined8 *)(puVar13 + -0x4a8) = uVar8;
      uVar14 = CONCAT44(uVar16,0x122);
      FUN_18024f390(puVar13 + -0x4a6,uVar5,uVar8,(ulonglong)uVar3 << 2,uVar14,1,0);
      uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
      *(undefined1 *)(puVar13 + -0x49e) = 1;
      uVar3 = *param_2;
      iVar4 = *(int *)(param_1 + 0x1be78);
      if ((char)puVar13[8] == '\x01') {
        if (*(longlong *)(puVar13 + 4) != 0) {
          vkUnmapMemory(*(undefined8 *)(puVar13 + 6),*(undefined8 *)(puVar13 + 2));
        }
        if (*(longlong *)puVar13 != 0) {
          vkDestroyBuffer(*(undefined8 *)(puVar13 + 6),*(longlong *)puVar13,0);
        }
        if (*(longlong *)(puVar13 + 2) != 0) {
          vkFreeMemory(*(undefined8 *)(puVar13 + 6),*(longlong *)(puVar13 + 2),0);
        }
      }
      uVar8 = *puVar1;
      uVar5 = *puVar2;
      *(undefined8 *)(puVar13 + -4) = uVar5;
      *(undefined8 *)(puVar13 + -2) = uVar8;
      puVar15 = (undefined8 *)CONCAT44(uVar16,0x122);
      FUN_18024f390(puVar13,uVar5,uVar8,(ulonglong)(uVar3 * iVar4) * 0x14,puVar15,1,0);
      uVar16 = (undefined4)((ulonglong)puVar15 >> 0x20);
      *(undefined1 *)(puVar13 + 8) = 1;
      puVar13 = puVar13 + 0xee;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    puVar13 = param_2 + (longlong)local_50 * 0x1a + 0xc0;
    uVar8 = *(undefined8 *)(param_1 + 0x10ea0);
    uStack_160 = *(undefined8 *)(param_1 + 0x10eb0);
    local_148 = *(undefined8 *)(param_1 + 0x10ec8);
    puStack_138 = *(undefined1 **)(param_1 + 0x10ed8);
    uStack_130 = *(undefined8 *)(param_1 + 0x10ee0);
    uStack_120 = *(undefined8 *)(param_1 + 0x10ef0);
    local_128 = (undefined4)*(undefined8 *)(param_1 + 0x10ee8);
    uStack_124 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10ee8) >> 0x20);
    auStack_118 = *(undefined1 (*) [16])(param_1 + 0x10ef8);
    uStack_140 = (undefined4)*(undefined8 *)(param_1 + 0x10ed0);
    uStack_13c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10ed0) >> 0x20);
    local_168._0_4_ = (int)*(undefined8 *)(param_1 + 0x10ea8);
    local_168._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10ea8) >> 0x20);
    uStack_158 = (undefined4)*(undefined8 *)(param_1 + 0x10eb8);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10eb8) >> 0x20);
    uStack_150 = (undefined4)*(undefined8 *)(param_1 + 0x10ec0);
    uStack_14c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10ec0) >> 0x20);
    uVar5 = *(undefined8 *)(param_1 + 0x870);
    if ((char)param_2[(longlong)local_50 * 0x1a + 0xd8] == '\x01') {
      (*(code *)**(undefined8 **)puVar13)(puVar13,0);
    }
    FUN_18024e4b0(puVar13,uVar5,&local_168,uVar8,CONCAT44(uVar16,1));
    auVar6 = _local_98;
    *(undefined1 *)(puVar13 + 0x18) = 1;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x27a + 4);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_150 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x368 + 4);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 1;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0xdae);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 2;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0xdc4);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 3;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0xdda);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 4;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_1 + 0x1b3d0);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 5;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0xe54);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 6;
    local_148 = 0x600000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0xe3e);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 7;
    local_148 = 0x600000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x45a);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 8;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x900);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 9;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x548);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 10;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x9ee);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0xb;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x636);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0xc;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0xadc);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0xd;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x724);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0xe;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0xbca);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0xf;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x812);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0x10;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0xcb8);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0x11;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0xe1c);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0x12;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0xe2a);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0x13;
    local_148 = 0x700000001;
    uVar16 = 0;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    lVar10 = (longlong)local_50 + 1;
    puVar12 = puVar12 + 0xe;
  } while (lVar10 != 0x11);
  puVar12 = param_2 + 0x58;
  uVar8 = *(undefined8 *)(param_1 + 0x10f20);
  uStack_160 = *(undefined8 *)(param_1 + 0x10f30);
  local_148 = *(undefined8 *)(param_1 + 0x10f48);
  puStack_138 = *(undefined1 **)(param_1 + 0x10f58);
  uStack_130 = *(undefined8 *)(param_1 + 0x10f60);
  uStack_120 = *(undefined8 *)(param_1 + 0x10f70);
  local_128 = (undefined4)*(undefined8 *)(param_1 + 0x10f68);
  uStack_124 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10f68) >> 0x20);
  auStack_118 = *(undefined1 (*) [16])(param_1 + 0x10f78);
  uStack_140 = (undefined4)*(undefined8 *)(param_1 + 0x10f50);
  uStack_13c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10f50) >> 0x20);
  local_168._0_4_ = (int)*(undefined8 *)(param_1 + 0x10f28);
  local_168._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10f28) >> 0x20);
  uStack_158 = (undefined4)*(undefined8 *)(param_1 + 0x10f38);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10f38) >> 0x20);
  uStack_150 = (undefined4)*(undefined8 *)(param_1 + 0x10f40);
  uStack_14c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10f40) >> 0x20);
  uVar5 = *(undefined8 *)(param_1 + 0x870);
  if ((char)param_2[0x70] == '\x01') {
    (*(code *)**(undefined8 **)puVar12)(puVar12,0);
  }
  FUN_18024e4b0(puVar12,uVar5,&local_168,uVar8,CONCAT44(uVar16,1));
  auVar6 = _local_98;
  *(undefined1 *)(param_2 + 0x70) = 1;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0xdda);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_150 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  local_148 = 0x700000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0xdf0);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  uStack_150 = 1;
  local_148 = 0x700000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0xe06);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  uStack_150 = 2;
  local_148 = 0x700000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0xe3e);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  uStack_150 = 3;
  local_148 = 0x600000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0xe6a);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  uStack_150 = 4;
  local_148 = 0x600000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  uStack_160 = *(undefined8 *)(param_1 + 0x11858);
  local_148 = *(undefined8 *)(param_1 + 0x11898);
  uStack_130 = *(undefined8 *)(param_1 + 0x118d8);
  puStack_138 = *(undefined1 **)(param_1 + 0x11518);
  local_a8 = 5;
  uStack_154 = 0;
  uStack_13c = 0;
  uStack_124 = 0;
  local_168._0_4_ = (int)puStack_138;
  local_168._4_4_ = (undefined4)((ulonglong)puStack_138 >> 0x20);
  uStack_158 = 5;
  uStack_140 = 5;
  local_128 = 5;
  auStack_118._8_4_ = 5;
  auStack_118._0_8_ = *(undefined8 *)(param_1 + 0x11918);
  auStack_118._12_4_ = 0;
  local_108 = puStack_138;
  local_100 = *(undefined8 *)(param_1 + 0x11958);
  local_f8 = 5;
  stack0xffffffffffffff6c = ZEXT828(SUB128(ZEXT812(0),4));
  local_98._0_4_ = 0x23;
  uStack_88 = *(undefined8 *)(param_2 + 0x5e);
  uStack_80 = 5;
  uStack_7c = 0;
  local_78._0_32_ = ZEXT1632(CONCAT88(&local_168,0x100000005));
  uStack_150 = (int)local_168;
  uStack_14c = local_168._4_4_;
  uStack_120 = puStack_138;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,local_98,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0xe1c);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  uStack_150 = 6;
  local_148 = 0x700000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0xe2a);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  uStack_150 = 7;
  local_148 = 0x700000001;
  uVar16 = 0;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  puVar12 = param_2 + 0xa6;
  uVar8 = *(undefined8 *)(param_1 + 0x11020);
  uStack_160 = *(undefined8 *)(param_1 + 0x11030);
  local_148 = *(undefined8 *)(param_1 + 0x11048);
  puStack_138 = *(undefined1 **)(param_1 + 0x11058);
  uStack_130 = *(undefined8 *)(param_1 + 0x11060);
  uStack_120 = *(undefined8 *)(param_1 + 0x11070);
  local_128 = (undefined4)*(undefined8 *)(param_1 + 0x11068);
  uStack_124 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x11068) >> 0x20);
  uStack_140 = (undefined4)*(undefined8 *)(param_1 + 0x11050);
  uStack_13c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x11050) >> 0x20);
  local_168._0_4_ = (int)*(undefined8 *)(param_1 + 0x11028);
  local_168._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x11028) >> 0x20);
  uStack_158 = (undefined4)*(undefined8 *)(param_1 + 0x11038);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x11038) >> 0x20);
  uStack_150 = (undefined4)*(undefined8 *)(param_1 + 0x11040);
  uStack_14c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x11040) >> 0x20);
  uVar5 = *(undefined8 *)(param_1 + 0x870);
  auStack_118 = *(undefined1 (*) [16])(param_1 + 0x11078);
  if ((char)param_2[0xbe] != '\0') {
    (*(code *)**(undefined8 **)puVar12)(puVar12,0);
  }
  FUN_18024e4b0(puVar12,uVar5,&local_168,uVar8,CONCAT44(uVar16,1));
  auVar6 = _local_98;
  *(undefined1 *)(param_2 + 0xbe) = 1;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0xe3e);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_150 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0xac);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0xac) >> 0x20);
  local_148 = 0x600000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0xa8),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0xe6a);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0xac);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0xac) >> 0x20);
  uStack_150 = 1;
  local_148 = 0x600000001;
  uVar16 = 0;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0xa8),1,&local_168,0,0);
  puVar12 = param_2 + 0x72;
  uVar8 = *(undefined8 *)(param_1 + 0x10fa0);
  uStack_160 = *(undefined8 *)(param_1 + 0x10fb0);
  local_148 = *(undefined8 *)(param_1 + 0x10fc8);
  puStack_138 = *(undefined1 **)(param_1 + 0x10fd8);
  uStack_130 = *(undefined8 *)(param_1 + 0x10fe0);
  uStack_120 = *(undefined8 *)(param_1 + 0x10ff0);
  local_128 = (undefined4)*(undefined8 *)(param_1 + 0x10fe8);
  uStack_124 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10fe8) >> 0x20);
  auStack_118 = *(undefined1 (*) [16])(param_1 + 0x10ff8);
  uStack_140 = (undefined4)*(undefined8 *)(param_1 + 0x10fd0);
  uStack_13c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10fd0) >> 0x20);
  local_168._0_4_ = (int)*(undefined8 *)(param_1 + 0x10fa8);
  local_168._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10fa8) >> 0x20);
  uStack_158 = (undefined4)*(undefined8 *)(param_1 + 0x10fb8);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10fb8) >> 0x20);
  uStack_150 = (undefined4)*(undefined8 *)(param_1 + 0x10fc0);
  uStack_14c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10fc0) >> 0x20);
  uVar5 = *(undefined8 *)(param_1 + 0x870);
  if ((char)param_2[0x8a] == '\x01') {
    (*(code *)**(undefined8 **)puVar12)(puVar12,0);
  }
  FUN_18024e4b0(puVar12,uVar5,&local_168,uVar8,CONCAT44(uVar16,1));
  auVar6 = _local_98;
  *(undefined1 *)(param_2 + 0x8a) = 1;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0xdda);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_150 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x78);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x78) >> 0x20);
  local_148 = 0x700000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x74),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0xe6a);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x78);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x78) >> 0x20);
  uStack_150 = 2;
  local_148 = 0x600000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x74),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0xe3e);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x78);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x78) >> 0x20);
  uStack_150 = 1;
  local_148 = 0x600000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x74),1,&local_168,0,0);
  return;
}



// ===== FUN_18024cb50 @ 18024cb50 =====

void FUN_18024cb50(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 local_88 [32];
  undefined4 local_68;
  undefined1 auStack_64 [12];
  undefined8 local_58;
  undefined4 local_48;
  undefined1 auStack_44 [12];
  undefined8 local_38;
  undefined8 *local_28;
  undefined8 local_20;
  
  local_20 = 0xfffffffffffffffe;
  local_58 = 0;
  auStack_64._8_4_ = 0;
  auStack_64._0_8_ = SUB128(ZEXT812(0),4);
  local_68 = 9;
  auStack_44._8_4_ = 0;
  auStack_44._0_8_ = SUB128(ZEXT812(0),4);
  local_48 = 8;
  local_38 = 1;
  local_28 = param_1;
  iVar1 = vkCreateSemaphore(*param_1,&local_68,0,param_1 + 3);
  if (iVar1 != 0) {
    FUN_1800a80d0(local_88,iVar1,"vkCreateSemaphore",0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_88,(ThrowInfo *)&DAT_180538390);
  }
  lVar3 = 0x20;
  uVar2 = *local_28;
  do {
    iVar1 = vkCreateSemaphore(uVar2,&local_68,0,(longlong)local_28 + lVar3);
    if (iVar1 != 0) {
      FUN_1800a80d0(local_88,iVar1,"vkCreateSemaphore",0);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_88,(ThrowInfo *)&DAT_180538390);
    }
    lVar3 = lVar3 + 8;
    uVar2 = *local_28;
  } while (lVar3 != 0x38);
  iVar1 = vkCreateFence(uVar2,&local_48,0,local_28 + 7);
  if (iVar1 != 0) {
    FUN_1800a80d0(local_88,iVar1,"vkCreateFence",0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_88,(ThrowInfo *)&DAT_180538390);
  }
  return;
}



// ===== put @ EXTERNAL:00000120 =====
// decompile failed

// ===== operator<< @ EXTERNAL:000000f6 =====
// decompile failed

// ===== FUN_180232410 @ 180232410 =====

undefined8 *
FUN_180232410(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined4 param_5)

{
  byte bVar1;
  undefined1 auVar2 [16];
  int iVar3;
  ulonglong uVar4;
  byte bVar5;
  byte *pbVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int local_15c;
  undefined1 local_158 [16];
  undefined4 local_148;
  undefined4 local_144;
  undefined8 *local_138;
  undefined8 *local_130;
  undefined8 local_128;
  undefined1 local_120 [24];
  byte local_108 [192];
  ulonglong local_48;
  
  *param_1 = param_2;
  param_1[1] = 0;
  auVar2._12_4_ = 0;
  auVar2._0_12_ = local_158._4_12_;
  local_158 = auVar2 << 0x20;
  local_128 = param_2;
  vkGetPhysicalDeviceQueueFamilyProperties(param_3,local_158,0);
  local_48 = (ulonglong)(uint)local_158._0_4_;
  if (local_48 != 0) {
    memset(local_108,0,local_48 * 0x18);
  }
  pbVar6 = local_108;
  vkGetPhysicalDeviceQueueFamilyProperties(param_3,local_158,pbVar6);
  if (local_158._0_4_ != 0) {
    local_130 = param_1 + 1;
    bVar5 = 0;
    uVar4 = 0;
    uVar7 = 0;
    bVar1 = 0;
    local_138 = param_1;
    do {
      uVar8 = uVar4 + 0x100000000;
      if ((*pbVar6 & 1) == 0) {
        uVar8 = uVar7;
      }
      bVar5 = bVar5 | *pbVar6;
      local_15c = 0;
      vkGetPhysicalDeviceSurfaceSupportKHR(param_3,uVar4 & 0xffffffff,param_4,&local_15c);
      if (((bVar5 & 1) != 0) && ((bool)(local_15c != 0 | bVar1))) break;
      uVar4 = uVar4 + 1;
      pbVar6 = pbVar6 + 0x18;
      uVar7 = uVar8;
      bVar1 = local_15c != 0 | bVar1;
    } while (uVar4 < (uint)local_158._0_4_);
    if ((uVar8 & 0x100000000) != 0) {
      local_158._12_4_ = 0;
      local_158._4_8_ = SUB128(ZEXT812(0),4);
      local_158._0_4_ = 0x27;
      local_144 = (undefined4)uVar8;
      local_148 = param_5;
      iVar3 = vkCreateCommandPool(local_128,local_158,0,local_130);
      if (iVar3 == 0) {
        return local_138;
      }
      FUN_1800a80d0(local_108,iVar3,"vkCreateCommandPool",0);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_108,(ThrowInfo *)&DAT_180538390);
    }
  }
  FUN_1800a3ca0(local_120,"No suitable graphics queue found!");
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_120,(ThrowInfo *)&DAT_1805382b0);
}



// ===== widen @ EXTERNAL:00000130 =====
// decompile failed

// ===== FUN_18023cfa0 @ 18023cfa0 =====

void FUN_18023cfa0(__uint64 *param_1)

{
  char cVar1;
  basic_ostream<char,std::char_traits<char>_> *pbVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  undefined8 uVar4;
  char *pcVar5;
  
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)
           FUN_1800a4660(cout_exref,"GPU memory budget: heap=");
  pbVar3 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,(uint)param_1[4]);
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar3," size_bytes=");
  pbVar3 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,*param_1);
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar3," budget_bytes=");
  pbVar3 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,param_1[1]);
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar3," used_bytes=");
  pbVar3 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,param_1[2]);
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar3," available_bytes=");
  pbVar3 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar2,param_1[3]);
  uVar4 = FUN_1800a4660(pbVar3," source=");
  pcVar5 = "conservative heap fallback";
  if (*(char *)((longlong)param_1 + 0x24) != '\0') {
    pcVar5 = "VK_EXT_memory_budget";
  }
  uVar4 = FUN_1800a4660(uVar4,pcVar5);
  uVar4 = FUN_1800a4660(uVar4," staging=");
  pcVar5 = "host RAM";
  if (*(char *)((longlong)param_1 + 0x25) != '\0') {
    pcVar5 = "device-local/shared";
  }
  pbVar2 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(uVar4,pcVar5);
  cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                    ((basic_ios<char,std::char_traits<char>_> *)
                     (pbVar2 + *(int *)(*(longlong *)pbVar2 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put(pbVar2,cVar1);
                    /* WARNING: Could not recover jumptable at 0x00018023d0b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar2);
  return;
}



// ===== FUN_180239940 @ 180239940 =====

undefined8 FUN_180239940(undefined8 *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined8 local_70;
  undefined4 local_68;
  undefined1 auStack_64 [12];
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48 [16];
  undefined4 uStack_38;
  undefined1 local_28 [32];
  
  auStack_64._8_4_ = 0;
  auStack_64._0_8_ = SUB128(ZEXT812(0),4);
  local_68 = 0x28;
  local_50 = 0;
  local_58 = param_1[1];
  local_4c = 1;
  iVar1 = vkAllocateCommandBuffers(*param_1,&local_68,&local_70);
  if (iVar1 == 0) {
    stack0xffffffffffffffbc = ZEXT828(SUB128(ZEXT812(0),4));
    local_48._0_4_ = 0x2a;
    _local_48 = ZEXT2032(CONCAT416(1,local_48));
    iVar1 = vkBeginCommandBuffer(local_70,local_48);
    if (iVar1 == 0) {
      return local_70;
    }
    pcVar2 = "vkBeginCommandBuffer";
  }
  else {
    pcVar2 = "vkAllocateCommandBuffers";
  }
  FUN_1800a80d0(local_28,iVar1,pcVar2,0);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_28,(ThrowInfo *)&DAT_180538390);
}



// ===== operator<< @ EXTERNAL:000000f7 =====
// decompile failed

// ===== FUN_1800a80d0 @ 1800a80d0 =====

undefined8 * FUN_1800a80d0(undefined8 *param_1,uint param_2,char *param_3,ulonglong param_4)

{
  bool bVar1;
  void *pvVar2;
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined8 uVar5;
  uint uVar6;
  ulonglong uVar7;
  char *pcVar8;
  undefined8 ****ppppuVar9;
  size_t sVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  char *pcVar13;
  undefined1 *puVar14;
  undefined8 ***pppuVar15;
  undefined8 *puVar16;
  longlong lVar17;
  char *_Size;
  undefined8 ****ppppuVar18;
  void *pvVar19;
  char *_Src;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined1 auVar22 [16];
  void *local_1d8 [3];
  ulonglong local_1c0;
  undefined1 *local_1b8;
  undefined1 local_1b0;
  ulonglong local_1a8;
  ulonglong local_1a0;
  void *local_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  ulonglong uStack_180;
  undefined8 **local_178;
  undefined8 **ppuStack_170;
  undefined8 **ppuStack_168;
  undefined8 **ppuStack_160;
  undefined1 local_158;
  undefined7 uStack_157;
  undefined8 local_148;
  ulonglong local_140;
  undefined8 **local_138;
  undefined8 **ppuStack_130;
  undefined8 **ppuStack_128;
  undefined8 **ppuStack_120;
  undefined8 local_118 [2];
  ulonglong uStack_108;
  ulonglong uStack_100;
  undefined8 ***local_f8;
  undefined8 uStack_f0;
  longlong lStack_e8;
  ulonglong uStack_e0;
  undefined8 ***local_d8;
  undefined8 **ppuStack_d0;
  undefined8 **ppuStack_c8;
  undefined8 **ppuStack_c0;
  undefined8 ***local_b8;
  undefined8 uStack_b0;
  longlong lStack_a8;
  ulonglong uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  ulonglong uStack_88;
  ulonglong uStack_80;
  undefined1 local_78 [32];
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  uVar20 = (ulonglong)param_2;
  local_4b = param_4 != 0;
  local_1a8 = param_4;
  if (param_4 == 0) {
    local_138 = (undefined8 ***)0x0;
    ppuStack_130 = (undefined8 ***)0x0;
    ppuStack_128 = (undefined8 ***)0x0;
    ppuStack_120 = (undefined8 ***)0xf;
  }
  else {
    pvVar19 = (void *)((longlong)&local_148 + 5);
    uVar21 = 0;
    do {
      uVar11 = uVar21;
      *(byte *)((longlong)pvVar19 + -1) = (char)param_4 + (char)(param_4 / 10) * -10 | 0x30;
      pvVar19 = (void *)((longlong)pvVar19 + -1);
      uVar21 = uVar11 + 1;
      bVar1 = 9 < param_4;
      param_4 = param_4 / 10;
    } while (bVar1);
    local_98 = (char *)0x0;
    uStack_90 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    if ((longlong)uVar21 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1800a72f0();
    }
    if (uVar21 < 0x10) {
      uStack_80 = 0xf;
      uStack_88 = uVar21;
      memcpy(&local_98,pvVar19,uVar21);
      *(undefined1 *)((longlong)&local_98 + uVar11 + 1) = 0;
    }
    else {
      uVar7 = uVar21 | 0xf;
      uVar11 = 0x16;
      if (0x16 < uVar7) {
        uVar11 = uVar7;
      }
      if (uVar7 < 0xfff) {
        pcVar8 = (char *)FUN_1804d5294(uVar11 + 1);
      }
      else {
        lVar17 = FUN_1804d5294(uVar11 + 0x28);
        pcVar8 = (char *)(lVar17 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)(pcVar8 + -8) = lVar17;
      }
      local_98 = pcVar8;
      uStack_88 = uVar21;
      uStack_80 = uVar11;
      memcpy(pcVar8,pvVar19,uVar21);
      pcVar8[uVar21] = '\0';
    }
    if (uStack_80 - uStack_88 < 0xc) {
      local_4a = 1;
      pcVar8 = (char *)FUN_1800a9370(&local_98,0xc,uStack_88,0,"; requested ",0xc);
    }
    else {
      pcVar8 = (char *)&local_98;
      _Src = pcVar8;
      if (0xf < uStack_80) {
        _Src = local_98;
      }
      _Size = (char *)0xc;
      if (("" < _Src + uStack_88 && _Src < "") &&
         (_Size = _Src + -0x18052c5d4, _Src < "; requested " || _Size == (char *)0x0)) {
        _Size = (char *)0x0;
      }
      sVar10 = uStack_88 + 1;
      pcVar13 = local_98;
      if (uStack_80 < 0x10) {
        pcVar13 = pcVar8;
      }
      local_1a0 = uVar20;
      uStack_88 = uStack_88 + 0xc;
      memmove(pcVar13 + 0xc,_Src,sVar10);
      memcpy(_Src,"; requested ",(size_t)_Size);
      memcpy(_Src + (longlong)_Size,_Size + 0x18052c5e0,0xc - (longlong)_Size);
      uVar20 = local_1a0;
    }
    local_f8 = *(undefined8 ****)pcVar8;
    lVar17 = *(longlong *)(pcVar8 + 0x10);
    uStack_e0 = *(ulonglong *)(pcVar8 + 0x18);
    uStack_f0 = *(undefined8 *)(pcVar8 + 8);
    pcVar8[0x10] = '\0';
    pcVar8[0x11] = '\0';
    pcVar8[0x12] = '\0';
    pcVar8[0x13] = '\0';
    pcVar8[0x14] = '\0';
    pcVar8[0x15] = '\0';
    pcVar8[0x16] = '\0';
    pcVar8[0x17] = '\0';
    pcVar8[0x18] = '\x0f';
    pcVar8[0x19] = '\0';
    pcVar8[0x1a] = '\0';
    pcVar8[0x1b] = '\0';
    pcVar8[0x1c] = '\0';
    pcVar8[0x1d] = '\0';
    pcVar8[0x1e] = '\0';
    pcVar8[0x1f] = '\0';
    *pcVar8 = '\0';
    if (uStack_e0 - lVar17 < 6) {
      local_49 = 1;
      lStack_e8 = lVar17;
      ppppuVar9 = (undefined8 ****)FUN_1800a7d50(&local_f8,6);
    }
    else {
      lStack_e8 = lVar17 + 6;
      ppppuVar9 = &local_f8;
      ppppuVar18 = ppppuVar9;
      if (0xf < uStack_e0) {
        ppppuVar18 = (undefined8 ****)local_f8;
      }
      *(undefined2 *)((longlong)ppppuVar18 + lVar17 + 4) = 0x7365;
      *(undefined4 *)((longlong)ppppuVar18 + lVar17) = 0x74796220;
      *(undefined1 *)((longlong)ppppuVar18 + lVar17 + 6) = 0;
    }
    local_138 = *ppppuVar9;
    ppuStack_130 = ppppuVar9[1];
    ppuStack_128 = ppppuVar9[2];
    ppuStack_120 = ppppuVar9[3];
    ppppuVar9[2] = (undefined8 ***)0x0;
    ppppuVar9[3] = (undefined8 ***)0xf;
    *(undefined1 *)ppppuVar9 = 0;
  }
  FUN_1800a9540(local_1d8,uVar20 & 0xffffffff);
  uVar6 = (int)uVar20 + 10;
  if (uVar6 < 0x10) {
    pcVar8 = (&PTR_s_VK_ERROR_TOO_MANY_OBJECTS_1804e2840)[uVar6];
  }
  else {
    pcVar8 = "Vulkan error";
  }
  local_78 = ZEXT1232(ZEXT812(0));
  sVar10 = strlen(param_3);
  if ((longlong)sVar10 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1800a72f0();
  }
  if (sVar10 < 0x10) {
    local_78._16_8_ = sVar10;
    local_78._24_8_ = 0xf;
    memcpy(local_78,param_3,sVar10);
    local_78[sVar10] = 0;
  }
  else {
    uVar11 = sVar10 | 0xf;
    uVar21 = 0x16;
    if (0x16 < uVar11) {
      uVar21 = uVar11;
    }
    if (uVar11 < 0xfff) {
      pvVar19 = (void *)FUN_1804d5294(uVar21 + 1);
    }
    else {
      lVar17 = FUN_1804d5294(uVar21 + 0x28);
      pvVar19 = (void *)(lVar17 + 0x27U & 0xffffffffffffffe0);
      *(longlong *)((longlong)pvVar19 - 8) = lVar17;
    }
    local_78._0_8_ = pvVar19;
    local_78._16_8_ = sVar10;
    local_78._24_8_ = uVar21;
    memcpy(pvVar19,param_3,sVar10);
    *(undefined1 *)((longlong)pvVar19 + sVar10) = 0;
  }
  auVar3 = local_78;
  uVar21 = local_1a8;
  uVar5 = local_78._16_8_;
  if ((ulonglong)(local_78._24_8_ - local_78._16_8_) < 2) {
    puVar12 = (undefined8 *)FUN_1800a7d50(local_78,2);
  }
  else {
    local_78._16_8_ = local_78._16_8_ + 2;
    auVar4 = local_78;
    puVar12 = (undefined8 *)local_78;
    puVar16 = puVar12;
    if (0xf < (ulonglong)local_78._24_8_) {
      local_78._0_8_ = auVar3._0_8_;
      puVar16 = (undefined8 *)local_78._0_8_;
    }
    local_78 = auVar4;
    *(undefined2 *)((longlong)puVar16 + uVar5) = 0x203a;
    *(undefined1 *)((longlong)puVar16 + uVar5 + 2) = 0;
  }
  local_b8 = (undefined8 ***)*puVar12;
  uStack_b0 = puVar12[1];
  lStack_a8 = puVar12[2];
  uStack_a0 = puVar12[3];
  puVar12[2] = 0;
  puVar12[3] = 0xf;
  *(undefined1 *)puVar12 = 0;
  sVar10 = strlen(pcVar8);
  if (uStack_a0 - lStack_a8 < sVar10) {
    ppppuVar9 = (undefined8 ****)FUN_1800a7d50(&local_b8,sVar10,uStack_a0 - lStack_a8,pcVar8,sVar10)
    ;
  }
  else {
    lVar17 = sVar10 + lStack_a8;
    ppppuVar9 = &local_b8;
    ppppuVar18 = ppppuVar9;
    if (0xf < uStack_a0) {
      ppppuVar18 = (undefined8 ****)local_b8;
    }
    puVar14 = (undefined1 *)(lStack_a8 + (longlong)ppppuVar18);
    lStack_a8 = lVar17;
    memmove(puVar14,pcVar8,sVar10);
    *(undefined1 *)((longlong)ppppuVar18 + lVar17) = 0;
  }
  local_d8 = *ppppuVar9;
  pppuVar15 = ppppuVar9[2];
  ppuStack_c0 = ppppuVar9[3];
  ppuStack_d0 = ppppuVar9[1];
  ppppuVar9[2] = (undefined8 ***)0x0;
  ppppuVar9[3] = (undefined8 ***)0xf;
  *(undefined1 *)ppppuVar9 = 0;
  if ((ulonglong)((longlong)ppuStack_c0 - (longlong)pppuVar15) < 2) {
    ppuStack_c8 = pppuVar15;
    ppppuVar9 = (undefined8 ****)FUN_1800a7d50(&local_d8,2);
  }
  else {
    ppuStack_c8 = (undefined8 ***)((longlong)pppuVar15 + 2);
    ppppuVar9 = &local_d8;
    ppppuVar18 = ppppuVar9;
    if ((undefined8 ***)0xf < ppuStack_c0) {
      ppppuVar18 = (undefined8 ****)local_d8;
    }
    *(undefined2 *)((longlong)ppppuVar18 + (longlong)pppuVar15) = 0x2820;
    *(undefined1 *)((longlong)ppppuVar18 + (longlong)pppuVar15 + 2) = 0;
  }
  local_178 = *ppppuVar9;
  ppuStack_170 = ppppuVar9[1];
  ppuStack_168 = ppppuVar9[2];
  ppuStack_160 = ppppuVar9[3];
  ppppuVar9[2] = (undefined8 ***)0x0;
  ppppuVar9[3] = (undefined8 ***)0xf;
  *(undefined1 *)ppppuVar9 = 0;
  puVar12 = local_118;
  FUN_1800a91b0(puVar12);
  uVar11 = uStack_108;
  if (uStack_100 == uStack_108) {
    puVar12 = (undefined8 *)FUN_1800a7d50(local_118,1);
  }
  else {
    uStack_108 = uStack_108 + 1;
    puVar16 = puVar12;
    if (0xf < uStack_100) {
      puVar16 = (undefined8 *)CONCAT71(local_118[0]._1_7_,(undefined1)local_118[0]);
    }
    *(undefined2 *)((longlong)puVar16 + uVar11) = 0x29;
  }
  local_198 = (void *)*puVar12;
  uStack_190 = puVar12[1];
  uStack_188 = puVar12[2];
  uStack_180 = puVar12[3];
  puVar12[2] = 0;
  puVar12[3] = 0xf;
  *(undefined1 *)puVar12 = 0;
  puVar14 = &local_158;
  FUN_1800a91b0(puVar14);
  if (0xf < local_140) {
    puVar14 = (undefined1 *)CONCAT71(uStack_157,local_158);
  }
  *param_1 = std::exception::vftable;
  auVar22._0_12_ = ZEXT812(0);
  auVar22._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 1) = auVar22;
  local_1b0 = 1;
  local_1b8 = puVar14;
  __std_exception_copy(&local_1b8,param_1 + 1);
  *param_1 = std::runtime_error::vftable;
  if (0xf < local_140) {
    pvVar2 = (void *)CONCAT71(uStack_157,local_158);
    pvVar19 = pvVar2;
    if ((0xfff < local_140 + 1) &&
       (pvVar19 = *(void **)((longlong)pvVar2 + -8),
       0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)pvVar19)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar19);
  }
  local_148 = 0;
  local_140 = 0xf;
  local_158 = 0;
  if (0xf < uStack_180) {
    pvVar19 = local_198;
    if ((0xfff < uStack_180 + 1) &&
       (pvVar19 = *(void **)((longlong)local_198 + -8),
       0x1f < (ulonglong)((longlong)local_198 + (-8 - (longlong)pvVar19)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar19);
  }
  uStack_188 = 0;
  uStack_180 = 0xf;
  local_198 = (void *)((ulonglong)local_198 & 0xffffffffffffff00);
  if (0xf < uStack_100) {
    pvVar2 = (void *)CONCAT71(local_118[0]._1_7_,(undefined1)local_118[0]);
    pvVar19 = pvVar2;
    if ((0xfff < uStack_100 + 1) &&
       (pvVar19 = *(void **)((longlong)pvVar2 + -8),
       0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)pvVar19)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar19);
  }
  uStack_108 = 0;
  uStack_100 = 0xf;
  local_118[0]._0_1_ = 0;
  if ((undefined8 ***)0xf < ppuStack_160) {
    pppuVar15 = (undefined8 ***)local_178;
    if ((0xfff < (longlong)ppuStack_160 + 1U) &&
       (pppuVar15 = (undefined8 ***)local_178[-1],
       0x1f < (ulonglong)((longlong)local_178 + (-8 - (longlong)pppuVar15)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pppuVar15);
  }
  ppuStack_168 = (undefined8 **)0x0;
  ppuStack_160 = (undefined8 **)0xf;
  local_178 = (undefined8 **)((ulonglong)local_178 & 0xffffffffffffff00);
  if ((undefined8 ***)0xf < ppuStack_c0) {
    ppppuVar9 = (undefined8 ****)local_d8;
    if ((0xfff < (longlong)ppuStack_c0 + 1U) &&
       (ppppuVar9 = (undefined8 ****)local_d8[-1],
       (undefined1 *)0x1f < (undefined1 *)((longlong)local_d8 + (-8 - (longlong)ppppuVar9)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(ppppuVar9);
  }
  ppuStack_c8 = (undefined8 **)0x0;
  ppuStack_c0 = (undefined8 **)0xf;
  local_d8 = (undefined8 ***)((ulonglong)local_d8 & 0xffffffffffffff00);
  if (0xf < uStack_a0) {
    ppppuVar9 = (undefined8 ****)local_b8;
    if ((0xfff < uStack_a0 + 1) &&
       (ppppuVar9 = (undefined8 ****)local_b8[-1],
       (undefined1 *)0x1f < (undefined1 *)((longlong)local_b8 + (-8 - (longlong)ppppuVar9)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(ppppuVar9);
  }
  lStack_a8 = 0;
  uStack_a0 = 0xf;
  local_b8 = (undefined8 ***)((ulonglong)local_b8 & 0xffffffffffffff00);
  if (0xf < (ulonglong)local_78._24_8_) {
    pvVar19 = (void *)local_78._0_8_;
    if ((0xfff < local_78._24_8_ + 1) &&
       (pvVar19 = *(void **)(local_78._0_8_ + -8),
       0x1f < (ulonglong)(local_78._0_8_ + (-8 - (longlong)pvVar19)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar19);
  }
  if (0xf < local_1c0) {
    pvVar19 = local_1d8[0];
    if ((0xfff < local_1c0 + 1) &&
       (pvVar19 = *(void **)((longlong)local_1d8[0] + -8),
       0x1f < (ulonglong)((longlong)local_1d8[0] + (-8 - (longlong)pvVar19)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar19);
  }
  if ((undefined8 ***)0xf < ppuStack_120) {
    pppuVar15 = (undefined8 ***)local_138;
    if ((0xfff < (longlong)ppuStack_120 + 1U) &&
       (pppuVar15 = (undefined8 ***)local_138[-1],
       0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)pppuVar15)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pppuVar15);
  }
  ppuStack_128 = (undefined8 **)0x0;
  ppuStack_120 = (undefined8 **)0xf;
  local_138 = (undefined8 **)((ulonglong)local_138 & 0xffffffffffffff00);
  if (uVar21 != 0) {
    if (0xf < uStack_e0) {
      ppppuVar9 = (undefined8 ****)local_f8;
      if ((0xfff < uStack_e0 + 1) &&
         (ppppuVar9 = (undefined8 ****)local_f8[-1],
         (undefined1 *)0x1f < (undefined1 *)((longlong)local_f8 + (-8 - (longlong)ppppuVar9)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(ppppuVar9);
    }
    lStack_e8 = 0;
    uStack_e0 = 0xf;
    local_f8 = (undefined8 ***)((ulonglong)local_f8 & 0xffffffffffffff00);
    if (0xf < uStack_80) {
      pcVar8 = local_98;
      if ((0xfff < uStack_80 + 1) &&
         (pcVar8 = *(char **)(local_98 + -8), (char *)0x1f < local_98 + (-8 - (longlong)pcVar8))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pcVar8);
    }
  }
  *param_1 = vk::error::vftable;
  *(int *)(param_1 + 3) = (int)uVar20;
  return param_1;
}



// ===== FUN_180237bb0 @ 180237bb0 =====

void FUN_180237bb0(longlong param_1,uint *param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined8 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  uint *puVar12;
  uint *puVar13;
  undefined8 in_stack_fffffffffffffe28;
  undefined4 uVar16;
  undefined8 uVar14;
  undefined8 *puVar15;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 local_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 *puStack_138;
  undefined8 uStack_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_a8;
  undefined1 local_98 [16];
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 local_78 [40];
  uint *local_50;
  undefined8 local_48;
  
  uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffffe28 >> 0x20);
  local_48 = 0xfffffffffffffffe;
  param_2[2] = param_3;
  puVar1 = (undefined8 *)(param_1 + 0x860);
  puVar2 = (undefined8 *)(param_1 + 0x870);
  if ((char)param_2[0x1396] == '\x01') {
    FUN_18024dcd0(param_2 + 0x1382);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0x1382) = uVar5;
  local_50 = param_2 + 0x1384;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,0x1e4,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x12);
  FUN_18024f390(param_2 + 0x138c,uVar5,uVar8,0x1e4,uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined8 *)(param_2 + 0x1394) = *(undefined8 *)(param_2 + 5000);
  *(undefined1 *)(param_2 + 0x1396) = 1;
  if ((char)param_2[0x13ac] == '\x01') {
    FUN_18024dcd0(param_2 + 0x1398);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0x1398) = uVar5;
  local_50 = param_2 + 0x139a;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,0x240,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x12);
  FUN_18024f390(param_2 + 0x13a2,uVar5,uVar8,0x240,uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined8 *)(param_2 + 0x13aa) = *(undefined8 *)(param_2 + 0x139e);
  *(undefined1 *)(param_2 + 0x13ac) = 1;
  if ((char)param_2[0x13c2] == '\x01') {
    FUN_18024dcd0(param_2 + 0x13ae);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0x13ae) = uVar5;
  local_50 = param_2 + 0x13b0;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,0x1e0,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x12);
  FUN_18024f390(param_2 + 0x13b8,uVar5,uVar8,0x1e0,uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined8 *)(param_2 + 0x13c0) = *(undefined8 *)(param_2 + 0x13b4);
  *(undefined1 *)(param_2 + 0x13c2) = 1;
  if ((char)param_2[0x1304] == '\x01') {
    FUN_18024d280(param_2 + 0x12f0);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0x12f0) = uVar5;
  *(ulonglong *)(param_2 + 0x12f2) = (ulonglong)*param_2 << 2;
  local_50 = param_2 + 0x12f4;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,(ulonglong)*param_2 << 2,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x22);
  FUN_18024f390(param_2 + 0x12fc,uVar5,uVar8,*(undefined8 *)(param_2 + 0x12f2),uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined1 *)(param_2 + 0x1304) = 1;
  if ((char)param_2[0x131a] == '\x01') {
    FUN_18024d280(param_2 + 0x1306);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0x1306) = uVar5;
  *(ulonglong *)(param_2 + 0x1308) = (ulonglong)*param_2 << 2;
  local_50 = param_2 + 0x130a;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,(ulonglong)*param_2 << 2,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x22);
  FUN_18024f390(param_2 + 0x1312,uVar5,uVar8,*(undefined8 *)(param_2 + 0x1308),uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined1 *)(param_2 + 0x131a) = 1;
  if ((char)param_2[0x135c] == '\x01') {
    FUN_18024d280(param_2 + 0x1348);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0x1348) = uVar5;
  *(ulonglong *)(param_2 + 0x134a) = (ulonglong)*param_2 * 0x30;
  local_50 = param_2 + 0x134c;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,(ulonglong)*param_2 * 0x30,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x22);
  FUN_18024f390(param_2 + 0x1354,uVar5,uVar8,*(undefined8 *)(param_2 + 0x134a),uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined1 *)(param_2 + 0x135c) = 1;
  if ((char)param_2[0x1330] == '\x01') {
    FUN_18024d280(param_2 + 0x131c);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0x131c) = uVar5;
  *(ulonglong *)(param_2 + 0x131e) = (ulonglong)*param_2 * 0x50;
  local_50 = param_2 + 0x1320;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,(ulonglong)*param_2 * 0x50,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x23);
  FUN_18024f390(param_2 + 0x1328,uVar5,uVar8,*(undefined8 *)(param_2 + 0x131e),uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined1 *)(param_2 + 0x1330) = 1;
  if ((char)param_2[0x1346] == '\x01') {
    FUN_18024d280(param_2 + 0x1332);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0x1332) = uVar5;
  *(ulonglong *)(param_2 + 0x1334) = (ulonglong)*param_2 * 0x50;
  local_50 = param_2 + 0x1336;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,(ulonglong)*param_2 * 0x50,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x22);
  FUN_18024f390(param_2 + 0x133e,uVar5,uVar8,*(undefined8 *)(param_2 + 0x1334),uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined1 *)(param_2 + 0x1346) = 1;
  if ((char)param_2[0x1372] == '\x01') {
    FUN_18024d280(param_2 + 0x135e);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0x135e) = uVar5;
  param_2[0x1360] = 0x3000;
  param_2[0x1361] = 0;
  local_50 = param_2 + 0x1362;
  FUN_18024f390(local_50,uVar5,uVar8,0x3000,CONCAT44(uVar16,1),6,1);
  FUN_18024f390(param_2 + 0x136a,uVar5,uVar8,*(undefined8 *)(param_2 + 0x1360),0x22,1,0);
  *(undefined1 *)(param_2 + 0x1372) = 1;
  local_168._0_4_ = *param_2 << 4;
  local_98._0_4_ = 0x20;
  FUN_18024f880(param_2 + 0x1374,puVar2,puVar1,local_98,&local_168);
  uVar8 = FUN_180239940(param_1 + 0x10958);
  if (*param_2 != 0) {
    uVar9 = 0;
    do {
      *(undefined4 *)(*(longlong *)(param_2 + 0x12f8) + uVar9 * 4) = 0xffffffff;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *param_2);
  }
  local_168._0_4_ = 0;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x12f2);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x12f2) >> 0x20);
  puVar15 = &local_168;
  vkCmdCopyBuffer(uVar8,*(undefined8 *)(param_2 + 0x12f4),*(undefined8 *)(param_2 + 0x12fc),1,
                  puVar15);
  uVar9 = (ulonglong)puVar15 & 0xffffffff00000000;
  vkCmdFillBuffer(uVar8,*(undefined8 *)(param_2 + 0x1312),0,0xffffffffffffffff,uVar9);
  uVar9 = uVar9 & 0xffffffff00000000;
  vkCmdFillBuffer(uVar8,*(undefined8 *)(param_2 + 0x1354),0,0xffffffffffffffff,uVar9);
  uVar9 = uVar9 & 0xffffffff00000000;
  vkCmdFillBuffer(uVar8,*(undefined8 *)(param_2 + 0x1328),0,0xffffffffffffffff,uVar9);
  vkCmdFillBuffer(uVar8,*(undefined8 *)(param_2 + 0x136a),0,0xffffffffffffffff,
                  uVar9 & 0xffffffff00000000);
  FUN_180239a00(param_1 + 0x10958,*(undefined8 *)(param_1 + 0x880),uVar8);
  lVar10 = 0;
  puVar12 = param_2 + 0xc64;
  do {
    lVar11 = (ulonglong)*(uint *)(param_1 + 0x1be78) << 2;
    local_168._0_4_ = (int)lVar11;
    local_168._4_4_ = (undefined4)((ulonglong)lVar11 >> 0x20);
    local_98._0_4_ = 0x120;
    local_50 = (uint *)lVar10;
    FUN_18024f950(param_2 + lVar10 * 0xe + 0x330,puVar2,puVar1,local_98,&local_168);
    local_168 = (ulonglong)(*param_2 * *(int *)(param_1 + 0x1be78)) * 0x14;
    local_98._0_4_ = 0x120;
    puVar15 = &local_168;
    FUN_18024f950(param_2 + lVar10 * 0xe + 0x480,puVar2,puVar1,local_98,puVar15);
    lVar11 = 5;
    puVar13 = puVar12;
    do {
      uVar16 = (undefined4)((ulonglong)puVar15 >> 0x20);
      uVar3 = *(uint *)(param_1 + 0x1be78);
      if ((char)puVar13[-0x688] == '\x01') {
        if (*(longlong *)(puVar13 + -0x68c) != 0) {
          vkUnmapMemory(*(undefined8 *)(puVar13 + -0x68a),*(undefined8 *)(puVar13 + -0x68e));
        }
        if (*(longlong *)(puVar13 + -0x690) != 0) {
          vkDestroyBuffer(*(undefined8 *)(puVar13 + -0x68a),*(longlong *)(puVar13 + -0x690),0);
        }
        if (*(longlong *)(puVar13 + -0x68e) != 0) {
          vkFreeMemory(*(undefined8 *)(puVar13 + -0x68a),*(longlong *)(puVar13 + -0x68e),0);
        }
      }
      uVar8 = *(undefined8 *)(param_1 + 0x860);
      uVar5 = *(undefined8 *)(param_1 + 0x870);
      *(undefined8 *)(puVar13 + -0x694) = uVar5;
      *(undefined8 *)(puVar13 + -0x692) = uVar8;
      uVar14 = CONCAT44(uVar16,0x122);
      FUN_18024f390(puVar13 + -0x690,uVar5,uVar8,(ulonglong)uVar3 << 2,uVar14,1,0);
      uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
      *(undefined1 *)(puVar13 + -0x688) = 1;
      uVar3 = *param_2;
      iVar4 = *(int *)(param_1 + 0x1be78);
      if ((char)puVar13[8] == '\x01') {
        if (*(longlong *)(puVar13 + 4) != 0) {
          vkUnmapMemory(*(undefined8 *)(puVar13 + 6),*(undefined8 *)(puVar13 + 2));
        }
        if (*(longlong *)puVar13 != 0) {
          vkDestroyBuffer(*(undefined8 *)(puVar13 + 6),*(longlong *)puVar13,0);
        }
        if (*(longlong *)(puVar13 + 2) != 0) {
          vkFreeMemory(*(undefined8 *)(puVar13 + 6),*(longlong *)(puVar13 + 2),0);
        }
      }
      uVar8 = *puVar1;
      uVar5 = *puVar2;
      *(undefined8 *)(puVar13 + -4) = uVar5;
      *(undefined8 *)(puVar13 + -2) = uVar8;
      puVar15 = (undefined8 *)CONCAT44(uVar16,0x122);
      FUN_18024f390(puVar13,uVar5,uVar8,(ulonglong)(uVar3 * iVar4) * 0x14,puVar15,1,0);
      uVar16 = (undefined4)((ulonglong)puVar15 >> 0x20);
      *(undefined1 *)(puVar13 + 8) = 1;
      puVar13 = puVar13 + 0x150;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    puVar13 = param_2 + (longlong)local_50 * 0x1a + 0xc0;
    uVar8 = *(undefined8 *)(param_1 + 0x10ea0);
    uStack_160 = *(undefined8 *)(param_1 + 0x10eb0);
    local_148 = *(undefined8 *)(param_1 + 0x10ec8);
    puStack_138 = *(undefined1 **)(param_1 + 0x10ed8);
    uStack_130 = *(undefined8 *)(param_1 + 0x10ee0);
    uStack_120 = *(undefined8 *)(param_1 + 0x10ef0);
    local_128 = (undefined4)*(undefined8 *)(param_1 + 0x10ee8);
    uStack_124 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10ee8) >> 0x20);
    auStack_118 = *(undefined1 (*) [16])(param_1 + 0x10ef8);
    uStack_140 = (undefined4)*(undefined8 *)(param_1 + 0x10ed0);
    uStack_13c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10ed0) >> 0x20);
    local_168._0_4_ = (int)*(undefined8 *)(param_1 + 0x10ea8);
    local_168._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10ea8) >> 0x20);
    uStack_158 = (undefined4)*(undefined8 *)(param_1 + 0x10eb8);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10eb8) >> 0x20);
    uStack_150 = (undefined4)*(undefined8 *)(param_1 + 0x10ec0);
    uStack_14c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10ec0) >> 0x20);
    uVar5 = *(undefined8 *)(param_1 + 0x870);
    if ((char)param_2[(longlong)local_50 * 0x1a + 0xd8] == '\x01') {
      (*(code *)**(undefined8 **)puVar13)(puVar13,0);
    }
    FUN_18024e4b0(puVar13,uVar5,&local_168,uVar8,CONCAT44(uVar16,1));
    auVar6 = _local_98;
    *(undefined1 *)(puVar13 + 0x18) = 1;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x330 + 4);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_150 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x480 + 4);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 1;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0x12fc);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 2;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0x1312);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 3;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0x1328);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 4;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_1 + 0x1b3d0);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 5;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0x13a2);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 6;
    local_148 = 0x600000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0x138c);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 7;
    local_148 = 0x600000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x5d4);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 8;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0xc64);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 9;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x724);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 10;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0xdb4);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0xb;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x874);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0xc;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0xf04);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0xd;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x9c4);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0xe;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x1054);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0xf;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0xb14);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0x10;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x11a4);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0x11;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0x136a);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0x12;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0x1378);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0x13;
    local_148 = 0x700000001;
    uVar16 = 0;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    lVar10 = (longlong)local_50 + 1;
    puVar12 = puVar12 + 0xe;
  } while (lVar10 != 0x18);
  puVar12 = param_2 + 0x58;
  uVar8 = *(undefined8 *)(param_1 + 0x10f20);
  uStack_160 = *(undefined8 *)(param_1 + 0x10f30);
  local_148 = *(undefined8 *)(param_1 + 0x10f48);
  puStack_138 = *(undefined1 **)(param_1 + 0x10f58);
  uStack_130 = *(undefined8 *)(param_1 + 0x10f60);
  uStack_120 = *(undefined8 *)(param_1 + 0x10f70);
  local_128 = (undefined4)*(undefined8 *)(param_1 + 0x10f68);
  uStack_124 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10f68) >> 0x20);
  auStack_118 = *(undefined1 (*) [16])(param_1 + 0x10f78);
  uStack_140 = (undefined4)*(undefined8 *)(param_1 + 0x10f50);
  uStack_13c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10f50) >> 0x20);
  local_168._0_4_ = (int)*(undefined8 *)(param_1 + 0x10f28);
  local_168._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10f28) >> 0x20);
  uStack_158 = (undefined4)*(undefined8 *)(param_1 + 0x10f38);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10f38) >> 0x20);
  uStack_150 = (undefined4)*(undefined8 *)(param_1 + 0x10f40);
  uStack_14c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10f40) >> 0x20);
  uVar5 = *(undefined8 *)(param_1 + 0x870);
  if ((char)param_2[0x70] == '\x01') {
    (*(code *)**(undefined8 **)puVar12)(puVar12,0);
  }
  FUN_18024e4b0(puVar12,uVar5,&local_168,uVar8,CONCAT44(uVar16,1));
  auVar6 = _local_98;
  *(undefined1 *)(param_2 + 0x70) = 1;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0x1328);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_150 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  local_148 = 0x700000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0x133e);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  uStack_150 = 1;
  local_148 = 0x700000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0x1354);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  uStack_150 = 2;
  local_148 = 0x700000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0x138c);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  uStack_150 = 3;
  local_148 = 0x600000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0x13b8);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  uStack_150 = 4;
  local_148 = 0x600000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  uStack_160 = *(undefined8 *)(param_1 + 0x11858);
  local_148 = *(undefined8 *)(param_1 + 0x11898);
  uStack_130 = *(undefined8 *)(param_1 + 0x118d8);
  puStack_138 = *(undefined1 **)(param_1 + 0x11518);
  local_a8 = 5;
  uStack_154 = 0;
  uStack_13c = 0;
  uStack_124 = 0;
  local_168._0_4_ = (int)puStack_138;
  local_168._4_4_ = (undefined4)((ulonglong)puStack_138 >> 0x20);
  uStack_158 = 5;
  uStack_140 = 5;
  local_128 = 5;
  auStack_118._8_4_ = 5;
  auStack_118._0_8_ = *(undefined8 *)(param_1 + 0x11918);
  auStack_118._12_4_ = 0;
  local_108 = puStack_138;
  local_100 = *(undefined8 *)(param_1 + 0x11958);
  local_f8 = 5;
  stack0xffffffffffffff6c = ZEXT828(SUB128(ZEXT812(0),4));
  local_98._0_4_ = 0x23;
  uStack_88 = *(undefined8 *)(param_2 + 0x5e);
  uStack_80 = 5;
  uStack_7c = 0;
  local_78._0_32_ = ZEXT1632(CONCAT88(&local_168,0x100000005));
  uStack_150 = (int)local_168;
  uStack_14c = local_168._4_4_;
  uStack_120 = puStack_138;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,local_98,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0x136a);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  uStack_150 = 6;
  local_148 = 0x700000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0x1378);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  uStack_150 = 7;
  local_148 = 0x700000001;
  uVar16 = 0;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  puVar12 = param_2 + 0xa6;
  uVar8 = *(undefined8 *)(param_1 + 0x11020);
  uStack_160 = *(undefined8 *)(param_1 + 0x11030);
  local_148 = *(undefined8 *)(param_1 + 0x11048);
  puStack_138 = *(undefined1 **)(param_1 + 0x11058);
  uStack_130 = *(undefined8 *)(param_1 + 0x11060);
  uStack_120 = *(undefined8 *)(param_1 + 0x11070);
  local_128 = (undefined4)*(undefined8 *)(param_1 + 0x11068);
  uStack_124 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x11068) >> 0x20);
  uStack_140 = (undefined4)*(undefined8 *)(param_1 + 0x11050);
  uStack_13c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x11050) >> 0x20);
  local_168._0_4_ = (int)*(undefined8 *)(param_1 + 0x11028);
  local_168._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x11028) >> 0x20);
  uStack_158 = (undefined4)*(undefined8 *)(param_1 + 0x11038);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x11038) >> 0x20);
  uStack_150 = (undefined4)*(undefined8 *)(param_1 + 0x11040);
  uStack_14c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x11040) >> 0x20);
  uVar5 = *(undefined8 *)(param_1 + 0x870);
  auStack_118 = *(undefined1 (*) [16])(param_1 + 0x11078);
  if ((char)param_2[0xbe] != '\0') {
    (*(code *)**(undefined8 **)puVar12)(puVar12,0);
  }
  FUN_18024e4b0(puVar12,uVar5,&local_168,uVar8,CONCAT44(uVar16,1));
  auVar6 = _local_98;
  *(undefined1 *)(param_2 + 0xbe) = 1;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0x138c);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_150 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0xac);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0xac) >> 0x20);
  local_148 = 0x600000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0xa8),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0x13b8);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0xac);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0xac) >> 0x20);
  uStack_150 = 1;
  local_148 = 0x600000001;
  uVar16 = 0;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0xa8),1,&local_168,0,0);
  puVar12 = param_2 + 0x72;
  uVar8 = *(undefined8 *)(param_1 + 0x10fa0);
  uStack_160 = *(undefined8 *)(param_1 + 0x10fb0);
  local_148 = *(undefined8 *)(param_1 + 0x10fc8);
  puStack_138 = *(undefined1 **)(param_1 + 0x10fd8);
  uStack_130 = *(undefined8 *)(param_1 + 0x10fe0);
  uStack_120 = *(undefined8 *)(param_1 + 0x10ff0);
  local_128 = (undefined4)*(undefined8 *)(param_1 + 0x10fe8);
  uStack_124 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10fe8) >> 0x20);
  auStack_118 = *(undefined1 (*) [16])(param_1 + 0x10ff8);
  uStack_140 = (undefined4)*(undefined8 *)(param_1 + 0x10fd0);
  uStack_13c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10fd0) >> 0x20);
  local_168._0_4_ = (int)*(undefined8 *)(param_1 + 0x10fa8);
  local_168._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10fa8) >> 0x20);
  uStack_158 = (undefined4)*(undefined8 *)(param_1 + 0x10fb8);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10fb8) >> 0x20);
  uStack_150 = (undefined4)*(undefined8 *)(param_1 + 0x10fc0);
  uStack_14c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10fc0) >> 0x20);
  uVar5 = *(undefined8 *)(param_1 + 0x870);
  if ((char)param_2[0x8a] == '\x01') {
    (*(code *)**(undefined8 **)puVar12)(puVar12,0);
  }
  FUN_18024e4b0(puVar12,uVar5,&local_168,uVar8,CONCAT44(uVar16,1));
  auVar6 = _local_98;
  *(undefined1 *)(param_2 + 0x8a) = 1;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0x1328);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_150 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x78);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x78) >> 0x20);
  local_148 = 0x700000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x74),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0x13b8);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x78);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x78) >> 0x20);
  uStack_150 = 2;
  local_148 = 0x600000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x74),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0x138c);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x78);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x78) >> 0x20);
  uStack_150 = 1;
  local_148 = 0x600000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x74),1,&local_168,0,0);
  return;
}



// ===== FUN_180228940 @ 180228940 =====

void FUN_180228940(longlong param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined8 *puStack_250;
  undefined1 auStack_248 [16];
  undefined8 local_228;
  undefined8 local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined8 local_170;
  undefined1 local_168 [12];
  undefined4 uStack_15c;
  undefined1 auStack_158 [12];
  undefined4 local_14c;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 local_90 [16];
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_54;
  undefined4 local_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)(param_1 + 0x11190);
  local_268 = 1;
  uStack_264 = 0x10;
  uStack_260 = 1;
  local_78 = 0x1000000006;
  local_70 = 1;
  local_48 = 0x1000000006;
  local_40 = 1;
  local_38 = 0x1000000001;
  local_30 = 1;
  local_54 = 0x1000000001;
  local_4c = 1;
  if (*(char *)(param_1 + 0x11208) == '\x01') {
    (**(code **)*puVar1)(puVar1,0);
  }
  FUN_180251da0(puVar1,*(undefined8 *)(param_1 + 0x870),&local_54,&local_38,&local_48,&local_78,
                &local_268);
  *(undefined1 *)(param_1 + 0x11208) = 1;
  if (*(char *)(param_1 + 0x114c8) == '\x01') {
    (*(code *)**(undefined8 **)(param_1 + 0x114b0))((undefined8 *)(param_1 + 0x114b0),0);
  }
  local_48 = *(undefined8 *)(param_1 + 0x111a0);
  *(undefined ***)(param_1 + 0x114b0) = vk::pipeline_layout::vftable;
  *(undefined8 *)(param_1 + 0x114b8) = *(undefined8 *)(param_1 + 0x870);
  uStack_264 = 0;
  uStack_260 = 0;
  uStack_25c = 0;
  uStack_258 = 0;
  auStack_248 = (undefined1  [16])0x0;
  local_268 = 0x1e;
  uStack_254 = 1;
  puStack_250 = &local_48;
  iVar2 = vkCreatePipelineLayout(*(undefined8 *)(param_1 + 0x870),&local_268,0,&local_38);
  if (iVar2 == 0) {
    *(undefined8 *)(param_1 + 0x114c0) = local_38;
    *(undefined1 *)(param_1 + 0x114c8) = 1;
    local_268 = (undefined4)*(undefined8 *)(param_1 + 0x1abd8);
    uStack_264 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x1abd8) >> 0x20);
    uStack_260 = (undefined4)*(undefined8 *)(param_1 + 0x1acb0);
    uStack_25c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x1acb0) >> 0x20);
    local_228 = 0;
    local_1a0 = 0;
    local_198 = 3;
    local_170 = 2;
    local_190 = 1;
    local_90._0_12_ = ZEXT812(0);
    local_90._12_4_ = 0;
    uStack_15c = 0;
    auStack_158._8_4_ = 0;
    auStack_158._0_8_ = local_90._4_8_;
    local_14c = 0xf;
    local_e8 = 1;
    local_d0 = 1;
    local_e0 = 0x25;
    local_c8 = 0;
    uStack_c0 = 0x4434000044a00000;
    local_b8 = 0x3f80000000000000;
    local_b0 = 0;
    uStack_a8 = 0x2d000000500;
    local_a0 = 0x3f80000000000000;
    uStack_98 = 0x100000000;
    local_80 = 0;
    uVar3 = local_38;
    local_168 = local_90._0_12_;
    if (*(char *)(param_1 + 0x1b1e0) == '\x01') {
      vkDestroyPipeline(*(undefined8 *)(param_1 + 0x1b1d0),*(undefined8 *)(param_1 + 0x1b1d8),0);
      uVar3 = *(undefined8 *)(param_1 + 0x114c0);
    }
    FUN_180250c40(param_1 + 0x1b1d0,*(undefined8 *)(param_1 + 0x870),uVar3,&local_268);
    *(undefined1 *)(param_1 + 0x1b1e0) = 1;
    return;
  }
  FUN_1800a80d0(&local_78,iVar2,"vkCreatePipelineLayout",0);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(&local_78,(ThrowInfo *)&DAT_180538390);
}



// ===== vkAllocateCommandBuffers @ 1804d8ff0 =====

void vkAllocateCommandBuffers(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d8ff0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkAllocateCommandBuffers();
  return;
}



// ===== FUN_1802325e0 @ 1802325e0 =====

undefined4 * FUN_1802325e0(undefined4 *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *_Memory;
  undefined8 uVar3;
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
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  longlong lVar19;
  uint uVar20;
  ulonglong uVar21;
  int iVar22;
  uint uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  undefined1 auVar26 [16];
  
  auVar26._0_12_ = ZEXT812(0);
  auVar26._12_4_ = 0;
  *(undefined1 (*) [32])(param_1 + 10) = ZEXT1632(auVar26);
  *(undefined1 (*) [32])(param_1 + 2) = ZEXT1632(auVar26);
  param_1[0x12] = 0xffffffff;
  *param_1 = 2;
  *(undefined1 (*) [32])(param_1 + 0x13) = ZEXT1632(auVar26);
  *(undefined1 (*) [32])(param_1 + 0x18) = ZEXT1632(auVar26);
  if (param_2 == 0) {
    *(undefined8 *)(param_1 + 0x16) = 0;
  }
  else {
    uVar17 = thunk_FUN_1804d5294();
    *(undefined8 *)(param_1 + 0x14) = uVar17;
    *(ulonglong *)(param_1 + 0x18) = param_2;
    uVar23 = (uint)param_2;
    uVar18 = (ulonglong)(uVar23 & 3);
    if (param_2 < 4) {
      uVar21 = 0;
    }
    else {
      uVar21 = 0;
      do {
        *(undefined4 *)(*(longlong *)(param_1 + 0x14) + uVar21 * 4) = 0;
        *(undefined4 *)(*(longlong *)(param_1 + 0x14) + 4 + uVar21 * 4) = 0;
        *(undefined4 *)(*(longlong *)(param_1 + 0x14) + 8 + uVar21 * 4) = 0;
        *(undefined4 *)(*(longlong *)(param_1 + 0x14) + 0xc + uVar21 * 4) = 0;
        uVar21 = uVar21 + 4;
      } while ((param_2 & 0xfffffffffffffffc) != uVar21);
    }
    for (; uVar18 != 0; uVar18 = uVar18 - 1) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x14) + uVar21 * 4) = 0;
      uVar21 = uVar21 + 1;
    }
    *(ulonglong *)(param_1 + 0x16) = param_2;
    uVar18 = (ulonglong)(uVar23 & 3);
    if (param_2 < 4) {
      uVar21 = 0;
    }
    else {
      iVar22 = uVar23 - 1;
      uVar21 = 0;
      do {
        *(int *)(*(longlong *)(param_1 + 0x14) + uVar21 * 4) = iVar22;
        uVar20 = (uint)uVar21;
        *(uint *)(*(longlong *)(param_1 + 0x14) + 4 + uVar21 * 4) = (uVar20 ^ 0xfffffffe) + uVar23;
        *(uint *)(*(longlong *)(param_1 + 0x14) + 8 + uVar21 * 4) = (uVar20 ^ 0xfffffffd) + uVar23;
        *(uint *)(*(longlong *)(param_1 + 0x14) + 0xc + uVar21 * 4) = (uVar20 ^ 0xfffffffc) + uVar23
        ;
        uVar21 = uVar21 + 4;
        iVar22 = iVar22 + -4;
      } while ((param_2 & 0xfffffffffffffffc) != uVar21);
    }
    if (uVar18 != 0) {
      iVar22 = ~(uint)uVar21 + uVar23;
      do {
        *(int *)(*(longlong *)(param_1 + 0x14) + uVar21 * 4) = iVar22;
        uVar21 = uVar21 + 1;
        iVar22 = iVar22 + -1;
        uVar18 = uVar18 - 1;
      } while (uVar18 != 0);
    }
  }
  if (param_2 <= *(ulonglong *)(param_1 + 0x1e)) {
    return param_1;
  }
  lVar19 = thunk_FUN_1804d5294(-(ulonglong)(param_2 >> 0x3e != 0) | param_2 * 4);
  _Memory = *(void **)(param_1 + 0x1a);
  uVar18 = *(ulonglong *)(param_1 + 0x1c);
  if (uVar18 == 0) {
    if (_Memory == (void *)0x0) goto LAB_1802328e7;
  }
  else {
    uVar21 = 0;
    if ((3 < uVar18) && (0x7f < (ulonglong)(lVar19 - (longlong)_Memory))) {
      if (uVar18 < 0x20) {
        uVar24 = 0;
      }
      else {
        uVar21 = uVar18 & 0xffffffffffffffe0;
        uVar24 = 0;
        do {
          puVar1 = (undefined8 *)((longlong)_Memory + uVar24 * 4);
          uVar17 = puVar1[1];
          uVar3 = puVar1[2];
          uVar4 = puVar1[3];
          puVar2 = (undefined8 *)((longlong)_Memory + uVar24 * 4 + 0x20);
          uVar5 = *puVar2;
          uVar6 = puVar2[1];
          uVar7 = puVar2[2];
          uVar8 = puVar2[3];
          puVar2 = (undefined8 *)((longlong)_Memory + uVar24 * 4 + 0x40);
          uVar9 = *puVar2;
          uVar10 = puVar2[1];
          uVar11 = puVar2[2];
          uVar12 = puVar2[3];
          puVar2 = (undefined8 *)((longlong)_Memory + uVar24 * 4 + 0x60);
          uVar13 = *puVar2;
          uVar14 = puVar2[1];
          uVar15 = puVar2[2];
          uVar16 = puVar2[3];
          puVar2 = (undefined8 *)(lVar19 + uVar24 * 4);
          *puVar2 = *puVar1;
          puVar2[1] = uVar17;
          puVar2[2] = uVar3;
          puVar2[3] = uVar4;
          puVar1 = (undefined8 *)(lVar19 + 0x20 + uVar24 * 4);
          *puVar1 = uVar5;
          puVar1[1] = uVar6;
          puVar1[2] = uVar7;
          puVar1[3] = uVar8;
          puVar1 = (undefined8 *)(lVar19 + 0x40 + uVar24 * 4);
          *puVar1 = uVar9;
          puVar1[1] = uVar10;
          puVar1[2] = uVar11;
          puVar1[3] = uVar12;
          puVar1 = (undefined8 *)(lVar19 + 0x60 + uVar24 * 4);
          *puVar1 = uVar13;
          puVar1[1] = uVar14;
          puVar1[2] = uVar15;
          puVar1[3] = uVar16;
          uVar24 = uVar24 + 0x20;
        } while (uVar21 != uVar24);
        if (uVar18 == uVar21) goto LAB_1802328df;
        uVar24 = uVar21;
        if ((uVar18 & 0x1c) == 0) goto LAB_18023287a;
      }
      uVar21 = uVar18 & 0xfffffffffffffffc;
      do {
        puVar1 = (undefined8 *)((longlong)_Memory + uVar24 * 4);
        uVar17 = puVar1[1];
        puVar2 = (undefined8 *)(lVar19 + uVar24 * 4);
        *puVar2 = *puVar1;
        puVar2[1] = uVar17;
        uVar24 = uVar24 + 4;
      } while (uVar21 != uVar24);
      if (uVar18 == uVar21) goto LAB_1802328df;
    }
LAB_18023287a:
    uVar25 = uVar21;
    for (uVar24 = uVar18 & 3; uVar24 != 0; uVar24 = uVar24 - 1) {
      *(undefined4 *)(lVar19 + uVar25 * 4) = *(undefined4 *)((longlong)_Memory + uVar25 * 4);
      uVar25 = uVar25 + 1;
    }
    if (uVar21 - uVar18 < 0xfffffffffffffffd) {
      do {
        *(undefined4 *)(lVar19 + uVar25 * 4) = *(undefined4 *)((longlong)_Memory + uVar25 * 4);
        *(undefined4 *)(lVar19 + 4 + uVar25 * 4) =
             *(undefined4 *)((longlong)_Memory + uVar25 * 4 + 4);
        *(undefined4 *)(lVar19 + 8 + uVar25 * 4) =
             *(undefined4 *)((longlong)_Memory + uVar25 * 4 + 8);
        *(undefined4 *)(lVar19 + 0xc + uVar25 * 4) =
             *(undefined4 *)((longlong)_Memory + uVar25 * 4 + 0xc);
        uVar25 = uVar25 + 4;
      } while (uVar18 != uVar25);
    }
  }
LAB_1802328df:
  free(_Memory);
LAB_1802328e7:
  *(longlong *)(param_1 + 0x1a) = lVar19;
  *(ulonglong *)(param_1 + 0x1e) = param_2;
  return param_1;
}



// ===== flush @ EXTERNAL:00000116 =====
// decompile failed

// ===== FUN_180227bd0 @ 180227bd0 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180227bd0(longlong param_1)

{
  char cVar1;
  undefined8 uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  longlong lVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [64];
  undefined1 auVar17 [16];
  undefined1 auVar18 [64];
  undefined1 auVar19 [16];
  undefined1 auVar20 [64];
  undefined1 auVar21 [16];
  undefined1 auVar22 [64];
  undefined8 *puVar23;
  undefined8 uVar24;
  undefined4 uVar25;
  undefined8 local_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined4 local_278;
  undefined8 local_270;
  undefined8 local_250;
  undefined8 local_1c8;
  undefined1 local_1b0 [16];
  undefined1 local_1a0 [16];
  undefined1 local_190 [16];
  undefined1 local_180 [16];
  undefined1 local_170 [16];
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined8 local_90;
  
  local_90 = 0xfffffffffffffffe;
  puVar10 = (undefined8 *)(param_1 + 0x10f90);
  local_348 = 0x100000006;
  local_340 = CONCAT44(local_340._4_4_,1);
  local_158 = 0x100000006;
  uStack_150 = CONCAT44(uStack_150._4_4_,1);
  local_d8 = 0x100000007;
  uStack_d0 = CONCAT44(uStack_d0._4_4_,1);
  if (*(char *)(param_1 + 0x11008) == '\x01') {
    (**(code **)*puVar10)(puVar10,0);
  }
  FUN_1802510f0(puVar10,*(undefined8 *)(param_1 + 0x870),&local_d8,&local_158,&local_348);
  *(undefined1 *)(param_1 + 0x11008) = 1;
  local_348 = 4;
  local_158 = CONCAT44(local_158._4_4_,1);
  puVar23 = &local_348;
  FUN_18023ab90(param_1 + 0x11430,param_1 + 0x870,puVar10,&local_158,&local_348);
  local_d8 = 0x400000000;
  uStack_d0 = 0x100000000;
  uStack_c8 = 4;
  local_158 = 0;
  uStack_150 = 0x29;
  uStack_148 = 0x100000001;
  uStack_140 = 0x25;
  puVar10 = (undefined8 *)(param_1 + 0x1afc0);
  local_a0 = (undefined8 *)(param_1 + 0x1ac38);
  local_98 = (undefined8 *)(param_1 + 0x1ac08);
  lVar14 = 0;
  auVar16 = ZEXT1264(ZEXT812(0));
  auVar18 = ZEXT1664(_DAT_1804fb520);
  auVar20 = ZEXT1664(_DAT_1804fb4f0);
  auVar22 = ZEXT1664(_DAT_1804fb510);
  do {
    auVar21 = auVar22._0_16_;
    auVar19 = auVar20._0_16_;
    auVar17 = auVar18._0_16_;
    auVar15 = auVar16._0_16_;
    iVar11 = (int)lVar14;
    puVar9 = local_a0;
    if (((iVar11 != 3) && (puVar9 = (undefined8 *)(param_1 + 0x1ac20), iVar11 != 2)) &&
       (puVar9 = (undefined8 *)(param_1 + 0x1abf0), iVar11 == 1)) {
      puVar9 = local_98;
    }
    local_348 = *puVar9;
    local_340 = *(undefined8 *)(param_1 + 0x1acc8);
    uStack_338 = local_d8;
    uStack_330 = uStack_d0;
    local_328 = uStack_c8;
    uStack_320 = uStack_c0;
    uStack_318 = uStack_b8;
    uStack_310 = uStack_b0;
    local_308 = 2;
    local_300 = local_158;
    uStack_2f8 = uStack_150;
    uStack_2f0 = uStack_148;
    uStack_2e8 = uStack_140;
    local_2e0 = local_138;
    uStack_2d8 = uStack_130;
    uStack_2d0 = uStack_128;
    uStack_2c8 = uStack_120;
    local_2c0 = local_118;
    uStack_2b8 = uStack_110;
    uStack_2b0 = uStack_108;
    uStack_2a8 = uStack_100;
    local_2a0 = local_f8;
    uStack_298 = uStack_f0;
    uStack_290 = uStack_e8;
    uStack_288 = uStack_e0;
    local_280 = 2;
    local_278 = 3;
    local_250 = 2;
    local_270 = 1;
    local_1c8 = 0;
    local_160 = 0x100000001;
    local_1b0 = auVar15;
    local_1a0 = auVar17;
    local_190 = auVar19;
    local_180 = auVar21;
    local_170 = auVar15;
    if (*(char *)(puVar10 + 2) == '\x01') {
      auVar16 = ZEXT1664(auVar15);
      auVar18 = ZEXT1664(auVar17);
      auVar20 = ZEXT1664(auVar19);
      auVar22 = ZEXT1664(auVar21);
      vkDestroyPipeline(*puVar10,puVar10[1],0);
      auVar21 = auVar22._0_16_;
      auVar19 = auVar20._0_16_;
      auVar17 = auVar18._0_16_;
      auVar15 = auVar16._0_16_;
    }
    auVar16 = ZEXT1664(auVar15);
    auVar18 = ZEXT1664(auVar17);
    auVar20 = ZEXT1664(auVar19);
    auVar22 = ZEXT1664(auVar21);
    FUN_180250c40(puVar10,*(undefined8 *)(param_1 + 0x870),*(undefined8 *)(param_1 + 0x11440),
                  &local_348);
    uVar12 = (undefined4)((ulonglong)puVar23 >> 0x20);
    *(undefined1 *)(puVar10 + 2) = 1;
    lVar14 = lVar14 + 1;
    puVar10 = puVar10 + 3;
  } while (lVar14 != 0x11);
  iVar11 = *(int *)(param_1 + 0x844);
  bVar3 = true;
  if (iVar11 - 1U < 2) {
    iVar11 = (uint)(iVar11 != 1) * 0x400 + 0x400;
    bVar7 = false;
    bVar6 = false;
    bVar5 = false;
    bVar4 = false;
    uVar2 = *(undefined8 *)(param_1 + 0x880);
    cVar1 = *(char *)(param_1 + 0x11870);
joined_r0x000180227f2e:
    bVar3 = true;
  }
  else {
    if (iVar11 == 3) {
      iVar11 = 0x800;
      bVar5 = true;
      bVar4 = true;
      uVar2 = *(undefined8 *)(param_1 + 0x880);
      cVar1 = *(char *)(param_1 + 0x11870);
    }
    else {
      if (iVar11 == 4) {
        iVar11 = 0x1000;
        bVar7 = true;
        bVar6 = true;
        bVar5 = true;
        bVar4 = true;
        uVar2 = *(undefined8 *)(param_1 + 0x880);
        cVar1 = *(char *)(param_1 + 0x11870);
        goto joined_r0x000180227f2e;
      }
      iVar11 = 1;
      bVar5 = false;
      bVar4 = false;
      bVar3 = false;
      uVar2 = *(undefined8 *)(param_1 + 0x880);
      cVar1 = *(char *)(param_1 + 0x11870);
    }
    bVar7 = false;
    bVar6 = false;
  }
  if (cVar1 == '\x01') {
    (*(code *)**(undefined8 **)(param_1 + 0x11838))((undefined8 *)(param_1 + 0x11838),0);
    bVar4 = bVar5;
    bVar6 = bVar7;
  }
  uVar24 = CONCAT44(uVar12,iVar11);
  FUN_18024e780(param_1 + 0x11838,*(undefined8 *)(param_1 + 0x870),*(undefined8 *)(param_1 + 0x860),
                iVar11,uVar24,0x7e,0x24,2,*(undefined8 *)(param_1 + 0x10960),uVar2,5);
  uVar25 = (undefined4)((ulonglong)uVar24 >> 0x20);
  *(undefined1 *)(param_1 + 0x11870) = 1;
  uVar12 = 1;
  if (bVar3) {
    uVar8 = *(int *)(param_1 + 0x844) - 1;
    uVar12 = 0;
    if (uVar8 < 4) {
      uVar12 = *(undefined4 *)(&DAT_1804faea0 + (ulonglong)uVar8 * 4);
    }
  }
  puVar10 = (undefined8 *)(param_1 + 0x11878);
  uVar2 = *(undefined8 *)(param_1 + 0x880);
  if (*(char *)(param_1 + 0x118b0) == '\x01') {
    (**(code **)*puVar10)(puVar10,0);
  }
  uVar24 = CONCAT44(uVar25,uVar12);
  FUN_18024e780(puVar10,*(undefined8 *)(param_1 + 0x870),*(undefined8 *)(param_1 + 0x860),uVar12,
                uVar24,0x7e,0x24,2,*(undefined8 *)(param_1 + 0x10960),uVar2,5);
  uVar25 = (undefined4)((ulonglong)uVar24 >> 0x20);
  *(undefined1 *)(param_1 + 0x118b0) = 1;
  uVar12 = 1;
  if (bVar3) {
    uVar8 = *(int *)(param_1 + 0x844) - 1;
    uVar12 = 0;
    if (uVar8 < 4) {
      uVar12 = *(undefined4 *)(&DAT_1804faeb0 + (ulonglong)uVar8 * 4);
    }
  }
  puVar10 = (undefined8 *)(param_1 + 0x118b8);
  uVar2 = *(undefined8 *)(param_1 + 0x880);
  if (*(char *)(param_1 + 0x118f0) == '\x01') {
    (**(code **)*puVar10)(puVar10,0);
  }
  uVar24 = CONCAT44(uVar25,uVar12);
  FUN_18024e780(puVar10,*(undefined8 *)(param_1 + 0x870),*(undefined8 *)(param_1 + 0x860),uVar12,
                uVar24,0x7e,0x24,2,*(undefined8 *)(param_1 + 0x10960),uVar2,5);
  uVar12 = (undefined4)((ulonglong)uVar24 >> 0x20);
  *(undefined1 *)(param_1 + 0x118f0) = 1;
  iVar11 = 1;
  if (bVar4) {
    iVar11 = 0x800;
    if (*(int *)(param_1 + 0x844) != 4) {
      iVar11 = (uint)(*(int *)(param_1 + 0x844) == 3) << 10;
    }
  }
  puVar10 = (undefined8 *)(param_1 + 0x118f8);
  uVar2 = *(undefined8 *)(param_1 + 0x880);
  if (*(char *)(param_1 + 0x11930) == '\x01') {
    (**(code **)*puVar10)(puVar10,0);
  }
  uVar24 = CONCAT44(uVar12,iVar11);
  FUN_18024e780(puVar10,*(undefined8 *)(param_1 + 0x870),*(undefined8 *)(param_1 + 0x860),iVar11,
                uVar24,0x7e,0x24,2,*(undefined8 *)(param_1 + 0x10960),uVar2,5);
  uVar12 = (undefined4)((ulonglong)uVar24 >> 0x20);
  *(undefined1 *)(param_1 + 0x11930) = 1;
  iVar11 = *(int *)(param_1 + 0x844);
  puVar10 = (undefined8 *)(param_1 + 0x11938);
  uVar2 = *(undefined8 *)(param_1 + 0x880);
  if (*(char *)(param_1 + 0x11970) == '\x01') {
    (**(code **)*puVar10)(puVar10,0);
  }
  iVar13 = 1;
  if (bVar6) {
    iVar13 = (uint)(iVar11 == 4) << 0xb;
  }
  FUN_18024e780(puVar10,*(undefined8 *)(param_1 + 0x870),*(undefined8 *)(param_1 + 0x860),iVar13,
                CONCAT44(uVar12,iVar13),0x7e,0x24,2,*(undefined8 *)(param_1 + 0x10960),uVar2,5);
  *(undefined1 *)(param_1 + 0x11970) = 1;
  return;
}



// ===== FUN_18024f390 @ 18024f390 =====

undefined1 (*) [16]
FUN_18024f390(undefined1 (*param_1) [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined4 param_5,uint param_6,byte param_7)

{
  undefined1 *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  basic_ostream<char,std::char_traits<char>_> *pbVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  ulonglong uVar9;
  char *pcVar10;
  undefined1 auVar11 [16];
  uint local_2e8;
  uint auStack_2e4 [65];
  __uint64 a_Stack_1e0 [32];
  undefined1 local_e0 [24];
  undefined4 local_c8;
  undefined1 auStack_c4 [20];
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined1 auStack_a4 [20];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulonglong uStack_70;
  undefined1 local_68 [16];
  undefined8 local_58;
  undefined1 (*local_48) [16];
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  auVar11._0_12_ = ZEXT812(0);
  auVar11._12_4_ = 0;
  *param_1 = auVar11;
  *(undefined8 *)param_1[1] = 0;
  *(undefined8 *)(param_1[1] + 8) = param_2;
  auStack_c4 = ZEXT420(0);
  auStack_a4 = (undefined1  [20])0x0;
  local_c8 = 0xc;
  local_a8 = param_5;
  uStack_b0 = param_4;
  local_48 = param_1;
  iVar4 = vkCreateBuffer(param_2,&local_c8,0);
  if (iVar4 != 0) {
    FUN_1800a80d0(&local_2e8,iVar4,"vkCreateBuffer",param_4);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_2e8,(ThrowInfo *)&DAT_180538390);
  }
  local_68._0_12_ = ZEXT812(0);
  local_68._12_4_ = 0;
  local_58 = 0;
  vkGetBufferMemoryRequirements(param_2,*(undefined8 *)*local_48,local_68);
  local_88 = 5;
  uStack_80 = 0;
  uStack_70 = 0;
  uStack_78 = local_68._0_8_;
  uVar2 = (uint)local_58;
  vkGetPhysicalDeviceMemoryProperties(param_3,&local_2e8);
  uVar5 = (ulonglong)local_2e8;
  if (uVar5 != 0) {
    iVar4 = 0;
    if (param_7 == 0) {
      do {
        uVar9 = 0;
        if (iVar4 == 0) {
          do {
            if (((param_6 & ~auStack_2e4[uVar9 * 2]) == 0) &&
               ((1 << ((byte)uVar9 & 0x1f) & uVar2) != 0)) {
LAB_18024f593:
              puVar1 = *local_48;
              uStack_70 = CONCAT44(uStack_70._4_4_,(int)uVar9);
              iVar4 = vkAllocateMemory(param_2,&local_88,0,puVar1 + 8);
              if (iVar4 != 0) {
                memset(&local_2e8,0,0x208);
                vkGetPhysicalDeviceMemoryProperties(param_3,&local_2e8);
                uVar5 = uStack_70 & 0xffffffff;
                uVar6 = FUN_1800a4660(cerr_exref,"Vulkan buffer allocation failed: role=");
                pcVar10 = "GPU";
                if (param_7 != 0) {
                  pcVar10 = "mapped staging";
                }
                uVar6 = FUN_1800a4660(uVar6,pcVar10);
                pbVar7 = (basic_ostream<char,std::char_traits<char>_> *)
                         FUN_1800a4660(uVar6," bytes=");
                pbVar8 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                                   (pbVar7,local_68._0_8_);
                pbVar7 = (basic_ostream<char,std::char_traits<char>_> *)
                         FUN_1800a4660(pbVar8," type=");
                pbVar8 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                                   (pbVar7,(uint)uStack_70);
                pbVar7 = (basic_ostream<char,std::char_traits<char>_> *)
                         FUN_1800a4660(pbVar8," heap=");
                pbVar8 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                                   (pbVar7,auStack_2e4[uVar5 * 2 + 1]);
                pbVar7 = (basic_ostream<char,std::char_traits<char>_> *)
                         FUN_1800a4660(pbVar8," heap_bytes=");
                pbVar8 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                                   (pbVar7,a_Stack_1e0[(ulonglong)auStack_2e4[uVar5 * 2 + 1] * 2]);
                pbVar7 = (basic_ostream<char,std::char_traits<char>_> *)
                         FUN_1800a4660(pbVar8," flags=");
                pbVar8 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                                   (pbVar7,auStack_2e4[uVar5 * 2]);
                uVar6 = FUN_1800a4660(pbVar8," result=");
                if (iVar4 + 10U < 0x10) {
                  pcVar10 = (&PTR_s_VK_ERROR_TOO_MANY_OBJECTS_1804faf78)[iVar4 + 10U];
                }
                else {
                  pcVar10 = "Vulkan error";
                }
                pbVar7 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(uVar6,pcVar10)
                ;
                cVar3 = std::basic_ios<char,std::char_traits<char>_>::widen
                                  ((basic_ios<char,std::char_traits<char>_> *)
                                   (pbVar7 + *(int *)(*(longlong *)pbVar7 + 4)),'\n');
                std::basic_ostream<char,std::char_traits<char>_>::put(pbVar7,cVar3);
                std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar7);
                FUN_1800a80d0(&local_2e8,iVar4,"vkAllocateMemory (buffer)",local_68._0_8_);
                    /* WARNING: Subroutine does not return */
                _CxxThrowException(&local_2e8,(ThrowInfo *)&DAT_180538390);
              }
              iVar4 = vkBindBufferMemory(param_2,*(undefined8 *)*local_48,
                                         *(undefined8 *)(*local_48 + 8),0);
              if (iVar4 != 0) {
                FUN_1800a80d0(&local_2e8,iVar4,"vkBindBufferMemory",param_4);
                    /* WARNING: Subroutine does not return */
                _CxxThrowException(&local_2e8,(ThrowInfo *)&DAT_180538390);
              }
              if ((param_7 != 0) &&
                 (iVar4 = vkMapMemory(param_2,*(undefined8 *)(puVar1 + 8),0,param_4,0,local_48 + 1),
                 iVar4 != 0)) {
                FUN_1800a80d0(&local_2e8,iVar4,"vkMapMemory",param_4);
                    /* WARNING: Subroutine does not return */
                _CxxThrowException(&local_2e8,(ThrowInfo *)&DAT_180538390);
              }
              return local_48;
            }
            uVar9 = uVar9 + 1;
          } while (uVar5 != uVar9);
        }
        else {
          do {
            if (((uVar2 >> ((uint)uVar9 & 0x1f) & 1) != 0) &&
               ((param_6 & ~auStack_2e4[uVar9 * 2]) == 0)) goto LAB_18024f593;
            uVar9 = uVar9 + 1;
          } while (uVar5 != uVar9);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 1);
    }
    else {
      do {
        uVar9 = 0;
        if (iVar4 == 0) {
          do {
            if ((((auStack_2e4[uVar9 * 2] & 1) == 0) && ((param_6 & ~auStack_2e4[uVar9 * 2]) == 0))
               && ((1 << ((byte)uVar9 & 0x1f) & uVar2) != 0)) goto LAB_18024f593;
            uVar9 = uVar9 + 1;
          } while (uVar5 != uVar9);
        }
        else {
          do {
            if (((uVar2 >> ((uint)uVar9 & 0x1f) & 1) != 0) &&
               ((param_6 & ~auStack_2e4[uVar9 * 2]) == 0)) goto LAB_18024f593;
            uVar9 = uVar9 + 1;
          } while (uVar5 != uVar9);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != param_7 + 1);
    }
  }
  FUN_1800a3ca0(local_e0,"Failed to find suitable memory type!");
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_e0,(ThrowInfo *)&DAT_1805382b0);
}



// ===== FUN_180232940 @ 180232940 =====

void FUN_180232940(uint *param_1,uint param_2,uint param_3)

{
  size_t _Size;
  size_t _Size_00;
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  void *pvVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined1 auVar12 [16];
  
  uVar10 = (ulonglong)param_3;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)(param_1 + 0x22) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x56) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0x8a) = 0;
  *(undefined1 *)(param_1 + 0xa4) = 0;
  *(undefined1 *)(param_1 + 0xbe) = 0;
  *(undefined1 *)(param_1 + 0xdb6) = 0;
  *(undefined1 *)(param_1 + 0xdcc) = 0;
  *(undefined1 *)(param_1 + 0xde2) = 0;
  *(undefined1 *)(param_1 + 0xdf8) = 0;
  *(undefined1 *)(param_1 + 0xe0e) = 0;
  *(undefined1 *)(param_1 + 0xe24) = 0;
  *(undefined1 *)(param_1 + 0xe32) = 0;
  *(undefined1 *)(param_1 + 0xe48) = 0;
  *(undefined1 *)(param_1 + 0xe5e) = 0;
  *(undefined1 *)(param_1 + 0xe74) = 0;
  param_1[0xe76] = 0;
  param_1[0xe77] = 0;
  uVar7 = (ulonglong)param_2;
  memset(param_1 + 0xc0,0,0x3388);
  *(ulonglong *)(param_1 + 0xe78) = uVar7;
  *(ulonglong *)(param_1 + 0xe7a) = uVar7;
  _Size = uVar7 * 8;
  pvVar5 = (void *)thunk_FUN_1804d5294(_Size);
  if (param_2 == 0) {
    *(void **)(param_1 + 0xe76) = pvVar5;
  }
  else {
    uVar11 = 0;
    memset(pvVar5,0,_Size);
    *(void **)(param_1 + 0xe76) = pvVar5;
    uVar6 = (ulonglong)(param_2 & 3);
    if (3 < param_2) {
      uVar11 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0xe76) + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xe76) + 8 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xe76) + 0x10 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xe76) + 0x18 + uVar11 * 8) = 0;
        uVar11 = uVar11 + 4;
      } while ((param_2 & 0xfffffffc) != uVar11);
    }
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined8 *)(*(longlong *)(param_1 + 0xe76) + uVar11 * 8) = 0;
      uVar11 = uVar11 + 1;
    }
    lVar8 = *(longlong *)(param_1 + 0xe78);
    if (0x3f < lVar8 + 0x3fU) {
      lVar9 = 0;
      do {
        LOCK();
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0xe76) + lVar9);
        *(longlong *)(*(longlong *)(param_1 + 0xe76) + lVar9) = 0;
        UNLOCK();
        if (lVar3 != 0) {
          __std_atomic_notify_all_direct();
        }
        lVar9 = lVar9 + 8;
      } while ((lVar8 + 0x3fU >> 6) * 8 != lVar9);
    }
  }
  param_1[0xe7c] = 0;
  param_1[0xe7d] = 0;
  *(ulonglong *)(param_1 + 0xe7e) = uVar7;
  *(ulonglong *)(param_1 + 0xe80) = uVar7;
  pvVar5 = (void *)thunk_FUN_1804d5294(_Size);
  if (param_2 == 0) {
    *(void **)(param_1 + 0xe7c) = pvVar5;
  }
  else {
    uVar11 = 0;
    memset(pvVar5,0,_Size);
    *(void **)(param_1 + 0xe7c) = pvVar5;
    uVar6 = (ulonglong)(param_2 & 3);
    if (3 < param_2) {
      uVar11 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0xe7c) + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xe7c) + 8 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xe7c) + 0x10 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xe7c) + 0x18 + uVar11 * 8) = 0;
        uVar11 = uVar11 + 4;
      } while ((param_2 & 0xfffffffc) != uVar11);
    }
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined8 *)(*(longlong *)(param_1 + 0xe7c) + uVar11 * 8) = 0;
      uVar11 = uVar11 + 1;
    }
    lVar8 = *(longlong *)(param_1 + 0xe7e);
    if (0x3f < lVar8 + 0x3fU) {
      lVar9 = 0;
      do {
        LOCK();
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0xe7c) + lVar9);
        *(longlong *)(*(longlong *)(param_1 + 0xe7c) + lVar9) = 0;
        UNLOCK();
        if (lVar3 != 0) {
          __std_atomic_notify_all_direct();
        }
        lVar9 = lVar9 + 8;
      } while ((lVar8 + 0x3fU >> 6) * 8 != lVar9);
    }
  }
  param_1[0xe82] = 0;
  param_1[0xe83] = 0;
  *(ulonglong *)(param_1 + 0xe84) = uVar7;
  *(ulonglong *)(param_1 + 0xe86) = uVar7;
  pvVar5 = (void *)thunk_FUN_1804d5294(_Size);
  if (param_2 == 0) {
    *(void **)(param_1 + 0xe82) = pvVar5;
  }
  else {
    uVar11 = 0;
    memset(pvVar5,0,_Size);
    *(void **)(param_1 + 0xe82) = pvVar5;
    uVar6 = (ulonglong)(param_2 & 3);
    if (3 < param_2) {
      uVar11 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0xe82) + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xe82) + 8 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xe82) + 0x10 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xe82) + 0x18 + uVar11 * 8) = 0;
        uVar11 = uVar11 + 4;
      } while ((param_2 & 0xfffffffc) != uVar11);
    }
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined8 *)(*(longlong *)(param_1 + 0xe82) + uVar11 * 8) = 0;
      uVar11 = uVar11 + 1;
    }
    lVar8 = *(longlong *)(param_1 + 0xe84);
    if (0x3f < lVar8 + 0x3fU) {
      lVar9 = 0;
      do {
        LOCK();
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0xe82) + lVar9);
        *(longlong *)(*(longlong *)(param_1 + 0xe82) + lVar9) = 0;
        UNLOCK();
        if (lVar3 != 0) {
          __std_atomic_notify_all_direct();
        }
        lVar9 = lVar9 + 8;
      } while ((lVar8 + 0x3fU >> 6) * 8 != lVar9);
    }
  }
  param_1[0xe88] = 0;
  param_1[0xe89] = 0;
  *(ulonglong *)(param_1 + 0xe8a) = uVar7;
  *(ulonglong *)(param_1 + 0xe8c) = uVar7;
  pvVar5 = (void *)thunk_FUN_1804d5294(_Size);
  if (param_2 == 0) {
    *(void **)(param_1 + 0xe88) = pvVar5;
  }
  else {
    uVar11 = 0;
    memset(pvVar5,0,_Size);
    *(void **)(param_1 + 0xe88) = pvVar5;
    uVar6 = (ulonglong)(param_2 & 3);
    if (3 < param_2) {
      uVar11 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0xe88) + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xe88) + 8 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xe88) + 0x10 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xe88) + 0x18 + uVar11 * 8) = 0;
        uVar11 = uVar11 + 4;
      } while ((param_2 & 0xfffffffc) != uVar11);
    }
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined8 *)(*(longlong *)(param_1 + 0xe88) + uVar11 * 8) = 0;
      uVar11 = uVar11 + 1;
    }
    lVar8 = *(longlong *)(param_1 + 0xe8a);
    if (0x3f < lVar8 + 0x3fU) {
      lVar9 = 0;
      do {
        LOCK();
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0xe88) + lVar9);
        *(longlong *)(*(longlong *)(param_1 + 0xe88) + lVar9) = 0;
        UNLOCK();
        if (lVar3 != 0) {
          __std_atomic_notify_all_direct();
        }
        lVar9 = lVar9 + 8;
      } while ((lVar8 + 0x3fU >> 6) * 8 != lVar9);
    }
  }
  param_1[0xe8e] = 0;
  param_1[0xe8f] = 0;
  *(ulonglong *)(param_1 + 0xe90) = uVar10;
  *(ulonglong *)(param_1 + 0xe92) = uVar10;
  _Size_00 = uVar10 * 8;
  pvVar5 = (void *)thunk_FUN_1804d5294(_Size_00);
  if (param_3 == 0) {
    *(void **)(param_1 + 0xe8e) = pvVar5;
  }
  else {
    uVar11 = 0;
    memset(pvVar5,0,_Size_00);
    *(void **)(param_1 + 0xe8e) = pvVar5;
    uVar6 = (ulonglong)(param_3 & 3);
    if (3 < param_3) {
      uVar11 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0xe8e) + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xe8e) + 8 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xe8e) + 0x10 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xe8e) + 0x18 + uVar11 * 8) = 0;
        uVar11 = uVar11 + 4;
      } while ((param_3 & 0xfffffffc) != uVar11);
    }
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined8 *)(*(longlong *)(param_1 + 0xe8e) + uVar11 * 8) = 0;
      uVar11 = uVar11 + 1;
    }
    lVar8 = *(longlong *)(param_1 + 0xe90);
    if (0x3f < lVar8 + 0x3fU) {
      lVar9 = 0;
      do {
        LOCK();
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0xe8e) + lVar9);
        *(longlong *)(*(longlong *)(param_1 + 0xe8e) + lVar9) = 0;
        UNLOCK();
        if (lVar3 != 0) {
          __std_atomic_notify_all_direct();
        }
        lVar9 = lVar9 + 8;
      } while ((lVar8 + 0x3fU >> 6) * 8 != lVar9);
    }
  }
  param_1[0xe94] = 0;
  param_1[0xe95] = 0;
  *(ulonglong *)(param_1 + 0xe96) = uVar7;
  *(ulonglong *)(param_1 + 0xe98) = uVar7;
  pvVar5 = (void *)thunk_FUN_1804d5294(_Size);
  if (param_2 == 0) {
    *(void **)(param_1 + 0xe94) = pvVar5;
  }
  else {
    uVar11 = 0;
    memset(pvVar5,0,_Size);
    *(void **)(param_1 + 0xe94) = pvVar5;
    uVar6 = (ulonglong)(param_2 & 3);
    if (3 < param_2) {
      uVar11 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0xe94) + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xe94) + 8 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xe94) + 0x10 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xe94) + 0x18 + uVar11 * 8) = 0;
        uVar11 = uVar11 + 4;
      } while ((param_2 & 0xfffffffc) != uVar11);
    }
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined8 *)(*(longlong *)(param_1 + 0xe94) + uVar11 * 8) = 0;
      uVar11 = uVar11 + 1;
    }
    lVar8 = *(longlong *)(param_1 + 0xe96);
    if (0x3f < lVar8 + 0x3fU) {
      lVar9 = 0;
      do {
        LOCK();
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0xe94) + lVar9);
        *(longlong *)(*(longlong *)(param_1 + 0xe94) + lVar9) = 0;
        UNLOCK();
        if (lVar3 != 0) {
          __std_atomic_notify_all_direct();
        }
        lVar9 = lVar9 + 8;
      } while ((lVar8 + 0x3fU >> 6) * 8 != lVar9);
    }
  }
  param_1[0xe9a] = 0;
  param_1[0xe9b] = 0;
  *(ulonglong *)(param_1 + 0xe9c) = uVar7;
  *(ulonglong *)(param_1 + 0xe9e) = uVar7;
  pvVar5 = (void *)thunk_FUN_1804d5294(_Size);
  if (param_2 == 0) {
    *(void **)(param_1 + 0xe9a) = pvVar5;
  }
  else {
    uVar11 = 0;
    memset(pvVar5,0,_Size);
    *(void **)(param_1 + 0xe9a) = pvVar5;
    uVar6 = (ulonglong)(param_2 & 3);
    if (3 < param_2) {
      uVar11 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0xe9a) + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xe9a) + 8 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xe9a) + 0x10 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xe9a) + 0x18 + uVar11 * 8) = 0;
        uVar11 = uVar11 + 4;
      } while ((param_2 & 0xfffffffc) != uVar11);
    }
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined8 *)(*(longlong *)(param_1 + 0xe9a) + uVar11 * 8) = 0;
      uVar11 = uVar11 + 1;
    }
    lVar8 = *(longlong *)(param_1 + 0xe9c);
    if (0x3f < lVar8 + 0x3fU) {
      lVar9 = 0;
      do {
        LOCK();
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0xe9a) + lVar9);
        *(longlong *)(*(longlong *)(param_1 + 0xe9a) + lVar9) = 0;
        UNLOCK();
        if (lVar3 != 0) {
          __std_atomic_notify_all_direct();
        }
        lVar9 = lVar9 + 8;
      } while ((lVar8 + 0x3fU >> 6) * 8 != lVar9);
    }
  }
  param_1[0xea0] = 0;
  param_1[0xea1] = 0;
  *(ulonglong *)(param_1 + 0xea2) = uVar7;
  *(ulonglong *)(param_1 + 0xea4) = uVar7;
  pvVar5 = (void *)thunk_FUN_1804d5294(_Size);
  if (param_2 == 0) {
    *(void **)(param_1 + 0xea0) = pvVar5;
  }
  else {
    uVar11 = 0;
    memset(pvVar5,0,_Size);
    *(void **)(param_1 + 0xea0) = pvVar5;
    uVar6 = (ulonglong)(param_2 & 3);
    if (3 < param_2) {
      uVar11 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0xea0) + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xea0) + 8 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xea0) + 0x10 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xea0) + 0x18 + uVar11 * 8) = 0;
        uVar11 = uVar11 + 4;
      } while ((param_2 & 0xfffffffc) != uVar11);
    }
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined8 *)(*(longlong *)(param_1 + 0xea0) + uVar11 * 8) = 0;
      uVar11 = uVar11 + 1;
    }
    lVar8 = *(longlong *)(param_1 + 0xea2);
    if (0x3f < lVar8 + 0x3fU) {
      lVar9 = 0;
      do {
        LOCK();
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0xea0) + lVar9);
        *(longlong *)(*(longlong *)(param_1 + 0xea0) + lVar9) = 0;
        UNLOCK();
        if (lVar3 != 0) {
          __std_atomic_notify_all_direct();
        }
        lVar9 = lVar9 + 8;
      } while ((lVar8 + 0x3fU >> 6) * 8 != lVar9);
    }
  }
  param_1[0xea6] = 0;
  param_1[0xea7] = 0;
  *(ulonglong *)(param_1 + 0xea8) = uVar7;
  *(ulonglong *)(param_1 + 0xeaa) = uVar7;
  pvVar5 = (void *)thunk_FUN_1804d5294(_Size);
  if (param_2 == 0) {
    *(void **)(param_1 + 0xea6) = pvVar5;
  }
  else {
    uVar6 = 0;
    memset(pvVar5,0,_Size);
    *(void **)(param_1 + 0xea6) = pvVar5;
    uVar7 = (ulonglong)(param_2 & 3);
    if (3 < param_2) {
      uVar6 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0xea6) + uVar6 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xea6) + 8 + uVar6 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xea6) + 0x10 + uVar6 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xea6) + 0x18 + uVar6 * 8) = 0;
        uVar6 = uVar6 + 4;
      } while ((param_2 & 0xfffffffc) != uVar6);
    }
    for (; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined8 *)(*(longlong *)(param_1 + 0xea6) + uVar6 * 8) = 0;
      uVar6 = uVar6 + 1;
    }
    lVar8 = *(longlong *)(param_1 + 0xea8);
    if (0x3f < lVar8 + 0x3fU) {
      lVar9 = 0;
      do {
        LOCK();
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0xea6) + lVar9);
        *(longlong *)(*(longlong *)(param_1 + 0xea6) + lVar9) = 0;
        UNLOCK();
        if (lVar3 != 0) {
          __std_atomic_notify_all_direct();
        }
        lVar9 = lVar9 + 8;
      } while ((lVar8 + 0x3fU >> 6) * 8 != lVar9);
    }
  }
  param_1[0xeac] = 0;
  param_1[0xead] = 0;
  *(ulonglong *)(param_1 + 0xeae) = uVar10;
  *(ulonglong *)(param_1 + 0xeb0) = uVar10;
  pvVar5 = (void *)thunk_FUN_1804d5294(_Size_00);
  if (param_3 == 0) {
    *(void **)(param_1 + 0xeac) = pvVar5;
  }
  else {
    uVar10 = 0;
    memset(pvVar5,0,_Size_00);
    *(void **)(param_1 + 0xeac) = pvVar5;
    uVar7 = (ulonglong)(param_3 & 3);
    if (3 < param_3) {
      uVar10 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0xeac) + uVar10 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xeac) + 8 + uVar10 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xeac) + 0x10 + uVar10 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xeac) + 0x18 + uVar10 * 8) = 0;
        uVar10 = uVar10 + 4;
      } while ((param_3 & 0xfffffffc) != uVar10);
    }
    for (; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined8 *)(*(longlong *)(param_1 + 0xeac) + uVar10 * 8) = 0;
      uVar10 = uVar10 + 1;
    }
    lVar8 = *(longlong *)(param_1 + 0xeae);
    if (0x3f < lVar8 + 0x3fU) {
      lVar9 = 0;
      do {
        LOCK();
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0xeac) + lVar9);
        *(longlong *)(*(longlong *)(param_1 + 0xeac) + lVar9) = 0;
        UNLOCK();
        if (lVar3 != 0) {
          __std_atomic_notify_all_direct();
        }
        lVar9 = lVar9 + 8;
      } while ((lVar8 + 0x3fU >> 6) * 8 != lVar9);
    }
  }
  auVar12._0_12_ = ZEXT812(0);
  auVar12._12_4_ = 0;
  *(undefined1 (*) [32])(param_1 + 0xec8) = ZEXT1632(auVar12);
  *(undefined1 (*) [32])(param_1 + 0xec2) = ZEXT1632(auVar12);
  *(undefined1 (*) [32])(param_1 + 0xeba) = ZEXT1632(auVar12);
  *(undefined1 (*) [32])(param_1 + 0xeb2) = ZEXT1632(auVar12);
  FUN_1802325e0();
  uVar7 = (ulonglong)(param_2 >> 1);
  if (*(ulonglong *)(param_1 + 0xeb6) < uVar7) {
    lVar8 = thunk_FUN_1804d5294(uVar7 * 0x18);
    pvVar5 = *(void **)(param_1 + 0xeb2);
    uVar10 = *(ulonglong *)(param_1 + 0xeb4);
    if (uVar10 == 0) {
      if (pvVar5 != (void *)0x0) goto LAB_1802337cd;
    }
    else {
      if (uVar10 == 1) {
        uVar6 = 0;
      }
      else {
        lVar9 = 0;
        uVar6 = 0;
        do {
          *(undefined8 *)(lVar8 + 0x10 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x10);
          uVar4 = ((undefined8 *)((longlong)pvVar5 + lVar9))[1];
          *(undefined8 *)(lVar8 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9);
          ((undefined8 *)(lVar8 + lVar9))[1] = uVar4;
          puVar1 = (undefined8 *)((longlong)pvVar5 + lVar9 + 0x18);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)(lVar8 + 0x18 + lVar9);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          *(undefined8 *)(lVar8 + 0x28 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x28);
          uVar6 = uVar6 + 2;
          lVar9 = lVar9 + 0x30;
        } while ((uVar10 & 0xfffffffffffffffe) != uVar6);
      }
      if ((uVar10 & 1) != 0) {
        lVar9 = uVar6 * 0x18;
        *(undefined8 *)(lVar8 + 0x10 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x10);
        uVar4 = ((undefined8 *)((longlong)pvVar5 + lVar9))[1];
        *(undefined8 *)(lVar8 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9);
        ((undefined8 *)(lVar8 + lVar9))[1] = uVar4;
      }
LAB_1802337cd:
      free(pvVar5);
    }
    *(longlong *)(param_1 + 0xeb2) = lVar8;
    *(ulonglong *)(param_1 + 0xeb6) = uVar7;
  }
  if (*(ulonglong *)(param_1 + 0xebc) < uVar7) {
    lVar8 = thunk_FUN_1804d5294(uVar7 * 0x18);
    pvVar5 = *(void **)(param_1 + 0xeb8);
    uVar10 = *(ulonglong *)(param_1 + 0xeba);
    if (uVar10 == 0) {
      if (pvVar5 != (void *)0x0) goto LAB_18023389d;
    }
    else {
      if (uVar10 == 1) {
        uVar6 = 0;
      }
      else {
        lVar9 = 0;
        uVar6 = 0;
        do {
          *(undefined8 *)(lVar8 + 0x10 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x10);
          uVar4 = ((undefined8 *)((longlong)pvVar5 + lVar9))[1];
          *(undefined8 *)(lVar8 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9);
          ((undefined8 *)(lVar8 + lVar9))[1] = uVar4;
          puVar1 = (undefined8 *)((longlong)pvVar5 + lVar9 + 0x18);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)(lVar8 + 0x18 + lVar9);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          *(undefined8 *)(lVar8 + 0x28 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x28);
          uVar6 = uVar6 + 2;
          lVar9 = lVar9 + 0x30;
        } while ((uVar10 & 0xfffffffffffffffe) != uVar6);
      }
      if ((uVar10 & 1) != 0) {
        lVar9 = uVar6 * 0x18;
        *(undefined8 *)(lVar8 + 0x10 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x10);
        uVar4 = ((undefined8 *)((longlong)pvVar5 + lVar9))[1];
        *(undefined8 *)(lVar8 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9);
        ((undefined8 *)(lVar8 + lVar9))[1] = uVar4;
      }
LAB_18023389d:
      free(pvVar5);
    }
    *(longlong *)(param_1 + 0xeb8) = lVar8;
    *(ulonglong *)(param_1 + 0xebc) = uVar7;
  }
  if (*(ulonglong *)(param_1 + 0xec2) < uVar7) {
    lVar8 = thunk_FUN_1804d5294(uVar7 * 0x18);
    pvVar5 = *(void **)(param_1 + 0xebe);
    uVar10 = *(ulonglong *)(param_1 + 0xec0);
    if (uVar10 == 0) {
      if (pvVar5 != (void *)0x0) goto LAB_18023396d;
    }
    else {
      if (uVar10 == 1) {
        uVar6 = 0;
      }
      else {
        lVar9 = 0;
        uVar6 = 0;
        do {
          *(undefined8 *)(lVar8 + 0x10 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x10);
          uVar4 = ((undefined8 *)((longlong)pvVar5 + lVar9))[1];
          *(undefined8 *)(lVar8 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9);
          ((undefined8 *)(lVar8 + lVar9))[1] = uVar4;
          puVar1 = (undefined8 *)((longlong)pvVar5 + lVar9 + 0x18);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)(lVar8 + 0x18 + lVar9);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          *(undefined8 *)(lVar8 + 0x28 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x28);
          uVar6 = uVar6 + 2;
          lVar9 = lVar9 + 0x30;
        } while ((uVar10 & 0xfffffffffffffffe) != uVar6);
      }
      if ((uVar10 & 1) != 0) {
        lVar9 = uVar6 * 0x18;
        *(undefined8 *)(lVar8 + 0x10 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x10);
        uVar4 = ((undefined8 *)((longlong)pvVar5 + lVar9))[1];
        *(undefined8 *)(lVar8 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9);
        ((undefined8 *)(lVar8 + lVar9))[1] = uVar4;
      }
LAB_18023396d:
      free(pvVar5);
    }
    *(longlong *)(param_1 + 0xebe) = lVar8;
    *(ulonglong *)(param_1 + 0xec2) = uVar7;
  }
  if (*(ulonglong *)(param_1 + 0xec8) < uVar7) {
    lVar8 = thunk_FUN_1804d5294(uVar7 * 0x18);
    pvVar5 = *(void **)(param_1 + 0xec4);
    uVar10 = *(ulonglong *)(param_1 + 0xec6);
    if (uVar10 == 0) {
      if (pvVar5 != (void *)0x0) goto LAB_180233a3d;
    }
    else {
      if (uVar10 == 1) {
        uVar6 = 0;
      }
      else {
        lVar9 = 0;
        uVar6 = 0;
        do {
          *(undefined8 *)(lVar8 + 0x10 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x10);
          uVar4 = ((undefined8 *)((longlong)pvVar5 + lVar9))[1];
          *(undefined8 *)(lVar8 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9);
          ((undefined8 *)(lVar8 + lVar9))[1] = uVar4;
          puVar1 = (undefined8 *)((longlong)pvVar5 + lVar9 + 0x18);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)(lVar8 + 0x18 + lVar9);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          *(undefined8 *)(lVar8 + 0x28 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x28);
          uVar6 = uVar6 + 2;
          lVar9 = lVar9 + 0x30;
        } while ((uVar10 & 0xfffffffffffffffe) != uVar6);
      }
      if ((uVar10 & 1) != 0) {
        lVar9 = uVar6 * 0x18;
        *(undefined8 *)(lVar8 + 0x10 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x10);
        uVar4 = ((undefined8 *)((longlong)pvVar5 + lVar9))[1];
        *(undefined8 *)(lVar8 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9);
        ((undefined8 *)(lVar8 + lVar9))[1] = uVar4;
      }
LAB_180233a3d:
      free(pvVar5);
    }
    *(longlong *)(param_1 + 0xec4) = lVar8;
    *(ulonglong *)(param_1 + 0xec8) = uVar7;
  }
  uVar7 = (ulonglong)(param_3 >> 1);
  if (uVar7 <= *(ulonglong *)(param_1 + 0xece)) {
    return;
  }
  lVar8 = thunk_FUN_1804d5294(uVar7 * 0x18);
  pvVar5 = *(void **)(param_1 + 0xeca);
  uVar10 = *(ulonglong *)(param_1 + 0xecc);
  if (uVar10 == 0) {
    if (pvVar5 == (void *)0x0) goto LAB_180233b16;
  }
  else {
    if (uVar10 == 1) {
      uVar6 = 0;
    }
    else {
      lVar9 = 0;
      uVar6 = 0;
      do {
        *(undefined8 *)(lVar8 + 0x10 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x10);
        uVar4 = ((undefined8 *)((longlong)pvVar5 + lVar9))[1];
        *(undefined8 *)(lVar8 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9);
        ((undefined8 *)(lVar8 + lVar9))[1] = uVar4;
        puVar1 = (undefined8 *)((longlong)pvVar5 + lVar9 + 0x18);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar8 + 0x18 + lVar9);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        *(undefined8 *)(lVar8 + 0x28 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x28);
        uVar6 = uVar6 + 2;
        lVar9 = lVar9 + 0x30;
      } while ((uVar10 & 0xfffffffffffffffe) != uVar6);
    }
    if ((uVar10 & 1) != 0) {
      lVar9 = uVar6 * 0x18;
      *(undefined8 *)(lVar8 + 0x10 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x10);
      uVar4 = ((undefined8 *)((longlong)pvVar5 + lVar9))[1];
      *(undefined8 *)(lVar8 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9);
      ((undefined8 *)(lVar8 + lVar9))[1] = uVar4;
    }
  }
  free(pvVar5);
LAB_180233b16:
  *(longlong *)(param_1 + 0xeca) = lVar8;
  *(ulonglong *)(param_1 + 0xece) = uVar7;
  return;
}



// ===== FUN_1800a4660 @ 1800a4660 =====

basic_ostream<char,std::char_traits<char>_> *
FUN_1800a4660(basic_ostream<char,std::char_traits<char>_> *param_1,char *param_2)

{
  longlong *plVar1;
  basic_ostream<char,std::char_traits<char>_> *this;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  longlong lVar5;
  size_t sVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  
  sVar4 = strlen(param_2);
  lVar7 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  lVar5 = *(longlong *)(param_1 + lVar7 + 0x28);
  lVar10 = lVar5 - sVar4;
  lVar9 = 0;
  if (lVar10 != 0 && (longlong)sVar4 <= lVar5) {
    lVar9 = lVar10;
  }
  if (lVar5 < 1) {
    lVar9 = 0;
  }
  plVar1 = *(longlong **)(param_1 + lVar7 + 0x48);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1);
    lVar7 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  }
  bVar2 = std::ios_base::good((ios_base *)(param_1 + lVar7));
  if (!bVar2) {
    uVar8 = 4;
    goto LAB_1800a482a;
  }
  this = *(basic_ostream<char,std::char_traits<char>_> **)
          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x50);
  if (this != (basic_ostream<char,std::char_traits<char>_> *)0x0 && this != param_1) {
    std::basic_ostream<char,std::char_traits<char>_>::flush(this);
    bVar2 = std::ios_base::good((ios_base *)(param_1 + *(int *)(*(longlong *)param_1 + 4)));
    uVar8 = 4;
    if (!bVar2) goto LAB_1800a482a;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  if (((*(uint *)(param_1 + lVar5 + 0x18) & 0x1c0) != 0x40) && (0 < lVar9)) {
    do {
      iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                        (*(basic_streambuf<char,std::char_traits<char>_> **)
                          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48),
                         (char)param_1[(longlong)*(int *)(*(longlong *)param_1 + 4) + 0x58]);
      if (iVar3 == -1) goto LAB_1800a4810;
      bVar2 = 1 < lVar10;
      lVar10 = lVar10 + -1;
    } while (bVar2);
    lVar5 = (longlong)*(int *)(*(longlong *)param_1 + 4);
    lVar9 = 0;
  }
  sVar6 = (**(code **)(**(longlong **)(param_1 + lVar5 + 0x48) + 0x48))
                    (*(longlong **)(param_1 + lVar5 + 0x48),param_2);
  uVar8 = (uint)(sVar6 != sVar4) << 2;
  if ((sVar6 == sVar4) && (0 < lVar9)) {
    do {
      iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                        (*(basic_streambuf<char,std::char_traits<char>_> **)
                          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48),
                         (char)param_1[(longlong)*(int *)(*(longlong *)param_1 + 4) + 0x58]);
      if (iVar3 == -1) goto LAB_1800a4810;
      bVar2 = 1 < lVar9;
      lVar9 = lVar9 + -1;
    } while (bVar2);
  }
LAB_1800a4819:
  *(undefined8 *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x28) = 0;
LAB_1800a482a:
  std::basic_ios<char,std::char_traits<char>_>::clear
            ((basic_ios<char,std::char_traits<char>_> *)
             (param_1 + *(int *)(*(longlong *)param_1 + 4)),
             uVar8 | *(uint *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x10),false)
  ;
  iVar3 = std::uncaught_exceptions();
  if (iVar3 == 0) {
    std::basic_ostream<char,std::char_traits<char>_>::_Osfx(param_1);
  }
  if (*(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) !=
      (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) +
                0x10))();
  }
  return param_1;
LAB_1800a4810:
  uVar8 = 4;
  goto LAB_1800a4819;
}



// ===== FUN_18024cda0 @ 18024cda0 =====

void FUN_18024cda0(undefined8 *param_1,char *param_2)

{
  char *pcVar1;
  ulonglong uVar2;
  bool bVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 local_1d0 [24];
  undefined1 local_1b8 [24];
  undefined1 local_1a0 [24];
  undefined1 local_188 [20];
  int iStack_174;
  longlong local_170 [2];
  undefined **local_160 [3];
  longlong *local_148;
  longlong *local_128;
  int *local_110;
  undefined1 local_f0 [12];
  char local_e4;
  longlong local_e0;
  longlong local_d8;
  int local_d0;
  ios_base local_c0 [96];
  longlong local_60;
  longlong local_58;
  undefined1 local_48 [32];
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  puVar4 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar4 = (undefined8 *)*param_1;
  }
  FUN_1800a5800(local_170,puVar4,0x24,0x40,1);
  if (local_e0 == 0) {
    FUN_18024d170(local_48,&DAT_18052c8f2,param_1);
    FUN_1800a4e10(local_1d0,local_48);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_1d0,(ThrowInfo *)&DAT_1805382b0);
  }
  std::basic_istream<char,std::char_traits<char>_>::tellg
            ((basic_istream<char,std::char_traits<char>_> *)local_170);
  uVar6 = local_58 + local_60;
  if ((longlong)uVar6 < 0) {
    FUN_18024d170(local_48,&DAT_18052c97e,param_1);
    FUN_1800a4e10(local_1b8,local_48);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_1b8,(ThrowInfo *)&DAT_1805382b0);
  }
  if ((uVar6 & 3) != 0) {
    FUN_18024d170(local_48,&DAT_18052cd41,param_1);
    FUN_1800a4e10(local_1a0,local_48);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_1a0,(ThrowInfo *)&DAT_1805382b0);
  }
  uVar5 = uVar6 >> 2;
  uVar2 = *(ulonglong *)(param_2 + 0x10000);
  if (uVar2 < uVar5) {
    memset(param_2 + uVar2 * 4,0,uVar6 + uVar2 * -4);
  }
  else {
    uVar6 = uVar5;
    if (uVar5 < uVar2) {
      do {
        pcVar1 = param_2 + uVar6 * 4;
        pcVar1[0] = '\0';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = '\0';
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ulonglong *)(param_2 + 0x10000));
    }
  }
  *(ulonglong *)(param_2 + 0x10000) = uVar5;
  std::basic_istream<char,std::char_traits<char>_>::seekg
            ((basic_istream<char,std::char_traits<char>_> *)local_170,0,0);
  std::basic_istream<char,std::char_traits<char>_>::read
            ((basic_istream<char,std::char_traits<char>_> *)local_170,param_2,local_58 + local_60);
  bVar3 = std::ios_base::fail((ios_base *)
                              ((longlong)local_170 + (longlong)*(int *)(local_170[0] + 4)));
  if (bVar3) {
    FUN_18024d170(local_48,"Fehler beim Lesen der SPIR-V-Datei: ",param_1);
    FUN_1800a4e10(local_188,local_48);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_188,(ThrowInfo *)&DAT_1805382b0);
  }
  *(undefined ***)((longlong)local_170 + (longlong)*(int *)(local_170[0] + 4)) =
       std::basic_ifstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)&iStack_174 + (longlong)*(int *)(local_170[0] + 4)) =
       *(int *)(local_170[0] + 4) + -0xb0;
  local_160[0] = std::basic_filebuf<char,std::char_traits<char>_>::vftable;
  if ((local_e0 != 0) && ((undefined1 *)*local_148 == local_f0)) {
    *local_148 = local_d8;
    *local_128 = local_d8;
    *local_110 = local_d0 - (int)local_d8;
  }
  if (local_e4 == '\x01') {
    FUN_1800a7540(local_160);
  }
  std::basic_streambuf<char,std::char_traits<char>_>::~basic_streambuf<char,std::char_traits<char>_>
            ((basic_streambuf<char,std::char_traits<char>_> *)local_160);
  std::ios_base::~ios_base(local_c0);
  return;
}



// ===== FUN_1804d5294 @ 1804d5294 =====

void FUN_1804d5294(size_t param_1)

{
  int iVar1;
  void *pvVar2;
  
  do {
    pvVar2 = malloc(param_1);
    if (pvVar2 != (void *)0x0) {
      return;
    }
    iVar1 = _callnewh(param_1);
  } while (iVar1 != 0);
  if (param_1 == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1804d8048();
  }
                    /* WARNING: Subroutine does not return */
  FUN_1804d8028();
}



// ===== FUN_180235d40 @ 180235d40 =====

void FUN_180235d40(undefined8 *param_1,undefined8 *param_2,longlong param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 local_78 [32];
  undefined4 local_58;
  undefined1 auStack_54 [12];
  undefined8 local_48;
  longlong local_40;
  longlong local_38;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  if ((*(char *)(param_1 + 2) == '\x01') && (param_1[1] != 0)) {
    vkDestroyShaderModule(*param_1,param_1[1],0);
  }
  uVar1 = *param_2;
  *param_1 = uVar1;
  local_48 = 0;
  auStack_54._8_4_ = 0;
  auStack_54._0_8_ = SUB128(ZEXT812(0),4);
  local_58 = 0x10;
  local_40 = *(longlong *)(param_3 + 0x10000) << 2;
  local_38 = param_3;
  iVar2 = vkCreateShaderModule(uVar1,&local_58,0,param_1 + 1);
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 2) = 1;
    return;
  }
  FUN_1800a80d0(local_78,iVar2,"vkCreateShaderModule",0);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_78,(ThrowInfo *)&DAT_180538390);
}



// ===== __std_atomic_notify_all_direct @ 1804d97c0 =====

void __std_atomic_notify_all_direct(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d97c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __std_atomic_notify_all_direct();
  return;
}



// ===== FUN_180226400 @ 180226400 =====

void FUN_180226400(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 local_11c;
  undefined4 local_114;
  undefined8 local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined8 local_f4;
  undefined4 local_ec;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined8 local_dc;
  undefined4 local_d4;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 local_c4;
  undefined4 local_bc;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_ac;
  undefined4 local_a4;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_94;
  undefined4 local_8c;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_7c;
  undefined4 local_74;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_64;
  undefined4 local_5c;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_4c;
  undefined4 local_44;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_34;
  undefined4 local_2c;
  
  puVar1 = (undefined8 *)(param_1 + 0x10e90);
  local_110 = 0x2000000007;
  local_108 = 1;
  local_11c = 0x2000000007;
  local_114 = 1;
  local_34 = 0x2000000007;
  local_2c = 1;
  local_40 = 0x2000000007;
  local_38 = 1;
  local_4c = 0x2000000007;
  local_44 = 1;
  local_58 = 0x2000000007;
  local_50 = 1;
  local_64 = 0x2000000007;
  local_5c = 1;
  local_70 = 0x2000000007;
  local_68 = 1;
  local_7c = 0x2000000007;
  local_74 = 1;
  local_88 = 0x2000000007;
  local_80 = 1;
  local_94 = 0x2000000007;
  local_8c = 1;
  local_a0 = 0x2000000007;
  local_98 = 1;
  local_ac = 0x2000000006;
  local_a4 = 1;
  local_b8 = 0x2000000006;
  local_b0 = 1;
  local_c4 = 0x2000000007;
  local_bc = 1;
  local_d0 = 0x2000000007;
  local_c8 = 1;
  local_dc = 0x2000000007;
  local_d4 = 1;
  local_e8 = 0x2000000007;
  local_e0 = 1;
  local_f4 = 0x2000000007;
  local_ec = 1;
  local_100 = 0x2000000007;
  local_f8 = 1;
  if (*(char *)(param_1 + 0x10f08) == '\x01') {
    (**(code **)*puVar1)(puVar1,0);
  }
  lVar2 = param_1 + 0x870;
  FUN_18024fa20(puVar1,*(undefined8 *)(param_1 + 0x870),&local_100,&local_f4,&local_e8,&local_dc,
                &local_d0,&local_c4,&local_b8,&local_ac,&local_a0,&local_94,&local_88,&local_7c,
                &local_70,&local_64,&local_58,&local_4c,&local_40,&local_34,&local_11c,&local_110);
  *(undefined1 *)(param_1 + 0x10f08) = 1;
  lVar3 = param_1 + 0x11290;
  local_110 = 0x18;
  local_11c = CONCAT44(local_11c._4_4_,0x20);
  FUN_18023ab90(lVar3,lVar2,puVar1,&local_11c,&local_110);
  FUN_18023aca0(param_1 + 0x1acf0,lVar2,lVar3,param_1 + 0x1aa98);
  FUN_18023aca0(param_1 + 0x1ad08,lVar2,lVar3,param_1 + 0x1aab0);
  return;
}



// ===== operator<< @ EXTERNAL:000000fa =====
// decompile failed

// ===== FUN_180234340 @ 180234340 =====

void FUN_180234340(uint *param_1,uint param_2,uint param_3)

{
  size_t _Size;
  size_t _Size_00;
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  void *pvVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined1 auVar12 [16];
  
  uVar10 = (ulonglong)param_3;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)(param_1 + 0x22) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x56) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0x8a) = 0;
  *(undefined1 *)(param_1 + 0xa4) = 0;
  *(undefined1 *)(param_1 + 0xbe) = 0;
  *(undefined1 *)(param_1 + 0x1304) = 0;
  *(undefined1 *)(param_1 + 0x131a) = 0;
  *(undefined1 *)(param_1 + 0x1330) = 0;
  *(undefined1 *)(param_1 + 0x1346) = 0;
  *(undefined1 *)(param_1 + 0x135c) = 0;
  *(undefined1 *)(param_1 + 0x1372) = 0;
  *(undefined1 *)(param_1 + 0x1380) = 0;
  *(undefined1 *)(param_1 + 0x1396) = 0;
  *(undefined1 *)(param_1 + 0x13ac) = 0;
  *(undefined1 *)(param_1 + 0x13c2) = 0;
  param_1[0x13c4] = 0;
  param_1[0x13c5] = 0;
  uVar7 = (ulonglong)param_2;
  memset(param_1 + 0xc0,0,0x48c0);
  *(ulonglong *)(param_1 + 0x13c6) = uVar7;
  *(ulonglong *)(param_1 + 0x13c8) = uVar7;
  _Size = uVar7 * 8;
  pvVar5 = (void *)thunk_FUN_1804d5294(_Size);
  if (param_2 == 0) {
    *(void **)(param_1 + 0x13c4) = pvVar5;
  }
  else {
    uVar11 = 0;
    memset(pvVar5,0,_Size);
    *(void **)(param_1 + 0x13c4) = pvVar5;
    uVar6 = (ulonglong)(param_2 & 3);
    if (3 < param_2) {
      uVar11 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0x13c4) + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13c4) + 8 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13c4) + 0x10 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13c4) + 0x18 + uVar11 * 8) = 0;
        uVar11 = uVar11 + 4;
      } while ((param_2 & 0xfffffffc) != uVar11);
    }
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x13c4) + uVar11 * 8) = 0;
      uVar11 = uVar11 + 1;
    }
    lVar8 = *(longlong *)(param_1 + 0x13c6);
    if (0x3f < lVar8 + 0x3fU) {
      lVar9 = 0;
      do {
        LOCK();
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x13c4) + lVar9);
        *(longlong *)(*(longlong *)(param_1 + 0x13c4) + lVar9) = 0;
        UNLOCK();
        if (lVar3 != 0) {
          __std_atomic_notify_all_direct();
        }
        lVar9 = lVar9 + 8;
      } while ((lVar8 + 0x3fU >> 6) * 8 != lVar9);
    }
  }
  param_1[0x13ca] = 0;
  param_1[0x13cb] = 0;
  *(ulonglong *)(param_1 + 0x13cc) = uVar7;
  *(ulonglong *)(param_1 + 0x13ce) = uVar7;
  pvVar5 = (void *)thunk_FUN_1804d5294(_Size);
  if (param_2 == 0) {
    *(void **)(param_1 + 0x13ca) = pvVar5;
  }
  else {
    uVar11 = 0;
    memset(pvVar5,0,_Size);
    *(void **)(param_1 + 0x13ca) = pvVar5;
    uVar6 = (ulonglong)(param_2 & 3);
    if (3 < param_2) {
      uVar11 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0x13ca) + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13ca) + 8 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13ca) + 0x10 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13ca) + 0x18 + uVar11 * 8) = 0;
        uVar11 = uVar11 + 4;
      } while ((param_2 & 0xfffffffc) != uVar11);
    }
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x13ca) + uVar11 * 8) = 0;
      uVar11 = uVar11 + 1;
    }
    lVar8 = *(longlong *)(param_1 + 0x13cc);
    if (0x3f < lVar8 + 0x3fU) {
      lVar9 = 0;
      do {
        LOCK();
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x13ca) + lVar9);
        *(longlong *)(*(longlong *)(param_1 + 0x13ca) + lVar9) = 0;
        UNLOCK();
        if (lVar3 != 0) {
          __std_atomic_notify_all_direct();
        }
        lVar9 = lVar9 + 8;
      } while ((lVar8 + 0x3fU >> 6) * 8 != lVar9);
    }
  }
  param_1[0x13d0] = 0;
  param_1[0x13d1] = 0;
  *(ulonglong *)(param_1 + 0x13d2) = uVar7;
  *(ulonglong *)(param_1 + 0x13d4) = uVar7;
  pvVar5 = (void *)thunk_FUN_1804d5294(_Size);
  if (param_2 == 0) {
    *(void **)(param_1 + 0x13d0) = pvVar5;
  }
  else {
    uVar11 = 0;
    memset(pvVar5,0,_Size);
    *(void **)(param_1 + 0x13d0) = pvVar5;
    uVar6 = (ulonglong)(param_2 & 3);
    if (3 < param_2) {
      uVar11 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0x13d0) + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13d0) + 8 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13d0) + 0x10 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13d0) + 0x18 + uVar11 * 8) = 0;
        uVar11 = uVar11 + 4;
      } while ((param_2 & 0xfffffffc) != uVar11);
    }
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x13d0) + uVar11 * 8) = 0;
      uVar11 = uVar11 + 1;
    }
    lVar8 = *(longlong *)(param_1 + 0x13d2);
    if (0x3f < lVar8 + 0x3fU) {
      lVar9 = 0;
      do {
        LOCK();
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x13d0) + lVar9);
        *(longlong *)(*(longlong *)(param_1 + 0x13d0) + lVar9) = 0;
        UNLOCK();
        if (lVar3 != 0) {
          __std_atomic_notify_all_direct();
        }
        lVar9 = lVar9 + 8;
      } while ((lVar8 + 0x3fU >> 6) * 8 != lVar9);
    }
  }
  param_1[0x13d6] = 0;
  param_1[0x13d7] = 0;
  *(ulonglong *)(param_1 + 0x13d8) = uVar7;
  *(ulonglong *)(param_1 + 0x13da) = uVar7;
  pvVar5 = (void *)thunk_FUN_1804d5294(_Size);
  if (param_2 == 0) {
    *(void **)(param_1 + 0x13d6) = pvVar5;
  }
  else {
    uVar11 = 0;
    memset(pvVar5,0,_Size);
    *(void **)(param_1 + 0x13d6) = pvVar5;
    uVar6 = (ulonglong)(param_2 & 3);
    if (3 < param_2) {
      uVar11 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0x13d6) + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13d6) + 8 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13d6) + 0x10 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13d6) + 0x18 + uVar11 * 8) = 0;
        uVar11 = uVar11 + 4;
      } while ((param_2 & 0xfffffffc) != uVar11);
    }
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x13d6) + uVar11 * 8) = 0;
      uVar11 = uVar11 + 1;
    }
    lVar8 = *(longlong *)(param_1 + 0x13d8);
    if (0x3f < lVar8 + 0x3fU) {
      lVar9 = 0;
      do {
        LOCK();
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x13d6) + lVar9);
        *(longlong *)(*(longlong *)(param_1 + 0x13d6) + lVar9) = 0;
        UNLOCK();
        if (lVar3 != 0) {
          __std_atomic_notify_all_direct();
        }
        lVar9 = lVar9 + 8;
      } while ((lVar8 + 0x3fU >> 6) * 8 != lVar9);
    }
  }
  param_1[0x13dc] = 0;
  param_1[0x13dd] = 0;
  *(ulonglong *)(param_1 + 0x13de) = uVar10;
  *(ulonglong *)(param_1 + 0x13e0) = uVar10;
  _Size_00 = uVar10 * 8;
  pvVar5 = (void *)thunk_FUN_1804d5294(_Size_00);
  if (param_3 == 0) {
    *(void **)(param_1 + 0x13dc) = pvVar5;
  }
  else {
    uVar11 = 0;
    memset(pvVar5,0,_Size_00);
    *(void **)(param_1 + 0x13dc) = pvVar5;
    uVar6 = (ulonglong)(param_3 & 3);
    if (3 < param_3) {
      uVar11 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0x13dc) + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13dc) + 8 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13dc) + 0x10 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13dc) + 0x18 + uVar11 * 8) = 0;
        uVar11 = uVar11 + 4;
      } while ((param_3 & 0xfffffffc) != uVar11);
    }
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x13dc) + uVar11 * 8) = 0;
      uVar11 = uVar11 + 1;
    }
    lVar8 = *(longlong *)(param_1 + 0x13de);
    if (0x3f < lVar8 + 0x3fU) {
      lVar9 = 0;
      do {
        LOCK();
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x13dc) + lVar9);
        *(longlong *)(*(longlong *)(param_1 + 0x13dc) + lVar9) = 0;
        UNLOCK();
        if (lVar3 != 0) {
          __std_atomic_notify_all_direct();
        }
        lVar9 = lVar9 + 8;
      } while ((lVar8 + 0x3fU >> 6) * 8 != lVar9);
    }
  }
  param_1[0x13e2] = 0;
  param_1[0x13e3] = 0;
  *(ulonglong *)(param_1 + 0x13e4) = uVar7;
  *(ulonglong *)(param_1 + 0x13e6) = uVar7;
  pvVar5 = (void *)thunk_FUN_1804d5294(_Size);
  if (param_2 == 0) {
    *(void **)(param_1 + 0x13e2) = pvVar5;
  }
  else {
    uVar11 = 0;
    memset(pvVar5,0,_Size);
    *(void **)(param_1 + 0x13e2) = pvVar5;
    uVar6 = (ulonglong)(param_2 & 3);
    if (3 < param_2) {
      uVar11 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0x13e2) + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13e2) + 8 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13e2) + 0x10 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13e2) + 0x18 + uVar11 * 8) = 0;
        uVar11 = uVar11 + 4;
      } while ((param_2 & 0xfffffffc) != uVar11);
    }
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x13e2) + uVar11 * 8) = 0;
      uVar11 = uVar11 + 1;
    }
    lVar8 = *(longlong *)(param_1 + 0x13e4);
    if (0x3f < lVar8 + 0x3fU) {
      lVar9 = 0;
      do {
        LOCK();
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x13e2) + lVar9);
        *(longlong *)(*(longlong *)(param_1 + 0x13e2) + lVar9) = 0;
        UNLOCK();
        if (lVar3 != 0) {
          __std_atomic_notify_all_direct();
        }
        lVar9 = lVar9 + 8;
      } while ((lVar8 + 0x3fU >> 6) * 8 != lVar9);
    }
  }
  param_1[0x13e8] = 0;
  param_1[0x13e9] = 0;
  *(ulonglong *)(param_1 + 0x13ea) = uVar7;
  *(ulonglong *)(param_1 + 0x13ec) = uVar7;
  pvVar5 = (void *)thunk_FUN_1804d5294(_Size);
  if (param_2 == 0) {
    *(void **)(param_1 + 0x13e8) = pvVar5;
  }
  else {
    uVar11 = 0;
    memset(pvVar5,0,_Size);
    *(void **)(param_1 + 0x13e8) = pvVar5;
    uVar6 = (ulonglong)(param_2 & 3);
    if (3 < param_2) {
      uVar11 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0x13e8) + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13e8) + 8 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13e8) + 0x10 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13e8) + 0x18 + uVar11 * 8) = 0;
        uVar11 = uVar11 + 4;
      } while ((param_2 & 0xfffffffc) != uVar11);
    }
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x13e8) + uVar11 * 8) = 0;
      uVar11 = uVar11 + 1;
    }
    lVar8 = *(longlong *)(param_1 + 0x13ea);
    if (0x3f < lVar8 + 0x3fU) {
      lVar9 = 0;
      do {
        LOCK();
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x13e8) + lVar9);
        *(longlong *)(*(longlong *)(param_1 + 0x13e8) + lVar9) = 0;
        UNLOCK();
        if (lVar3 != 0) {
          __std_atomic_notify_all_direct();
        }
        lVar9 = lVar9 + 8;
      } while ((lVar8 + 0x3fU >> 6) * 8 != lVar9);
    }
  }
  param_1[0x13ee] = 0;
  param_1[0x13ef] = 0;
  *(ulonglong *)(param_1 + 0x13f0) = uVar7;
  *(ulonglong *)(param_1 + 0x13f2) = uVar7;
  pvVar5 = (void *)thunk_FUN_1804d5294(_Size);
  if (param_2 == 0) {
    *(void **)(param_1 + 0x13ee) = pvVar5;
  }
  else {
    uVar11 = 0;
    memset(pvVar5,0,_Size);
    *(void **)(param_1 + 0x13ee) = pvVar5;
    uVar6 = (ulonglong)(param_2 & 3);
    if (3 < param_2) {
      uVar11 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0x13ee) + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13ee) + 8 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13ee) + 0x10 + uVar11 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13ee) + 0x18 + uVar11 * 8) = 0;
        uVar11 = uVar11 + 4;
      } while ((param_2 & 0xfffffffc) != uVar11);
    }
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x13ee) + uVar11 * 8) = 0;
      uVar11 = uVar11 + 1;
    }
    lVar8 = *(longlong *)(param_1 + 0x13f0);
    if (0x3f < lVar8 + 0x3fU) {
      lVar9 = 0;
      do {
        LOCK();
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x13ee) + lVar9);
        *(longlong *)(*(longlong *)(param_1 + 0x13ee) + lVar9) = 0;
        UNLOCK();
        if (lVar3 != 0) {
          __std_atomic_notify_all_direct();
        }
        lVar9 = lVar9 + 8;
      } while ((lVar8 + 0x3fU >> 6) * 8 != lVar9);
    }
  }
  param_1[0x13f4] = 0;
  param_1[0x13f5] = 0;
  *(ulonglong *)(param_1 + 0x13f6) = uVar7;
  *(ulonglong *)(param_1 + 0x13f8) = uVar7;
  pvVar5 = (void *)thunk_FUN_1804d5294(_Size);
  if (param_2 == 0) {
    *(void **)(param_1 + 0x13f4) = pvVar5;
  }
  else {
    uVar6 = 0;
    memset(pvVar5,0,_Size);
    *(void **)(param_1 + 0x13f4) = pvVar5;
    uVar7 = (ulonglong)(param_2 & 3);
    if (3 < param_2) {
      uVar6 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0x13f4) + uVar6 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13f4) + 8 + uVar6 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13f4) + 0x10 + uVar6 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13f4) + 0x18 + uVar6 * 8) = 0;
        uVar6 = uVar6 + 4;
      } while ((param_2 & 0xfffffffc) != uVar6);
    }
    for (; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x13f4) + uVar6 * 8) = 0;
      uVar6 = uVar6 + 1;
    }
    lVar8 = *(longlong *)(param_1 + 0x13f6);
    if (0x3f < lVar8 + 0x3fU) {
      lVar9 = 0;
      do {
        LOCK();
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x13f4) + lVar9);
        *(longlong *)(*(longlong *)(param_1 + 0x13f4) + lVar9) = 0;
        UNLOCK();
        if (lVar3 != 0) {
          __std_atomic_notify_all_direct();
        }
        lVar9 = lVar9 + 8;
      } while ((lVar8 + 0x3fU >> 6) * 8 != lVar9);
    }
  }
  param_1[0x13fa] = 0;
  param_1[0x13fb] = 0;
  *(ulonglong *)(param_1 + 0x13fc) = uVar10;
  *(ulonglong *)(param_1 + 0x13fe) = uVar10;
  pvVar5 = (void *)thunk_FUN_1804d5294(_Size_00);
  if (param_3 == 0) {
    *(void **)(param_1 + 0x13fa) = pvVar5;
  }
  else {
    uVar10 = 0;
    memset(pvVar5,0,_Size_00);
    *(void **)(param_1 + 0x13fa) = pvVar5;
    uVar7 = (ulonglong)(param_3 & 3);
    if (3 < param_3) {
      uVar10 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0x13fa) + uVar10 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13fa) + 8 + uVar10 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13fa) + 0x10 + uVar10 * 8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0x13fa) + 0x18 + uVar10 * 8) = 0;
        uVar10 = uVar10 + 4;
      } while ((param_3 & 0xfffffffc) != uVar10);
    }
    for (; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x13fa) + uVar10 * 8) = 0;
      uVar10 = uVar10 + 1;
    }
    lVar8 = *(longlong *)(param_1 + 0x13fc);
    if (0x3f < lVar8 + 0x3fU) {
      lVar9 = 0;
      do {
        LOCK();
        lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x13fa) + lVar9);
        *(longlong *)(*(longlong *)(param_1 + 0x13fa) + lVar9) = 0;
        UNLOCK();
        if (lVar3 != 0) {
          __std_atomic_notify_all_direct();
        }
        lVar9 = lVar9 + 8;
      } while ((lVar8 + 0x3fU >> 6) * 8 != lVar9);
    }
  }
  auVar12._0_12_ = ZEXT812(0);
  auVar12._12_4_ = 0;
  *(undefined1 (*) [32])(param_1 + 0x1416) = ZEXT1632(auVar12);
  *(undefined1 (*) [32])(param_1 + 0x1410) = ZEXT1632(auVar12);
  *(undefined1 (*) [32])(param_1 + 0x1408) = ZEXT1632(auVar12);
  *(undefined1 (*) [32])(param_1 + 0x1400) = ZEXT1632(auVar12);
  FUN_1802325e0();
  uVar7 = (ulonglong)(param_2 >> 1);
  if (*(ulonglong *)(param_1 + 0x1404) < uVar7) {
    lVar8 = thunk_FUN_1804d5294(uVar7 * 0x18);
    pvVar5 = *(void **)(param_1 + 0x1400);
    uVar10 = *(ulonglong *)(param_1 + 0x1402);
    if (uVar10 == 0) {
      if (pvVar5 != (void *)0x0) goto LAB_1802351cd;
    }
    else {
      if (uVar10 == 1) {
        uVar6 = 0;
      }
      else {
        lVar9 = 0;
        uVar6 = 0;
        do {
          *(undefined8 *)(lVar8 + 0x10 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x10);
          uVar4 = ((undefined8 *)((longlong)pvVar5 + lVar9))[1];
          *(undefined8 *)(lVar8 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9);
          ((undefined8 *)(lVar8 + lVar9))[1] = uVar4;
          puVar1 = (undefined8 *)((longlong)pvVar5 + lVar9 + 0x18);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)(lVar8 + 0x18 + lVar9);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          *(undefined8 *)(lVar8 + 0x28 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x28);
          uVar6 = uVar6 + 2;
          lVar9 = lVar9 + 0x30;
        } while ((uVar10 & 0xfffffffffffffffe) != uVar6);
      }
      if ((uVar10 & 1) != 0) {
        lVar9 = uVar6 * 0x18;
        *(undefined8 *)(lVar8 + 0x10 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x10);
        uVar4 = ((undefined8 *)((longlong)pvVar5 + lVar9))[1];
        *(undefined8 *)(lVar8 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9);
        ((undefined8 *)(lVar8 + lVar9))[1] = uVar4;
      }
LAB_1802351cd:
      free(pvVar5);
    }
    *(longlong *)(param_1 + 0x1400) = lVar8;
    *(ulonglong *)(param_1 + 0x1404) = uVar7;
  }
  if (*(ulonglong *)(param_1 + 0x140a) < uVar7) {
    lVar8 = thunk_FUN_1804d5294(uVar7 * 0x18);
    pvVar5 = *(void **)(param_1 + 0x1406);
    uVar10 = *(ulonglong *)(param_1 + 0x1408);
    if (uVar10 == 0) {
      if (pvVar5 != (void *)0x0) goto LAB_18023529d;
    }
    else {
      if (uVar10 == 1) {
        uVar6 = 0;
      }
      else {
        lVar9 = 0;
        uVar6 = 0;
        do {
          *(undefined8 *)(lVar8 + 0x10 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x10);
          uVar4 = ((undefined8 *)((longlong)pvVar5 + lVar9))[1];
          *(undefined8 *)(lVar8 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9);
          ((undefined8 *)(lVar8 + lVar9))[1] = uVar4;
          puVar1 = (undefined8 *)((longlong)pvVar5 + lVar9 + 0x18);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)(lVar8 + 0x18 + lVar9);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          *(undefined8 *)(lVar8 + 0x28 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x28);
          uVar6 = uVar6 + 2;
          lVar9 = lVar9 + 0x30;
        } while ((uVar10 & 0xfffffffffffffffe) != uVar6);
      }
      if ((uVar10 & 1) != 0) {
        lVar9 = uVar6 * 0x18;
        *(undefined8 *)(lVar8 + 0x10 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x10);
        uVar4 = ((undefined8 *)((longlong)pvVar5 + lVar9))[1];
        *(undefined8 *)(lVar8 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9);
        ((undefined8 *)(lVar8 + lVar9))[1] = uVar4;
      }
LAB_18023529d:
      free(pvVar5);
    }
    *(longlong *)(param_1 + 0x1406) = lVar8;
    *(ulonglong *)(param_1 + 0x140a) = uVar7;
  }
  if (*(ulonglong *)(param_1 + 0x1410) < uVar7) {
    lVar8 = thunk_FUN_1804d5294(uVar7 * 0x18);
    pvVar5 = *(void **)(param_1 + 0x140c);
    uVar10 = *(ulonglong *)(param_1 + 0x140e);
    if (uVar10 == 0) {
      if (pvVar5 != (void *)0x0) goto LAB_18023536d;
    }
    else {
      if (uVar10 == 1) {
        uVar6 = 0;
      }
      else {
        lVar9 = 0;
        uVar6 = 0;
        do {
          *(undefined8 *)(lVar8 + 0x10 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x10);
          uVar4 = ((undefined8 *)((longlong)pvVar5 + lVar9))[1];
          *(undefined8 *)(lVar8 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9);
          ((undefined8 *)(lVar8 + lVar9))[1] = uVar4;
          puVar1 = (undefined8 *)((longlong)pvVar5 + lVar9 + 0x18);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)(lVar8 + 0x18 + lVar9);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          *(undefined8 *)(lVar8 + 0x28 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x28);
          uVar6 = uVar6 + 2;
          lVar9 = lVar9 + 0x30;
        } while ((uVar10 & 0xfffffffffffffffe) != uVar6);
      }
      if ((uVar10 & 1) != 0) {
        lVar9 = uVar6 * 0x18;
        *(undefined8 *)(lVar8 + 0x10 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x10);
        uVar4 = ((undefined8 *)((longlong)pvVar5 + lVar9))[1];
        *(undefined8 *)(lVar8 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9);
        ((undefined8 *)(lVar8 + lVar9))[1] = uVar4;
      }
LAB_18023536d:
      free(pvVar5);
    }
    *(longlong *)(param_1 + 0x140c) = lVar8;
    *(ulonglong *)(param_1 + 0x1410) = uVar7;
  }
  if (*(ulonglong *)(param_1 + 0x1416) < uVar7) {
    lVar8 = thunk_FUN_1804d5294(uVar7 * 0x18);
    pvVar5 = *(void **)(param_1 + 0x1412);
    uVar10 = *(ulonglong *)(param_1 + 0x1414);
    if (uVar10 == 0) {
      if (pvVar5 != (void *)0x0) goto LAB_18023543d;
    }
    else {
      if (uVar10 == 1) {
        uVar6 = 0;
      }
      else {
        lVar9 = 0;
        uVar6 = 0;
        do {
          *(undefined8 *)(lVar8 + 0x10 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x10);
          uVar4 = ((undefined8 *)((longlong)pvVar5 + lVar9))[1];
          *(undefined8 *)(lVar8 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9);
          ((undefined8 *)(lVar8 + lVar9))[1] = uVar4;
          puVar1 = (undefined8 *)((longlong)pvVar5 + lVar9 + 0x18);
          uVar4 = puVar1[1];
          puVar2 = (undefined8 *)(lVar8 + 0x18 + lVar9);
          *puVar2 = *puVar1;
          puVar2[1] = uVar4;
          *(undefined8 *)(lVar8 + 0x28 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x28);
          uVar6 = uVar6 + 2;
          lVar9 = lVar9 + 0x30;
        } while ((uVar10 & 0xfffffffffffffffe) != uVar6);
      }
      if ((uVar10 & 1) != 0) {
        lVar9 = uVar6 * 0x18;
        *(undefined8 *)(lVar8 + 0x10 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x10);
        uVar4 = ((undefined8 *)((longlong)pvVar5 + lVar9))[1];
        *(undefined8 *)(lVar8 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9);
        ((undefined8 *)(lVar8 + lVar9))[1] = uVar4;
      }
LAB_18023543d:
      free(pvVar5);
    }
    *(longlong *)(param_1 + 0x1412) = lVar8;
    *(ulonglong *)(param_1 + 0x1416) = uVar7;
  }
  uVar7 = (ulonglong)(param_3 >> 1);
  if (uVar7 <= *(ulonglong *)(param_1 + 0x141c)) {
    return;
  }
  lVar8 = thunk_FUN_1804d5294(uVar7 * 0x18);
  pvVar5 = *(void **)(param_1 + 0x1418);
  uVar10 = *(ulonglong *)(param_1 + 0x141a);
  if (uVar10 == 0) {
    if (pvVar5 == (void *)0x0) goto LAB_180235516;
  }
  else {
    if (uVar10 == 1) {
      uVar6 = 0;
    }
    else {
      lVar9 = 0;
      uVar6 = 0;
      do {
        *(undefined8 *)(lVar8 + 0x10 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x10);
        uVar4 = ((undefined8 *)((longlong)pvVar5 + lVar9))[1];
        *(undefined8 *)(lVar8 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9);
        ((undefined8 *)(lVar8 + lVar9))[1] = uVar4;
        puVar1 = (undefined8 *)((longlong)pvVar5 + lVar9 + 0x18);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar8 + 0x18 + lVar9);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        *(undefined8 *)(lVar8 + 0x28 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x28);
        uVar6 = uVar6 + 2;
        lVar9 = lVar9 + 0x30;
      } while ((uVar10 & 0xfffffffffffffffe) != uVar6);
    }
    if ((uVar10 & 1) != 0) {
      lVar9 = uVar6 * 0x18;
      *(undefined8 *)(lVar8 + 0x10 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9 + 0x10);
      uVar4 = ((undefined8 *)((longlong)pvVar5 + lVar9))[1];
      *(undefined8 *)(lVar8 + lVar9) = *(undefined8 *)((longlong)pvVar5 + lVar9);
      ((undefined8 *)(lVar8 + lVar9))[1] = uVar4;
    }
  }
  free(pvVar5);
LAB_180235516:
  *(longlong *)(param_1 + 0x1418) = lVar8;
  *(ulonglong *)(param_1 + 0x141c) = uVar7;
  return;
}



// ===== vkGetPhysicalDeviceProperties2 @ 1804d9460 =====

void vkGetPhysicalDeviceProperties2(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkGetPhysicalDeviceProperties2();
  return;
}



// ===== operator<< @ EXTERNAL:000000f5 =====
// decompile failed

// ===== FUN_1800a4c60 @ 1800a4c60 =====

basic_ostream<char,std::char_traits<char>_> *
FUN_1800a4c60(basic_ostream<char,std::char_traits<char>_> *param_1)

{
  char cVar1;
  
  cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                    ((basic_ios<char,std::char_traits<char>_> *)
                     (param_1 + *(int *)(*(longlong *)param_1 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put(param_1,cVar1);
  std::basic_ostream<char,std::char_traits<char>_>::flush(param_1);
  return param_1;
}



// ===== vkEnumerateInstanceLayerProperties @ 1804d9390 =====

void vkEnumerateInstanceLayerProperties(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9390. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkEnumerateInstanceLayerProperties();
  return;
}



// ===== vkGetInstanceProcAddr @ 1804d9410 =====

void vkGetInstanceProcAddr(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9410. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkGetInstanceProcAddr();
  return;
}



// ===== __chkstk @ 1804d54c0 =====

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __chkstk
   
   Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2012 */

void __chkstk(void)

{
  undefined1 *in_RAX;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_res8 [32];
  
  puVar1 = local_res8 + -(longlong)in_RAX;
  if (local_res8 < in_RAX) {
    puVar1 = (undefined1 *)0x0;
  }
  if (puVar1 < StackLimit) {
    puVar2 = StackLimit;
    do {
      puVar2 = puVar2 + -0x1000;
      *puVar2 = 0;
    } while ((undefined1 *)((ulonglong)puVar1 & 0xfffffffffffff000) != puVar2);
  }
  return;
}



// ===== vkCreateInstance @ 1804d9200 =====

void vkCreateInstance(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkCreateInstance();
  return;
}



// ===== strcmp @ 1804d9de0 =====

int __cdecl strcmp(char *_Str1,char *_Str2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001804d9de0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = strcmp(_Str1,_Str2);
  return iVar1;
}



// ===== FUN_1800a4970 @ 1800a4970 =====

basic_ostream<char,std::char_traits<char>_> *
FUN_1800a4970(basic_ostream<char,std::char_traits<char>_> *param_1,char param_2)

{
  longlong *plVar1;
  basic_ostream<char,std::char_traits<char>_> *this;
  bool bVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  uint local_34;
  
  lVar5 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  plVar1 = *(longlong **)(param_1 + lVar5 + 0x48);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1);
    lVar5 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  }
  bVar2 = std::ios_base::good((ios_base *)(param_1 + lVar5));
  if (!bVar2) {
    local_34 = 0;
    goto LAB_1800a49f6;
  }
  this = *(basic_ostream<char,std::char_traits<char>_> **)
          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x50);
  if (this != (basic_ostream<char,std::char_traits<char>_> *)0x0 && this != param_1) {
    std::basic_ostream<char,std::char_traits<char>_>::flush(this);
    bVar2 = std::ios_base::good((ios_base *)(param_1 + *(int *)(*(longlong *)param_1 + 4)));
    local_34 = 0;
    if (!bVar2) goto LAB_1800a49f6;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  lVar5 = 1;
  if (1 < *(longlong *)(param_1 + lVar4 + 0x28)) {
    lVar5 = *(longlong *)(param_1 + lVar4 + 0x28);
  }
  lVar5 = lVar5 + -1;
  if ((*(uint *)(param_1 + lVar4 + 0x18) & 0x1c0) == 0x40) {
LAB_1800a4b1f:
    iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                      (*(basic_streambuf<char,std::char_traits<char>_> **)(param_1 + lVar4 + 0x48),
                       param_2);
    local_34 = (uint)(iVar3 == -1) << 2;
  }
  else {
    local_34 = 0;
    lVar4 = lVar5;
    do {
      lVar5 = lVar4;
      if (lVar4 == 0) break;
      iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                        (*(basic_streambuf<char,std::char_traits<char>_> **)
                          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48),
                         (char)param_1[(longlong)*(int *)(*(longlong *)param_1 + 4) + 0x58]);
      local_34 = (uint)(iVar3 == -1) << 2;
      lVar5 = lVar4 + -1;
      lVar4 = lVar4 + -1;
    } while (iVar3 != -1);
    if (local_34 == 0) {
      lVar4 = (longlong)*(int *)(*(longlong *)param_1 + 4);
      goto LAB_1800a4b1f;
    }
  }
  if (local_34 == 0) {
    do {
      if (lVar5 < 1) break;
      iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                        (*(basic_streambuf<char,std::char_traits<char>_> **)
                          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48),
                         (char)param_1[(longlong)*(int *)(*(longlong *)param_1 + 4) + 0x58]);
      local_34 = (uint)(iVar3 == -1) << 2;
      lVar5 = lVar5 + -1;
    } while (iVar3 != -1);
  }
LAB_1800a49f6:
  *(undefined8 *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x28) = 0;
  std::basic_ios<char,std::char_traits<char>_>::clear
            ((basic_ios<char,std::char_traits<char>_> *)
             (param_1 + *(int *)(*(longlong *)param_1 + 4)),
             local_34 | *(uint *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x10),
             false);
  iVar3 = std::uncaught_exceptions();
  if (iVar3 == 0) {
    std::basic_ostream<char,std::char_traits<char>_>::_Osfx(param_1);
  }
  if (*(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) !=
      (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) +
                0x10))();
  }
  return param_1;
}


