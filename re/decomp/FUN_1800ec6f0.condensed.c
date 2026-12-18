// FUN_1800ec6f0 @ 1800ec6f0 size 2250
void FUN_1800ec6f0(undefined8 param_1,int param_2,int param_3,longlong param_4,uint param_5,
                  uint param_6)

{
  byte bVar1;
  undefined1 auVar2 [16];
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  int iVar13;
  ulonglong uVar14;
  float fVar15;
  byte local_120 [4];
  undefined4 local_11c;
  ulonglong local_118;
  ulonglong local_110;
  longlong local_108;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  ulonglong local_e8;
  ulonglong local_e0;
  ulonglong local_d8;
  undefined8 local_d0;
  undefined1 local_c8 [8];
  ulonglong local_c0;
  byte local_b8 [8];
  ulonglong local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  undefined4 local_98;
  byte local_94;
  undefined4 local_90;
  undefined2 local_8c;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined8 uStack_74;
  undefined4 local_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  longlong local_50;
  ulonglong local_48;
  
  if (param_5 < (uint)(param_2 * 0x20) >> 4) {
    return;
  }
  if (param_6 < (uint)(param_3 * 0x20) >> 4) {
    return;
  }
  if (param_2 * 0x20 + 0x20U >> 4 <= param_5) {
    return;
  }
  if (param_3 * 0x20 + 0x20U >> 4 <= param_6) {
    return;
  }
  local_d8 = (ulonglong)param_6;
  local_48 = (ulonglong)param_5;
  local_e8 = local_48 - 1;
  uVar4 = *(uint *)(param_4 + 0x360);
  if ((((param_5 <= uVar4) || (param_6 < *(uint *)(param_4 + 0x364))) ||
      (*(uint *)(param_4 + 0x368) <= local_e8)) ||
     ((*(uint *)(param_4 + 0x36c) <= param_6 ||
      (uVar12 = 0,
      (*(byte *)(param_4 + 0x17 +
                ((ulonglong)((int)local_e8 - uVar4) +
                (ulonglong)(param_6 - *(uint *)(param_4 + 0x364)) * 6) * 0x18) & 4) == 0)))) {
    local_120[0] = 0;
    uVar12 = 1;
  }
  local_e0 = local_48 + 1;
  if (((local_e0 < uVar4) || (param_6 < *(uint *)(param_4 + 0x364))) ||
     ((*(uint *)(param_4 + 0x368) <= local_e0 ||
      ((*(uint *)(param_4 + 0x36c) <= param_6 ||
       ((*(byte *)(param_4 + 0x17 +
                  ((ulonglong)((int)local_e0 - uVar4) +
                  (ulonglong)(param_6 - *(uint *)(param_4 + 0x364)) * 6) * 0x18) & 4) == 0)))))) {
    uVar8 = (ulonglong)uVar12;
    uVar12 = uVar12 + 1;
    local_120[uVar8] = 1;
  }
  local_58 = local_d8 - 1;
  if (param_5 < uVar4) {
    uVar8 = (ulonglong)uVar12;
    uVar12 = uVar12 + 1;
    local_120[uVar8] = 2;
LAB_1800ec8f1:
    uVar8 = (ulonglong)uVar12;
    uVar12 = uVar12 + 1;
    local_120[uVar8] = 3;
  }
  else {
    uVar7 = *(uint *)(param_4 + 0x364);
    uVar5 = *(uint *)(param_4 + 0x368);
    uVar6 = *(uint *)(param_4 + 0x36c);
    if (((uVar5 <= param_5 || param_6 <= uVar7) || uVar6 <= local_58) ||
       ((*(byte *)(param_4 + 0x17 +
                  ((ulonglong)(param_5 - uVar4) + (ulonglong)((int)local_58 - uVar7) * 6) * 0x18) &
        4) == 0)) {
      uVar8 = (ulonglong)uVar12;
      uVar12 = uVar12 + 1;
      local_120[uVar8] = 2;
    }
    uVar8 = local_d8 + 1;
    if (((uVar6 <= uVar8 || uVar5 <= param_5) || uVar8 < uVar7) ||
       ((*(byte *)(param_4 + 0x17 +
                  ((ulonglong)(param_5 - uVar4) + (ulonglong)((int)uVar8 - uVar7) * 6) * 0x18) & 4)
        == 0)) goto LAB_1800ec8f1;
    if (uVar12 == 0) {
      return;
    }
  }
  local_50 = local_d8 + 1;
  local_fc = param_2;
  uVar4 = param_5 * 0x165667b1 + param_6 * 0x27d4eb2f + 0xd8d42aab;
  uVar5 = (uVar4 >> 0xd ^ uVar4) * 0x4bf19f61;
  uVar5 = uVar5 >> 0x10 ^ uVar5;
  param_5 = param_5 * 0x10;
  param_6 = param_6 * 0x10;
  uVar4 = param_5 + 8;
  uVar8 = (ulonglong)uVar4;
  local_118 = uVar8;
  uVar7 = param_6 + 8;
  uVar9 = (ulonglong)uVar7;
  local_110 = uVar9;
  local_c0 = (ulonglong)uVar5 % (ulonglong)uVar12;
  local_f0 = param_6 + 3;
  local_f4 = param_5 + 3;
  local_ec = param_6 + 0xd;
  local_f8 = param_5 + 0xd;
  uVar6 = ((int)local_c0 * 0x9e37 + uVar5) * 0x165667b1 + 0x9b029752;
  uVar6 = (uVar6 >> 0xd ^ uVar6) * 0x4bf19f61;
  uVar6 = uVar6 >> 0x10 ^ uVar6;
  if (local_120[local_c0] < 4) {
    uVar10 = uVar6 >> 8 & 1;
    iVar13 = uVar6 % 7 - 3;
    switch(local_120[local_c0]) {
    case 0:
      local_11c = 0x80500b01;
      uVar9 = (ulonglong)(iVar13 + uVar7);
      uVar8 = (ulonglong)(uVar10 + param_5 + 3);
      break;
    case 1:
      local_11c = (undefined4)CONCAT71((int7)((ulonglong)param_1 >> 8),3);
      uVar9 = (ulonglong)(iVar13 + uVar7);
      uVar8 = (ulonglong)((param_5 + 0xd) - uVar10);
      break;
    case 2:
      uVar8 = (ulonglong)(iVar13 + uVar4);
      local_11c = 0x80500b02;
      uVar9 = (ulonglong)(uVar10 + param_6 + 3);
      break;
    case 3:
      uVar8 = (ulonglong)(iVar13 + uVar4);
      uVar9 = (ulonglong)((param_6 + 0xd) - uVar10);
      goto LAB_1800ecaa0;
    }
  }
  else {
LAB_1800ecaa0:
    local_11c = 0;
  }
  local_108 = param_4;
  local_100 = param_3;
  local_d0 = param_1;
  FUN_180112830(local_c8,uVar8,uVar9);
  local_94 = 0;
  local_98 = 0;
  local_90 = 0x3f800000;
  local_8c = 0xff00;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  local_7c = 0;
  local_6c = 1;
  local_68 = 0;
  uStack_60 = 0;
  local_b8[0] = (char)(uVar6 >> 0xc) + (char)((ulonglong)(uVar6 >> 0xc) * 0x55555556 >> 0x20) * -3 |
                0x2c;
  fVar15 = (float)FUN_180111db0(local_108,uVar8,uVar9,local_c8);
  fVar15 = fVar15 + DAT_1804fe5d4;
  auVar2 = vroundss_avx(ZEXT416((uint)fVar15),ZEXT416((uint)fVar15),9);
  uVar11 = 0;
  local_a0 = (longlong)auVar2._0_4_ << 0x20;
  if (fVar15 <= 0.0) {
    local_a0 = uVar11;
  }
  local_a8 = uVar9 << 0x20 | 0x80000000;
  local_b0 = uVar8 << 0x20 | 0x80000000;
  local_94 = (byte)local_11c;
  FUN_1800e46d0(local_d0,local_fc,local_100,local_b8);
  if ((uVar5 & 0x30) != 0 && uVar12 != 1) {
    uVar4 = (int)local_c0 + 1;
    uVar8 = (ulonglong)uVar4;
    if (uVar4 == uVar12) {
      uVar8 = uVar11;
    }
    uVar4 = ((int)uVar8 * 0x9e37 + uVar5) * 0x165667b1 + 0xc2d78281;
    uVar4 = (uVar4 >> 0xd ^ uVar4) * 0x4bf19f61;
    uVar4 = uVar4 >> 0x10 ^ uVar4;
    uVar9 = local_118;
    uVar14 = local_110;
    if (local_120[uVar8] < 4) {
      uVar7 = uVar4 >> 8 & 1;
      uVar9 = (ulonglong)(((int)local_118 + uVar4 % 7) - 3);
      uVar14 = (ulonglong)(((int)local_110 + uVar4 % 7) - 3);
      switch(local_120[uVar8]) {
      case 0:
        uVar11 = 1;
        uVar9 = (ulonglong)(uVar7 + local_f4);
        break;
      case 1:
        uVar11 = 3;
        uVar9 = (ulonglong)(local_f8 - uVar7);
        break;
      case 2:
        uVar11 = 2;
        uVar14 = (ulonglong)(uVar7 + local_f0);
        break;
      case 3:
        uVar11 = 0;
        uVar14 = (ulonglong)(local_ec - uVar7);
      }
    }
    FUN_180112830(local_c8,uVar9 & 0xffffffff,uVar14 & 0xffffffff);
    local_94 = 0;
    local_98 = 0;
    local_90 = 0x3f800000;
    local_8c = 0xff00;
    uStack_78 = 0;
    uStack_74 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    local_7c = 0;
    local_6c = 1;
    local_68 = 0;
    uStack_60 = 0;
    local_b8[0] = (char)(uVar4 >> 0xc) + (char)((ulonglong)(uVar4 >> 0xc) * 0x55555556 >> 0x20) * -3
                  | 0x2c;
    fVar15 = (float)FUN_180111db0(local_108,uVar9 & 0xffffffff,uVar14 & 0xffffffff,local_c8);
    fVar15 = fVar15 + DAT_1804fe5d4;
    auVar2 = vroundss_avx(ZEXT416((uint)fVar15),ZEXT416((uint)fVar15),9);
    local_a0 = 0;
    if (0.0 < fVar15) {
      local_a0 = (longlong)auVar2._0_4_ << 0x20;
    }
    local_a8 = uVar14 << 0x20 | 0x80000000;
    local_b0 = uVar9 << 0x20 | 0x80000000;
    local_94 = (byte)uVar11;
    FUN_1800e46d0(local_d0,local_fc,local_100,local_b8);
  }
  uVar8 = local_48;
  uVar9 = local_d8;
  bVar1 = local_120[(ulonglong)((int)local_c0 + 1 + (uint)((uVar5 >> 7 & 1) != 0)) %
                    (ulonglong)uVar12];
  if (bVar1 < 2) {
    cVar3 = FUN_1800ecfc0(local_108,local_48,local_50);
    uVar9 = local_58;
  }
  else {
    cVar3 = FUN_1800ecfc0(local_108,local_e0,local_d8);
    uVar8 = local_e8;
  }
  iVar13 = -5;
  if (cVar3 == '\0') {
    cVar3 = FUN_1800ecfc0(local_108,uVar8,uVar9);
    iVar13 = -5;
    if (cVar3 != '\0') {
      iVar13 = 5;
    }
    if ((uVar5 & 0x200) == 0) {
      iVar13 = 5;
    }
  }
  uVar8 = local_118;
  uVar9 = local_110;
  if (3 < bVar1) goto LAB_1800eceaf;
  iVar13 = iVar13 + (uVar5 >> 10) % 3 + -1;
  switch(bVar1) {
  case 0:
    param_5 = param_5 | 2;
    break;
  case 1:
    param_5 = param_5 | 0xe;
    break;
  case 2:
    param_6 = param_6 | 2;
    goto LAB_1800ece93;
  case 3:
    param_6 = param_6 | 0xe;
LAB_1800ece93:
    uVar8 = (ulonglong)(uint)(iVar13 + (int)local_118);
    uVar9 = (ulonglong)param_6;
    goto LAB_1800eceaf;
  }
  uVar8 = (ulonglong)param_5;
  uVar9 = (ulonglong)(uint)(iVar13 + (int)local_110);
LAB_1800eceaf:
  FUN_180112830(local_c8,uVar8 & 0xffffffff,uVar9 & 0xffffffff);
  local_94 = 0;
  local_98 = 0;
  local_90 = 0x3f800000;
  local_8c = 0xff00;
  uStack_88 = 0;
  uStack_80 = 0;
  local_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  local_6c = 1;
  local_68 = 0;
  uStack_60 = 0;
  local_b8[0] = (0x55555555 < (uVar5 >> 0xd) * -0x55555555) * '\x02' | 0x11;
  fVar15 = (float)FUN_180111db0(local_108,uVar8 & 0xffffffff,uVar9 & 0xffffffff,local_c8);
  fVar15 = fVar15 + DAT_1804fe5d4;
  auVar2 = vroundss_avx(ZEXT416((uint)fVar15),ZEXT416((uint)fVar15),9);
  local_a0 = 0;
  if (0.0 < fVar15) {
    local_a0 = (longlong)auVar2._0_4_ << 0x20;
  }
  local_a8 = uVar9 << 0x20 | 0x80000000;
  local_b0 = uVar8 << 0x20 | 0x80000000;
  local_94 = (byte)(uVar5 >> 0xf) & 3;
  FUN_1800e46d0(local_d0,local_fc,local_100,local_b8);
  return;
}
