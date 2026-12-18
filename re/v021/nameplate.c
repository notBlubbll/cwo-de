=== FUN_1801d0f20 @ 1801d0f20  (size 3595) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_1801d0f20(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 uVar3;
  longlong *plVar4;
  void *pvVar5;
  longlong lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [32];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [64];

  *(undefined2 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined2 *)((longlong)param_1 + 0x24) = 0x100;
  param_1[5] = DAT_1804e16a0;
  lVar2 = _UNK_1804f3238;
  lVar1 = _UNK_1804f3230;
  lVar6 = _UNK_1804f3228;
  param_1[6] = _DAT_1804f3220;
  param_1[7] = lVar6;
  param_1[8] = lVar1;
  param_1[9] = lVar2;
  lVar2 = _UNK_1804f3258;
  lVar1 = _UNK_1804f3250;
  lVar6 = _UNK_1804f3248;
  param_1[10] = _DAT_1804f3240;
  param_1[0xb] = lVar6;
  param_1[0xc] = lVar1;
  param_1[0xd] = lVar2;
  param_1[0xc814] = 0;
  param_1[0xc819] = 0;
  *(undefined4 *)(param_1 + 0xc81a) = 0;
  *(undefined1 (*) [32])(param_1 + 0xc81c) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0xc820) = ZEXT832(0) << 0x20;
  memset(param_1 + 0xe,0,0x64010);
  param_1[0xc824] = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc81b) = 2;
  *(undefined1 *)(param_1 + 0xc825) = 0;
  param_1[0x1902c] = 0;
  param_1[0x19031] = 0;
  *(undefined4 *)(param_1 + 0x19032) = 0;
  *(undefined1 (*) [32])(param_1 + 0x19034) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(param_1 + 0x19038) = ZEXT1232(ZEXT812(0));
  memset(param_1 + 0xc826,0,0x64010);
  param_1[0x1903c] = 0xffffffff;
  *(undefined4 *)(param_1 + 0x19033) = 2;
  *(undefined1 *)(param_1 + 0x1903d) = 0;
  param_1[0x19042] = 0;
  param_1[0x19047] = 0;
  *param_1 = (longlong)plasma::social_widget::vftable;
  FUN_1801d5a90(param_1 + 0x19048,"WOLLAY_PLATFORM_PIPE");
  FUN_1801d5a90();
  uVar3 = FUN_1801d5d70("WOLLAY_EVENTS_PIPE");
  *(undefined1 *)(param_1 + 0x1d0b8) = uVar3;
  uVar3 = FUN_1801d5d70("WOLLAY_ANNOUNCEMENTS");
  *(undefined1 *)((longlong)param_1 + 0xe85c1) = uVar3;
  *(undefined1 (*) [32])(param_1 + 0x1d0b9) = ZEXT1232(ZEXT812(0));
  param_1[0x1d0bd] = 0;
  plVar4 = (longlong *)FUN_1804d5294(0x10);
  plVar4[1] = 0;
  param_1[0x1d0b9] = (longlong)plVar4;
  *plVar4 = (longlong)(param_1 + 0x1d0b9);
  *(undefined2 *)(param_1 + 0x1d0be) = 0;
  auVar7._0_12_ = ZEXT812(0);
  auVar7._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 0x1d0c3) = auVar7;
  *(undefined1 (*) [16])((longlong)param_1 + 0xe8622) = auVar7;
  *(undefined1 (*) [16])(param_1 + 0x1d0c7) = auVar7;
  *(undefined1 (*) [16])(param_1 + 0x1d0bf) = auVar7;
  *(undefined1 (*) [16])((longlong)param_1 + 0xe8604) = auVar7;
  uVar3 = FUN_1801d5d70("WOLLAY_SOCIAL_SETTINGS");
  *(undefined1 *)(param_1 + 0x1d0c9) = uVar3;
  uVar3 = FUN_1801d5d70("WOLLAY_REALMS");
  *(undefined1 *)((longlong)param_1 + 0xe8649) = uVar3;
  *(undefined2 *)((longlong)param_1 + 0xe864a) = 0;
  *(undefined1 *)((longlong)param_1 + 0xe864c) = 0;
  *(undefined1 (*) [32])(param_1 + 0x1edd0) = ZEXT1232(ZEXT812(0));
  *(undefined1 *)(param_1 + 0x1edd4) = 0;
  *(undefined2 *)(param_1 + 0x1edd5) = 0;
  memset(param_1 + 0x1d0ca,0,0xe829);
  *(undefined1 *)((longlong)param_1 + 0xf6eaa) = 1;
  *(undefined4 *)((longlong)param_1 + 0xf72dc) = 0;
  *(undefined4 *)((longlong)param_1 + 0xf6eab) = 0;
  *(undefined4 *)((longlong)param_1 + 0xf6eae) = 0;
  memset((void *)((longlong)param_1 + 0xf6eb4),0,0x426);
  param_1[0x1ee5c] = -1;
  *(undefined4 *)(param_1 + 0x1ee5d) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1ee6e) = 0;
  auVar8._0_12_ = ZEXT812(0);
  auVar8._12_4_ = 0;
  *(undefined1 (*) [32])((longlong)param_1 + 0xf72ec) = ZEXT1632(auVar8);
  *(undefined1 (*) [32])((longlong)param_1 + 0xf730c) = ZEXT1632(auVar8);
  *(undefined1 (*) [32])((longlong)param_1 + 0xf732c) = ZEXT1632(auVar8);
  *(undefined1 (*) [32])((longlong)param_1 + 0xf734c) = ZEXT1632(auVar8);
  *(undefined2 *)((longlong)param_1 + 0xf736c) = 0;
  auVar17._0_12_ = ZEXT812(0);
  auVar17._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 0x1ee6f) = auVar17;
  param_1[0x1ee71] = -1;
  param_1[0x1ee72] = 0;
  *(undefined4 *)(param_1 + 0x1ee73) = 0;
  *(undefined2 *)(param_1 + 0x1ee74) = 1;
  *(undefined1 *)((longlong)param_1 + 0xf73a2) = 0;
  *(undefined1 (*) [16])(param_1 + 0x1ee75) = auVar17;
  param_1[0x1ee77] = 0;
  auVar18 = ZEXT1664(auVar17);
  pvVar5 = (void *)FUN_1804d5294(0x502320);
  memset(pvVar5,0,0x502320);
  FUN_1801e13d0(pvVar5);
  param_1[0x1ee78] = (longlong)pvVar5;
  *(undefined1 (*) [16])(param_1 + 0x1ee79) = auVar18._0_16_;
  *(undefined1 *)(param_1 + 0x1ee7b) = 0;
  memset(param_1 + 0x1ee7d,0,0x105f0);
  param_1[0x1ee7c] = 1;
  *(undefined1 *)(param_1 + 0x1f292) = 0;
  *(undefined2 *)(param_1 + 0x1f294) = 1;
  *(undefined1 *)((longlong)param_1 + 0xfb542) = 0;
  *(undefined2 *)(param_1 + 0x1f6ac) = 1;
  *(undefined1 *)((longlong)param_1 + 0xfd602) = 0;
  *(undefined2 *)(param_1 + 0x1fac4) = 1;
  *(undefined1 *)((longlong)param_1 + 0xff6c2) = 0;
  *(undefined2 *)(param_1 + 0x1fedc) = 1;
  *(undefined1 *)((longlong)param_1 + 0x101782) = 0;
  *(undefined2 *)(param_1 + 0x202f4) = 1;
  *(undefined1 *)((longlong)param_1 + 0x103842) = 0;
  *(undefined2 *)(param_1 + 0x2070c) = 1;
  *(undefined1 *)((longlong)param_1 + 0x105902) = 0;
  *(undefined2 *)(param_1 + 0x20b24) = 1;
  *(undefined1 *)((longlong)param_1 + 0x1079c2) = 0;
  param_1[0x20f8a] = 0;
  *(undefined1 *)(param_1 + 0x20f8b) = 0;
  auVar9._0_12_ = ZEXT812(0);
  auVar9._12_4_ = 0;
  *(undefined1 (*) [32])((longlong)param_1 + 0x107a63) = ZEXT1632(auVar9);
  *(undefined1 (*) [32])(param_1 + 0x20f4b) = ZEXT1632(auVar9);
  auVar14 = ZEXT1632(auVar9);
  *(undefined1 (*) [32])(param_1 + 0x20f47) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f43) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f3f) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f3b) = auVar14;
  auVar14 = ZEXT1632(auVar9);
  *(undefined1 (*) [32])(param_1 + 0x20f85) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f81) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f7d) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f79) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f75) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f71) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f6d) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f69) = auVar14;
  auVar14 = ZEXT1632(auVar9);
  *(undefined1 (*) [32])(param_1 + 0x20f65) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f61) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f5d) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f59) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f55) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f51) = auVar14;
  *(undefined4 *)((longlong)param_1 + 0x107c47) = 0;
  *(undefined2 *)((longlong)param_1 + 0x107c5c) = 1;
  memset((void *)((longlong)param_1 + 0x107c5e),0,0x244b);
  memset((void *)((longlong)param_1 + 0x10a0aa),0,0x1602);
  uVar3 = FUN_1801d5d70("WOLLAY_REALM_SWITCH");
  *(undefined1 *)((longlong)param_1 + 0x10b6ac) = uVar3;
  auVar10._0_12_ = ZEXT812(0);
  auVar10._12_4_ = 0;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10b6ad) = ZEXT1632(auVar10);
  *(undefined1 (*) [32])((longlong)param_1 + 0x10b6cd) = ZEXT1632(auVar10);
  auVar14 = ZEXT1632(auVar10);
  *(undefined1 (*) [32])((longlong)param_1 + 0x10b6ed) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10b70d) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10b72d) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10b74d) = auVar14;
  auVar14 = ZEXT1632(auVar10);
  *(undefined1 (*) [32])((longlong)param_1 + 0x10b76d) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10b78b) = auVar14;
  *(undefined2 *)((longlong)param_1 + 0x10b7ac) = 0;
  param_1[0x216f6] = 0xffffffff;
  *(undefined4 *)(param_1 + 0x216f8) = 0;
  param_1[0x217c3] = 0;
  *(undefined1 *)(param_1 + 0x216f7) = 0;
  *(undefined1 (*) [32])(param_1 + 0x216f9) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x216fd) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21701) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21705) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21709) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x2170d) = auVar14;
  auVar14 = ZEXT1632(auVar10);
  *(undefined1 (*) [32])(param_1 + 0x21711) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21715) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21719) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x2171d) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21721) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21725) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21729) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x2172d) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21731) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10b993) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10bb74) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10bb54) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10bb34) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10bb14) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10baf4) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10bad4) = auVar14;
  auVar14 = ZEXT1632(auVar10);
  *(undefined1 (*) [32])((longlong)param_1 + 0x10bab4) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10ba94) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10ba74) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10ba54) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10ba34) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10ba14) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10b9f4) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10b9d4) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10b9b4) = auVar14;
  *(undefined4 *)((longlong)param_1 + 0x10bb93) = 0;
  *(undefined1 (*) [32])(param_1 + 0x217ab) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x217a7) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x217a3) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x2179f) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x2179b) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21797) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21793) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x2178f) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x2178b) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21787) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21783) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x2177f) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x2177b) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21777) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21773) = auVar14;
  *(undefined4 *)((longlong)param_1 + 0x10bd77) = 0;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10bdf3) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x217bc) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x217b8) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x217b4) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x217b0) = auVar14;
  pvVar5 = (void *)FUN_1804d5294(0xe0000);
  lVar6 = 0;
  memset(pvVar5,0,0xe0000);
  auVar11._0_12_ = ZEXT812(0);
  auVar11._12_4_ = 0;
  auVar15._0_12_ = ZEXT812(0);
  auVar15._12_4_ = 0;
  do {
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0xa0) = ZEXT1632(auVar15);
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x80) = ZEXT1632(auVar15);
    auVar14 = ZEXT1632(auVar15);
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x60) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x40) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x20) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0xbf) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 200) = auVar11;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0xd8) = 0;
    auVar14 = ZEXT1632(auVar15);
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0xe0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x100) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x120) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x140) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x160) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x180) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x19f) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x1a8) = auVar11;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x1b8) = 0;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x260) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x240) = auVar14;
    auVar14 = ZEXT1632(auVar15);
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x220) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x200) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x1e0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x1c0) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x27f) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x288) = auVar11;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x298) = 0;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x2a0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x2c0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x2e0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x300) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 800) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x340) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x35f) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x368) = auVar11;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x378) = 0;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x420) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x400) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x3e0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x3c0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x3a0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x380) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x43f) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x448) = auVar11;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x458) = 0;
    auVar14 = ZEXT1632(auVar15);
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x500) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x4e0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x4c0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x4a0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x480) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x460) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x51f) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x528) = auVar11;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x538) = 0;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x5e0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x5c0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x5a0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x580) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x560) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x540) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x5ff) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x608) = auVar11;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x618) = 0;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x6c0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x6a0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x680) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x660) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x640) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x620) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x6df) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x6e8) = auVar11;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x6f8) = 0;
    lVar6 = lVar6 + 0x700;
  } while (lVar6 != 0xe0000);
  param_1[0x217c4] = (longlong)pvVar5;
  pvVar5 = (void *)FUN_1804d5294(0xe0000);
  lVar6 = 0;
  memset(pvVar5,0,0xe0000);
  auVar12._0_12_ = ZEXT812(0);
  auVar12._12_4_ = 0;
  auVar16._0_12_ = ZEXT812(0);
  auVar16._12_4_ = 0;
  do {
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0xa0) = ZEXT1632(auVar12);
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x80) = ZEXT1632(auVar12);
    auVar14 = ZEXT1632(auVar12);
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x60) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x40) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x20) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0xbf) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 200) = auVar16;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0xd8) = 0;
    auVar14 = ZEXT1632(auVar12);
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0xe0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x100) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x120) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x140) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x160) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x180) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x19f) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x1a8) = auVar16;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x1b8) = 0;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x260) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x240) = auVar14;
    auVar14 = ZEXT1632(auVar12);
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x220) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x200) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x1e0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x1c0) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x27f) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x288) = auVar16;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x298) = 0;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x2a0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x2c0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x2e0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x300) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 800) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x340) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x35f) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x368) = auVar16;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x378) = 0;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x420) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x400) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x3e0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x3c0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x3a0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x380) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x43f) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x448) = auVar16;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x458) = 0;
    auVar14 = ZEXT1632(auVar12);
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x500) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x4e0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x4c0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x4a0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x480) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x460) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x51f) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x528) = auVar16;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x538) = 0;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x5e0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x5c0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x5a0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x580) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x560) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x540) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x5ff) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x608) = auVar16;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x618) = 0;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x6c0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x6a0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x680) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x660) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x640) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x620) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x6df) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x6e8) = auVar16;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x6f8) = 0;
    lVar6 = lVar6 + 0x700;
  } while (lVar6 != 0xe0000);
  param_1[0x217c5] = (longlong)pvVar5;
  param_1[0x217c6] = 0;
  param_1[0x217c7] = 1;
  param_1[0x217c8] = 1;
  memset(param_1 + 0x217c9,0,0x824);
  *(undefined4 *)((longlong)param_1 + 0x10c66c) = 1;
  auVar13._0_12_ = ZEXT812(0);
  auVar13._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 0x218ce) = auVar13;
  *(undefined1 (*) [16])((longlong)param_1 + 0x10c679) = auVar13;
  lVar6 = _UNK_1804f8148;
  param_1[0xe] = _DAT_1804f8140;
  param_1[0xf] = lVar6;
  memset(param_1 + 0xc010,0,0x4000);
  lVar6 = _UNK_1804f8158;
  param_1[0xc826] = _DAT_1804f8150;
  param_1[0xc827] = lVar6;
  memset(param_1 + 0xc828,0,0x3f000);
  memset(param_1 + 0x18828,0,0x4000);
  FUN_1803061b0(param_1,0,0,0,0xe0,0xc0);
  FUN_180307c60(param_1);
  FUN_1801d5f00(param_1);
  FUN_1802d4f20(param_1);
  (**(code **)(*param_1 + 0x18))();
  return param_1;
}

 (GhidraScript)
=== FUN_1801d4c90 @ 1801d4c90  (size 349) === (GhidraScript)

ulonglong FUN_1801d4c90(undefined8 *param_1)

{
  byte bVar1;
  void *_Memory;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_20;

  local_20 = 0xfffffffffffffffe;
  *param_1 = plasma::social_widget::vftable;
  if ((void *)param_1[0x217c5] != (void *)0x0) {
    free((void *)param_1[0x217c5]);
  }
  if ((void *)param_1[0x217c4] != (void *)0x0) {
    free((void *)param_1[0x217c4]);
  }
  if ((void *)param_1[0x1ee78] != (void *)0x0) {
    free((void *)param_1[0x1ee78]);
  }
  FUN_1801e2b80(param_1 + 0x1d0b9);
  _Memory = (void *)param_1[0x1d0b9];
  param_1[0x1d0b9] = 0;
  free(_Memory);
  LOCK();
  *(undefined1 *)(param_1 + 0x1d0b0) = 0;
  UNLOCK();
  iVar3 = *(int *)(param_1 + 0x1d0b2);
  if (iVar3 != 0) {
    iVar2 = _Thrd_id();
    if (iVar3 == iVar2) {
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(5);
    }
    local_38 = param_1[0x1d0b1];
    uStack_30 = param_1[0x1d0b2];
    iVar3 = _Thrd_join(&local_38,0);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(2);
    }
    param_1[0x1d0b1] = 0;
    *(undefined4 *)(param_1 + 0x1d0b2) = 0;
  }
  LOCK();
  bVar1 = *(byte *)(param_1 + 0x1b078);
  *(byte *)(param_1 + 0x1b078) = 0;
  uVar4 = (ulonglong)bVar1;
  UNLOCK();
  iVar3 = *(int *)(param_1 + 0x1b07a);
  if (iVar3 != 0) {
    iVar2 = _Thrd_id();
    if (iVar3 == iVar2) {
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(5);
    }
    local_38 = param_1[0x1b079];
    uStack_30 = param_1[0x1b07a];
    uVar4 = _Thrd_join(&local_38,0);
    if ((int)uVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(2);
    }
    param_1[0x1b079] = 0;
    *(undefined4 *)(param_1 + 0x1b07a) = 0;
  }
  return uVar4;
}

 (GhidraScript)
=== FUN_1801d59f0 @ 1801d59f0  (size 98) === (GhidraScript)

void FUN_1801d59f0(longlong param_1)

{
  byte bVar1;
  int iVar2;

  LOCK();
  bVar1 = *(byte *)(param_1 + 0xc8364);
  *(byte *)(param_1 + 0xc8364) = 0;
  UNLOCK();
  if ((bVar1 & 1) != 0) {
    LOCK();
    *(longlong *)(param_1 + 0xc8368) = *(longlong *)(param_1 + 0xc8368) + 1;
    UNLOCK();
  }
  iVar2 = _Mtx_trylock(param_1 + 0xc8290);
  if (iVar2 != 0) {
    return;
  }
  FUN_18030a150(param_1);
  _Mtx_unlock(param_1 + 0xc8290);
  return;
}

 (GhidraScript)