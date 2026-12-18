=== FUN_1801ace70 @ 1801ace70  (size 5093) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1801ace70(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong *puVar4;
  undefined8 *puVar5;
  byte bVar6;
  undefined1 auVar7 [16];
  char cVar8;
  uint uVar9;
  basic_ostream<char,std::char_traits<char>_> *pbVar10;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  undefined1 auVar16 [16];
  undefined1 extraout_var [56];
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 auVar25 [64];
  undefined1 auVar26 [64];
  undefined1 auVar27 [64];
  undefined2 local_140;
  undefined1 local_13e;
  undefined8 local_120;
  undefined8 local_118;
  undefined4 local_110;
  longlong local_108;
  uint *local_100;
  longlong local_f8;
  longlong local_f0;
  longlong local_e8;
  longlong local_e0;
  longlong local_d8;
  longlong local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  longlong local_b0;
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  ulonglong local_88;
  undefined4 local_80;
  longlong local_78;
  undefined8 local_70;

  local_70 = 0xfffffffffffffffe;
  FUN_180287d00();
  *(undefined2 *)(param_1 + 0x191c70) = 0;
  *(undefined8 *)(param_1 + 0x191c78) = 0;
  *(undefined1 *)(param_1 + 0x191c80) = 0;
  *(undefined8 *)(param_1 + 0x191c84) = 0;
  *(undefined2 *)(param_1 + 0x191c8c) = 0x100;
  uVar12 = DAT_1804e16a0;
  *(ulonglong *)(param_1 + 0x191c90) = DAT_1804e16a0;
  uVar19 = _UNK_1804f3238;
  uVar18 = _UNK_1804f3230;
  uVar17 = _UNK_1804f3228;
  *(undefined8 *)(param_1 + 0x191c98) = _DAT_1804f3220;
  *(undefined8 *)(param_1 + 0x191ca0) = uVar17;
  *(undefined8 *)(param_1 + 0x191ca8) = uVar18;
  *(undefined8 *)(param_1 + 0x191cb0) = uVar19;
  uVar19 = _UNK_1804f3258;
  uVar18 = _UNK_1804f3250;
  uVar17 = _UNK_1804f3248;
  *(undefined8 *)(param_1 + 0x191cb8) = _DAT_1804f3240;
  *(undefined8 *)(param_1 + 0x191cc0) = uVar17;
  *(undefined8 *)(param_1 + 0x191cc8) = uVar18;
  *(undefined8 *)(param_1 + 0x191cd0) = uVar19;
  *(undefined8 *)(param_1 + 0x1f5d08) = 0;
  *(undefined8 *)(param_1 + 0x1f5d30) = 0;
  *(undefined4 *)(param_1 + 0x1f5d38) = 0;
  *(undefined8 *)(param_1 + 0x1f5d48) = 0;
  *(undefined8 *)(param_1 + 0x1f5d50) = 0;
  *(undefined8 *)(param_1 + 0x1f5d58) = 0;
  *(undefined8 *)(param_1 + 0x1f5d60) = 0;
  *(undefined8 *)(param_1 + 0x1f5d68) = 0;
  *(undefined8 *)(param_1 + 0x1f5d70) = 0;
  *(undefined8 *)(param_1 + 0x1f5d78) = 0;
  *(undefined8 *)(param_1 + 0x1f5d80) = 0;
  auVar27 = ZEXT864(uVar12);
  memset((void *)(param_1 + 0x191cd8),0,0x64010);
  *(undefined8 *)(param_1 + 0x1f5d88) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1f5d40) = 2;
  *(undefined1 *)(param_1 + 0x1f5d90) = 0;
  *(undefined8 *)(param_1 + 0x259dc8) = 0;
  *(undefined8 *)(param_1 + 0x259df0) = 0;
  *(undefined4 *)(param_1 + 0x259df8) = 0;
  *(undefined8 *)(param_1 + 0x259e08) = 0;
  *(undefined8 *)(param_1 + 0x259e10) = 0;
  *(undefined8 *)(param_1 + 0x259e18) = 0;
  *(undefined8 *)(param_1 + 0x259e20) = 0;
  *(undefined8 *)(param_1 + 0x259e28) = 0;
  *(undefined8 *)(param_1 + 0x259e30) = 0;
  *(undefined8 *)(param_1 + 0x259e38) = 0;
  *(undefined8 *)(param_1 + 0x259e40) = 0;
  auVar27 = ZEXT1664(auVar27._0_16_);
  memset((void *)(param_1 + 0x1f5d98),0,0x64010);
  *(undefined8 *)(param_1 + 0x259e48) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x259e00) = 2;
  *(undefined1 *)(param_1 + 0x259e50) = 0;
  *(undefined8 *)(param_1 + 0x259e78) = 0;
  *(undefined8 *)(param_1 + 0x259ea0) = 0;
  *(undefined ***)(param_1 + 0x191c68) = plasma::world_map_navigation_widget::vftable;
  *(undefined8 *)(param_1 + 0x259eb0) = 0;
  *(undefined8 *)(param_1 + 0x259eb8) = 0;
  *(undefined8 *)(param_1 + 0x259ec0) = 0;
  *(undefined8 *)(param_1 + 0x259ec8) = 0;
  *(undefined8 *)(param_1 + 0x259ed0) = 0;
  *(undefined8 *)(param_1 + 0x259ed8) = 0;
  *(undefined8 *)(param_1 + 0x259ee0) = 0;
  *(undefined8 *)(param_1 + 0x259ee8) = 0;
  *(undefined4 *)(param_1 + 0x259ef0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x259ea8) = 2;
  *(undefined8 *)(param_1 + 0x259ef4) = 0;
  *(undefined8 *)(param_1 + 0x259efc) = 0;
  *(undefined8 *)(param_1 + 0x259f04) = 0;
  *(undefined8 *)(param_1 + 0x259f0c) = 0;
  *(undefined8 *)(param_1 + 0x259f14) = 0;
  *(undefined8 *)(param_1 + 0x259f1c) = 0;
  *(undefined8 *)(param_1 + 0x259f24) = 0;
  *(undefined8 *)(param_1 + 0x259f2c) = 0;
  *(undefined8 *)(param_1 + 0x259f34) = 0;
  *(undefined8 *)(param_1 + 0x259f3c) = 0;
  *(undefined8 *)(param_1 + 0x259f44) = 0;
  *(undefined8 *)(param_1 + 0x259f4c) = 0;
  *(undefined8 *)(param_1 + 0x259f54) = 0;
  *(undefined8 *)(param_1 + 0x259f5c) = 0;
  *(undefined8 *)(param_1 + 0x259f64) = 0;
  *(undefined8 *)(param_1 + 0x259f6c) = 0;
  *(undefined8 *)(param_1 + 0x259f74) = 0;
  *(undefined8 *)(param_1 + 0x259f7c) = 0;
  *(undefined8 *)(param_1 + 0x259f84) = 0;
  *(undefined8 *)(param_1 + 0x259f8c) = 0;
  *(undefined8 *)(param_1 + 0x259f94) = 0;
  *(undefined8 *)(param_1 + 0x259f9c) = 0;
  *(undefined8 *)(param_1 + 0x259fa4) = 0;
  *(undefined8 *)(param_1 + 0x259fac) = 0;
  *(undefined8 *)(param_1 + 0x259fb0) = 0;
  *(undefined8 *)(param_1 + 0x259fb8) = 0;
  *(undefined8 *)(param_1 + 0x259fc0) = 0;
  *(undefined8 *)(param_1 + 0x259fc8) = 0;
  *(undefined4 *)(param_1 + 0x259fd0) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x259fd4) = 0;
  local_f8 = param_1 + 0x259fd8;
  auVar27 = ZEXT1664(auVar27._0_16_);
  local_78 = param_1;
  FUN_180260950();
  FUN_1802e45e0(local_78 + 0x3ea580);
  local_f0 = local_78 + 0x4b2a08;
  FUN_1802deb90();
  local_e8 = local_78 + 0x57ad78;
  FUN_1802a3a20();
  local_e0 = local_78 + 0x643878;
  FUN_1802af920();
  FUN_18025c940(local_78 + 0x7fc0a0);
  FUN_180259cd0(local_78 + 0x8c4370);
  FUN_1802d1f40(local_78 + 0x98c5d0);
  local_d8 = local_78 + 0xa54818;
  FUN_1802d2ee0();
  FUN_1802d5ba0(local_78 + 0xc490c8);
  FUN_1802d9800(local_78 + 0xd11428);
  FUN_180259410(local_78 + 0xdd9748);
  FUN_180259410(local_78 + 0xea1998);
  local_88 = (ulonglong)DAT_1804e7cc0;
  local_80 = 0x41c80000;
  local_13e = 0;
  local_140 = 0x5048;
  local_120 = 2;
  FUN_180252b20(local_78 + 0xf69be8,0x50,0x11,&local_140,&local_88);
  local_88 = DAT_1804f7520;
  local_80 = 0x43340000;
  local_118 = DAT_1804f7530;
  local_110 = 0x43340000;
  local_13e = 0;
  local_140 = 0x504d;
  local_120 = 2;
  FUN_18025fd90(local_78 + 0x1031e70,0x50,0x11,&local_140,&local_118,&local_88);
  lVar13 = local_78;
  *(undefined2 *)(local_78 + 0x10fa110) = 0;
  *(undefined8 *)(local_78 + 0x10fa118) = 0;
  *(undefined1 *)(local_78 + 0x10fa120) = 0;
  *(undefined8 *)(local_78 + 0x10fa124) = 0;
  *(undefined2 *)(local_78 + 0x10fa12c) = 0x100;
  *(longlong *)(local_78 + 0x10fa130) = auVar27._0_8_;
  uVar19 = _UNK_1804f3238;
  uVar18 = _UNK_1804f3230;
  uVar17 = _UNK_1804f3228;
  *(undefined8 *)(local_78 + 0x10fa138) = _DAT_1804f3220;
  *(undefined8 *)(local_78 + 0x10fa140) = uVar17;
  *(undefined8 *)(local_78 + 0x10fa148) = uVar18;
  *(undefined8 *)(local_78 + 0x10fa150) = uVar19;
  uVar19 = _UNK_1804f3258;
  uVar18 = _UNK_1804f3250;
  uVar17 = _UNK_1804f3248;
  *(undefined8 *)(local_78 + 0x10fa158) = _DAT_1804f3240;
  *(undefined8 *)(local_78 + 0x10fa160) = uVar17;
  *(undefined8 *)(local_78 + 0x10fa168) = uVar18;
  *(undefined8 *)(local_78 + 0x10fa170) = uVar19;
  *(undefined8 *)(local_78 + 0x115e1a8) = 0;
  *(undefined8 *)(local_78 + 0x115e1d0) = 0;
  *(undefined4 *)(local_78 + 0x115e1d8) = 0;
  *(undefined1 (*) [32])(local_78 + 0x115e1e8) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(local_78 + 0x115e208) = ZEXT832(0) << 0x20;
  auVar27 = ZEXT1664(auVar27._0_16_);
  memset((void *)(local_78 + 0x10fa178),0,0x64010);
  *(undefined8 *)(lVar13 + 0x115e228) = 0xffffffff;
  *(undefined4 *)(lVar13 + 0x115e1e0) = 2;
  *(undefined1 *)(lVar13 + 0x115e230) = 0;
  *(undefined8 *)(lVar13 + 0x11c2268) = 0;
  *(undefined8 *)(lVar13 + 0x11c2290) = 0;
  *(undefined4 *)(lVar13 + 0x11c2298) = 0;
  *(undefined1 (*) [32])(lVar13 + 0x11c22a8) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(lVar13 + 0x11c22c8) = ZEXT1232(ZEXT812(0));
  auVar27 = ZEXT1664(auVar27._0_16_);
  memset((void *)(lVar13 + 0x115e238),0,0x64010);
  *(undefined8 *)(lVar13 + 0x11c22e8) = 0xffffffff;
  *(undefined4 *)(lVar13 + 0x11c22a0) = 2;
  *(undefined1 *)(lVar13 + 0x11c22f0) = 0;
  *(undefined8 *)(lVar13 + 0x11c2318) = 0;
  *(undefined8 *)(lVar13 + 0x11c2340) = 0;
  *(undefined ***)(lVar13 + 0x10fa108) = plasma::mini_bar_widget::vftable;
  auVar7 = _DAT_1804f7540;
  *(undefined1 (*) [16])(lVar13 + 0x11c2348) = _DAT_1804f7540;
  *(undefined1 *)(lVar13 + 0x11c2358) = 0;
  auVar16._0_12_ = ZEXT812(0);
  auVar16._12_4_ = 0;
  *(undefined1 (*) [32])(lVar13 + 0x11c2360) = ZEXT1632(auVar16);
  *(undefined1 (*) [32])(lVar13 + 0x11c2380) = ZEXT1632(auVar16);
  *(undefined1 (*) [32])(lVar13 + 0x11c2390) = ZEXT1632(auVar16);
  *(undefined8 *)(lVar13 + 0x11c23b0) = 0xffffffffffffffff;
  *(undefined8 *)(lVar13 + 0x11c23b8) = 0;
  *(undefined1 *)(lVar13 + 0x11c23c0) = 0;
  *(undefined2 *)(lVar13 + 0x11c23d0) = 0;
  *(undefined8 *)(lVar13 + 0x11c23d8) = 0;
  *(undefined1 *)(lVar13 + 0x11c23e0) = 0;
  *(undefined8 *)(lVar13 + 0x11c23e4) = 0;
  *(undefined2 *)(lVar13 + 0x11c23ec) = 0x100;
  *(longlong *)(lVar13 + 0x11c23f0) = auVar27._0_8_;
  uVar19 = _UNK_1804f3238;
  uVar18 = _UNK_1804f3230;
  uVar17 = _UNK_1804f3228;
  *(undefined8 *)(lVar13 + 0x11c23f8) = _DAT_1804f3220;
  *(undefined8 *)(lVar13 + 0x11c2400) = uVar17;
  *(undefined8 *)(lVar13 + 0x11c2408) = uVar18;
  *(undefined8 *)(lVar13 + 0x11c2410) = uVar19;
  uVar19 = _UNK_1804f3258;
  uVar18 = _UNK_1804f3250;
  uVar17 = _UNK_1804f3248;
  *(undefined8 *)(lVar13 + 0x11c2418) = _DAT_1804f3240;
  *(undefined8 *)(lVar13 + 0x11c2420) = uVar17;
  *(undefined8 *)(lVar13 + 0x11c2428) = uVar18;
  *(undefined8 *)(lVar13 + 0x11c2430) = uVar19;
  *(undefined8 *)(lVar13 + 0x1226468) = 0;
  *(undefined8 *)(lVar13 + 0x1226490) = 0;
  *(undefined4 *)(lVar13 + 0x1226498) = 0;
  *(undefined8 *)(lVar13 + 0x12264a8) = 0;
  *(undefined8 *)(lVar13 + 0x12264b0) = 0;
  *(undefined8 *)(lVar13 + 0x12264b8) = 0;
  *(undefined8 *)(lVar13 + 0x12264c0) = 0;
  *(undefined8 *)(lVar13 + 0x12264c8) = 0;
  *(undefined8 *)(lVar13 + 0x12264d0) = 0;
  *(undefined8 *)(lVar13 + 0x12264d8) = 0;
  *(undefined8 *)(lVar13 + 0x12264e0) = 0;
  auVar27 = ZEXT1664(auVar27._0_16_);
  auVar25 = ZEXT1664(auVar7);
  memset((void *)(lVar13 + 0x11c2438),0,0x64010);
  *(undefined8 *)(lVar13 + 0x12264e8) = 0xffffffff;
  *(undefined4 *)(lVar13 + 0x12264a0) = 2;
  *(undefined1 *)(lVar13 + 0x12264f0) = 0;
  *(undefined8 *)(lVar13 + 0x128a528) = 0;
  *(undefined8 *)(lVar13 + 0x128a550) = 0;
  *(undefined4 *)(lVar13 + 0x128a558) = 0;
  *(undefined8 *)(lVar13 + 0x128a568) = 0;
  *(undefined8 *)(lVar13 + 0x128a570) = 0;
  *(undefined8 *)(lVar13 + 0x128a578) = 0;
  *(undefined8 *)(lVar13 + 0x128a580) = 0;
  *(undefined8 *)(lVar13 + 0x128a588) = 0;
  *(undefined8 *)(lVar13 + 0x128a590) = 0;
  *(undefined8 *)(lVar13 + 0x128a598) = 0;
  *(undefined8 *)(lVar13 + 0x128a5a0) = 0;
  auVar27 = ZEXT1664(auVar27._0_16_);
  auVar26 = ZEXT1664(auVar25._0_16_);
  memset((void *)(lVar13 + 0x12264f8),0,0x64010);
  *(undefined8 *)(lVar13 + 0x128a5a8) = 0xffffffff;
  *(undefined4 *)(lVar13 + 0x128a560) = 2;
  *(undefined1 *)(lVar13 + 0x128a5b0) = 0;
  *(undefined8 *)(lVar13 + 0x128a5d8) = 0;
  *(undefined8 *)(lVar13 + 0x128a600) = 0;
  *(undefined ***)(lVar13 + 0x11c23c8) = plasma::mini_bar_widget::vftable;
  *(undefined1 (*) [16])(lVar13 + 0x128a608) = auVar26._0_16_;
  *(undefined1 *)(lVar13 + 0x128a618) = 0;
  *(undefined8 *)(lVar13 + 0x128a620) = 0;
  *(undefined8 *)(lVar13 + 0x128a628) = 0;
  *(undefined8 *)(lVar13 + 0x128a630) = 0;
  *(undefined8 *)(lVar13 + 0x128a638) = 0;
  *(undefined8 *)(lVar13 + 0x128a640) = 0;
  *(undefined8 *)(lVar13 + 0x128a648) = 0;
  *(undefined8 *)(lVar13 + 0x128a650) = 0;
  *(undefined8 *)(lVar13 + 0x128a658) = 0;
  *(undefined8 *)(lVar13 + 0x128a650) = 0;
  *(undefined8 *)(lVar13 + 0x128a658) = 0;
  *(undefined8 *)(lVar13 + 0x128a660) = 0;
  *(undefined8 *)(lVar13 + 0x128a668) = 0;
  *(undefined8 *)(lVar13 + 0x128a670) = 0xffffffffffffffff;
  *(undefined8 *)(lVar13 + 0x128a678) = 0;
  *(undefined1 *)(lVar13 + 0x128a680) = 0;
  auVar25 = ZEXT1664(auVar27._0_16_);
  auVar26 = ZEXT1664(auVar26._0_16_);
  auVar27._0_8_ = FUN_180256f00(lVar13 + 0x128a688);
  lVar1 = local_78;
  auVar27._8_56_ = extraout_var;
  lVar13 = local_78 + 0x10fa108;
  local_108 = local_78 + 0x11c23c8;
  local_100 = (uint *)(local_78 + 0x14e3210);
  auVar7 = vpcmpeqd_avx(auVar27._0_16_,auVar27._0_16_);
  *(undefined1 (*) [16])(local_78 + 0x14e3210) = auVar7;
  lVar15 = 0x15ab4d8;
  uVar17 = _DAT_1804f3220;
  uVar18 = _UNK_1804f3228;
  uVar19 = _UNK_1804f3230;
  uVar20 = _UNK_1804f3238;
  uVar21 = _DAT_1804f3240;
  uVar22 = _UNK_1804f3248;
  uVar23 = _UNK_1804f3250;
  uVar24 = _UNK_1804f3258;
  do {
    *(undefined2 *)(lVar1 + -0xc82b0 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xc82a8 + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0xc82a0 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xc829c + lVar15) = 0;
    *(undefined2 *)(lVar1 + -0xc8294 + lVar15) = 0;
    *(longlong *)(lVar1 + -0xc8290 + lVar15) = auVar25._0_8_;
    puVar5 = (undefined8 *)(lVar1 + -0xc8288 + lVar15);
    *puVar5 = uVar17;
    puVar5[1] = uVar18;
    puVar5[2] = uVar19;
    puVar5[3] = uVar20;
    puVar5 = (undefined8 *)(lVar1 + -0xc8268 + lVar15);
    *puVar5 = uVar21;
    puVar5[1] = uVar22;
    puVar5[2] = uVar23;
    puVar5[3] = uVar24;
    *(undefined8 *)(lVar1 + -0x64218 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x641f0 + lVar15) = 0;
    *(undefined4 *)(lVar1 + -0x641e8 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x641d8 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x641b8 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    auVar27 = ZEXT1664(auVar25._0_16_);
    auVar26 = ZEXT1664(auVar26._0_16_);
    memset((void *)(lVar1 + -0xc8248 + lVar15),0,0x64010);
    *(undefined8 *)(lVar1 + -0x64198 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x641e0 + lVar15) = 2;
    *(undefined1 *)(lVar1 + -410000 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x158 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x130 + lVar15) = 0;
    *(undefined4 *)(lVar1 + -0x128 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x118 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0xf8 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    auVar25 = ZEXT1664(auVar27._0_16_);
    auVar26 = ZEXT1664(auVar26._0_16_);
    memset((void *)(lVar1 + lVar15 + -0x64188),0,0x64010);
    uVar24 = _UNK_1804f3258;
    uVar23 = _UNK_1804f3250;
    uVar22 = _UNK_1804f3248;
    uVar21 = _DAT_1804f3240;
    uVar20 = _UNK_1804f3238;
    uVar19 = _UNK_1804f3230;
    uVar18 = _UNK_1804f3228;
    uVar17 = _DAT_1804f3220;
    *(undefined8 *)(lVar1 + -0xd8 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x120 + lVar15) = 2;
    *(undefined1 *)(lVar1 + -0xd0 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xa8 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x80 + lVar15) = 0;
    *(undefined ***)(lVar1 + -0xc82b8 + lVar15) = plasma::mini_bar_widget::vftable;
    *(undefined1 (*) [16])(lVar1 + -0x78 + lVar15) = auVar26._0_16_;
    *(undefined1 *)(lVar1 + -0x68 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x60 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x40 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x30 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined8 *)(lVar1 + -0x10 + lVar15) = 0xffffffffffffffff;
    *(undefined8 *)(lVar1 + -8 + lVar15) = 0;
    *(undefined1 *)(lVar1 + lVar15) = 0;
    lVar15 = lVar15 + 0xc82c0;
  } while (lVar15 != 0x2eb0cd8);
  lVar15 = 0x2eb0de0;
  auVar27 = ZEXT1664(_DAT_1804f7550);
  do {
    *(undefined2 *)(lVar1 + -0xc83b8 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xc83b0 + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0xc83a8 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xc83a4 + lVar15) = 0;
    *(undefined2 *)(lVar1 + -0xc839c + lVar15) = 0;
    *(longlong *)(lVar1 + -0xc8398 + lVar15) = auVar25._0_8_;
    puVar5 = (undefined8 *)(lVar1 + -0xc8390 + lVar15);
    *puVar5 = uVar17;
    puVar5[1] = uVar18;
    puVar5[2] = uVar19;
    puVar5[3] = uVar20;
    puVar5 = (undefined8 *)(lVar1 + -0xc8370 + lVar15);
    *puVar5 = uVar21;
    puVar5[1] = uVar22;
    puVar5[2] = uVar23;
    puVar5[3] = uVar24;
    *(undefined8 *)(lVar1 + -0x64320 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x642f8 + lVar15) = 0;
    *(undefined4 *)(lVar1 + -0x642f0 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x642e0 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x642c0 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    auVar25 = ZEXT1664(auVar25._0_16_);
    auVar26 = ZEXT1664(auVar27._0_16_);
    memset((void *)(lVar1 + lVar15 + -0xc3480),0,0x5b140);
    *(undefined8 *)(lVar1 + -0x642a0 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x642e8 + lVar15) = 2;
    *(undefined1 *)(lVar1 + -0x64298 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x260 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x238 + lVar15) = 0;
    *(undefined4 *)(lVar1 + -0x230 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x220 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x200 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    auVar27 = ZEXT1664(auVar25._0_16_);
    auVar26 = ZEXT1664(auVar26._0_16_);
    memset((void *)(lVar1 + lVar15 + -0x64290),0,0x64010);
    *(undefined8 *)(lVar1 + -0x1e0 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x228 + lVar15) = 2;
    *(undefined1 *)(lVar1 + -0x1d8 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x1b0 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x188 + lVar15) = 0;
    *(undefined ***)(lVar1 + -0xc83c0 + lVar15) = plasma::player_nameplate_widget::vftable;
    puVar5 = (undefined8 *)(lVar1 + -0x178 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x158 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined4 *)(lVar1 + -0x138 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x180 + lVar15) = 2;
    *(undefined8 *)(lVar1 + -0x134 + lVar15) = 0x200000000;
    puVar5 = (undefined8 *)(lVar1 + -0x128 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x108 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined8 *)(lVar1 + -0xe8 + lVar15) = 0xffffffff;
    *(undefined1 *)(lVar1 + -0xb8 + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0x8c + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0x60 + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0x5c + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x58 + lVar15) = 1;
    *(undefined4 *)(lVar1 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x22 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x30 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x50 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined1 (*) [16])(lVar1 + -0xc8350 + lVar15) = auVar26._0_16_;
    auVar25 = ZEXT1664(auVar27._0_16_);
    auVar27 = ZEXT1664(auVar26._0_16_);
    memset((void *)(lVar1 + lVar15 + -0xc8340),0,0x4ec0);
    memset((void *)(lVar1 + lVar15 + -0x68340),0,0x4000);
    lVar15 = lVar15 + 0xc83c8;
    uVar17 = _DAT_1804f3220;
    uVar18 = _UNK_1804f3228;
    uVar19 = _UNK_1804f3230;
    uVar20 = _UNK_1804f3238;
    uVar21 = _DAT_1804f3240;
    uVar22 = _UNK_1804f3248;
    uVar23 = _UNK_1804f3250;
    uVar24 = _UNK_1804f3258;
  } while (lVar15 != 0x47b86e0);
  local_d0 = lVar1 + 0x46f0340;
  FUN_1801d0f20();
  lVar1 = local_78 + 0x47fca00;
  FUN_1801d2510(lVar1,&DAT_1805801dc);
  FUN_1801d2510(local_78 + 0x4860c70,&DAT_1805801dc);
  lVar15 = local_78;
  *(undefined8 *)(local_78 + 0x48c4f08) = 0;
  *(undefined8 *)(local_78 + 0x48c4f10) = 0;
  *(undefined8 *)(local_78 + 0x48c4f18) = 0;
  *(undefined8 *)(local_78 + 0x48c4f20) = 0;
  *(undefined8 *)(local_78 + 0x48c4ee8) = 0;
  *(undefined8 *)(local_78 + 0x48c4ef0) = 0;
  *(undefined8 *)(local_78 + 0x48c4ef8) = 0;
  *(undefined8 *)(local_78 + 0x48c4f00) = 0;
  *(undefined4 *)(local_78 + 0x48c4f28) = 0xffffffff;
  *(undefined4 *)(local_78 + 0x48c4ee0) = 2;
  *(undefined8 *)(local_78 + 0x48c4f2c) = 0x200000000;
  *(undefined8 *)(local_78 + 0x48c4f38) = 0;
  *(undefined8 *)(local_78 + 0x48c4f40) = 0;
  *(undefined8 *)(local_78 + 0x48c4f48) = 0;
  *(undefined8 *)(local_78 + 0x48c4f50) = 0;
  *(undefined8 *)(local_78 + 0x48c4f58) = 0;
  *(undefined8 *)(local_78 + 0x48c4f60) = 0;
  *(undefined8 *)(local_78 + 0x48c4f68) = 0;
  *(undefined8 *)(local_78 + 0x48c4f70) = 0;
  *(undefined8 *)(local_78 + 0x48c4f78) = 0xffffffff;
  *(undefined1 *)(local_78 + 0x48c509c) = 0;
  *(undefined1 *)(local_78 + 0x48c51bc) = 0;
  *(undefined1 *)(local_78 + 0x48c52dc) = 0;
  *(undefined1 *)(local_78 + 0x48c52e0) = 0;
  *(undefined8 *)(local_78 + 0x48c52e8) = 1;
  *(undefined8 *)(local_78 + 0x48c52f0) = 0;
  *(undefined8 *)(local_78 + 0x48c52f8) = 0;
  *(undefined8 *)(local_78 + 0x48c5300) = 0;
  *(undefined8 *)(local_78 + 0x48c5308) = 0;
  *(undefined8 *)(local_78 + 0x48c5310) = 0;
  *(undefined8 *)(local_78 + 0x48c5318) = 0;
  *(undefined8 *)(local_78 + 0x48c5320) = 0;
  *(undefined8 *)(local_78 + 0x48c5328) = 0;
  *(undefined8 *)(local_78 + 0x48c5330) = 0;
  *(undefined8 *)(local_78 + 0x48c5338) = 0;
  *(undefined8 *)(local_78 + 0x48c5340) = 0;
  *(undefined8 *)(local_78 + 0x48c5348) = 0;
  *(undefined8 *)(local_78 + 0x48c5350) = 0;
  *(undefined8 *)(local_78 + 0x48c5358) = 0;
  *(undefined8 *)(local_78 + 0x48c5360) = 0;
  *(undefined8 *)(local_78 + 0x48c5368) = 0;
  *(undefined8 *)(local_78 + 0x48c5370) = 0;
  *(undefined8 *)(local_78 + 0x48c5378) = 0;
  *(undefined8 *)(local_78 + 0x48c5380) = 0;
  *(undefined8 *)(local_78 + 0x48c5388) = 0;
  *(undefined8 *)(local_78 + 0x48c5390) = 0;
  *(undefined8 *)(local_78 + 0x48c5398) = 0;
  *(undefined8 *)(local_78 + 0x48c53a0) = 0;
  *(undefined8 *)(local_78 + 0x48c53a8) = 0;
  *(undefined8 *)(local_78 + 0x48c53b0) = 0;
  *(undefined8 *)(local_78 + 0x48c53b8) = 0;
  *(undefined8 *)(local_78 + 0x48c53c0) = 0;
  *(undefined8 *)(local_78 + 0x48c53c8) = 0;
  *(undefined8 *)(local_78 + 0x48c53d0) = 0;
  *(undefined8 *)(local_78 + 0x48c53d8) = 0;
  *(undefined8 *)(local_78 + 0x48c53e0) = 0;
  *(undefined8 *)(local_78 + 0x48c53e8) = 0;
  *(undefined8 *)(local_78 + 0x48c53f0) = 0;
  FUN_1801d1e70(local_78 + 0x48c53f8);
  *(undefined8 *)(lVar15 + 0x4f06380) = 0;
  *(undefined8 *)(lVar15 + 0x4f06388) = 0;
  *(undefined8 *)(lVar15 + 0x4f06390) = 0;
  *(undefined8 *)(lVar15 + 0x4f06398) = 0;
  *(undefined8 *)(lVar15 + 0x4f063a0) = 0;
  *(undefined8 *)(lVar15 + 0x4f063a8) = 0;
  *(undefined8 *)(lVar15 + 0x4f063b0) = 0;
  *(undefined8 *)(lVar15 + 0x4f063b8) = 0;
  *(undefined8 *)(lVar15 + 0x4f063c0) = 0xffffffff;
  *(undefined4 *)(lVar15 + 0x4f06378) = 2;
  FUN_1801d2510(lVar15 + 0x4f063c8,&DAT_1805801dc);
  FUN_1801d2510(local_78 + 0x4f6a638,&DAT_1805801dc);
  lVar15 = local_78 + 0x4fce8a8;
  FUN_1801d2510(lVar15,&DAT_1805801dc);
  lVar2 = local_78 + 0x5032b18;
  FUN_1801d2510(lVar2,&DAT_1805801dc);
  lVar3 = local_78 + 0x5096d88;
  FUN_1801d2510(lVar3,&DAT_1805c09ec);
  FUN_1801d2780(local_78 + 0x50faff8);
  FUN_1801d2f40(local_78 + 0x515f9a8);
  local_c8 = local_78 + 0x541d068;
  FUN_18026b560();
  local_c0 = local_78 + 0x54e55b8;
  FUN_180489fa0();
  lVar14 = local_78;
  local_b8 = local_78 + 0xe05a5f8;
  FUN_1802a2470();
  FUN_1802a2470(lVar14 + 0xe186938);
  FUN_1802a2470(lVar14 + 0xe2b2c78);
  FUN_1802a2470(lVar14 + 0xe3defb8);
  FUN_1802a2470(lVar14 + 0xe50b2f8);
  FUN_1802a2470(lVar14 + 0xe637638);
  FUN_1802a2470(lVar14 + 0xe763978);
  FUN_18029dad0(lVar14 + 0xe88fcb8);
  local_b0 = local_78 + 0xe9bc010;
  FUN_180253670();
  *(undefined8 *)(local_78 + 0xeae8858) = 0;
  *(undefined8 *)(local_78 + 0xeae8860) = 0;
  *(undefined8 *)(local_78 + 0xeae8868) = 0;
  *(undefined8 *)(local_78 + 0xeae8870) = 0;
  *(undefined8 *)(local_78 + 0xeae8838) = 0;
  *(undefined8 *)(local_78 + 0xeae8840) = 0;
  *(undefined8 *)(local_78 + 0xeae8848) = 0;
  *(undefined8 *)(local_78 + 0xeae8850) = 0;
  *(undefined8 *)(local_78 + 0xeae8878) = 0xffffffff;
  *(undefined4 *)(local_78 + 0xeae8830) = 2;
  *(undefined1 *)(local_78 + 0xeae8880) = 0;
  *(undefined4 *)(local_78 + 0xeae8884) = 0xffffffff;
  *(undefined1 *)(local_78 + 0xeae8888) = 0;
  *(undefined8 *)(local_78 + 0xeae888c) = 0;
  *(undefined8 *)(local_78 + 0xeae8894) = 0;
  *(undefined8 *)(local_78 + 0xeae889c) = 0;
  *(undefined8 *)(local_78 + 0xeae88a4) = 0;
  *(undefined8 *)(local_78 + 0xeae88ac) = 0;
  *(undefined8 *)(local_78 + 0xeae88b4) = 0;
  *(undefined8 *)(local_78 + 0xeae88bc) = 0;
  *(undefined8 *)(local_78 + 0xeae88c4) = 0;
  *(undefined8 *)(local_78 + 0xeae88cc) = 0;
  *(undefined8 *)(local_78 + 0xeae88d4) = 0;
  *(undefined8 *)(local_78 + 0xeae88dc) = 0;
  *(undefined8 *)(local_78 + 0xeae88e4) = 0;
  *(undefined8 *)(local_78 + 0xeae88ec) = 0;
  *(undefined8 *)(local_78 + 0xeae88f4) = 0;
  *(undefined8 *)(local_78 + 0xeae88fc) = 0;
  *(undefined8 *)(local_78 + 0xeae8904) = 0;
  *(undefined8 *)(local_78 + 0xeae88fc) = 0;
  *(undefined8 *)(local_78 + 0xeae8904) = 0;
  *(undefined8 *)(local_78 + 0xeae890c) = 0;
  *(undefined8 *)(local_78 + 0xeae8914) = 0;
  *(undefined8 *)(local_78 + 0xeae8920) = 0;
  *(undefined8 *)(local_78 + 0xeae8928) = 0;
  *(undefined8 *)(local_78 + 0xeae8930) = 0;
  *(undefined8 *)(local_78 + 0xeae8938) = 0;
  *(undefined1 *)(local_78 + 0xeae8920) = 0x24;
  *(undefined1 *)(local_78 + 0xeae8930) = 0x24;
  FUN_180254dd0(local_78 + 0xeae8940);
  FUN_180254dd0(local_78 + 0xebb0b90);
  *(undefined1 *)(local_78 + 0xec78de0) = 0x24;
  *(undefined8 *)(local_78 + 0xec78de8) = 0;
  *(undefined1 *)(local_78 + 0xec78df0) = 0;
  *(undefined1 *)(local_78 + 0xec78df8) = 0x24;
  *(undefined8 *)(local_78 + 0xec78e00) = 0;
  *(undefined1 *)(local_78 + 0xec78e08) = 0;
  local_a8 = local_78 + 0xec78e10;
  FUN_1801d39d0();
  local_a0 = local_78 + 0xf2ba768;
  FUN_1801d3dd0();
  local_98 = local_78 + 0xf4aec88;
  FUN_1801d4410();
  local_90 = local_78 + 0xf63f078;
  FUN_18029f2d0();
  lVar14 = 0x14e3220;
  do {
    FUN_18029c470(local_78 + lVar14,0x20,8,1);
    lVar14 = lVar14 + 0xc82c0;
  } while (lVar14 != 0x2de8a20);
  FUN_18029c470(lVar13,0x3c,8,0);
  FUN_18029c470(local_108,0x3c,8,0);
  lVar13 = 0x2de8a20;
  do {
    (**(code **)(*(longlong *)(local_78 + lVar13) + 0x18))(local_78 + lVar13);
    lVar13 = lVar13 + 0xc83c8;
  } while (lVar13 != 0x46f0320);
  FUN_1801b8dd0(lVar1);
  LOCK();
  bVar6 = *(byte *)(local_78 + 0x48c52e0);
  *(byte *)(local_78 + 0x48c52e0) = 0;
  UNLOCK();
  if ((bVar6 & 1) != 0) {
    LOCK();
    *(longlong *)(local_78 + 0x48c52e8) = *(longlong *)(local_78 + 0x48c52e8) + 1;
    UNLOCK();
  }
  uVar9 = *(uint *)(local_78 + 0x4860cf0);
  uVar12 = (ulonglong)uVar9;
  if (uVar9 < DAT_1807176e8) {
    if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8) >> (uVar12 & 0x3f) & 1) == 0)
       && (*(int *)(DAT_18071c2c8 + uVar12 * 4) != -1)) {
      *(undefined4 *)(DAT_18071c2c8 + uVar12 * 4) = 0xffffffff;
      LOCK();
      puVar4 = (ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8);
      *puVar4 = *puVar4 | 1L << ((byte)uVar9 & 0x3f);
      UNLOCK();
    }
  }
  uVar9 = *(uint *)(local_78 + 0x4860cf4);
  uVar12 = (ulonglong)uVar9;
  if (uVar9 < DAT_180713b28) {
    if (((*(ulonglong *)(DAT_180717530 + (ulonglong)(uVar9 >> 6) * 8) >> (uVar12 & 0x3f) & 1) == 0)
       && (*(int *)(DAT_1807171d0 + uVar12 * 4) != -1)) {
      *(undefined4 *)(DAT_1807171d0 + uVar12 * 4) = 0xffffffff;
      LOCK();
      puVar4 = (ulonglong *)(DAT_180717530 + (ulonglong)(uVar9 >> 6) * 8);
      *puVar4 = *puVar4 | 1L << ((byte)uVar9 & 0x3f);
      UNLOCK();
    }
  }
  FUN_1801b8dd0(lVar15);
  FUN_1801b8dd0(lVar2);
  FUN_1801b8dd0(lVar3);
  for (lVar13 = 0x48c53f8; lVar13 != 0x4f06378; lVar13 = lVar13 + 0x640f8) {
    uVar9 = FUN_1800deaf0(&DAT_180717668,0,&DAT_180717530,&DAT_180717548,&DAT_180717500,
                          &DAT_180717518);
    if (DAT_1807176c8 <= uVar9) {
      pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
      cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
    }
    *(uint *)(local_78 + 0x20 + lVar13) = uVar9;
  }
  uVar9 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar9) {
    pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
    cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
  }
  *local_100 = uVar9;
  uVar9 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar9) {
    pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
    cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
  }
  *(uint *)(local_78 + 0x14e3214) = uVar9;
  uVar9 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar9) {
    pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
    cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
  }
  *(uint *)(local_78 + 0x14e3218) = uVar9;
  uVar9 = FUN_1800deaf0(&DAT_180717668,0,&DAT_180717530,&DAT_180717548,&DAT_180717500,&DAT_180717518
                       );
  if (DAT_1807176c8 <= uVar9) {
    pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
    cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
  }
  *(uint *)(local_78 + 0x14e321c) = uVar9;
  return;
}

 (GhidraScript)
=== FUN_1801ace70 @ 1801ace70  (size 5093) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1801ace70(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong *puVar4;
  undefined8 *puVar5;
  byte bVar6;
  undefined1 auVar7 [16];
  char cVar8;
  uint uVar9;
  basic_ostream<char,std::char_traits<char>_> *pbVar10;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  undefined1 auVar16 [16];
  undefined1 extraout_var [56];
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 auVar25 [64];
  undefined1 auVar26 [64];
  undefined1 auVar27 [64];
  undefined2 local_140;
  undefined1 local_13e;
  undefined8 local_120;
  undefined8 local_118;
  undefined4 local_110;
  longlong local_108;
  uint *local_100;
  longlong local_f8;
  longlong local_f0;
  longlong local_e8;
  longlong local_e0;
  longlong local_d8;
  longlong local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  longlong local_b0;
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  ulonglong local_88;
  undefined4 local_80;
  longlong local_78;
  undefined8 local_70;

  local_70 = 0xfffffffffffffffe;
  FUN_180287d00();
  *(undefined2 *)(param_1 + 0x191c70) = 0;
  *(undefined8 *)(param_1 + 0x191c78) = 0;
  *(undefined1 *)(param_1 + 0x191c80) = 0;
  *(undefined8 *)(param_1 + 0x191c84) = 0;
  *(undefined2 *)(param_1 + 0x191c8c) = 0x100;
  uVar12 = DAT_1804e16a0;
  *(ulonglong *)(param_1 + 0x191c90) = DAT_1804e16a0;
  uVar19 = _UNK_1804f3238;
  uVar18 = _UNK_1804f3230;
  uVar17 = _UNK_1804f3228;
  *(undefined8 *)(param_1 + 0x191c98) = _DAT_1804f3220;
  *(undefined8 *)(param_1 + 0x191ca0) = uVar17;
  *(undefined8 *)(param_1 + 0x191ca8) = uVar18;
  *(undefined8 *)(param_1 + 0x191cb0) = uVar19;
  uVar19 = _UNK_1804f3258;
  uVar18 = _UNK_1804f3250;
  uVar17 = _UNK_1804f3248;
  *(undefined8 *)(param_1 + 0x191cb8) = _DAT_1804f3240;
  *(undefined8 *)(param_1 + 0x191cc0) = uVar17;
  *(undefined8 *)(param_1 + 0x191cc8) = uVar18;
  *(undefined8 *)(param_1 + 0x191cd0) = uVar19;
  *(undefined8 *)(param_1 + 0x1f5d08) = 0;
  *(undefined8 *)(param_1 + 0x1f5d30) = 0;
  *(undefined4 *)(param_1 + 0x1f5d38) = 0;
  *(undefined8 *)(param_1 + 0x1f5d48) = 0;
  *(undefined8 *)(param_1 + 0x1f5d50) = 0;
  *(undefined8 *)(param_1 + 0x1f5d58) = 0;
  *(undefined8 *)(param_1 + 0x1f5d60) = 0;
  *(undefined8 *)(param_1 + 0x1f5d68) = 0;
  *(undefined8 *)(param_1 + 0x1f5d70) = 0;
  *(undefined8 *)(param_1 + 0x1f5d78) = 0;
  *(undefined8 *)(param_1 + 0x1f5d80) = 0;
  auVar27 = ZEXT864(uVar12);
  memset((void *)(param_1 + 0x191cd8),0,0x64010);
  *(undefined8 *)(param_1 + 0x1f5d88) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1f5d40) = 2;
  *(undefined1 *)(param_1 + 0x1f5d90) = 0;
  *(undefined8 *)(param_1 + 0x259dc8) = 0;
  *(undefined8 *)(param_1 + 0x259df0) = 0;
  *(undefined4 *)(param_1 + 0x259df8) = 0;
  *(undefined8 *)(param_1 + 0x259e08) = 0;
  *(undefined8 *)(param_1 + 0x259e10) = 0;
  *(undefined8 *)(param_1 + 0x259e18) = 0;
  *(undefined8 *)(param_1 + 0x259e20) = 0;
  *(undefined8 *)(param_1 + 0x259e28) = 0;
  *(undefined8 *)(param_1 + 0x259e30) = 0;
  *(undefined8 *)(param_1 + 0x259e38) = 0;
  *(undefined8 *)(param_1 + 0x259e40) = 0;
  auVar27 = ZEXT1664(auVar27._0_16_);
  memset((void *)(param_1 + 0x1f5d98),0,0x64010);
  *(undefined8 *)(param_1 + 0x259e48) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x259e00) = 2;
  *(undefined1 *)(param_1 + 0x259e50) = 0;
  *(undefined8 *)(param_1 + 0x259e78) = 0;
  *(undefined8 *)(param_1 + 0x259ea0) = 0;
  *(undefined ***)(param_1 + 0x191c68) = plasma::world_map_navigation_widget::vftable;
  *(undefined8 *)(param_1 + 0x259eb0) = 0;
  *(undefined8 *)(param_1 + 0x259eb8) = 0;
  *(undefined8 *)(param_1 + 0x259ec0) = 0;
  *(undefined8 *)(param_1 + 0x259ec8) = 0;
  *(undefined8 *)(param_1 + 0x259ed0) = 0;
  *(undefined8 *)(param_1 + 0x259ed8) = 0;
  *(undefined8 *)(param_1 + 0x259ee0) = 0;
  *(undefined8 *)(param_1 + 0x259ee8) = 0;
  *(undefined4 *)(param_1 + 0x259ef0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x259ea8) = 2;
  *(undefined8 *)(param_1 + 0x259ef4) = 0;
  *(undefined8 *)(param_1 + 0x259efc) = 0;
  *(undefined8 *)(param_1 + 0x259f04) = 0;
  *(undefined8 *)(param_1 + 0x259f0c) = 0;
  *(undefined8 *)(param_1 + 0x259f14) = 0;
  *(undefined8 *)(param_1 + 0x259f1c) = 0;
  *(undefined8 *)(param_1 + 0x259f24) = 0;
  *(undefined8 *)(param_1 + 0x259f2c) = 0;
  *(undefined8 *)(param_1 + 0x259f34) = 0;
  *(undefined8 *)(param_1 + 0x259f3c) = 0;
  *(undefined8 *)(param_1 + 0x259f44) = 0;
  *(undefined8 *)(param_1 + 0x259f4c) = 0;
  *(undefined8 *)(param_1 + 0x259f54) = 0;
  *(undefined8 *)(param_1 + 0x259f5c) = 0;
  *(undefined8 *)(param_1 + 0x259f64) = 0;
  *(undefined8 *)(param_1 + 0x259f6c) = 0;
  *(undefined8 *)(param_1 + 0x259f74) = 0;
  *(undefined8 *)(param_1 + 0x259f7c) = 0;
  *(undefined8 *)(param_1 + 0x259f84) = 0;
  *(undefined8 *)(param_1 + 0x259f8c) = 0;
  *(undefined8 *)(param_1 + 0x259f94) = 0;
  *(undefined8 *)(param_1 + 0x259f9c) = 0;
  *(undefined8 *)(param_1 + 0x259fa4) = 0;
  *(undefined8 *)(param_1 + 0x259fac) = 0;
  *(undefined8 *)(param_1 + 0x259fb0) = 0;
  *(undefined8 *)(param_1 + 0x259fb8) = 0;
  *(undefined8 *)(param_1 + 0x259fc0) = 0;
  *(undefined8 *)(param_1 + 0x259fc8) = 0;
  *(undefined4 *)(param_1 + 0x259fd0) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x259fd4) = 0;
  local_f8 = param_1 + 0x259fd8;
  auVar27 = ZEXT1664(auVar27._0_16_);
  local_78 = param_1;
  FUN_180260950();
  FUN_1802e45e0(local_78 + 0x3ea580);
  local_f0 = local_78 + 0x4b2a08;
  FUN_1802deb90();
  local_e8 = local_78 + 0x57ad78;
  FUN_1802a3a20();
  local_e0 = local_78 + 0x643878;
  FUN_1802af920();
  FUN_18025c940(local_78 + 0x7fc0a0);
  FUN_180259cd0(local_78 + 0x8c4370);
  FUN_1802d1f40(local_78 + 0x98c5d0);
  local_d8 = local_78 + 0xa54818;
  FUN_1802d2ee0();
  FUN_1802d5ba0(local_78 + 0xc490c8);
  FUN_1802d9800(local_78 + 0xd11428);
  FUN_180259410(local_78 + 0xdd9748);
  FUN_180259410(local_78 + 0xea1998);
  local_88 = (ulonglong)DAT_1804e7cc0;
  local_80 = 0x41c80000;
  local_13e = 0;
  local_140 = 0x5048;
  local_120 = 2;
  FUN_180252b20(local_78 + 0xf69be8,0x50,0x11,&local_140,&local_88);
  local_88 = DAT_1804f7520;
  local_80 = 0x43340000;
  local_118 = DAT_1804f7530;
  local_110 = 0x43340000;
  local_13e = 0;
  local_140 = 0x504d;
  local_120 = 2;
  FUN_18025fd90(local_78 + 0x1031e70,0x50,0x11,&local_140,&local_118,&local_88);
  lVar13 = local_78;
  *(undefined2 *)(local_78 + 0x10fa110) = 0;
  *(undefined8 *)(local_78 + 0x10fa118) = 0;
  *(undefined1 *)(local_78 + 0x10fa120) = 0;
  *(undefined8 *)(local_78 + 0x10fa124) = 0;
  *(undefined2 *)(local_78 + 0x10fa12c) = 0x100;
  *(longlong *)(local_78 + 0x10fa130) = auVar27._0_8_;
  uVar19 = _UNK_1804f3238;
  uVar18 = _UNK_1804f3230;
  uVar17 = _UNK_1804f3228;
  *(undefined8 *)(local_78 + 0x10fa138) = _DAT_1804f3220;
  *(undefined8 *)(local_78 + 0x10fa140) = uVar17;
  *(undefined8 *)(local_78 + 0x10fa148) = uVar18;
  *(undefined8 *)(local_78 + 0x10fa150) = uVar19;
  uVar19 = _UNK_1804f3258;
  uVar18 = _UNK_1804f3250;
  uVar17 = _UNK_1804f3248;
  *(undefined8 *)(local_78 + 0x10fa158) = _DAT_1804f3240;
  *(undefined8 *)(local_78 + 0x10fa160) = uVar17;
  *(undefined8 *)(local_78 + 0x10fa168) = uVar18;
  *(undefined8 *)(local_78 + 0x10fa170) = uVar19;
  *(undefined8 *)(local_78 + 0x115e1a8) = 0;
  *(undefined8 *)(local_78 + 0x115e1d0) = 0;
  *(undefined4 *)(local_78 + 0x115e1d8) = 0;
  *(undefined1 (*) [32])(local_78 + 0x115e1e8) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(local_78 + 0x115e208) = ZEXT832(0) << 0x20;
  auVar27 = ZEXT1664(auVar27._0_16_);
  memset((void *)(local_78 + 0x10fa178),0,0x64010);
  *(undefined8 *)(lVar13 + 0x115e228) = 0xffffffff;
  *(undefined4 *)(lVar13 + 0x115e1e0) = 2;
  *(undefined1 *)(lVar13 + 0x115e230) = 0;
  *(undefined8 *)(lVar13 + 0x11c2268) = 0;
  *(undefined8 *)(lVar13 + 0x11c2290) = 0;
  *(undefined4 *)(lVar13 + 0x11c2298) = 0;
  *(undefined1 (*) [32])(lVar13 + 0x11c22a8) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(lVar13 + 0x11c22c8) = ZEXT1232(ZEXT812(0));
  auVar27 = ZEXT1664(auVar27._0_16_);
  memset((void *)(lVar13 + 0x115e238),0,0x64010);
  *(undefined8 *)(lVar13 + 0x11c22e8) = 0xffffffff;
  *(undefined4 *)(lVar13 + 0x11c22a0) = 2;
  *(undefined1 *)(lVar13 + 0x11c22f0) = 0;
  *(undefined8 *)(lVar13 + 0x11c2318) = 0;
  *(undefined8 *)(lVar13 + 0x11c2340) = 0;
  *(undefined ***)(lVar13 + 0x10fa108) = plasma::mini_bar_widget::vftable;
  auVar7 = _DAT_1804f7540;
  *(undefined1 (*) [16])(lVar13 + 0x11c2348) = _DAT_1804f7540;
  *(undefined1 *)(lVar13 + 0x11c2358) = 0;
  auVar16._0_12_ = ZEXT812(0);
  auVar16._12_4_ = 0;
  *(undefined1 (*) [32])(lVar13 + 0x11c2360) = ZEXT1632(auVar16);
  *(undefined1 (*) [32])(lVar13 + 0x11c2380) = ZEXT1632(auVar16);
  *(undefined1 (*) [32])(lVar13 + 0x11c2390) = ZEXT1632(auVar16);
  *(undefined8 *)(lVar13 + 0x11c23b0) = 0xffffffffffffffff;
  *(undefined8 *)(lVar13 + 0x11c23b8) = 0;
  *(undefined1 *)(lVar13 + 0x11c23c0) = 0;
  *(undefined2 *)(lVar13 + 0x11c23d0) = 0;
  *(undefined8 *)(lVar13 + 0x11c23d8) = 0;
  *(undefined1 *)(lVar13 + 0x11c23e0) = 0;
  *(undefined8 *)(lVar13 + 0x11c23e4) = 0;
  *(undefined2 *)(lVar13 + 0x11c23ec) = 0x100;
  *(longlong *)(lVar13 + 0x11c23f0) = auVar27._0_8_;
  uVar19 = _UNK_1804f3238;
  uVar18 = _UNK_1804f3230;
  uVar17 = _UNK_1804f3228;
  *(undefined8 *)(lVar13 + 0x11c23f8) = _DAT_1804f3220;
  *(undefined8 *)(lVar13 + 0x11c2400) = uVar17;
  *(undefined8 *)(lVar13 + 0x11c2408) = uVar18;
  *(undefined8 *)(lVar13 + 0x11c2410) = uVar19;
  uVar19 = _UNK_1804f3258;
  uVar18 = _UNK_1804f3250;
  uVar17 = _UNK_1804f3248;
  *(undefined8 *)(lVar13 + 0x11c2418) = _DAT_1804f3240;
  *(undefined8 *)(lVar13 + 0x11c2420) = uVar17;
  *(undefined8 *)(lVar13 + 0x11c2428) = uVar18;
  *(undefined8 *)(lVar13 + 0x11c2430) = uVar19;
  *(undefined8 *)(lVar13 + 0x1226468) = 0;
  *(undefined8 *)(lVar13 + 0x1226490) = 0;
  *(undefined4 *)(lVar13 + 0x1226498) = 0;
  *(undefined8 *)(lVar13 + 0x12264a8) = 0;
  *(undefined8 *)(lVar13 + 0x12264b0) = 0;
  *(undefined8 *)(lVar13 + 0x12264b8) = 0;
  *(undefined8 *)(lVar13 + 0x12264c0) = 0;
  *(undefined8 *)(lVar13 + 0x12264c8) = 0;
  *(undefined8 *)(lVar13 + 0x12264d0) = 0;
  *(undefined8 *)(lVar13 + 0x12264d8) = 0;
  *(undefined8 *)(lVar13 + 0x12264e0) = 0;
  auVar27 = ZEXT1664(auVar27._0_16_);
  auVar25 = ZEXT1664(auVar7);
  memset((void *)(lVar13 + 0x11c2438),0,0x64010);
  *(undefined8 *)(lVar13 + 0x12264e8) = 0xffffffff;
  *(undefined4 *)(lVar13 + 0x12264a0) = 2;
  *(undefined1 *)(lVar13 + 0x12264f0) = 0;
  *(undefined8 *)(lVar13 + 0x128a528) = 0;
  *(undefined8 *)(lVar13 + 0x128a550) = 0;
  *(undefined4 *)(lVar13 + 0x128a558) = 0;
  *(undefined8 *)(lVar13 + 0x128a568) = 0;
  *(undefined8 *)(lVar13 + 0x128a570) = 0;
  *(undefined8 *)(lVar13 + 0x128a578) = 0;
  *(undefined8 *)(lVar13 + 0x128a580) = 0;
  *(undefined8 *)(lVar13 + 0x128a588) = 0;
  *(undefined8 *)(lVar13 + 0x128a590) = 0;
  *(undefined8 *)(lVar13 + 0x128a598) = 0;
  *(undefined8 *)(lVar13 + 0x128a5a0) = 0;
  auVar27 = ZEXT1664(auVar27._0_16_);
  auVar26 = ZEXT1664(auVar25._0_16_);
  memset((void *)(lVar13 + 0x12264f8),0,0x64010);
  *(undefined8 *)(lVar13 + 0x128a5a8) = 0xffffffff;
  *(undefined4 *)(lVar13 + 0x128a560) = 2;
  *(undefined1 *)(lVar13 + 0x128a5b0) = 0;
  *(undefined8 *)(lVar13 + 0x128a5d8) = 0;
  *(undefined8 *)(lVar13 + 0x128a600) = 0;
  *(undefined ***)(lVar13 + 0x11c23c8) = plasma::mini_bar_widget::vftable;
  *(undefined1 (*) [16])(lVar13 + 0x128a608) = auVar26._0_16_;
  *(undefined1 *)(lVar13 + 0x128a618) = 0;
  *(undefined8 *)(lVar13 + 0x128a620) = 0;
  *(undefined8 *)(lVar13 + 0x128a628) = 0;
  *(undefined8 *)(lVar13 + 0x128a630) = 0;
  *(undefined8 *)(lVar13 + 0x128a638) = 0;
  *(undefined8 *)(lVar13 + 0x128a640) = 0;
  *(undefined8 *)(lVar13 + 0x128a648) = 0;
  *(undefined8 *)(lVar13 + 0x128a650) = 0;
  *(undefined8 *)(lVar13 + 0x128a658) = 0;
  *(undefined8 *)(lVar13 + 0x128a650) = 0;
  *(undefined8 *)(lVar13 + 0x128a658) = 0;
  *(undefined8 *)(lVar13 + 0x128a660) = 0;
  *(undefined8 *)(lVar13 + 0x128a668) = 0;
  *(undefined8 *)(lVar13 + 0x128a670) = 0xffffffffffffffff;
  *(undefined8 *)(lVar13 + 0x128a678) = 0;
  *(undefined1 *)(lVar13 + 0x128a680) = 0;
  auVar25 = ZEXT1664(auVar27._0_16_);
  auVar26 = ZEXT1664(auVar26._0_16_);
  auVar27._0_8_ = FUN_180256f00(lVar13 + 0x128a688);
  lVar1 = local_78;
  auVar27._8_56_ = extraout_var;
  lVar13 = local_78 + 0x10fa108;
  local_108 = local_78 + 0x11c23c8;
  local_100 = (uint *)(local_78 + 0x14e3210);
  auVar7 = vpcmpeqd_avx(auVar27._0_16_,auVar27._0_16_);
  *(undefined1 (*) [16])(local_78 + 0x14e3210) = auVar7;
  lVar15 = 0x15ab4d8;
  uVar17 = _DAT_1804f3220;
  uVar18 = _UNK_1804f3228;
  uVar19 = _UNK_1804f3230;
  uVar20 = _UNK_1804f3238;
  uVar21 = _DAT_1804f3240;
  uVar22 = _UNK_1804f3248;
  uVar23 = _UNK_1804f3250;
  uVar24 = _UNK_1804f3258;
  do {
    *(undefined2 *)(lVar1 + -0xc82b0 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xc82a8 + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0xc82a0 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xc829c + lVar15) = 0;
    *(undefined2 *)(lVar1 + -0xc8294 + lVar15) = 0;
    *(longlong *)(lVar1 + -0xc8290 + lVar15) = auVar25._0_8_;
    puVar5 = (undefined8 *)(lVar1 + -0xc8288 + lVar15);
    *puVar5 = uVar17;
    puVar5[1] = uVar18;
    puVar5[2] = uVar19;
    puVar5[3] = uVar20;
    puVar5 = (undefined8 *)(lVar1 + -0xc8268 + lVar15);
    *puVar5 = uVar21;
    puVar5[1] = uVar22;
    puVar5[2] = uVar23;
    puVar5[3] = uVar24;
    *(undefined8 *)(lVar1 + -0x64218 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x641f0 + lVar15) = 0;
    *(undefined4 *)(lVar1 + -0x641e8 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x641d8 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x641b8 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    auVar27 = ZEXT1664(auVar25._0_16_);
    auVar26 = ZEXT1664(auVar26._0_16_);
    memset((void *)(lVar1 + -0xc8248 + lVar15),0,0x64010);
    *(undefined8 *)(lVar1 + -0x64198 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x641e0 + lVar15) = 2;
    *(undefined1 *)(lVar1 + -410000 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x158 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x130 + lVar15) = 0;
    *(undefined4 *)(lVar1 + -0x128 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x118 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0xf8 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    auVar25 = ZEXT1664(auVar27._0_16_);
    auVar26 = ZEXT1664(auVar26._0_16_);
    memset((void *)(lVar1 + lVar15 + -0x64188),0,0x64010);
    uVar24 = _UNK_1804f3258;
    uVar23 = _UNK_1804f3250;
    uVar22 = _UNK_1804f3248;
    uVar21 = _DAT_1804f3240;
    uVar20 = _UNK_1804f3238;
    uVar19 = _UNK_1804f3230;
    uVar18 = _UNK_1804f3228;
    uVar17 = _DAT_1804f3220;
    *(undefined8 *)(lVar1 + -0xd8 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x120 + lVar15) = 2;
    *(undefined1 *)(lVar1 + -0xd0 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xa8 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x80 + lVar15) = 0;
    *(undefined ***)(lVar1 + -0xc82b8 + lVar15) = plasma::mini_bar_widget::vftable;
    *(undefined1 (*) [16])(lVar1 + -0x78 + lVar15) = auVar26._0_16_;
    *(undefined1 *)(lVar1 + -0x68 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x60 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x40 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x30 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined8 *)(lVar1 + -0x10 + lVar15) = 0xffffffffffffffff;
    *(undefined8 *)(lVar1 + -8 + lVar15) = 0;
    *(undefined1 *)(lVar1 + lVar15) = 0;
    lVar15 = lVar15 + 0xc82c0;
  } while (lVar15 != 0x2eb0cd8);
  lVar15 = 0x2eb0de0;
  auVar27 = ZEXT1664(_DAT_1804f7550);
  do {
    *(undefined2 *)(lVar1 + -0xc83b8 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xc83b0 + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0xc83a8 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xc83a4 + lVar15) = 0;
    *(undefined2 *)(lVar1 + -0xc839c + lVar15) = 0;
    *(longlong *)(lVar1 + -0xc8398 + lVar15) = auVar25._0_8_;
    puVar5 = (undefined8 *)(lVar1 + -0xc8390 + lVar15);
    *puVar5 = uVar17;
    puVar5[1] = uVar18;
    puVar5[2] = uVar19;
    puVar5[3] = uVar20;
    puVar5 = (undefined8 *)(lVar1 + -0xc8370 + lVar15);
    *puVar5 = uVar21;
    puVar5[1] = uVar22;
    puVar5[2] = uVar23;
    puVar5[3] = uVar24;
    *(undefined8 *)(lVar1 + -0x64320 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x642f8 + lVar15) = 0;
    *(undefined4 *)(lVar1 + -0x642f0 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x642e0 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x642c0 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    auVar25 = ZEXT1664(auVar25._0_16_);
    auVar26 = ZEXT1664(auVar27._0_16_);
    memset((void *)(lVar1 + lVar15 + -0xc3480),0,0x5b140);
    *(undefined8 *)(lVar1 + -0x642a0 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x642e8 + lVar15) = 2;
    *(undefined1 *)(lVar1 + -0x64298 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x260 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x238 + lVar15) = 0;
    *(undefined4 *)(lVar1 + -0x230 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x220 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x200 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    auVar27 = ZEXT1664(auVar25._0_16_);
    auVar26 = ZEXT1664(auVar26._0_16_);
    memset((void *)(lVar1 + lVar15 + -0x64290),0,0x64010);
    *(undefined8 *)(lVar1 + -0x1e0 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x228 + lVar15) = 2;
    *(undefined1 *)(lVar1 + -0x1d8 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x1b0 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x188 + lVar15) = 0;
    *(undefined ***)(lVar1 + -0xc83c0 + lVar15) = plasma::player_nameplate_widget::vftable;
    puVar5 = (undefined8 *)(lVar1 + -0x178 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x158 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined4 *)(lVar1 + -0x138 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x180 + lVar15) = 2;
    *(undefined8 *)(lVar1 + -0x134 + lVar15) = 0x200000000;
    puVar5 = (undefined8 *)(lVar1 + -0x128 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x108 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined8 *)(lVar1 + -0xe8 + lVar15) = 0xffffffff;
    *(undefined1 *)(lVar1 + -0xb8 + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0x8c + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0x60 + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0x5c + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x58 + lVar15) = 1;
    *(undefined4 *)(lVar1 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x22 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x30 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x50 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined1 (*) [16])(lVar1 + -0xc8350 + lVar15) = auVar26._0_16_;
    auVar25 = ZEXT1664(auVar27._0_16_);
    auVar27 = ZEXT1664(auVar26._0_16_);
    memset((void *)(lVar1 + lVar15 + -0xc8340),0,0x4ec0);
    memset((void *)(lVar1 + lVar15 + -0x68340),0,0x4000);
    lVar15 = lVar15 + 0xc83c8;
    uVar17 = _DAT_1804f3220;
    uVar18 = _UNK_1804f3228;
    uVar19 = _UNK_1804f3230;
    uVar20 = _UNK_1804f3238;
    uVar21 = _DAT_1804f3240;
    uVar22 = _UNK_1804f3248;
    uVar23 = _UNK_1804f3250;
    uVar24 = _UNK_1804f3258;
  } while (lVar15 != 0x47b86e0);
  local_d0 = lVar1 + 0x46f0340;
  FUN_1801d0f20();
  lVar1 = local_78 + 0x47fca00;
  FUN_1801d2510(lVar1,&DAT_1805801dc);
  FUN_1801d2510(local_78 + 0x4860c70,&DAT_1805801dc);
  lVar15 = local_78;
  *(undefined8 *)(local_78 + 0x48c4f08) = 0;
  *(undefined8 *)(local_78 + 0x48c4f10) = 0;
  *(undefined8 *)(local_78 + 0x48c4f18) = 0;
  *(undefined8 *)(local_78 + 0x48c4f20) = 0;
  *(undefined8 *)(local_78 + 0x48c4ee8) = 0;
  *(undefined8 *)(local_78 + 0x48c4ef0) = 0;
  *(undefined8 *)(local_78 + 0x48c4ef8) = 0;
  *(undefined8 *)(local_78 + 0x48c4f00) = 0;
  *(undefined4 *)(local_78 + 0x48c4f28) = 0xffffffff;
  *(undefined4 *)(local_78 + 0x48c4ee0) = 2;
  *(undefined8 *)(local_78 + 0x48c4f2c) = 0x200000000;
  *(undefined8 *)(local_78 + 0x48c4f38) = 0;
  *(undefined8 *)(local_78 + 0x48c4f40) = 0;
  *(undefined8 *)(local_78 + 0x48c4f48) = 0;
  *(undefined8 *)(local_78 + 0x48c4f50) = 0;
  *(undefined8 *)(local_78 + 0x48c4f58) = 0;
  *(undefined8 *)(local_78 + 0x48c4f60) = 0;
  *(undefined8 *)(local_78 + 0x48c4f68) = 0;
  *(undefined8 *)(local_78 + 0x48c4f70) = 0;
  *(undefined8 *)(local_78 + 0x48c4f78) = 0xffffffff;
  *(undefined1 *)(local_78 + 0x48c509c) = 0;
  *(undefined1 *)(local_78 + 0x48c51bc) = 0;
  *(undefined1 *)(local_78 + 0x48c52dc) = 0;
  *(undefined1 *)(local_78 + 0x48c52e0) = 0;
  *(undefined8 *)(local_78 + 0x48c52e8) = 1;
  *(undefined8 *)(local_78 + 0x48c52f0) = 0;
  *(undefined8 *)(local_78 + 0x48c52f8) = 0;
  *(undefined8 *)(local_78 + 0x48c5300) = 0;
  *(undefined8 *)(local_78 + 0x48c5308) = 0;
  *(undefined8 *)(local_78 + 0x48c5310) = 0;
  *(undefined8 *)(local_78 + 0x48c5318) = 0;
  *(undefined8 *)(local_78 + 0x48c5320) = 0;
  *(undefined8 *)(local_78 + 0x48c5328) = 0;
  *(undefined8 *)(local_78 + 0x48c5330) = 0;
  *(undefined8 *)(local_78 + 0x48c5338) = 0;
  *(undefined8 *)(local_78 + 0x48c5340) = 0;
  *(undefined8 *)(local_78 + 0x48c5348) = 0;
  *(undefined8 *)(local_78 + 0x48c5350) = 0;
  *(undefined8 *)(local_78 + 0x48c5358) = 0;
  *(undefined8 *)(local_78 + 0x48c5360) = 0;
  *(undefined8 *)(local_78 + 0x48c5368) = 0;
  *(undefined8 *)(local_78 + 0x48c5370) = 0;
  *(undefined8 *)(local_78 + 0x48c5378) = 0;
  *(undefined8 *)(local_78 + 0x48c5380) = 0;
  *(undefined8 *)(local_78 + 0x48c5388) = 0;
  *(undefined8 *)(local_78 + 0x48c5390) = 0;
  *(undefined8 *)(local_78 + 0x48c5398) = 0;
  *(undefined8 *)(local_78 + 0x48c53a0) = 0;
  *(undefined8 *)(local_78 + 0x48c53a8) = 0;
  *(undefined8 *)(local_78 + 0x48c53b0) = 0;
  *(undefined8 *)(local_78 + 0x48c53b8) = 0;
  *(undefined8 *)(local_78 + 0x48c53c0) = 0;
  *(undefined8 *)(local_78 + 0x48c53c8) = 0;
  *(undefined8 *)(local_78 + 0x48c53d0) = 0;
  *(undefined8 *)(local_78 + 0x48c53d8) = 0;
  *(undefined8 *)(local_78 + 0x48c53e0) = 0;
  *(undefined8 *)(local_78 + 0x48c53e8) = 0;
  *(undefined8 *)(local_78 + 0x48c53f0) = 0;
  FUN_1801d1e70(local_78 + 0x48c53f8);
  *(undefined8 *)(lVar15 + 0x4f06380) = 0;
  *(undefined8 *)(lVar15 + 0x4f06388) = 0;
  *(undefined8 *)(lVar15 + 0x4f06390) = 0;
  *(undefined8 *)(lVar15 + 0x4f06398) = 0;
  *(undefined8 *)(lVar15 + 0x4f063a0) = 0;
  *(undefined8 *)(lVar15 + 0x4f063a8) = 0;
  *(undefined8 *)(lVar15 + 0x4f063b0) = 0;
  *(undefined8 *)(lVar15 + 0x4f063b8) = 0;
  *(undefined8 *)(lVar15 + 0x4f063c0) = 0xffffffff;
  *(undefined4 *)(lVar15 + 0x4f06378) = 2;
  FUN_1801d2510(lVar15 + 0x4f063c8,&DAT_1805801dc);
  FUN_1801d2510(local_78 + 0x4f6a638,&DAT_1805801dc);
  lVar15 = local_78 + 0x4fce8a8;
  FUN_1801d2510(lVar15,&DAT_1805801dc);
  lVar2 = local_78 + 0x5032b18;
  FUN_1801d2510(lVar2,&DAT_1805801dc);
  lVar3 = local_78 + 0x5096d88;
  FUN_1801d2510(lVar3,&DAT_1805c09ec);
  FUN_1801d2780(local_78 + 0x50faff8);
  FUN_1801d2f40(local_78 + 0x515f9a8);
  local_c8 = local_78 + 0x541d068;
  FUN_18026b560();
  local_c0 = local_78 + 0x54e55b8;
  FUN_180489fa0();
  lVar14 = local_78;
  local_b8 = local_78 + 0xe05a5f8;
  FUN_1802a2470();
  FUN_1802a2470(lVar14 + 0xe186938);
  FUN_1802a2470(lVar14 + 0xe2b2c78);
  FUN_1802a2470(lVar14 + 0xe3defb8);
  FUN_1802a2470(lVar14 + 0xe50b2f8);
  FUN_1802a2470(lVar14 + 0xe637638);
  FUN_1802a2470(lVar14 + 0xe763978);
  FUN_18029dad0(lVar14 + 0xe88fcb8);
  local_b0 = local_78 + 0xe9bc010;
  FUN_180253670();
  *(undefined8 *)(local_78 + 0xeae8858) = 0;
  *(undefined8 *)(local_78 + 0xeae8860) = 0;
  *(undefined8 *)(local_78 + 0xeae8868) = 0;
  *(undefined8 *)(local_78 + 0xeae8870) = 0;
  *(undefined8 *)(local_78 + 0xeae8838) = 0;
  *(undefined8 *)(local_78 + 0xeae8840) = 0;
  *(undefined8 *)(local_78 + 0xeae8848) = 0;
  *(undefined8 *)(local_78 + 0xeae8850) = 0;
  *(undefined8 *)(local_78 + 0xeae8878) = 0xffffffff;
  *(undefined4 *)(local_78 + 0xeae8830) = 2;
  *(undefined1 *)(local_78 + 0xeae8880) = 0;
  *(undefined4 *)(local_78 + 0xeae8884) = 0xffffffff;
  *(undefined1 *)(local_78 + 0xeae8888) = 0;
  *(undefined8 *)(local_78 + 0xeae888c) = 0;
  *(undefined8 *)(local_78 + 0xeae8894) = 0;
  *(undefined8 *)(local_78 + 0xeae889c) = 0;
  *(undefined8 *)(local_78 + 0xeae88a4) = 0;
  *(undefined8 *)(local_78 + 0xeae88ac) = 0;
  *(undefined8 *)(local_78 + 0xeae88b4) = 0;
  *(undefined8 *)(local_78 + 0xeae88bc) = 0;
  *(undefined8 *)(local_78 + 0xeae88c4) = 0;
  *(undefined8 *)(local_78 + 0xeae88cc) = 0;
  *(undefined8 *)(local_78 + 0xeae88d4) = 0;
  *(undefined8 *)(local_78 + 0xeae88dc) = 0;
  *(undefined8 *)(local_78 + 0xeae88e4) = 0;
  *(undefined8 *)(local_78 + 0xeae88ec) = 0;
  *(undefined8 *)(local_78 + 0xeae88f4) = 0;
  *(undefined8 *)(local_78 + 0xeae88fc) = 0;
  *(undefined8 *)(local_78 + 0xeae8904) = 0;
  *(undefined8 *)(local_78 + 0xeae88fc) = 0;
  *(undefined8 *)(local_78 + 0xeae8904) = 0;
  *(undefined8 *)(local_78 + 0xeae890c) = 0;
  *(undefined8 *)(local_78 + 0xeae8914) = 0;
  *(undefined8 *)(local_78 + 0xeae8920) = 0;
  *(undefined8 *)(local_78 + 0xeae8928) = 0;
  *(undefined8 *)(local_78 + 0xeae8930) = 0;
  *(undefined8 *)(local_78 + 0xeae8938) = 0;
  *(undefined1 *)(local_78 + 0xeae8920) = 0x24;
  *(undefined1 *)(local_78 + 0xeae8930) = 0x24;
  FUN_180254dd0(local_78 + 0xeae8940);
  FUN_180254dd0(local_78 + 0xebb0b90);
  *(undefined1 *)(local_78 + 0xec78de0) = 0x24;
  *(undefined8 *)(local_78 + 0xec78de8) = 0;
  *(undefined1 *)(local_78 + 0xec78df0) = 0;
  *(undefined1 *)(local_78 + 0xec78df8) = 0x24;
  *(undefined8 *)(local_78 + 0xec78e00) = 0;
  *(undefined1 *)(local_78 + 0xec78e08) = 0;
  local_a8 = local_78 + 0xec78e10;
  FUN_1801d39d0();
  local_a0 = local_78 + 0xf2ba768;
  FUN_1801d3dd0();
  local_98 = local_78 + 0xf4aec88;
  FUN_1801d4410();
  local_90 = local_78 + 0xf63f078;
  FUN_18029f2d0();
  lVar14 = 0x14e3220;
  do {
    FUN_18029c470(local_78 + lVar14,0x20,8,1);
    lVar14 = lVar14 + 0xc82c0;
  } while (lVar14 != 0x2de8a20);
  FUN_18029c470(lVar13,0x3c,8,0);
  FUN_18029c470(local_108,0x3c,8,0);
  lVar13 = 0x2de8a20;
  do {
    (**(code **)(*(longlong *)(local_78 + lVar13) + 0x18))(local_78 + lVar13);
    lVar13 = lVar13 + 0xc83c8;
  } while (lVar13 != 0x46f0320);
  FUN_1801b8dd0(lVar1);
  LOCK();
  bVar6 = *(byte *)(local_78 + 0x48c52e0);
  *(byte *)(local_78 + 0x48c52e0) = 0;
  UNLOCK();
  if ((bVar6 & 1) != 0) {
    LOCK();
    *(longlong *)(local_78 + 0x48c52e8) = *(longlong *)(local_78 + 0x48c52e8) + 1;
    UNLOCK();
  }
  uVar9 = *(uint *)(local_78 + 0x4860cf0);
  uVar12 = (ulonglong)uVar9;
  if (uVar9 < DAT_1807176e8) {
    if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8) >> (uVar12 & 0x3f) & 1) == 0)
       && (*(int *)(DAT_18071c2c8 + uVar12 * 4) != -1)) {
      *(undefined4 *)(DAT_18071c2c8 + uVar12 * 4) = 0xffffffff;
      LOCK();
      puVar4 = (ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8);
      *puVar4 = *puVar4 | 1L << ((byte)uVar9 & 0x3f);
      UNLOCK();
    }
  }
  uVar9 = *(uint *)(local_78 + 0x4860cf4);
  uVar12 = (ulonglong)uVar9;
  if (uVar9 < DAT_180713b28) {
    if (((*(ulonglong *)(DAT_180717530 + (ulonglong)(uVar9 >> 6) * 8) >> (uVar12 & 0x3f) & 1) == 0)
       && (*(int *)(DAT_1807171d0 + uVar12 * 4) != -1)) {
      *(undefined4 *)(DAT_1807171d0 + uVar12 * 4) = 0xffffffff;
      LOCK();
      puVar4 = (ulonglong *)(DAT_180717530 + (ulonglong)(uVar9 >> 6) * 8);
      *puVar4 = *puVar4 | 1L << ((byte)uVar9 & 0x3f);
      UNLOCK();
    }
  }
  FUN_1801b8dd0(lVar15);
  FUN_1801b8dd0(lVar2);
  FUN_1801b8dd0(lVar3);
  for (lVar13 = 0x48c53f8; lVar13 != 0x4f06378; lVar13 = lVar13 + 0x640f8) {
    uVar9 = FUN_1800deaf0(&DAT_180717668,0,&DAT_180717530,&DAT_180717548,&DAT_180717500,
                          &DAT_180717518);
    if (DAT_1807176c8 <= uVar9) {
      pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
      cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
    }
    *(uint *)(local_78 + 0x20 + lVar13) = uVar9;
  }
  uVar9 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar9) {
    pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
    cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
  }
  *local_100 = uVar9;
  uVar9 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar9) {
    pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
    cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
  }
  *(uint *)(local_78 + 0x14e3214) = uVar9;
  uVar9 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar9) {
    pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
    cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
  }
  *(uint *)(local_78 + 0x14e3218) = uVar9;
  uVar9 = FUN_1800deaf0(&DAT_180717668,0,&DAT_180717530,&DAT_180717548,&DAT_180717500,&DAT_180717518
                       );
  if (DAT_1807176c8 <= uVar9) {
    pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
    cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
  }
  *(uint *)(local_78 + 0x14e321c) = uVar9;
  return;
}

 (GhidraScript)
=== FUN_1801ace70 @ 1801ace70  (size 5093) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1801ace70(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong *puVar4;
  undefined8 *puVar5;
  byte bVar6;
  undefined1 auVar7 [16];
  char cVar8;
  uint uVar9;
  basic_ostream<char,std::char_traits<char>_> *pbVar10;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  undefined1 auVar16 [16];
  undefined1 extraout_var [56];
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 auVar25 [64];
  undefined1 auVar26 [64];
  undefined1 auVar27 [64];
  undefined2 local_140;
  undefined1 local_13e;
  undefined8 local_120;
  undefined8 local_118;
  undefined4 local_110;
  longlong local_108;
  uint *local_100;
  longlong local_f8;
  longlong local_f0;
  longlong local_e8;
  longlong local_e0;
  longlong local_d8;
  longlong local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  longlong local_b0;
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  ulonglong local_88;
  undefined4 local_80;
  longlong local_78;
  undefined8 local_70;

  local_70 = 0xfffffffffffffffe;
  FUN_180287d00();
  *(undefined2 *)(param_1 + 0x191c70) = 0;
  *(undefined8 *)(param_1 + 0x191c78) = 0;
  *(undefined1 *)(param_1 + 0x191c80) = 0;
  *(undefined8 *)(param_1 + 0x191c84) = 0;
  *(undefined2 *)(param_1 + 0x191c8c) = 0x100;
  uVar12 = DAT_1804e16a0;
  *(ulonglong *)(param_1 + 0x191c90) = DAT_1804e16a0;
  uVar19 = _UNK_1804f3238;
  uVar18 = _UNK_1804f3230;
  uVar17 = _UNK_1804f3228;
  *(undefined8 *)(param_1 + 0x191c98) = _DAT_1804f3220;
  *(undefined8 *)(param_1 + 0x191ca0) = uVar17;
  *(undefined8 *)(param_1 + 0x191ca8) = uVar18;
  *(undefined8 *)(param_1 + 0x191cb0) = uVar19;
  uVar19 = _UNK_1804f3258;
  uVar18 = _UNK_1804f3250;
  uVar17 = _UNK_1804f3248;
  *(undefined8 *)(param_1 + 0x191cb8) = _DAT_1804f3240;
  *(undefined8 *)(param_1 + 0x191cc0) = uVar17;
  *(undefined8 *)(param_1 + 0x191cc8) = uVar18;
  *(undefined8 *)(param_1 + 0x191cd0) = uVar19;
  *(undefined8 *)(param_1 + 0x1f5d08) = 0;
  *(undefined8 *)(param_1 + 0x1f5d30) = 0;
  *(undefined4 *)(param_1 + 0x1f5d38) = 0;
  *(undefined8 *)(param_1 + 0x1f5d48) = 0;
  *(undefined8 *)(param_1 + 0x1f5d50) = 0;
  *(undefined8 *)(param_1 + 0x1f5d58) = 0;
  *(undefined8 *)(param_1 + 0x1f5d60) = 0;
  *(undefined8 *)(param_1 + 0x1f5d68) = 0;
  *(undefined8 *)(param_1 + 0x1f5d70) = 0;
  *(undefined8 *)(param_1 + 0x1f5d78) = 0;
  *(undefined8 *)(param_1 + 0x1f5d80) = 0;
  auVar27 = ZEXT864(uVar12);
  memset((void *)(param_1 + 0x191cd8),0,0x64010);
  *(undefined8 *)(param_1 + 0x1f5d88) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1f5d40) = 2;
  *(undefined1 *)(param_1 + 0x1f5d90) = 0;
  *(undefined8 *)(param_1 + 0x259dc8) = 0;
  *(undefined8 *)(param_1 + 0x259df0) = 0;
  *(undefined4 *)(param_1 + 0x259df8) = 0;
  *(undefined8 *)(param_1 + 0x259e08) = 0;
  *(undefined8 *)(param_1 + 0x259e10) = 0;
  *(undefined8 *)(param_1 + 0x259e18) = 0;
  *(undefined8 *)(param_1 + 0x259e20) = 0;
  *(undefined8 *)(param_1 + 0x259e28) = 0;
  *(undefined8 *)(param_1 + 0x259e30) = 0;
  *(undefined8 *)(param_1 + 0x259e38) = 0;
  *(undefined8 *)(param_1 + 0x259e40) = 0;
  auVar27 = ZEXT1664(auVar27._0_16_);
  memset((void *)(param_1 + 0x1f5d98),0,0x64010);
  *(undefined8 *)(param_1 + 0x259e48) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x259e00) = 2;
  *(undefined1 *)(param_1 + 0x259e50) = 0;
  *(undefined8 *)(param_1 + 0x259e78) = 0;
  *(undefined8 *)(param_1 + 0x259ea0) = 0;
  *(undefined ***)(param_1 + 0x191c68) = plasma::world_map_navigation_widget::vftable;
  *(undefined8 *)(param_1 + 0x259eb0) = 0;
  *(undefined8 *)(param_1 + 0x259eb8) = 0;
  *(undefined8 *)(param_1 + 0x259ec0) = 0;
  *(undefined8 *)(param_1 + 0x259ec8) = 0;
  *(undefined8 *)(param_1 + 0x259ed0) = 0;
  *(undefined8 *)(param_1 + 0x259ed8) = 0;
  *(undefined8 *)(param_1 + 0x259ee0) = 0;
  *(undefined8 *)(param_1 + 0x259ee8) = 0;
  *(undefined4 *)(param_1 + 0x259ef0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x259ea8) = 2;
  *(undefined8 *)(param_1 + 0x259ef4) = 0;
  *(undefined8 *)(param_1 + 0x259efc) = 0;
  *(undefined8 *)(param_1 + 0x259f04) = 0;
  *(undefined8 *)(param_1 + 0x259f0c) = 0;
  *(undefined8 *)(param_1 + 0x259f14) = 0;
  *(undefined8 *)(param_1 + 0x259f1c) = 0;
  *(undefined8 *)(param_1 + 0x259f24) = 0;
  *(undefined8 *)(param_1 + 0x259f2c) = 0;
  *(undefined8 *)(param_1 + 0x259f34) = 0;
  *(undefined8 *)(param_1 + 0x259f3c) = 0;
  *(undefined8 *)(param_1 + 0x259f44) = 0;
  *(undefined8 *)(param_1 + 0x259f4c) = 0;
  *(undefined8 *)(param_1 + 0x259f54) = 0;
  *(undefined8 *)(param_1 + 0x259f5c) = 0;
  *(undefined8 *)(param_1 + 0x259f64) = 0;
  *(undefined8 *)(param_1 + 0x259f6c) = 0;
  *(undefined8 *)(param_1 + 0x259f74) = 0;
  *(undefined8 *)(param_1 + 0x259f7c) = 0;
  *(undefined8 *)(param_1 + 0x259f84) = 0;
  *(undefined8 *)(param_1 + 0x259f8c) = 0;
  *(undefined8 *)(param_1 + 0x259f94) = 0;
  *(undefined8 *)(param_1 + 0x259f9c) = 0;
  *(undefined8 *)(param_1 + 0x259fa4) = 0;
  *(undefined8 *)(param_1 + 0x259fac) = 0;
  *(undefined8 *)(param_1 + 0x259fb0) = 0;
  *(undefined8 *)(param_1 + 0x259fb8) = 0;
  *(undefined8 *)(param_1 + 0x259fc0) = 0;
  *(undefined8 *)(param_1 + 0x259fc8) = 0;
  *(undefined4 *)(param_1 + 0x259fd0) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x259fd4) = 0;
  local_f8 = param_1 + 0x259fd8;
  auVar27 = ZEXT1664(auVar27._0_16_);
  local_78 = param_1;
  FUN_180260950();
  FUN_1802e45e0(local_78 + 0x3ea580);
  local_f0 = local_78 + 0x4b2a08;
  FUN_1802deb90();
  local_e8 = local_78 + 0x57ad78;
  FUN_1802a3a20();
  local_e0 = local_78 + 0x643878;
  FUN_1802af920();
  FUN_18025c940(local_78 + 0x7fc0a0);
  FUN_180259cd0(local_78 + 0x8c4370);
  FUN_1802d1f40(local_78 + 0x98c5d0);
  local_d8 = local_78 + 0xa54818;
  FUN_1802d2ee0();
  FUN_1802d5ba0(local_78 + 0xc490c8);
  FUN_1802d9800(local_78 + 0xd11428);
  FUN_180259410(local_78 + 0xdd9748);
  FUN_180259410(local_78 + 0xea1998);
  local_88 = (ulonglong)DAT_1804e7cc0;
  local_80 = 0x41c80000;
  local_13e = 0;
  local_140 = 0x5048;
  local_120 = 2;
  FUN_180252b20(local_78 + 0xf69be8,0x50,0x11,&local_140,&local_88);
  local_88 = DAT_1804f7520;
  local_80 = 0x43340000;
  local_118 = DAT_1804f7530;
  local_110 = 0x43340000;
  local_13e = 0;
  local_140 = 0x504d;
  local_120 = 2;
  FUN_18025fd90(local_78 + 0x1031e70,0x50,0x11,&local_140,&local_118,&local_88);
  lVar13 = local_78;
  *(undefined2 *)(local_78 + 0x10fa110) = 0;
  *(undefined8 *)(local_78 + 0x10fa118) = 0;
  *(undefined1 *)(local_78 + 0x10fa120) = 0;
  *(undefined8 *)(local_78 + 0x10fa124) = 0;
  *(undefined2 *)(local_78 + 0x10fa12c) = 0x100;
  *(longlong *)(local_78 + 0x10fa130) = auVar27._0_8_;
  uVar19 = _UNK_1804f3238;
  uVar18 = _UNK_1804f3230;
  uVar17 = _UNK_1804f3228;
  *(undefined8 *)(local_78 + 0x10fa138) = _DAT_1804f3220;
  *(undefined8 *)(local_78 + 0x10fa140) = uVar17;
  *(undefined8 *)(local_78 + 0x10fa148) = uVar18;
  *(undefined8 *)(local_78 + 0x10fa150) = uVar19;
  uVar19 = _UNK_1804f3258;
  uVar18 = _UNK_1804f3250;
  uVar17 = _UNK_1804f3248;
  *(undefined8 *)(local_78 + 0x10fa158) = _DAT_1804f3240;
  *(undefined8 *)(local_78 + 0x10fa160) = uVar17;
  *(undefined8 *)(local_78 + 0x10fa168) = uVar18;
  *(undefined8 *)(local_78 + 0x10fa170) = uVar19;
  *(undefined8 *)(local_78 + 0x115e1a8) = 0;
  *(undefined8 *)(local_78 + 0x115e1d0) = 0;
  *(undefined4 *)(local_78 + 0x115e1d8) = 0;
  *(undefined1 (*) [32])(local_78 + 0x115e1e8) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(local_78 + 0x115e208) = ZEXT832(0) << 0x20;
  auVar27 = ZEXT1664(auVar27._0_16_);
  memset((void *)(local_78 + 0x10fa178),0,0x64010);
  *(undefined8 *)(lVar13 + 0x115e228) = 0xffffffff;
  *(undefined4 *)(lVar13 + 0x115e1e0) = 2;
  *(undefined1 *)(lVar13 + 0x115e230) = 0;
  *(undefined8 *)(lVar13 + 0x11c2268) = 0;
  *(undefined8 *)(lVar13 + 0x11c2290) = 0;
  *(undefined4 *)(lVar13 + 0x11c2298) = 0;
  *(undefined1 (*) [32])(lVar13 + 0x11c22a8) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(lVar13 + 0x11c22c8) = ZEXT1232(ZEXT812(0));
  auVar27 = ZEXT1664(auVar27._0_16_);
  memset((void *)(lVar13 + 0x115e238),0,0x64010);
  *(undefined8 *)(lVar13 + 0x11c22e8) = 0xffffffff;
  *(undefined4 *)(lVar13 + 0x11c22a0) = 2;
  *(undefined1 *)(lVar13 + 0x11c22f0) = 0;
  *(undefined8 *)(lVar13 + 0x11c2318) = 0;
  *(undefined8 *)(lVar13 + 0x11c2340) = 0;
  *(undefined ***)(lVar13 + 0x10fa108) = plasma::mini_bar_widget::vftable;
  auVar7 = _DAT_1804f7540;
  *(undefined1 (*) [16])(lVar13 + 0x11c2348) = _DAT_1804f7540;
  *(undefined1 *)(lVar13 + 0x11c2358) = 0;
  auVar16._0_12_ = ZEXT812(0);
  auVar16._12_4_ = 0;
  *(undefined1 (*) [32])(lVar13 + 0x11c2360) = ZEXT1632(auVar16);
  *(undefined1 (*) [32])(lVar13 + 0x11c2380) = ZEXT1632(auVar16);
  *(undefined1 (*) [32])(lVar13 + 0x11c2390) = ZEXT1632(auVar16);
  *(undefined8 *)(lVar13 + 0x11c23b0) = 0xffffffffffffffff;
  *(undefined8 *)(lVar13 + 0x11c23b8) = 0;
  *(undefined1 *)(lVar13 + 0x11c23c0) = 0;
  *(undefined2 *)(lVar13 + 0x11c23d0) = 0;
  *(undefined8 *)(lVar13 + 0x11c23d8) = 0;
  *(undefined1 *)(lVar13 + 0x11c23e0) = 0;
  *(undefined8 *)(lVar13 + 0x11c23e4) = 0;
  *(undefined2 *)(lVar13 + 0x11c23ec) = 0x100;
  *(longlong *)(lVar13 + 0x11c23f0) = auVar27._0_8_;
  uVar19 = _UNK_1804f3238;
  uVar18 = _UNK_1804f3230;
  uVar17 = _UNK_1804f3228;
  *(undefined8 *)(lVar13 + 0x11c23f8) = _DAT_1804f3220;
  *(undefined8 *)(lVar13 + 0x11c2400) = uVar17;
  *(undefined8 *)(lVar13 + 0x11c2408) = uVar18;
  *(undefined8 *)(lVar13 + 0x11c2410) = uVar19;
  uVar19 = _UNK_1804f3258;
  uVar18 = _UNK_1804f3250;
  uVar17 = _UNK_1804f3248;
  *(undefined8 *)(lVar13 + 0x11c2418) = _DAT_1804f3240;
  *(undefined8 *)(lVar13 + 0x11c2420) = uVar17;
  *(undefined8 *)(lVar13 + 0x11c2428) = uVar18;
  *(undefined8 *)(lVar13 + 0x11c2430) = uVar19;
  *(undefined8 *)(lVar13 + 0x1226468) = 0;
  *(undefined8 *)(lVar13 + 0x1226490) = 0;
  *(undefined4 *)(lVar13 + 0x1226498) = 0;
  *(undefined8 *)(lVar13 + 0x12264a8) = 0;
  *(undefined8 *)(lVar13 + 0x12264b0) = 0;
  *(undefined8 *)(lVar13 + 0x12264b8) = 0;
  *(undefined8 *)(lVar13 + 0x12264c0) = 0;
  *(undefined8 *)(lVar13 + 0x12264c8) = 0;
  *(undefined8 *)(lVar13 + 0x12264d0) = 0;
  *(undefined8 *)(lVar13 + 0x12264d8) = 0;
  *(undefined8 *)(lVar13 + 0x12264e0) = 0;
  auVar27 = ZEXT1664(auVar27._0_16_);
  auVar25 = ZEXT1664(auVar7);
  memset((void *)(lVar13 + 0x11c2438),0,0x64010);
  *(undefined8 *)(lVar13 + 0x12264e8) = 0xffffffff;
  *(undefined4 *)(lVar13 + 0x12264a0) = 2;
  *(undefined1 *)(lVar13 + 0x12264f0) = 0;
  *(undefined8 *)(lVar13 + 0x128a528) = 0;
  *(undefined8 *)(lVar13 + 0x128a550) = 0;
  *(undefined4 *)(lVar13 + 0x128a558) = 0;
  *(undefined8 *)(lVar13 + 0x128a568) = 0;
  *(undefined8 *)(lVar13 + 0x128a570) = 0;
  *(undefined8 *)(lVar13 + 0x128a578) = 0;
  *(undefined8 *)(lVar13 + 0x128a580) = 0;
  *(undefined8 *)(lVar13 + 0x128a588) = 0;
  *(undefined8 *)(lVar13 + 0x128a590) = 0;
  *(undefined8 *)(lVar13 + 0x128a598) = 0;
  *(undefined8 *)(lVar13 + 0x128a5a0) = 0;
  auVar27 = ZEXT1664(auVar27._0_16_);
  auVar26 = ZEXT1664(auVar25._0_16_);
  memset((void *)(lVar13 + 0x12264f8),0,0x64010);
  *(undefined8 *)(lVar13 + 0x128a5a8) = 0xffffffff;
  *(undefined4 *)(lVar13 + 0x128a560) = 2;
  *(undefined1 *)(lVar13 + 0x128a5b0) = 0;
  *(undefined8 *)(lVar13 + 0x128a5d8) = 0;
  *(undefined8 *)(lVar13 + 0x128a600) = 0;
  *(undefined ***)(lVar13 + 0x11c23c8) = plasma::mini_bar_widget::vftable;
  *(undefined1 (*) [16])(lVar13 + 0x128a608) = auVar26._0_16_;
  *(undefined1 *)(lVar13 + 0x128a618) = 0;
  *(undefined8 *)(lVar13 + 0x128a620) = 0;
  *(undefined8 *)(lVar13 + 0x128a628) = 0;
  *(undefined8 *)(lVar13 + 0x128a630) = 0;
  *(undefined8 *)(lVar13 + 0x128a638) = 0;
  *(undefined8 *)(lVar13 + 0x128a640) = 0;
  *(undefined8 *)(lVar13 + 0x128a648) = 0;
  *(undefined8 *)(lVar13 + 0x128a650) = 0;
  *(undefined8 *)(lVar13 + 0x128a658) = 0;
  *(undefined8 *)(lVar13 + 0x128a650) = 0;
  *(undefined8 *)(lVar13 + 0x128a658) = 0;
  *(undefined8 *)(lVar13 + 0x128a660) = 0;
  *(undefined8 *)(lVar13 + 0x128a668) = 0;
  *(undefined8 *)(lVar13 + 0x128a670) = 0xffffffffffffffff;
  *(undefined8 *)(lVar13 + 0x128a678) = 0;
  *(undefined1 *)(lVar13 + 0x128a680) = 0;
  auVar25 = ZEXT1664(auVar27._0_16_);
  auVar26 = ZEXT1664(auVar26._0_16_);
  auVar27._0_8_ = FUN_180256f00(lVar13 + 0x128a688);
  lVar1 = local_78;
  auVar27._8_56_ = extraout_var;
  lVar13 = local_78 + 0x10fa108;
  local_108 = local_78 + 0x11c23c8;
  local_100 = (uint *)(local_78 + 0x14e3210);
  auVar7 = vpcmpeqd_avx(auVar27._0_16_,auVar27._0_16_);
  *(undefined1 (*) [16])(local_78 + 0x14e3210) = auVar7;
  lVar15 = 0x15ab4d8;
  uVar17 = _DAT_1804f3220;
  uVar18 = _UNK_1804f3228;
  uVar19 = _UNK_1804f3230;
  uVar20 = _UNK_1804f3238;
  uVar21 = _DAT_1804f3240;
  uVar22 = _UNK_1804f3248;
  uVar23 = _UNK_1804f3250;
  uVar24 = _UNK_1804f3258;
  do {
    *(undefined2 *)(lVar1 + -0xc82b0 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xc82a8 + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0xc82a0 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xc829c + lVar15) = 0;
    *(undefined2 *)(lVar1 + -0xc8294 + lVar15) = 0;
    *(longlong *)(lVar1 + -0xc8290 + lVar15) = auVar25._0_8_;
    puVar5 = (undefined8 *)(lVar1 + -0xc8288 + lVar15);
    *puVar5 = uVar17;
    puVar5[1] = uVar18;
    puVar5[2] = uVar19;
    puVar5[3] = uVar20;
    puVar5 = (undefined8 *)(lVar1 + -0xc8268 + lVar15);
    *puVar5 = uVar21;
    puVar5[1] = uVar22;
    puVar5[2] = uVar23;
    puVar5[3] = uVar24;
    *(undefined8 *)(lVar1 + -0x64218 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x641f0 + lVar15) = 0;
    *(undefined4 *)(lVar1 + -0x641e8 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x641d8 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x641b8 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    auVar27 = ZEXT1664(auVar25._0_16_);
    auVar26 = ZEXT1664(auVar26._0_16_);
    memset((void *)(lVar1 + -0xc8248 + lVar15),0,0x64010);
    *(undefined8 *)(lVar1 + -0x64198 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x641e0 + lVar15) = 2;
    *(undefined1 *)(lVar1 + -410000 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x158 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x130 + lVar15) = 0;
    *(undefined4 *)(lVar1 + -0x128 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x118 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0xf8 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    auVar25 = ZEXT1664(auVar27._0_16_);
    auVar26 = ZEXT1664(auVar26._0_16_);
    memset((void *)(lVar1 + lVar15 + -0x64188),0,0x64010);
    uVar24 = _UNK_1804f3258;
    uVar23 = _UNK_1804f3250;
    uVar22 = _UNK_1804f3248;
    uVar21 = _DAT_1804f3240;
    uVar20 = _UNK_1804f3238;
    uVar19 = _UNK_1804f3230;
    uVar18 = _UNK_1804f3228;
    uVar17 = _DAT_1804f3220;
    *(undefined8 *)(lVar1 + -0xd8 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x120 + lVar15) = 2;
    *(undefined1 *)(lVar1 + -0xd0 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xa8 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x80 + lVar15) = 0;
    *(undefined ***)(lVar1 + -0xc82b8 + lVar15) = plasma::mini_bar_widget::vftable;
    *(undefined1 (*) [16])(lVar1 + -0x78 + lVar15) = auVar26._0_16_;
    *(undefined1 *)(lVar1 + -0x68 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x60 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x40 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x30 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined8 *)(lVar1 + -0x10 + lVar15) = 0xffffffffffffffff;
    *(undefined8 *)(lVar1 + -8 + lVar15) = 0;
    *(undefined1 *)(lVar1 + lVar15) = 0;
    lVar15 = lVar15 + 0xc82c0;
  } while (lVar15 != 0x2eb0cd8);
  lVar15 = 0x2eb0de0;
  auVar27 = ZEXT1664(_DAT_1804f7550);
  do {
    *(undefined2 *)(lVar1 + -0xc83b8 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xc83b0 + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0xc83a8 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xc83a4 + lVar15) = 0;
    *(undefined2 *)(lVar1 + -0xc839c + lVar15) = 0;
    *(longlong *)(lVar1 + -0xc8398 + lVar15) = auVar25._0_8_;
    puVar5 = (undefined8 *)(lVar1 + -0xc8390 + lVar15);
    *puVar5 = uVar17;
    puVar5[1] = uVar18;
    puVar5[2] = uVar19;
    puVar5[3] = uVar20;
    puVar5 = (undefined8 *)(lVar1 + -0xc8370 + lVar15);
    *puVar5 = uVar21;
    puVar5[1] = uVar22;
    puVar5[2] = uVar23;
    puVar5[3] = uVar24;
    *(undefined8 *)(lVar1 + -0x64320 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x642f8 + lVar15) = 0;
    *(undefined4 *)(lVar1 + -0x642f0 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x642e0 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x642c0 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    auVar25 = ZEXT1664(auVar25._0_16_);
    auVar26 = ZEXT1664(auVar27._0_16_);
    memset((void *)(lVar1 + lVar15 + -0xc3480),0,0x5b140);
    *(undefined8 *)(lVar1 + -0x642a0 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x642e8 + lVar15) = 2;
    *(undefined1 *)(lVar1 + -0x64298 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x260 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x238 + lVar15) = 0;
    *(undefined4 *)(lVar1 + -0x230 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x220 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x200 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    auVar27 = ZEXT1664(auVar25._0_16_);
    auVar26 = ZEXT1664(auVar26._0_16_);
    memset((void *)(lVar1 + lVar15 + -0x64290),0,0x64010);
    *(undefined8 *)(lVar1 + -0x1e0 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x228 + lVar15) = 2;
    *(undefined1 *)(lVar1 + -0x1d8 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x1b0 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x188 + lVar15) = 0;
    *(undefined ***)(lVar1 + -0xc83c0 + lVar15) = plasma::player_nameplate_widget::vftable;
    puVar5 = (undefined8 *)(lVar1 + -0x178 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x158 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined4 *)(lVar1 + -0x138 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x180 + lVar15) = 2;
    *(undefined8 *)(lVar1 + -0x134 + lVar15) = 0x200000000;
    puVar5 = (undefined8 *)(lVar1 + -0x128 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x108 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined8 *)(lVar1 + -0xe8 + lVar15) = 0xffffffff;
    *(undefined1 *)(lVar1 + -0xb8 + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0x8c + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0x60 + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0x5c + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x58 + lVar15) = 1;
    *(undefined4 *)(lVar1 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x22 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x30 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x50 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined1 (*) [16])(lVar1 + -0xc8350 + lVar15) = auVar26._0_16_;
    auVar25 = ZEXT1664(auVar27._0_16_);
    auVar27 = ZEXT1664(auVar26._0_16_);
    memset((void *)(lVar1 + lVar15 + -0xc8340),0,0x4ec0);
    memset((void *)(lVar1 + lVar15 + -0x68340),0,0x4000);
    lVar15 = lVar15 + 0xc83c8;
    uVar17 = _DAT_1804f3220;
    uVar18 = _UNK_1804f3228;
    uVar19 = _UNK_1804f3230;
    uVar20 = _UNK_1804f3238;
    uVar21 = _DAT_1804f3240;
    uVar22 = _UNK_1804f3248;
    uVar23 = _UNK_1804f3250;
    uVar24 = _UNK_1804f3258;
  } while (lVar15 != 0x47b86e0);
  local_d0 = lVar1 + 0x46f0340;
  FUN_1801d0f20();
  lVar1 = local_78 + 0x47fca00;
  FUN_1801d2510(lVar1,&DAT_1805801dc);
  FUN_1801d2510(local_78 + 0x4860c70,&DAT_1805801dc);
  lVar15 = local_78;
  *(undefined8 *)(local_78 + 0x48c4f08) = 0;
  *(undefined8 *)(local_78 + 0x48c4f10) = 0;
  *(undefined8 *)(local_78 + 0x48c4f18) = 0;
  *(undefined8 *)(local_78 + 0x48c4f20) = 0;
  *(undefined8 *)(local_78 + 0x48c4ee8) = 0;
  *(undefined8 *)(local_78 + 0x48c4ef0) = 0;
  *(undefined8 *)(local_78 + 0x48c4ef8) = 0;
  *(undefined8 *)(local_78 + 0x48c4f00) = 0;
  *(undefined4 *)(local_78 + 0x48c4f28) = 0xffffffff;
  *(undefined4 *)(local_78 + 0x48c4ee0) = 2;
  *(undefined8 *)(local_78 + 0x48c4f2c) = 0x200000000;
  *(undefined8 *)(local_78 + 0x48c4f38) = 0;
  *(undefined8 *)(local_78 + 0x48c4f40) = 0;
  *(undefined8 *)(local_78 + 0x48c4f48) = 0;
  *(undefined8 *)(local_78 + 0x48c4f50) = 0;
  *(undefined8 *)(local_78 + 0x48c4f58) = 0;
  *(undefined8 *)(local_78 + 0x48c4f60) = 0;
  *(undefined8 *)(local_78 + 0x48c4f68) = 0;
  *(undefined8 *)(local_78 + 0x48c4f70) = 0;
  *(undefined8 *)(local_78 + 0x48c4f78) = 0xffffffff;
  *(undefined1 *)(local_78 + 0x48c509c) = 0;
  *(undefined1 *)(local_78 + 0x48c51bc) = 0;
  *(undefined1 *)(local_78 + 0x48c52dc) = 0;
  *(undefined1 *)(local_78 + 0x48c52e0) = 0;
  *(undefined8 *)(local_78 + 0x48c52e8) = 1;
  *(undefined8 *)(local_78 + 0x48c52f0) = 0;
  *(undefined8 *)(local_78 + 0x48c52f8) = 0;
  *(undefined8 *)(local_78 + 0x48c5300) = 0;
  *(undefined8 *)(local_78 + 0x48c5308) = 0;
  *(undefined8 *)(local_78 + 0x48c5310) = 0;
  *(undefined8 *)(local_78 + 0x48c5318) = 0;
  *(undefined8 *)(local_78 + 0x48c5320) = 0;
  *(undefined8 *)(local_78 + 0x48c5328) = 0;
  *(undefined8 *)(local_78 + 0x48c5330) = 0;
  *(undefined8 *)(local_78 + 0x48c5338) = 0;
  *(undefined8 *)(local_78 + 0x48c5340) = 0;
  *(undefined8 *)(local_78 + 0x48c5348) = 0;
  *(undefined8 *)(local_78 + 0x48c5350) = 0;
  *(undefined8 *)(local_78 + 0x48c5358) = 0;
  *(undefined8 *)(local_78 + 0x48c5360) = 0;
  *(undefined8 *)(local_78 + 0x48c5368) = 0;
  *(undefined8 *)(local_78 + 0x48c5370) = 0;
  *(undefined8 *)(local_78 + 0x48c5378) = 0;
  *(undefined8 *)(local_78 + 0x48c5380) = 0;
  *(undefined8 *)(local_78 + 0x48c5388) = 0;
  *(undefined8 *)(local_78 + 0x48c5390) = 0;
  *(undefined8 *)(local_78 + 0x48c5398) = 0;
  *(undefined8 *)(local_78 + 0x48c53a0) = 0;
  *(undefined8 *)(local_78 + 0x48c53a8) = 0;
  *(undefined8 *)(local_78 + 0x48c53b0) = 0;
  *(undefined8 *)(local_78 + 0x48c53b8) = 0;
  *(undefined8 *)(local_78 + 0x48c53c0) = 0;
  *(undefined8 *)(local_78 + 0x48c53c8) = 0;
  *(undefined8 *)(local_78 + 0x48c53d0) = 0;
  *(undefined8 *)(local_78 + 0x48c53d8) = 0;
  *(undefined8 *)(local_78 + 0x48c53e0) = 0;
  *(undefined8 *)(local_78 + 0x48c53e8) = 0;
  *(undefined8 *)(local_78 + 0x48c53f0) = 0;
  FUN_1801d1e70(local_78 + 0x48c53f8);
  *(undefined8 *)(lVar15 + 0x4f06380) = 0;
  *(undefined8 *)(lVar15 + 0x4f06388) = 0;
  *(undefined8 *)(lVar15 + 0x4f06390) = 0;
  *(undefined8 *)(lVar15 + 0x4f06398) = 0;
  *(undefined8 *)(lVar15 + 0x4f063a0) = 0;
  *(undefined8 *)(lVar15 + 0x4f063a8) = 0;
  *(undefined8 *)(lVar15 + 0x4f063b0) = 0;
  *(undefined8 *)(lVar15 + 0x4f063b8) = 0;
  *(undefined8 *)(lVar15 + 0x4f063c0) = 0xffffffff;
  *(undefined4 *)(lVar15 + 0x4f06378) = 2;
  FUN_1801d2510(lVar15 + 0x4f063c8,&DAT_1805801dc);
  FUN_1801d2510(local_78 + 0x4f6a638,&DAT_1805801dc);
  lVar15 = local_78 + 0x4fce8a8;
  FUN_1801d2510(lVar15,&DAT_1805801dc);
  lVar2 = local_78 + 0x5032b18;
  FUN_1801d2510(lVar2,&DAT_1805801dc);
  lVar3 = local_78 + 0x5096d88;
  FUN_1801d2510(lVar3,&DAT_1805c09ec);
  FUN_1801d2780(local_78 + 0x50faff8);
  FUN_1801d2f40(local_78 + 0x515f9a8);
  local_c8 = local_78 + 0x541d068;
  FUN_18026b560();
  local_c0 = local_78 + 0x54e55b8;
  FUN_180489fa0();
  lVar14 = local_78;
  local_b8 = local_78 + 0xe05a5f8;
  FUN_1802a2470();
  FUN_1802a2470(lVar14 + 0xe186938);
  FUN_1802a2470(lVar14 + 0xe2b2c78);
  FUN_1802a2470(lVar14 + 0xe3defb8);
  FUN_1802a2470(lVar14 + 0xe50b2f8);
  FUN_1802a2470(lVar14 + 0xe637638);
  FUN_1802a2470(lVar14 + 0xe763978);
  FUN_18029dad0(lVar14 + 0xe88fcb8);
  local_b0 = local_78 + 0xe9bc010;
  FUN_180253670();
  *(undefined8 *)(local_78 + 0xeae8858) = 0;
  *(undefined8 *)(local_78 + 0xeae8860) = 0;
  *(undefined8 *)(local_78 + 0xeae8868) = 0;
  *(undefined8 *)(local_78 + 0xeae8870) = 0;
  *(undefined8 *)(local_78 + 0xeae8838) = 0;
  *(undefined8 *)(local_78 + 0xeae8840) = 0;
  *(undefined8 *)(local_78 + 0xeae8848) = 0;
  *(undefined8 *)(local_78 + 0xeae8850) = 0;
  *(undefined8 *)(local_78 + 0xeae8878) = 0xffffffff;
  *(undefined4 *)(local_78 + 0xeae8830) = 2;
  *(undefined1 *)(local_78 + 0xeae8880) = 0;
  *(undefined4 *)(local_78 + 0xeae8884) = 0xffffffff;
  *(undefined1 *)(local_78 + 0xeae8888) = 0;
  *(undefined8 *)(local_78 + 0xeae888c) = 0;
  *(undefined8 *)(local_78 + 0xeae8894) = 0;
  *(undefined8 *)(local_78 + 0xeae889c) = 0;
  *(undefined8 *)(local_78 + 0xeae88a4) = 0;
  *(undefined8 *)(local_78 + 0xeae88ac) = 0;
  *(undefined8 *)(local_78 + 0xeae88b4) = 0;
  *(undefined8 *)(local_78 + 0xeae88bc) = 0;
  *(undefined8 *)(local_78 + 0xeae88c4) = 0;
  *(undefined8 *)(local_78 + 0xeae88cc) = 0;
  *(undefined8 *)(local_78 + 0xeae88d4) = 0;
  *(undefined8 *)(local_78 + 0xeae88dc) = 0;
  *(undefined8 *)(local_78 + 0xeae88e4) = 0;
  *(undefined8 *)(local_78 + 0xeae88ec) = 0;
  *(undefined8 *)(local_78 + 0xeae88f4) = 0;
  *(undefined8 *)(local_78 + 0xeae88fc) = 0;
  *(undefined8 *)(local_78 + 0xeae8904) = 0;
  *(undefined8 *)(local_78 + 0xeae88fc) = 0;
  *(undefined8 *)(local_78 + 0xeae8904) = 0;
  *(undefined8 *)(local_78 + 0xeae890c) = 0;
  *(undefined8 *)(local_78 + 0xeae8914) = 0;
  *(undefined8 *)(local_78 + 0xeae8920) = 0;
  *(undefined8 *)(local_78 + 0xeae8928) = 0;
  *(undefined8 *)(local_78 + 0xeae8930) = 0;
  *(undefined8 *)(local_78 + 0xeae8938) = 0;
  *(undefined1 *)(local_78 + 0xeae8920) = 0x24;
  *(undefined1 *)(local_78 + 0xeae8930) = 0x24;
  FUN_180254dd0(local_78 + 0xeae8940);
  FUN_180254dd0(local_78 + 0xebb0b90);
  *(undefined1 *)(local_78 + 0xec78de0) = 0x24;
  *(undefined8 *)(local_78 + 0xec78de8) = 0;
  *(undefined1 *)(local_78 + 0xec78df0) = 0;
  *(undefined1 *)(local_78 + 0xec78df8) = 0x24;
  *(undefined8 *)(local_78 + 0xec78e00) = 0;
  *(undefined1 *)(local_78 + 0xec78e08) = 0;
  local_a8 = local_78 + 0xec78e10;
  FUN_1801d39d0();
  local_a0 = local_78 + 0xf2ba768;
  FUN_1801d3dd0();
  local_98 = local_78 + 0xf4aec88;
  FUN_1801d4410();
  local_90 = local_78 + 0xf63f078;
  FUN_18029f2d0();
  lVar14 = 0x14e3220;
  do {
    FUN_18029c470(local_78 + lVar14,0x20,8,1);
    lVar14 = lVar14 + 0xc82c0;
  } while (lVar14 != 0x2de8a20);
  FUN_18029c470(lVar13,0x3c,8,0);
  FUN_18029c470(local_108,0x3c,8,0);
  lVar13 = 0x2de8a20;
  do {
    (**(code **)(*(longlong *)(local_78 + lVar13) + 0x18))(local_78 + lVar13);
    lVar13 = lVar13 + 0xc83c8;
  } while (lVar13 != 0x46f0320);
  FUN_1801b8dd0(lVar1);
  LOCK();
  bVar6 = *(byte *)(local_78 + 0x48c52e0);
  *(byte *)(local_78 + 0x48c52e0) = 0;
  UNLOCK();
  if ((bVar6 & 1) != 0) {
    LOCK();
    *(longlong *)(local_78 + 0x48c52e8) = *(longlong *)(local_78 + 0x48c52e8) + 1;
    UNLOCK();
  }
  uVar9 = *(uint *)(local_78 + 0x4860cf0);
  uVar12 = (ulonglong)uVar9;
  if (uVar9 < DAT_1807176e8) {
    if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8) >> (uVar12 & 0x3f) & 1) == 0)
       && (*(int *)(DAT_18071c2c8 + uVar12 * 4) != -1)) {
      *(undefined4 *)(DAT_18071c2c8 + uVar12 * 4) = 0xffffffff;
      LOCK();
      puVar4 = (ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8);
      *puVar4 = *puVar4 | 1L << ((byte)uVar9 & 0x3f);
      UNLOCK();
    }
  }
  uVar9 = *(uint *)(local_78 + 0x4860cf4);
  uVar12 = (ulonglong)uVar9;
  if (uVar9 < DAT_180713b28) {
    if (((*(ulonglong *)(DAT_180717530 + (ulonglong)(uVar9 >> 6) * 8) >> (uVar12 & 0x3f) & 1) == 0)
       && (*(int *)(DAT_1807171d0 + uVar12 * 4) != -1)) {
      *(undefined4 *)(DAT_1807171d0 + uVar12 * 4) = 0xffffffff;
      LOCK();
      puVar4 = (ulonglong *)(DAT_180717530 + (ulonglong)(uVar9 >> 6) * 8);
      *puVar4 = *puVar4 | 1L << ((byte)uVar9 & 0x3f);
      UNLOCK();
    }
  }
  FUN_1801b8dd0(lVar15);
  FUN_1801b8dd0(lVar2);
  FUN_1801b8dd0(lVar3);
  for (lVar13 = 0x48c53f8; lVar13 != 0x4f06378; lVar13 = lVar13 + 0x640f8) {
    uVar9 = FUN_1800deaf0(&DAT_180717668,0,&DAT_180717530,&DAT_180717548,&DAT_180717500,
                          &DAT_180717518);
    if (DAT_1807176c8 <= uVar9) {
      pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
      cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
    }
    *(uint *)(local_78 + 0x20 + lVar13) = uVar9;
  }
  uVar9 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar9) {
    pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
    cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
  }
  *local_100 = uVar9;
  uVar9 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar9) {
    pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
    cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
  }
  *(uint *)(local_78 + 0x14e3214) = uVar9;
  uVar9 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar9) {
    pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
    cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
  }
  *(uint *)(local_78 + 0x14e3218) = uVar9;
  uVar9 = FUN_1800deaf0(&DAT_180717668,0,&DAT_180717530,&DAT_180717548,&DAT_180717500,&DAT_180717518
                       );
  if (DAT_1807176c8 <= uVar9) {
    pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
    cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
  }
  *(uint *)(local_78 + 0x14e321c) = uVar9;
  return;
}

 (GhidraScript)
=== FUN_1801e2840 @ 1801e2840  (size 808) === (GhidraScript)

/* WARNING: Removing unreachable block (ram,0x0001801e2903) */

void FUN_1801e2840(longlong param_1,uint param_2,longlong param_3,int param_4,int param_5,
                  int param_6,uint param_7,float *param_8)

{
  ulonglong *puVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  undefined1 auVar8 [16];
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  byte bVar19;
  uint uVar20;
  byte bVar21;
  longlong lVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  uint local_98;

  auVar2 = *(undefined1 (*) [16])(param_1 + 0x40000);
  auVar8 = vpcmpeqd_avx(auVar2,(undefined1  [16])0x0);
  if (((((SUB161(auVar8 >> 0x1f,0) & 1) == 0 && (SUB161(auVar8 >> 0x3f,0) & 1) == 0) &&
       (SUB161(auVar8 >> 0x5f,0) & 1) == 0) && -1 < auVar8[0xf]) && param_2 < 0x100) {
    uVar20 = *(uint *)(param_1 + 0x40410 + (ulonglong)param_2 * 4);
    uVar15 = auVar2._8_4_;
    uVar10 = uVar20 * uVar15;
    uVar3 = *(uint *)(param_1 + 0x40000);
    uVar14 = 0;
    uVar11 = auVar2._12_4_;
    iVar17 = (uVar10 / uVar3) * uVar11;
    fVar23 = DAT_1804e16e8;
    fVar25 = DAT_1804e16e8;
    fVar24 = DAT_1804e16e8;
    if (uVar20 == param_2) {
      fVar23 = (param_8[2] / DAT_1804e4f54) * DAT_1804e16e8;
      fVar25 = (param_8[1] / DAT_1804e4f54) * DAT_1804e16e8;
      fVar24 = (*param_8 / DAT_1804e4f54) * DAT_1804e16e8;
    }
    iVar4 = *(int *)(param_3 + 4);
    iVar5 = *(int *)(param_3 + 8);
    iVar6 = *(int *)(param_3 + 0xc);
    uVar20 = (((param_6 + 1) * iVar5 - param_5) + -2) * iVar4 + param_4;
    local_98 = uVar11;
    do {
      if (uVar11 == 0) {
        uVar11 = 0;
      }
      else if (0 < (int)param_7) {
        uVar11 = 0;
        uVar15 = uVar20;
        do {
          uVar18 = *(uint *)(param_1 +
                            (ulonglong)
                            ((iVar17 + uVar11) * *(int *)(param_1 + 0x40000) +
                            uVar14 + uVar10 % uVar3) * 4);
          if (0xffffff < uVar18) {
            bVar13 = (byte)(int)(fVar25 * (float)(uVar18 >> 8 & 0xff));
            bVar21 = (byte)(int)(fVar23 * (float)(uVar18 >> 0x10 & 0xff));
            bVar19 = (byte)(int)(fVar24 * (float)(uVar18 & 0xff));
            if (bVar19 < 3) {
              bVar19 = 2;
            }
            if (bVar13 < 3) {
              bVar13 = 2;
            }
            if (bVar21 < 3) {
              bVar21 = 2;
            }
            if (((int)(param_4 + uVar14) < iVar4) &&
               (uVar18 = ((iVar5 + -2) - param_5) - uVar11, (int)uVar18 < iVar5)) {
              uVar12 = (ulonglong)param_7;
              lVar22 = (longlong)param_6;
              uVar16 = uVar15;
              do {
                if ((-1 < (int)(uVar18 | param_4 + uVar14 | (uint)lVar22)) && (lVar22 < iVar6)) {
                  lVar9 = (ulonglong)uVar16 * 3;
                  *(byte *)(param_3 + 0x10 + lVar9) = bVar19;
                  *(byte *)(param_3 + 0x11 + lVar9) = bVar13;
                  *(byte *)(param_3 + 0x12 + lVar9) = bVar21;
                  if (0x1ffff < uVar16) {
                    /* WARNING: Subroutine does not return */
                    FUN_1801345c0();
                  }
                  bVar7 = (byte)uVar16 & 0x3f;
                  puVar1 = (ulonglong *)(param_3 + 0x60010 + (ulonglong)(uVar16 >> 6) * 8);
                  *puVar1 = *puVar1 & (-2L << bVar7 | 0xfffffffffffffffeU >> 0x40 - bVar7);
                }
                lVar22 = lVar22 + 1;
                uVar16 = uVar16 + iVar5 * iVar4;
                uVar12 = uVar12 - 1;
              } while (uVar12 != 0);
              local_98 = *(uint *)(param_1 + 0x4000c);
            }
          }
          uVar11 = uVar11 + 1;
          uVar15 = uVar15 - iVar4;
        } while (uVar11 < local_98);
        uVar15 = *(uint *)(param_1 + 0x40008);
        uVar11 = local_98;
      }
      uVar14 = uVar14 + 1;
      uVar20 = uVar20 + 1;
    } while (uVar14 < uVar15);
  }
  return;
}

 (GhidraScript)
=== FUN_18030a540 @ 18030a540  (size 8136) === (GhidraScript)

void FUN_18030a540(longlong param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,
                  float *param_7)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong *puVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  longlong lVar10;
  bool bVar11;
  bool bVar12;
  undefined1 uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  undefined1 uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  uint uVar34;
  undefined1 uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  longlong lVar39;
  uint uVar40;
  uint uVar41;

  uVar27 = param_3 + 1;
  uVar29 = param_3 + 2;
  uVar17 = param_6 + -3 + param_3;
  uVar18 = param_6 + -2 + param_3;
  uVar19 = param_6 + -1 + param_3;
  uVar20 = param_6 + -4 + param_3;
  uVar21 = (param_6 + param_3) - 5;
  uVar40 = param_2 + 1;
  uVar41 = param_2 + 2;
  uVar22 = param_3 + 3;
  uVar38 = param_2 + 3;
  uVar37 = param_3 + 4;
  uVar31 = param_2 + 4;
  uVar14 = (param_5 + param_2) - 1;
  uVar28 = (param_5 + param_2) - 2;
  uVar30 = (param_5 + param_2) - 3;
  uVar15 = (param_5 + param_2) - 4;
  uVar32 = (param_5 + param_2) - 5;
  lVar1 = param_1 + 0x10;
  lVar2 = param_1 + 0x60010;
  iVar33 = 0;
  bVar12 = true;
  do {
    uVar34 = iVar33 + param_4;
    if (3 < param_5 - 3U) {
      iVar33 = *(int *)(param_1 + 4);
      iVar6 = *(int *)(param_1 + 8);
      iVar7 = *(int *)(param_1 + 0xc);
      iVar23 = iVar6 * uVar34;
      uVar16 = 3;
      do {
        iVar9 = (int)uVar16;
        uVar36 = param_2 + iVar9;
        if ((-1 < (int)(uVar34 | param_3 | uVar36) && (int)uVar34 < iVar7) &&
            ((int)uVar36 < iVar33 && (int)param_3 < iVar6)) {
          uVar24 = (iVar23 + param_3) * iVar33 + param_2 + iVar9;
          *(undefined2 *)(lVar1 + (ulonglong)uVar24 * 3) = 0x202;
          *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar24 * 3) = 2;
          if (0x1ffff < uVar24) goto LAB_18030c521;
          bVar8 = (byte)uVar24 & 0x3f;
          puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar24 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
        }
        if ((-1 < (int)(uVar34 | uVar27 | uVar36) && (int)uVar34 < iVar7) &&
            ((int)uVar27 < iVar6 && (int)uVar36 < iVar33)) {
          fVar4 = param_7[2];
          fVar5 = param_7[1];
          uVar24 = (iVar23 + uVar27) * iVar33 + param_2 + iVar9;
          lVar39 = (ulonglong)uVar24 * 3;
          *(char *)(lVar1 + lVar39) = (char)(int)*param_7;
          *(char *)(param_1 + 0x11 + lVar39) = (char)(int)fVar5;
          *(char *)(param_1 + 0x12 + lVar39) = (char)(int)fVar4;
          if (0x1ffff < uVar24) goto LAB_18030c521;
          bVar8 = (byte)uVar24 & 0x3f;
          puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar24 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
        }
        if ((-1 < (int)(uVar34 | uVar29 | uVar36) && (int)uVar34 < iVar7) &&
            ((int)uVar29 < iVar6 && (int)uVar36 < iVar33)) {
          uVar24 = (iVar23 + uVar29) * iVar33 + param_2 + iVar9;
          *(undefined2 *)(lVar1 + (ulonglong)uVar24 * 3) = 0x202;
          *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar24 * 3) = 2;
          if (0x1ffff < uVar24) goto LAB_18030c521;
          bVar8 = (byte)uVar24 & 0x3f;
          puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar24 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
        }
        if ((-1 < (int)(uVar34 | uVar17 | uVar36) && (int)uVar34 < iVar7) &&
            ((int)uVar17 < iVar6 && (int)uVar36 < iVar33)) {
          uVar24 = (iVar23 + uVar17) * iVar33 + param_2 + iVar9;
          *(undefined2 *)(lVar1 + (ulonglong)uVar24 * 3) = 0x202;
          *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar24 * 3) = 2;
          if (0x1ffff < uVar24) goto LAB_18030c521;
          bVar8 = (byte)uVar24 & 0x3f;
          puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar24 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
        }
        if ((-1 < (int)(uVar34 | uVar18 | uVar36) && (int)uVar34 < iVar7) &&
            ((int)uVar18 < iVar6 && (int)uVar36 < iVar33)) {
          fVar4 = param_7[2];
          fVar5 = param_7[1];
          uVar24 = (iVar23 + uVar18) * iVar33 + param_2 + iVar9;
          lVar39 = (ulonglong)uVar24 * 3;
          *(char *)(lVar1 + lVar39) = (char)(int)*param_7;
          *(char *)(param_1 + 0x11 + lVar39) = (char)(int)fVar5;
          *(char *)(param_1 + 0x12 + lVar39) = (char)(int)fVar4;
          if (0x1ffff < uVar24) goto LAB_18030c521;
          bVar8 = (byte)uVar24 & 0x3f;
          puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar24 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
        }
        if ((-1 < (int)(uVar36 | uVar34 | uVar19) && (int)uVar34 < iVar7) &&
            ((int)uVar19 < iVar6 && (int)uVar36 < iVar33)) {
          uVar36 = (iVar23 + uVar19) * iVar33 + param_2 + iVar9;
          *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
          *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
          if (0x1ffff < uVar36) goto LAB_18030c521;
          bVar8 = (byte)uVar36 & 0x3f;
          puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
        }
        uVar16 = uVar16 + 1;
      } while (param_5 - 3U != uVar16);
    }
    if (3 < param_6 - 3U) {
      iVar33 = *(int *)(param_1 + 4);
      iVar6 = *(int *)(param_1 + 8);
      iVar7 = *(int *)(param_1 + 0xc);
      uVar24 = (iVar6 * uVar34 + uVar22) * iVar33 + uVar41;
      lVar39 = (ulonglong)(param_6 - 3U) - 3;
      uVar36 = uVar22;
      do {
        if ((-1 < (int)(uVar34 | param_2 | uVar36) && (int)uVar34 < iVar7) &&
            ((int)uVar36 < iVar6 && (int)param_2 < iVar33)) {
          uVar25 = uVar24 - 2;
          *(undefined2 *)(lVar1 + (ulonglong)uVar25 * 3) = 0x202;
          *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar25 * 3) = 2;
          if (0x1ffff < uVar25) goto LAB_18030c521;
          bVar8 = (byte)uVar25 & 0x3f;
          puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar25 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
        }
        if ((-1 < (int)(uVar34 | uVar40 | uVar36) && (int)uVar34 < iVar7) &&
            ((int)uVar40 < iVar33 && (int)uVar36 < iVar6)) {
          fVar4 = param_7[2];
          fVar5 = param_7[1];
          uVar25 = uVar24 - 1;
          lVar10 = (ulonglong)uVar25 * 3;
          *(char *)(lVar1 + lVar10) = (char)(int)*param_7;
          *(char *)(param_1 + 0x11 + lVar10) = (char)(int)fVar5;
          *(char *)(param_1 + 0x12 + lVar10) = (char)(int)fVar4;
          if (0x1ffff < uVar25) goto LAB_18030c521;
          bVar8 = (byte)uVar25 & 0x3f;
          puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar25 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
        }
        if ((-1 < (int)(uVar34 | uVar41 | uVar36) && (int)uVar34 < iVar7) &&
            ((int)uVar41 < iVar33 && (int)uVar36 < iVar6)) {
          *(undefined2 *)(lVar1 + (ulonglong)uVar24 * 3) = 0x202;
          *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar24 * 3) = 2;
          if (0x1ffff < uVar24) goto LAB_18030c521;
          bVar8 = (byte)uVar24 & 0x3f;
          puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar24 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
        }
        if ((-1 < (int)(uVar34 | uVar30 | uVar36) && (int)uVar34 < iVar7) &&
            ((int)uVar30 < iVar33 && (int)uVar36 < iVar6)) {
          uVar25 = (param_5 + uVar24) - 5;
          *(undefined2 *)(lVar1 + (ulonglong)uVar25 * 3) = 0x202;
          *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar25 * 3) = 2;
          if (0x1ffff < uVar25) goto LAB_18030c521;
          bVar8 = (byte)uVar25 & 0x3f;
          puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar25 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
        }
        if ((-1 < (int)(uVar34 | uVar28 | uVar36) && (int)uVar34 < iVar7) &&
            ((int)uVar28 < iVar33 && (int)uVar36 < iVar6)) {
          fVar4 = param_7[2];
          fVar5 = param_7[1];
          uVar25 = param_5 + -4 + uVar24;
          lVar10 = (ulonglong)uVar25 * 3;
          *(char *)(lVar1 + lVar10) = (char)(int)*param_7;
          *(char *)(param_1 + 0x11 + lVar10) = (char)(int)fVar5;
          *(char *)(param_1 + 0x12 + lVar10) = (char)(int)fVar4;
          if (0x1ffff < uVar25) goto LAB_18030c521;
          bVar8 = (byte)uVar25 & 0x3f;
          puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar25 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
        }
        if ((-1 < (int)(uVar34 | uVar14 | uVar36) && (int)uVar34 < iVar7) &&
            ((int)uVar14 < iVar33 && (int)uVar36 < iVar6)) {
          uVar25 = (param_5 + uVar24) - 3;
          *(undefined2 *)(lVar1 + (ulonglong)uVar25 * 3) = 0x202;
          *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar25 * 3) = 2;
          if (0x1ffff < uVar25) goto LAB_18030c521;
          bVar8 = (byte)uVar25 & 0x3f;
          puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar25 >> 6) * 8);
          *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
        }
        uVar36 = uVar36 + 1;
        uVar24 = uVar24 + iVar33;
        lVar39 = lVar39 + -1;
      } while (lVar39 != 0);
    }
    if ((((-1 < (int)(uVar29 | param_2 | uVar34)) && ((int)param_2 < *(int *)(param_1 + 4))) &&
        ((int)uVar29 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar29) * *(int *)(param_1 + 4) + param_2;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar29 | uVar40 | uVar34)) && ((int)uVar40 < *(int *)(param_1 + 4))) &&
       (((int)uVar29 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar29) * *(int *)(param_1 + 4) + uVar40;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar27 | uVar40 | uVar34)) && ((int)uVar40 < *(int *)(param_1 + 4))) &&
       (((int)uVar27 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar27) * *(int *)(param_1 + 4) + uVar40;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if ((((-1 < (int)(uVar27 | uVar41 | uVar34)) && ((int)uVar41 < *(int *)(param_1 + 4))) &&
        ((int)uVar27 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar27) * *(int *)(param_1 + 4) + uVar41;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(param_3 | uVar41 | uVar34)) && ((int)uVar41 < *(int *)(param_1 + 4))) &&
       (((int)param_3 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + param_3) * *(int *)(param_1 + 4) + uVar41;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    uVar13 = (undefined1)(int)*param_7;
    uVar26 = (undefined1)(int)param_7[1];
    uVar35 = (undefined1)(int)param_7[2];
    if (((-1 < (int)(uVar29 | uVar41 | uVar34)) && ((int)uVar41 < *(int *)(param_1 + 4))) &&
       (((int)uVar29 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar29) * *(int *)(param_1 + 4) + uVar41;
      lVar39 = (ulonglong)uVar36 * 3;
      *(undefined1 *)(lVar1 + lVar39) = uVar13;
      *(undefined1 *)(param_1 + 0x11 + lVar39) = uVar26;
      *(undefined1 *)(param_1 + 0x12 + lVar39) = uVar35;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
      uVar13 = (undefined1)(int)*param_7;
      uVar26 = (undefined1)(int)param_7[1];
      uVar35 = (undefined1)(int)param_7[2];
    }
    if ((((-1 < (int)(uVar22 | uVar41 | uVar34)) && ((int)uVar41 < *(int *)(param_1 + 4))) &&
        ((int)uVar22 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar22) * *(int *)(param_1 + 4) + uVar41;
      lVar39 = (ulonglong)uVar36 * 3;
      *(undefined1 *)(lVar1 + lVar39) = uVar13;
      *(undefined1 *)(param_1 + 0x11 + lVar39) = uVar26;
      *(undefined1 *)(param_1 + 0x12 + lVar39) = uVar35;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
      uVar13 = (undefined1)(int)*param_7;
      uVar26 = (undefined1)(int)param_7[1];
      uVar35 = (undefined1)(int)param_7[2];
    }
    if (((-1 < (int)(uVar29 | uVar38 | uVar34)) && ((int)uVar38 < *(int *)(param_1 + 4))) &&
       (((int)uVar29 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar29) * *(int *)(param_1 + 4) + uVar38;
      lVar39 = (ulonglong)uVar36 * 3;
      *(undefined1 *)(lVar1 + lVar39) = uVar13;
      *(undefined1 *)(param_1 + 0x11 + lVar39) = uVar26;
      *(undefined1 *)(param_1 + 0x12 + lVar39) = uVar35;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar22 | uVar38 | uVar34)) && ((int)uVar38 < *(int *)(param_1 + 4))) &&
       (((int)uVar22 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar22) * *(int *)(param_1 + 4) + uVar38;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if ((((-1 < (int)(uVar37 | uVar38 | uVar34)) && ((int)uVar38 < *(int *)(param_1 + 4))) &&
        ((int)uVar37 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar37) * *(int *)(param_1 + 4) + uVar38;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar22 | uVar31 | uVar34)) && ((int)uVar31 < *(int *)(param_1 + 4))) &&
       (((int)uVar22 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar22) * *(int *)(param_1 + 4) + uVar31;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar14 | uVar29 | uVar34)) && ((int)uVar14 < *(int *)(param_1 + 4))) &&
       (((int)uVar29 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar29) * *(int *)(param_1 + 4) + uVar14;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if ((((-1 < (int)(uVar28 | uVar29 | uVar34)) && ((int)uVar28 < *(int *)(param_1 + 4))) &&
        ((int)uVar29 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar29) * *(int *)(param_1 + 4) + uVar28;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar28 | uVar27 | uVar34)) && ((int)uVar28 < *(int *)(param_1 + 4))) &&
       (((int)uVar27 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar27) * *(int *)(param_1 + 4) + uVar28;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar30 | uVar27 | uVar34)) && ((int)uVar30 < *(int *)(param_1 + 4))) &&
       (((int)uVar27 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar27) * *(int *)(param_1 + 4) + uVar30;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if ((((-1 < (int)(uVar30 | param_3 | uVar34)) && ((int)uVar30 < *(int *)(param_1 + 4))) &&
        ((int)param_3 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + param_3) * *(int *)(param_1 + 4) + uVar30;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    uVar13 = (undefined1)(int)*param_7;
    uVar26 = (undefined1)(int)param_7[1];
    uVar35 = (undefined1)(int)param_7[2];
    if (((-1 < (int)(uVar30 | uVar29 | uVar34)) && ((int)uVar30 < *(int *)(param_1 + 4))) &&
       (((int)uVar29 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar29) * *(int *)(param_1 + 4) + uVar30;
      lVar39 = (ulonglong)uVar36 * 3;
      *(undefined1 *)(lVar1 + lVar39) = uVar13;
      *(undefined1 *)(param_1 + 0x11 + lVar39) = uVar26;
      *(undefined1 *)(param_1 + 0x12 + lVar39) = uVar35;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
      uVar13 = (undefined1)(int)*param_7;
      uVar26 = (undefined1)(int)param_7[1];
      uVar35 = (undefined1)(int)param_7[2];
    }
    if (((-1 < (int)(uVar30 | uVar22 | uVar34)) && ((int)uVar30 < *(int *)(param_1 + 4))) &&
       (((int)uVar22 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar22) * *(int *)(param_1 + 4) + uVar30;
      lVar39 = (ulonglong)uVar36 * 3;
      *(undefined1 *)(lVar1 + lVar39) = uVar13;
      *(undefined1 *)(param_1 + 0x11 + lVar39) = uVar26;
      *(undefined1 *)(param_1 + 0x12 + lVar39) = uVar35;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
      uVar13 = (undefined1)(int)*param_7;
      uVar26 = (undefined1)(int)param_7[1];
      uVar35 = (undefined1)(int)param_7[2];
    }
    if ((((-1 < (int)(uVar15 | uVar29 | uVar34)) && ((int)uVar15 < *(int *)(param_1 + 4))) &&
        ((int)uVar29 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar29) * *(int *)(param_1 + 4) + uVar15;
      lVar39 = (ulonglong)uVar36 * 3;
      *(undefined1 *)(lVar1 + lVar39) = uVar13;
      *(undefined1 *)(param_1 + 0x11 + lVar39) = uVar26;
      *(undefined1 *)(param_1 + 0x12 + lVar39) = uVar35;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar15 | uVar22 | uVar34)) && ((int)uVar15 < *(int *)(param_1 + 4))) &&
       (((int)uVar22 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar22) * *(int *)(param_1 + 4) + uVar15;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar15 | uVar37 | uVar34)) && ((int)uVar15 < *(int *)(param_1 + 4))) &&
       (((int)uVar37 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar37) * *(int *)(param_1 + 4) + uVar15;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if ((((-1 < (int)(uVar32 | uVar22 | uVar34)) && ((int)uVar32 < *(int *)(param_1 + 4))) &&
        ((int)uVar22 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar22) * *(int *)(param_1 + 4) + uVar32;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar17 | param_2 | uVar34)) && ((int)param_2 < *(int *)(param_1 + 4))) &&
       (((int)uVar17 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar17) * *(int *)(param_1 + 4) + param_2;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar17 | uVar40 | uVar34)) && ((int)uVar40 < *(int *)(param_1 + 4))) &&
       (((int)uVar17 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar17) * *(int *)(param_1 + 4) + uVar40;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if ((((-1 < (int)(uVar18 | uVar40 | uVar34)) && ((int)uVar40 < *(int *)(param_1 + 4))) &&
        ((int)uVar18 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar18) * *(int *)(param_1 + 4) + uVar40;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar18 | uVar41 | uVar34)) && ((int)uVar41 < *(int *)(param_1 + 4))) &&
       (((int)uVar18 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar18) * *(int *)(param_1 + 4) + uVar41;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar19 | uVar41 | uVar34)) && ((int)uVar41 < *(int *)(param_1 + 4))) &&
       (((int)uVar19 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar19) * *(int *)(param_1 + 4) + uVar41;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    uVar13 = (undefined1)(int)*param_7;
    uVar26 = (undefined1)(int)param_7[1];
    uVar35 = (undefined1)(int)param_7[2];
    if ((((-1 < (int)(uVar17 | uVar41 | uVar34)) && ((int)uVar41 < *(int *)(param_1 + 4))) &&
        ((int)uVar17 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar17) * *(int *)(param_1 + 4) + uVar41;
      lVar39 = (ulonglong)uVar36 * 3;
      *(undefined1 *)(lVar1 + lVar39) = uVar13;
      *(undefined1 *)(param_1 + 0x11 + lVar39) = uVar26;
      *(undefined1 *)(param_1 + 0x12 + lVar39) = uVar35;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
      uVar13 = (undefined1)(int)*param_7;
      uVar26 = (undefined1)(int)param_7[1];
      uVar35 = (undefined1)(int)param_7[2];
    }
    if (((-1 < (int)(uVar20 | uVar41 | uVar34)) && ((int)uVar41 < *(int *)(param_1 + 4))) &&
       (((int)uVar20 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar20) * *(int *)(param_1 + 4) + uVar41;
      lVar39 = (ulonglong)uVar36 * 3;
      *(undefined1 *)(lVar1 + lVar39) = uVar13;
      *(undefined1 *)(param_1 + 0x11 + lVar39) = uVar26;
      *(undefined1 *)(param_1 + 0x12 + lVar39) = uVar35;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
      uVar13 = (undefined1)(int)*param_7;
      uVar26 = (undefined1)(int)param_7[1];
      uVar35 = (undefined1)(int)param_7[2];
    }
    if (((-1 < (int)(uVar17 | uVar38 | uVar34)) && ((int)uVar38 < *(int *)(param_1 + 4))) &&
       (((int)uVar17 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar17) * *(int *)(param_1 + 4) + uVar38;
      lVar39 = (ulonglong)uVar36 * 3;
      *(undefined1 *)(lVar1 + lVar39) = uVar13;
      *(undefined1 *)(param_1 + 0x11 + lVar39) = uVar26;
      *(undefined1 *)(param_1 + 0x12 + lVar39) = uVar35;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if ((((-1 < (int)(uVar20 | uVar38 | uVar34)) && ((int)uVar38 < *(int *)(param_1 + 4))) &&
        ((int)uVar20 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar20) * *(int *)(param_1 + 4) + uVar38;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar21 | uVar38 | uVar34)) && ((int)uVar38 < *(int *)(param_1 + 4))) &&
       (((int)uVar21 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar21) * *(int *)(param_1 + 4) + uVar38;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar20 | uVar31 | uVar34)) && ((int)uVar31 < *(int *)(param_1 + 4))) &&
       (((int)uVar20 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar20) * *(int *)(param_1 + 4) + uVar31;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if ((((-1 < (int)(uVar17 | uVar14 | uVar34)) && ((int)uVar14 < *(int *)(param_1 + 4))) &&
        ((int)uVar17 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar17) * *(int *)(param_1 + 4) + uVar14;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar17 | uVar28 | uVar34)) && ((int)uVar28 < *(int *)(param_1 + 4))) &&
       (((int)uVar17 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar17) * *(int *)(param_1 + 4) + uVar28;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar18 | uVar28 | uVar34)) && ((int)uVar28 < *(int *)(param_1 + 4))) &&
       (((int)uVar18 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar18) * *(int *)(param_1 + 4) + uVar28;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if ((((-1 < (int)(uVar18 | uVar30 | uVar34)) && ((int)uVar30 < *(int *)(param_1 + 4))) &&
        ((int)uVar18 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar18) * *(int *)(param_1 + 4) + uVar30;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar19 | uVar30 | uVar34)) && ((int)uVar30 < *(int *)(param_1 + 4))) &&
       (((int)uVar19 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar19) * *(int *)(param_1 + 4) + uVar30;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    uVar13 = (undefined1)(int)*param_7;
    uVar26 = (undefined1)(int)param_7[1];
    uVar35 = (undefined1)(int)param_7[2];
    if (((-1 < (int)(uVar17 | uVar30 | uVar34)) && ((int)uVar30 < *(int *)(param_1 + 4))) &&
       (((int)uVar17 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar17) * *(int *)(param_1 + 4) + uVar30;
      lVar39 = (ulonglong)uVar36 * 3;
      *(undefined1 *)(lVar1 + lVar39) = uVar13;
      *(undefined1 *)(param_1 + 0x11 + lVar39) = uVar26;
      *(undefined1 *)(param_1 + 0x12 + lVar39) = uVar35;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
      uVar13 = (undefined1)(int)*param_7;
      uVar26 = (undefined1)(int)param_7[1];
      uVar35 = (undefined1)(int)param_7[2];
    }
    if ((((-1 < (int)(uVar20 | uVar30 | uVar34)) && ((int)uVar30 < *(int *)(param_1 + 4))) &&
        ((int)uVar20 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar20) * *(int *)(param_1 + 4) + uVar30;
      lVar39 = (ulonglong)uVar36 * 3;
      *(undefined1 *)(lVar1 + lVar39) = uVar13;
      *(undefined1 *)(param_1 + 0x11 + lVar39) = uVar26;
      *(undefined1 *)(param_1 + 0x12 + lVar39) = uVar35;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
      uVar13 = (undefined1)(int)*param_7;
      uVar26 = (undefined1)(int)param_7[1];
      uVar35 = (undefined1)(int)param_7[2];
    }
    if (((-1 < (int)(uVar17 | uVar15 | uVar34)) && ((int)uVar15 < *(int *)(param_1 + 4))) &&
       (((int)uVar17 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar17) * *(int *)(param_1 + 4) + uVar15;
      lVar39 = (ulonglong)uVar36 * 3;
      *(undefined1 *)(lVar1 + lVar39) = uVar13;
      *(undefined1 *)(param_1 + 0x11 + lVar39) = uVar26;
      *(undefined1 *)(param_1 + 0x12 + lVar39) = uVar35;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar20 | uVar15 | uVar34)) && ((int)uVar15 < *(int *)(param_1 + 4))) &&
       (((int)uVar20 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar20) * *(int *)(param_1 + 4) + uVar15;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if ((((-1 < (int)(uVar21 | uVar15 | uVar34)) && ((int)uVar15 < *(int *)(param_1 + 4))) &&
        ((int)uVar21 < *(int *)(param_1 + 8))) && ((int)uVar34 < *(int *)(param_1 + 0xc))) {
      uVar36 = (*(int *)(param_1 + 8) * uVar34 + uVar21) * *(int *)(param_1 + 4) + uVar15;
      *(undefined2 *)(lVar1 + (ulonglong)uVar36 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar36 * 3) = 2;
      if (0x1ffff < uVar36) goto LAB_18030c521;
      bVar8 = (byte)uVar36 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar36 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    if (((-1 < (int)(uVar20 | uVar32 | uVar34)) && ((int)uVar32 < *(int *)(param_1 + 4))) &&
       (((int)uVar20 < *(int *)(param_1 + 8) && ((int)uVar34 < *(int *)(param_1 + 0xc))))) {
      uVar34 = (*(int *)(param_1 + 8) * uVar34 + uVar20) * *(int *)(param_1 + 4) + uVar32;
      *(undefined2 *)(lVar1 + (ulonglong)uVar34 * 3) = 0x202;
      *(undefined1 *)(param_1 + 0x12 + (ulonglong)uVar34 * 3) = 2;
      if (0x1ffff < uVar34) {
LAB_18030c521:
                    /* WARNING: Subroutine does not return */
        FUN_1801345c0();
      }
      bVar8 = (byte)uVar34 & 0x3f;
      puVar3 = (ulonglong *)(lVar2 + (ulonglong)(uVar34 >> 6) * 8);
      *puVar3 = *puVar3 & (-2L << bVar8 | 0xfffffffffffffffeU >> 0x40 - bVar8);
    }
    iVar33 = 1;
    bVar11 = !bVar12;
    bVar12 = false;
    if (bVar11) {
      return;
    }
  } while( true );
}

 (GhidraScript)
=== FUN_1801b3200 @ 1801b3200  (size 5316) === (GhidraScript)
decompile failed: 
Low-level Error: Free varnode has multiple descendants (GhidraScript)
=== FUN_180392ea0 @ 180392ea0  (size 576) === (GhidraScript)

void FUN_180392ea0(undefined4 *param_1,undefined8 *param_2,int param_3)

{
  byte bVar1;
  double dVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  byte bVar6;
  int iStack_134;
  longlong local_130 [2];
  undefined **local_120 [3];
  longlong *local_108;
  longlong *local_e8;
  int *local_d0;
  undefined1 local_b0 [12];
  char local_a4;
  longlong local_a0;
  longlong local_98;
  int local_90;
  ios_base local_80 [96];
  undefined8 local_20;

  local_20 = 0xfffffffffffffffe;
  *param_1 = 0;
  FUN_1800a5800(local_130,*param_2,0x20,0x40,1);
  if (local_a0 != 0) {
    std::basic_istream<char,std::char_traits<char>_>::read
              ((basic_istream<char,std::char_traits<char>_> *)local_130,(char *)(param_1 + 1),4);
    std::basic_istream<char,std::char_traits<char>_>::read
              ((basic_istream<char,std::char_traits<char>_> *)local_130,(char *)(param_1 + 2),4);
    std::basic_istream<char,std::char_traits<char>_>::read
              ((basic_istream<char,std::char_traits<char>_> *)local_130,(char *)(param_1 + 3),4);
    uVar3 = param_1[2] * param_1[1] * param_1[3];
    uVar5 = 0x20000;
    if (uVar3 < 0x20000) {
      uVar5 = uVar3;
    }
    std::basic_istream<char,std::char_traits<char>_>::read
              ((basic_istream<char,std::char_traits<char>_> *)local_130,(char *)(param_1 + 4),
               (ulonglong)(uVar5 * 3));
    memset(param_1 + 0x18004,0,0x4000);
    dVar2 = DAT_18050fff8;
    lVar4 = 0x12;
    do {
      while( true ) {
        bVar1 = *(byte *)((longlong)param_1 + lVar4 + -2);
        bVar6 = *(byte *)((longlong)param_1 + lVar4 + -1);
        if (bVar1 == 0) break;
        if ((bVar1 != 0xff) || (bVar6 != 0)) goto LAB_180392f90;
        if (*(char *)((longlong)param_1 + lVar4) != '\0') goto LAB_180392f87;
LAB_180393026:
        *(undefined2 *)((longlong)param_1 + lVar4 + -2) = 0;
        *(undefined1 *)((longlong)param_1 + lVar4) = 0;
        lVar4 = lVar4 + 3;
        if (lVar4 == 0x60012) goto LAB_18039303d;
      }
      if (bVar6 == 0) {
        if (*(char *)((longlong)param_1 + lVar4) != -1) {
LAB_180392f87:
          bVar6 = 0;
          goto LAB_180392f90;
        }
        goto LAB_180393026;
      }
      if ((bVar6 == 0xff) && (bVar6 = 0xff, *(char *)((longlong)param_1 + lVar4) == '\0'))
      goto LAB_180393026;
LAB_180392f90:
      *(char *)((longlong)param_1 + lVar4 + -2) = (char)(int)((double)bVar1 * dVar2);
      *(char *)((longlong)param_1 + lVar4 + -1) = (char)(int)((double)bVar6 * dVar2);
      *(char *)((longlong)param_1 + lVar4) =
           (char)(int)((double)*(byte *)((longlong)param_1 + lVar4) * dVar2);
      lVar4 = lVar4 + 3;
    } while (lVar4 != 0x60012);
LAB_18039303d:
    if (param_3 == 0) {
      FUN_1803908d0(param_1,1);
    }
  }
  *(undefined ***)((longlong)local_130 + (longlong)*(int *)(local_130[0] + 4)) =
       std::basic_ifstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)&iStack_134 + (longlong)*(int *)(local_130[0] + 4)) =
       *(int *)(local_130[0] + 4) + -0xb0;
  local_120[0] = std::basic_filebuf<char,std::char_traits<char>_>::vftable;
  if ((local_a0 != 0) && ((undefined1 *)*local_108 == local_b0)) {
    *local_108 = local_98;
    *local_e8 = local_98;
    *local_d0 = local_90 - (int)local_98;
  }
  if (local_a4 == '\x01') {
    FUN_1800a7540(local_120);
  }
  std::basic_streambuf<char,std::char_traits<char>_>::~basic_streambuf<char,std::char_traits<char>_>
            ((basic_streambuf<char,std::char_traits<char>_> *)local_120);
  std::ios_base::~ios_base(local_80);
  return;
}

 (GhidraScript)
=== FUN_1801b8dd0 @ 1801b8dd0  (size 387) === (GhidraScript)

void FUN_1801b8dd0(longlong param_1)

{
  ulonglong *puVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong local_38;

  uVar2 = *(uint *)(param_1 + 0x80);
  uVar3 = (ulonglong)uVar2;
  if ((uVar2 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar3 * 4) != -1)) {
    uVar4 = 1L << ((byte)uVar2 & 0x3f);
    uVar5 = (ulonglong)(uVar2 >> 6);
    local_38 = *(ulonglong *)(DAT_18071c628 + uVar5 * 8);
    if ((local_38 >> (uVar3 & 0x3f) & 1) != 0) {
      do {
        if (local_38 == *(ulonglong *)(DAT_18071c628 + uVar5 * 8)) {
          puVar1 = (ulonglong *)(DAT_18071c628 + uVar5 * 8);
          do {
            __std_atomic_wait_direct(puVar1,&local_38,8,0xffffffff);
          } while (local_38 == *puVar1);
        }
        local_38 = *(ulonglong *)(DAT_18071c628 + uVar5 * 8);
      } while ((local_38 & uVar4) != 0);
    }
    *(undefined4 *)(DAT_18071c2c8 + uVar3 * 4) = 0xffffffff;
    LOCK();
    puVar1 = (ulonglong *)(DAT_18071c628 + uVar5 * 8);
    *puVar1 = *puVar1 | uVar4;
    UNLOCK();
  }
  uVar2 = *(uint *)(param_1 + 0x84);
  uVar3 = (ulonglong)uVar2;
  if ((uVar2 < DAT_180713b28) && (*(int *)(DAT_1807171d0 + uVar3 * 4) != -1)) {
    uVar5 = 1L << ((byte)uVar2 & 0x3f);
    uVar4 = (ulonglong)(uVar2 >> 6);
    local_38 = *(ulonglong *)(DAT_180717530 + uVar4 * 8);
    if ((local_38 >> (uVar3 & 0x3f) & 1) != 0) {
      do {
        if (local_38 == *(ulonglong *)(DAT_180717530 + uVar4 * 8)) {
          puVar1 = (ulonglong *)(DAT_180717530 + uVar4 * 8);
          do {
            __std_atomic_wait_direct(puVar1,&local_38,8,0xffffffff);
          } while (local_38 == *puVar1);
        }
        local_38 = *(ulonglong *)(DAT_180717530 + uVar4 * 8);
      } while ((local_38 & uVar5) != 0);
    }
    *(undefined4 *)(DAT_1807171d0 + uVar3 * 4) = 0xffffffff;
    LOCK();
    puVar1 = (ulonglong *)(DAT_180717530 + uVar4 * 8);
    *puVar1 = *puVar1 | uVar5;
    UNLOCK();
  }
  return;
}

 (GhidraScript)
=== FUN_18030a150 @ 18030a150  (size 848) === (GhidraScript)

void FUN_18030a150(longlong param_1)

{
  ulonglong *puVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint *puVar8;
  ulonglong uVar9;
  ulonglong local_48;

  lVar3 = *(longlong *)(param_1 + 0xc8238);
  if (lVar3 != 0) {
    puVar8 = (uint *)(param_1 + 0xc8218);
    do {
      uVar2 = *puVar8;
      uVar6 = (ulonglong)uVar2;
      if (*(char *)(param_1 + 0x25) == '\x01') {
        if ((uVar2 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar6 * 4) != -1)) {
          uVar7 = 1L << ((byte)uVar2 & 0x3f);
          uVar9 = (ulonglong)(uVar2 >> 6);
          local_48 = *(ulonglong *)(DAT_18071c628 + uVar9 * 8);
          uVar4 = local_48 >> (uVar6 & 0x3f) & 1;
          while (uVar4 != 0) {
            if (local_48 == *(ulonglong *)(DAT_18071c628 + uVar9 * 8)) {
              puVar1 = (ulonglong *)(DAT_18071c628 + uVar9 * 8);
              do {
                __std_atomic_wait_direct(puVar1,&local_48,8,0xffffffff);
              } while (local_48 == *puVar1);
            }
            local_48 = *(ulonglong *)(DAT_18071c628 + uVar9 * 8);
            uVar4 = local_48 & uVar7;
          }
          *(undefined4 *)(DAT_18071c2c8 + uVar6 * 4) = 0xffffffff;
          lVar5 = DAT_18071c628;
LAB_18030a1a1:
          LOCK();
          puVar1 = (ulonglong *)(lVar5 + uVar9 * 8);
          *puVar1 = *puVar1 | uVar7;
          UNLOCK();
        }
      }
      else if ((uVar2 < DAT_180713b28) && (*(int *)(DAT_1807171d0 + uVar6 * 4) != -1)) {
        uVar7 = 1L << ((byte)uVar2 & 0x3f);
        uVar9 = (ulonglong)(uVar2 >> 6);
        local_48 = *(ulonglong *)(DAT_180717530 + uVar9 * 8);
        uVar4 = local_48 >> (uVar6 & 0x3f) & 1;
        while (uVar4 != 0) {
          if (local_48 == *(ulonglong *)(DAT_180717530 + uVar9 * 8)) {
            puVar1 = (ulonglong *)(DAT_180717530 + uVar9 * 8);
            do {
              __std_atomic_wait_direct(puVar1,&local_48,8,0xffffffff);
            } while (local_48 == *puVar1);
          }
          local_48 = *(ulonglong *)(DAT_180717530 + uVar9 * 8);
          uVar4 = local_48 & uVar7;
        }
        *(undefined4 *)(DAT_1807171d0 + uVar6 * 4) = 0xffffffff;
        lVar5 = DAT_180717530;
        goto LAB_18030a1a1;
      }
      puVar8 = puVar8 + 1;
    } while (puVar8 != (uint *)(param_1 + lVar3 * 4 + 0xc8218));
  }
  lVar3 = *(longlong *)(param_1 + 0xc8210);
  if (lVar3 != 0) {
    puVar8 = (uint *)(param_1 + 0xc81f0);
    do {
      uVar2 = *puVar8;
      uVar6 = (ulonglong)uVar2;
      if (*(char *)(param_1 + 0x25) == '\x01') {
        if ((uVar2 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar6 * 4) != -1)) {
          uVar7 = 1L << ((byte)uVar2 & 0x3f);
          uVar9 = (ulonglong)(uVar2 >> 6);
          local_48 = *(ulonglong *)(DAT_18071c628 + uVar9 * 8);
          uVar4 = local_48 >> (uVar6 & 0x3f) & 1;
          while (uVar4 != 0) {
            if (local_48 == *(ulonglong *)(DAT_18071c628 + uVar9 * 8)) {
              puVar1 = (ulonglong *)(DAT_18071c628 + uVar9 * 8);
              do {
                __std_atomic_wait_direct(puVar1,&local_48,8,0xffffffff);
              } while (local_48 == *puVar1);
            }
            local_48 = *(ulonglong *)(DAT_18071c628 + uVar9 * 8);
            uVar4 = local_48 & uVar7;
          }
          *(undefined4 *)(DAT_18071c2c8 + uVar6 * 4) = 0xffffffff;
          lVar5 = DAT_18071c628;
LAB_18030a351:
          LOCK();
          puVar1 = (ulonglong *)(lVar5 + uVar9 * 8);
          *puVar1 = *puVar1 | uVar7;
          UNLOCK();
        }
      }
      else if ((uVar2 < DAT_180713b28) && (*(int *)(DAT_1807171d0 + uVar6 * 4) != -1)) {
        uVar7 = 1L << ((byte)uVar2 & 0x3f);
        uVar9 = (ulonglong)(uVar2 >> 6);
        local_48 = *(ulonglong *)(DAT_180717530 + uVar9 * 8);
        uVar4 = local_48 >> (uVar6 & 0x3f) & 1;
        while (uVar4 != 0) {
          if (local_48 == *(ulonglong *)(DAT_180717530 + uVar9 * 8)) {
            puVar1 = (ulonglong *)(DAT_180717530 + uVar9 * 8);
            do {
              __std_atomic_wait_direct(puVar1,&local_48,8,0xffffffff);
            } while (local_48 == *puVar1);
          }
          local_48 = *(ulonglong *)(DAT_180717530 + uVar9 * 8);
          uVar4 = local_48 & uVar7;
        }
        *(undefined4 *)(DAT_1807171d0 + uVar6 * 4) = 0xffffffff;
        lVar5 = DAT_180717530;
        goto LAB_18030a351;
      }
      puVar8 = puVar8 + 1;
    } while (puVar8 != (uint *)(param_1 + lVar3 * 4 + 0xc81f0));
  }
  return;
}

 (GhidraScript)
=== FUN_18025ea00 @ 18025ea00  (size 3306) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_18025ea00(longlong param_1)

{
  ulonglong *puVar1;
  short sVar2;
  ushort uVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  float *pfVar13;
  longlong lVar14;
  longlong lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [64];
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float local_190;
  float fStack_18c;
  undefined8 local_188;
  float local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined4 local_158;
  undefined1 auStack_154 [12];
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  undefined **local_108;
  longlong local_100;
  undefined ***local_d0;

  FUN_180307fe0();
  uVar7 = 0xffffffff;
  if ((((0.0 <= local_190) && (local_190 < (float)*(uint *)(param_1 + 0xc8290))) &&
      (0.0 <= fStack_18c)) && (fStack_18c < (float)*(uint *)(param_1 + 0xc8294))) {
    uVar7 = (uint)(((float)(*(uint *)(param_1 + 0xc8294) - 1) - fStack_18c) / DAT_1804e8200);
    uVar12 = 7;
    if ((int)uVar7 < 7) {
      uVar12 = uVar7;
    }
    uVar7 = 0;
    if (0 < (int)uVar12) {
      uVar7 = uVar12;
    }
  }
  LOCK();
  uVar12 = *(uint *)(param_1 + 0xc8298);
  *(uint *)(param_1 + 0xc8298) = uVar7;
  uVar8 = (ulonglong)uVar12;
  UNLOCK();
  if (-1 < *(int *)(param_1 + 0xc82ac)) {
    local_108 = std::
                _Func_impl_no_alloc<`private:_void___cdecl_plasma::character_slot_widget::move_common(void)___ptr64'::`1'::<lambda_0>,void>
                ::vftable;
    local_d0 = &local_108;
    local_100 = param_1;
    uVar8 = FUN_180167db0(DAT_180601200);
  }
  lVar14 = DAT_180601200;
  if (*(longlong *)(param_1 + 0xc8210) == 0) {
    uVar7 = *(uint *)(param_1 + 0xc829c);
    uVar9 = (ulonglong)uVar7;
    if (uVar7 < DAT_1807176e8) {
      uVar8 = (ulonglong)(uVar7 >> 6);
      if (((*(ulonglong *)(DAT_18071c628 + uVar8 * 8) >> (uVar9 & 0x3f) & 1) == 0) &&
         (*(int *)(DAT_18071c2c8 + uVar9 * 4) != -1)) {
        *(undefined4 *)(DAT_18071c2c8 + uVar9 * 4) = 0xffffffff;
        LOCK();
        puVar1 = (ulonglong *)(DAT_18071c628 + uVar8 * 8);
        *puVar1 = *puVar1 | 1L << ((byte)uVar7 & 0x3f);
        UNLOCK();
      }
    }
    uVar7 = *(uint *)(param_1 + 0xc82a0);
    uVar9 = (ulonglong)uVar7;
    if (uVar7 < DAT_1807176e8) {
      uVar8 = (ulonglong)(uVar7 >> 6);
      if (((*(ulonglong *)(DAT_18071c628 + uVar8 * 8) >> (uVar9 & 0x3f) & 1) == 0) &&
         (*(int *)(DAT_18071c2c8 + uVar9 * 4) != -1)) {
        *(undefined4 *)(DAT_18071c2c8 + uVar9 * 4) = 0xffffffff;
        LOCK();
        puVar1 = (ulonglong *)(DAT_18071c628 + uVar8 * 8);
        *puVar1 = *puVar1 | 1L << ((byte)uVar7 & 0x3f);
        UNLOCK();
      }
    }
    return uVar8;
  }
  lVar10 = DAT_180601200 + 0x10088248;
  iVar6 = _Mtx_lock(lVar10);
  if (iVar6 == 0) {
    if (*(int *)(lVar14 + 0x10088294) == 0x7fffffff) {
LAB_18025f5fb:
      *(undefined4 *)(lVar14 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    sVar2 = *(short *)(lVar14 + 0x101cb220);
    _Mtx_unlock(lVar10);
    if ((uint)(int)sVar2 < 8) {
      uVar7 = *(uint *)(DAT_180601200 + 0x130);
      if (*(uint *)(DAT_180601200 + 0x130) == 0xffffffff) {
        uVar7 = *(uint *)(DAT_180601200 + 0xc0);
      }
      lVar14 = (ulonglong)uVar7 * 0x640c0 + *(longlong *)(DAT_180601200 + 0x443820);
      uVar7 = *(uint *)(param_1 + 0xc8290);
      uVar9 = _Query_perf_frequency();
      uVar8 = _Query_perf_counter();
      if (uVar9 == 10000000) {
        lVar10 = uVar8 * 100;
      }
      else if (uVar9 == 24000000) {
        lVar10 = (((longlong)uVar8 % 24000000) * 1000000000) / 24000000 +
                 ((longlong)uVar8 / 24000000) * 1000000000;
      }
      else {
        if ((uVar8 | uVar9) >> 0x20 == 0) {
          uVar11 = (uVar8 & 0xffffffff) / (uVar9 & 0xffffffff);
          uVar8 = (uVar8 & 0xffffffff) % (uVar9 & 0xffffffff);
        }
        else {
          uVar11 = (longlong)uVar8 / (longlong)uVar9;
          uVar8 = (longlong)uVar8 % (longlong)uVar9;
        }
        uVar8 = uVar8 * 1000000000;
        if ((uVar9 | uVar8) >> 0x20 == 0) {
          uVar8 = (uVar8 & 0xffffffff) / (uVar9 & 0xffffffff);
        }
        else {
          uVar8 = (longlong)uVar8 / (longlong)uVar9;
        }
        lVar10 = uVar8 + uVar11 * 1000000000;
      }
      fVar16 = (float)((lVar10 / 1000000) % 0x5dc) / DAT_1804e451c;
      fVar16 = cosf((fVar16 + fVar16) * DAT_1804e4518);
      uVar12 = *(uint *)(param_1 + 0xc81f0);
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x3c) < DAT_18071e088) && (FUN_1804d5384(&DAT_18071e088), DAT_18071e088 == -1)) {
        _DAT_18071e058 = _DAT_1804fc53c;
        uRam000000018071e060 = _UNK_1804fc544;
        _DAT_18071e068 = _UNK_1804fc54c;
        uRam000000018071e070 = _UNK_1804fc554;
        _DAT_18071e038 = _DAT_1804fc51c;
        uRam000000018071e040 = _UNK_1804fc524;
        _DAT_18071e048 = _UNK_1804fc52c;
        uRam000000018071e050 = _UNK_1804fc534;
        _DAT_18071e078 = ZEXT816(0) << 0x20;
        _Init_thread_footer(&DAT_18071e088);
      }
      pfVar13 = (float *)&DAT_18071e038;
      if (uVar12 < DAT_1807176e8) {
        pfVar13 = (float *)((ulonglong)uVar12 * 0x50 + _DAT_18071c378);
      }
      fVar39 = *pfVar13;
      fVar41 = pfVar13[1];
      fVar42 = pfVar13[2];
      fVar43 = pfVar13[3];
      fVar32 = pfVar13[4];
      fVar33 = pfVar13[5];
      fVar34 = pfVar13[6];
      fVar35 = pfVar13[7];
      fVar17 = pfVar13[8];
      fVar19 = pfVar13[9];
      fVar20 = pfVar13[10];
      fVar21 = pfVar13[0xb];
      fVar28 = pfVar13[0xc];
      fVar29 = pfVar13[0xd];
      fVar30 = pfVar13[0xe];
      fVar31 = pfVar13[0xf];
      fVar27 = pfVar13[0x12];
      local_178 = _DAT_1804e4fa0;
      uStack_170 = _UNK_1804e4fa8;
      uStack_168 = _UNK_1804e4fb0;
      uStack_160 = _UNK_1804e4fb8;
      auStack_154._8_4_ = 0;
      auStack_154._0_8_ = SUB128(ZEXT812(0),4);
      local_158 = 0x3f800000;
      auVar26 = ZEXT864(*(ulonglong *)(pfVar13 + 0x10));
      iVar6 = _Mtx_lock(lVar14 + 0x64068);
      if (iVar6 != 0) goto LAB_18025f5f1;
      if (*(int *)(lVar14 + 0x640b4) == 0x7fffffff) {
        *(undefined4 *)(lVar14 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      fVar38 = (float)uVar7 * DAT_1804e16e8;
      fVar16 = fVar16 * DAT_1804e4608 + DAT_1804fc700;
      lVar10 = *(longlong *)(lVar14 + 0x64030);
      uVar7 = *(uint *)(lVar14 + 0x64010);
      _Mtx_unlock(lVar14 + 0x64068);
      fVar4 = (float)*(int *)(lVar14 + 0xc) * DAT_1804e4520;
      fVar18 = (float)*(int *)(lVar14 + 8) * DAT_1804e4520;
      fVar40 = (float)*(int *)(lVar14 + 4) * DAT_1804e4520;
      fVar52 = (float)(uint)(sVar2 * -0x18 + -0x12 + *(int *)(param_1 + 0xc8294));
      fVar22 = fVar28 * 0.0;
      fVar23 = fVar29 * 0.0;
      fVar24 = fVar30 * 0.0;
      fVar25 = fVar31 * 0.0;
      fVar48 = fVar17 * 0.0 + fVar39 + fVar32 * 0.0 + fVar22;
      fVar49 = fVar19 * 0.0 + fVar41 + fVar33 * 0.0 + fVar23;
      fVar50 = fVar20 * 0.0 + fVar42 + fVar34 * 0.0 + fVar24;
      fVar51 = fVar21 * 0.0 + fVar43 + fVar35 * 0.0 + fVar25;
      fVar44 = fVar17 * 0.0 + fVar32 + fVar39 * 0.0 + fVar22;
      fVar45 = fVar19 * 0.0 + fVar33 + fVar41 * 0.0 + fVar23;
      fVar46 = fVar20 * 0.0 + fVar34 + fVar42 * 0.0 + fVar24;
      fVar47 = fVar21 * 0.0 + fVar35 + fVar43 * 0.0 + fVar25;
      fVar22 = fVar22 + fVar17 + fVar39 * 0.0 + fVar32 * 0.0;
      fVar23 = fVar23 + fVar19 + fVar41 * 0.0 + fVar33 * 0.0;
      fVar24 = fVar24 + fVar20 + fVar42 * 0.0 + fVar34 * 0.0;
      fVar25 = fVar25 + fVar21 + fVar43 * 0.0 + fVar35 * 0.0;
      fVar38 = (float)(int)fVar38;
      fVar28 = fVar28 + fVar17 * DAT_1804fc704 + fVar38 * fVar39 + fVar32 * fVar52;
      fVar29 = fVar29 + fVar19 * DAT_1804fc704 + fVar38 * fVar41 + fVar33 * fVar52;
      fVar30 = fVar30 + fVar20 * DAT_1804fc704 + fVar38 * fVar42 + fVar34 * fVar52;
      fVar31 = fVar31 + fVar21 * DAT_1804fc704 + fVar38 * fVar43 + fVar35 * fVar52;
      fVar32 = fVar44 * 0.0;
      fVar33 = fVar45 * 0.0;
      fVar34 = fVar46 * 0.0;
      fVar35 = fVar47 * 0.0;
      fVar38 = fVar22 * 0.0;
      fVar52 = fVar23 * 0.0;
      fVar36 = fVar24 * 0.0;
      fVar37 = fVar25 * 0.0;
      fVar39 = fVar28 * 0.0;
      fVar41 = fVar29 * 0.0;
      fVar42 = fVar30 * 0.0;
      fVar43 = fVar31 * 0.0;
      fVar17 = fVar39 + fVar38 + fVar32 + fVar48 * fVar16;
      fVar19 = fVar41 + fVar52 + fVar33 + fVar49 * fVar16;
      fVar20 = fVar42 + fVar36 + fVar34 + fVar50 * fVar16;
      fVar21 = fVar43 + fVar37 + fVar35 + fVar51 * fVar16;
      fVar48 = fVar48 * 0.0;
      fVar49 = fVar49 * 0.0;
      fVar50 = fVar50 * 0.0;
      fVar51 = fVar51 * 0.0;
      fVar44 = fVar39 + fVar38 + fVar48 + fVar44 * fVar16;
      fVar45 = fVar41 + fVar52 + fVar49 + fVar45 * fVar16;
      fVar46 = fVar42 + fVar36 + fVar50 + fVar46 * fVar16;
      fVar47 = fVar43 + fVar37 + fVar51 + fVar47 * fVar16;
      fVar48 = fVar48 + fVar32;
      fVar49 = fVar49 + fVar33;
      fVar50 = fVar50 + fVar34;
      fVar51 = fVar51 + fVar35;
      fVar39 = fVar39 + fVar48 + fVar16 * fVar22;
      fVar41 = fVar41 + fVar49 + fVar16 * fVar23;
      fVar42 = fVar42 + fVar50 + fVar16 * fVar24;
      fVar43 = fVar43 + fVar51 + fVar16 * fVar25;
      fVar28 = fVar28 + fVar38 + fVar48;
      fVar29 = fVar29 + fVar52 + fVar49;
      fVar30 = fVar30 + fVar36 + fVar50;
      fVar31 = fVar31 + fVar37 + fVar51;
      local_148 = fVar28 * 0.0 + fVar39 * 0.0 + fVar44 * 0.0 + fVar17;
      fStack_144 = fVar29 * 0.0 + fVar41 * 0.0 + fVar45 * 0.0 + fVar19;
      fStack_140 = fVar30 * 0.0 + fVar42 * 0.0 + fVar46 * 0.0 + fVar20;
      fStack_13c = fVar31 * 0.0 + fVar43 * 0.0 + fVar47 * 0.0 + fVar21;
      fStack_138 = fVar28 * 0.0 + fVar39 * 0.0 + fVar17 * 0.0 + fVar44;
      fStack_134 = fVar29 * 0.0 + fVar41 * 0.0 + fVar19 * 0.0 + fVar45;
      fStack_130 = fVar30 * 0.0 + fVar42 * 0.0 + fVar20 * 0.0 + fVar46;
      fStack_12c = fVar31 * 0.0 + fVar43 * 0.0 + fVar21 * 0.0 + fVar47;
      local_128 = fVar17 * 0.0 + fVar44 * 0.0 + fVar39 + fVar28 * 0.0;
      fStack_124 = fVar19 * 0.0 + fVar45 * 0.0 + fVar41 + fVar29 * 0.0;
      fStack_120 = fVar20 * 0.0 + fVar46 * 0.0 + fVar42 + fVar30 * 0.0;
      fStack_11c = fVar21 * 0.0 + fVar47 * 0.0 + fVar43 + fVar31 * 0.0;
      local_118 = fVar28 + fVar4 * fVar39 + fVar40 * fVar17 + fVar44 * fVar18;
      fStack_114 = fVar29 + fVar4 * fVar41 + fVar40 * fVar19 + fVar45 * fVar18;
      fStack_110 = fVar30 + fVar4 * fVar42 + fVar40 * fVar20 + fVar46 * fVar18;
      fStack_10c = fVar31 + fVar4 * fVar43 + fVar40 * fVar21 + fVar47 * fVar18;
      local_188 = vmovlps_avx(auVar26._0_16_);
      local_180 = fVar27;
      FUN_180207bf0(&DAT_1807176e8,*(undefined4 *)(param_1 + 0xc829c),&local_148,&local_188,
                    -(uint)(lVar10 == 0) | uVar7,0,&local_178);
    }
    else {
      uVar7 = *(uint *)(param_1 + 0xc829c);
      uVar8 = (ulonglong)uVar7;
      if (uVar7 < DAT_1807176e8) {
        if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)(uVar7 >> 6) * 8) >> (uVar8 & 0x3f) & 1) ==
             0) && (*(int *)(DAT_18071c2c8 + uVar8 * 4) != -1)) {
          *(undefined4 *)(DAT_18071c2c8 + uVar8 * 4) = 0xffffffff;
          LOCK();
          puVar1 = (ulonglong *)(DAT_18071c628 + (ulonglong)(uVar7 >> 6) * 8);
          *puVar1 = *puVar1 | 1L << ((byte)uVar7 & 0x3f);
          UNLOCK();
        }
      }
    }
    lVar14 = DAT_180601200;
    lVar10 = DAT_180601200 + 0x10088248;
    iVar6 = _Mtx_lock(lVar10);
    if (iVar6 == 0) {
      if (*(int *)(lVar14 + 0x10088294) == 0x7fffffff) goto LAB_18025f5fb;
      uVar3 = *(ushort *)(lVar14 + 0x101cb220);
      _Mtx_unlock(lVar10);
      lVar14 = DAT_180601200;
      if ((7 < (ulonglong)uVar3) || (*(char *)(param_1 + 0xc82a4 + (ulonglong)uVar3) != '\x01')) {
        uVar7 = *(uint *)(param_1 + 0xc82a0);
        uVar8 = (ulonglong)uVar7;
        if (uVar7 < DAT_1807176e8) {
          if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)(uVar7 >> 6) * 8) >> (uVar8 & 0x3f) & 1)
               == 0) && (*(int *)(DAT_18071c2c8 + uVar8 * 4) != -1)) {
            *(undefined4 *)(DAT_18071c2c8 + uVar8 * 4) = 0xffffffff;
            LOCK();
            puVar1 = (ulonglong *)(DAT_18071c628 + (ulonglong)(uVar7 >> 6) * 8);
            *puVar1 = *puVar1 | 1L << ((byte)uVar7 & 0x3f);
            UNLOCK();
          }
        }
LAB_18025f3e7:
        lVar14 = param_1 + 0x30;
        FUN_18018b3e0(DAT_180601200,lVar14,*(uint *)(param_1 + 0xc8290) >> 1,0x11);
        FUN_18018b3e0(DAT_180601200,lVar14,*(uint *)(param_1 + 0xc8290) >> 1,0x29);
        FUN_18018b3e0(DAT_180601200,lVar14,*(uint *)(param_1 + 0xc8290) >> 1,0x41);
        FUN_18018b3e0(DAT_180601200,lVar14,*(uint *)(param_1 + 0xc8290) >> 1,0x59);
        FUN_18018b3e0(DAT_180601200,lVar14,*(uint *)(param_1 + 0xc8290) >> 1,0x71);
        FUN_18018b3e0(DAT_180601200,lVar14,*(uint *)(param_1 + 0xc8290) >> 1,0x89);
        FUN_18018b3e0(DAT_180601200,lVar14,*(uint *)(param_1 + 0xc8290) >> 1,0xa1);
        uVar8 = FUN_18018b3e0(DAT_180601200,lVar14,*(uint *)(param_1 + 0xc8290) >> 1,0xb9);
        return uVar8;
      }
      uVar7 = *(uint *)(DAT_180601200 + 0x188);
      if (*(uint *)(DAT_180601200 + 0x188) == 0xffffffff) {
        uVar7 = *(uint *)(DAT_180601200 + 0xc0);
      }
      lVar15 = (ulonglong)uVar7 * 0x640c0 + *(longlong *)(DAT_180601200 + 0x443820);
      lVar10 = DAT_180601200 + 0x10088248;
      iVar6 = _Mtx_lock(lVar10);
      if (iVar6 == 0) {
        if (*(int *)(lVar14 + 0x10088294) == 0x7fffffff) goto LAB_18025f5fb;
        sVar2 = *(short *)(lVar14 + 0x101cb220);
        _Mtx_unlock(lVar10);
        cVar5 = FUN_18025e550(param_1,&local_190);
        uVar7 = *(uint *)(param_1 + 0xc81f0);
        if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                     + 0x3c) < DAT_18071e088) &&
           (FUN_1804d5384(&DAT_18071e088), DAT_18071e088 == -1)) {
          _DAT_18071e058 = _DAT_1804fc53c;
          uRam000000018071e060 = _UNK_1804fc544;
          _DAT_18071e068 = _UNK_1804fc54c;
          uRam000000018071e070 = _UNK_1804fc554;
          _DAT_18071e038 = _DAT_1804fc51c;
          uRam000000018071e040 = _UNK_1804fc524;
          _DAT_18071e048 = _UNK_1804fc52c;
          uRam000000018071e050 = _UNK_1804fc534;
          _DAT_18071e078 = ZEXT816(0) << 0x20;
          _Init_thread_footer(&DAT_18071e088);
        }
        pfVar13 = (float *)&DAT_18071e038;
        if (uVar7 < DAT_1807176e8) {
          pfVar13 = (float *)((ulonglong)uVar7 * 0x50 + _DAT_18071c378);
        }
        fVar21 = *pfVar13;
        fVar39 = pfVar13[1];
        fVar41 = pfVar13[2];
        fVar42 = pfVar13[3];
        fVar43 = pfVar13[4];
        fVar32 = pfVar13[5];
        fVar33 = pfVar13[6];
        fVar34 = pfVar13[7];
        fVar31 = pfVar13[8];
        fVar17 = pfVar13[9];
        fVar19 = pfVar13[10];
        fVar20 = pfVar13[0xb];
        fVar27 = pfVar13[0xc];
        fVar28 = pfVar13[0xd];
        fVar29 = pfVar13[0xe];
        fVar30 = pfVar13[0xf];
        fVar16 = pfVar13[0x12];
        local_178 = _DAT_1804e4fa0;
        uStack_170 = _UNK_1804e4fa8;
        uStack_168 = _UNK_1804e4fb0;
        uStack_160 = _UNK_1804e4fb8;
        auStack_154._8_4_ = 0;
        auStack_154._0_8_ = SUB128(ZEXT812(0),4);
        local_158 = 0x3f800000;
        auVar26 = ZEXT864(*(ulonglong *)(pfVar13 + 0x10));
        iVar6 = _Mtx_lock(lVar15 + 0x64068);
        if (iVar6 == 0) {
          if (*(int *)(lVar15 + 0x640b4) == 0x7fffffff) {
            *(undefined4 *)(lVar15 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
            std::_Throw_Cpp_error(6);
          }
          lVar14 = *(longlong *)(lVar15 + 0x64030);
          uVar7 = *(uint *)(lVar15 + 0x64010);
          _Mtx_unlock(lVar15 + 0x64068);
          fVar35 = (float)*(int *)(lVar15 + 0xc) * DAT_1804e4520;
          fVar38 = (float)*(int *)(lVar15 + 8) * DAT_1804e4520;
          fVar4 = (float)*(int *)(lVar15 + 4) * DAT_1804e4520;
          fVar18 = DAT_1804fc708;
          if (cVar5 == '\0') {
            fVar18 = DAT_1804f0a40;
          }
          fVar51 = (float)((*(int *)(param_1 + 0xc8294) + sVar2 * -0x18) - 0x14);
          fVar40 = fVar27 * 0.0;
          fVar22 = fVar28 * 0.0;
          fVar23 = fVar29 * 0.0;
          fVar24 = fVar30 * 0.0;
          fVar25 = fVar40 + fVar31 * 0.0 + fVar21 + fVar43 * 0.0;
          fVar48 = fVar22 + fVar17 * 0.0 + fVar39 + fVar32 * 0.0;
          fVar49 = fVar23 + fVar19 * 0.0 + fVar41 + fVar33 * 0.0;
          fVar50 = fVar24 + fVar20 * 0.0 + fVar42 + fVar34 * 0.0;
          fVar44 = fVar40 + fVar31 * 0.0 + fVar21 * 0.0 + fVar43;
          fVar45 = fVar22 + fVar17 * 0.0 + fVar39 * 0.0 + fVar32;
          fVar46 = fVar23 + fVar19 * 0.0 + fVar41 * 0.0 + fVar33;
          fVar47 = fVar24 + fVar20 * 0.0 + fVar42 * 0.0 + fVar34;
          fVar40 = fVar40 + fVar31 + fVar21 * 0.0 + fVar43 * 0.0;
          fVar22 = fVar22 + fVar17 + fVar39 * 0.0 + fVar32 * 0.0;
          fVar23 = fVar23 + fVar19 + fVar41 * 0.0 + fVar33 * 0.0;
          fVar24 = fVar24 + fVar20 + fVar42 * 0.0 + fVar34 * 0.0;
          fVar27 = fVar31 * DAT_1804fc710 + fVar21 * DAT_1804fc70c + fVar43 * fVar51 + fVar27;
          fVar28 = fVar17 * DAT_1804fc710 + fVar39 * DAT_1804fc70c + fVar32 * fVar51 + fVar28;
          fVar29 = fVar19 * DAT_1804fc710 + fVar41 * DAT_1804fc70c + fVar33 * fVar51 + fVar29;
          fVar30 = fVar20 * DAT_1804fc710 + fVar42 * DAT_1804fc70c + fVar34 * fVar51 + fVar30;
          fVar43 = fVar44 * 0.0;
          fVar32 = fVar45 * 0.0;
          fVar33 = fVar46 * 0.0;
          fVar34 = fVar47 * 0.0;
          fVar51 = fVar40 * 0.0;
          fVar52 = fVar22 * 0.0;
          fVar36 = fVar23 * 0.0;
          fVar37 = fVar24 * 0.0;
          fVar21 = fVar27 * 0.0;
          fVar39 = fVar28 * 0.0;
          fVar41 = fVar29 * 0.0;
          fVar42 = fVar30 * 0.0;
          fVar31 = fVar21 + fVar51 + fVar43 + fVar18 * fVar25;
          fVar17 = fVar39 + fVar52 + fVar32 + fVar18 * fVar48;
          fVar19 = fVar41 + fVar36 + fVar33 + fVar18 * fVar49;
          fVar20 = fVar42 + fVar37 + fVar34 + fVar18 * fVar50;
          fVar25 = fVar25 * 0.0;
          fVar48 = fVar48 * 0.0;
          fVar49 = fVar49 * 0.0;
          fVar50 = fVar50 * 0.0;
          fVar44 = fVar21 + fVar51 + fVar25 + fVar18 * fVar44;
          fVar45 = fVar39 + fVar52 + fVar48 + fVar18 * fVar45;
          fVar46 = fVar41 + fVar36 + fVar49 + fVar18 * fVar46;
          fVar47 = fVar42 + fVar37 + fVar50 + fVar18 * fVar47;
          fVar25 = fVar25 + fVar43;
          fVar48 = fVar48 + fVar32;
          fVar49 = fVar49 + fVar33;
          fVar50 = fVar50 + fVar34;
          fVar21 = fVar21 + fVar25 + fVar18 * fVar40;
          fVar39 = fVar39 + fVar48 + fVar18 * fVar22;
          fVar41 = fVar41 + fVar49 + fVar18 * fVar23;
          fVar42 = fVar42 + fVar50 + fVar18 * fVar24;
          fVar27 = fVar51 + fVar25 + fVar27;
          fVar28 = fVar52 + fVar48 + fVar28;
          fVar29 = fVar36 + fVar49 + fVar29;
          fVar30 = fVar37 + fVar50 + fVar30;
          local_148 = fVar27 * 0.0 + fVar21 * 0.0 + fVar44 * 0.0 + fVar31;
          fStack_144 = fVar28 * 0.0 + fVar39 * 0.0 + fVar45 * 0.0 + fVar17;
          fStack_140 = fVar29 * 0.0 + fVar41 * 0.0 + fVar46 * 0.0 + fVar19;
          fStack_13c = fVar30 * 0.0 + fVar42 * 0.0 + fVar47 * 0.0 + fVar20;
          fStack_138 = fVar27 * 0.0 + fVar21 * 0.0 + fVar31 * 0.0 + fVar44;
          fStack_134 = fVar28 * 0.0 + fVar39 * 0.0 + fVar17 * 0.0 + fVar45;
          fStack_130 = fVar29 * 0.0 + fVar41 * 0.0 + fVar19 * 0.0 + fVar46;
          fStack_12c = fVar30 * 0.0 + fVar42 * 0.0 + fVar20 * 0.0 + fVar47;
          local_128 = fVar31 * 0.0 + fVar44 * 0.0 + fVar21 + fVar27 * 0.0;
          fStack_124 = fVar17 * 0.0 + fVar45 * 0.0 + fVar39 + fVar28 * 0.0;
          fStack_120 = fVar19 * 0.0 + fVar46 * 0.0 + fVar41 + fVar29 * 0.0;
          fStack_11c = fVar20 * 0.0 + fVar47 * 0.0 + fVar42 + fVar30 * 0.0;
          local_118 = fVar27 + fVar35 * fVar21 + fVar4 * fVar31 + fVar44 * fVar38;
          fStack_114 = fVar28 + fVar35 * fVar39 + fVar4 * fVar17 + fVar45 * fVar38;
          fStack_110 = fVar29 + fVar35 * fVar41 + fVar4 * fVar19 + fVar46 * fVar38;
          fStack_10c = fVar30 + fVar35 * fVar42 + fVar4 * fVar20 + fVar47 * fVar38;
          local_188 = vmovlps_avx(auVar26._0_16_);
          local_180 = fVar16;
          FUN_180207bf0(&DAT_1807176e8,*(undefined4 *)(param_1 + 0xc82a0),&local_148,&local_188,
                        -(uint)(lVar14 == 0) | uVar7,0,&local_178);
          goto LAB_18025f3e7;
        }
      }
    }
  }
LAB_18025f5f1:
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(5);
}

 (GhidraScript)