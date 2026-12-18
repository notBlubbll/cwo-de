// FUN_1800ea210 @ 1800ea210 size 3290
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
void FUN_1800ea210(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4,
                  uint *param_5,byte param_6)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar6;
  ulonglong uVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  uint in_stack_fffffffffffffef0;
  ulonglong local_f0;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  uint local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  uint uStack_bc;
  ulonglong uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  char local_a0 [8];
  ulonglong local_98;
  ulonglong local_90;
  longlong local_88;
  undefined4 local_80;
  undefined1 local_7c;
  undefined4 local_78;
  undefined2 local_74;
  undefined1 local_70 [12];
  undefined4 uStack_64;
  undefined1 auStack_60 [12];
  undefined4 local_54;
  undefined1 local_50 [16];
  ulonglong uVar5;
  
  uVar14 = *param_5;
  uVar13 = param_5[1];
  uVar2 = param_5[2];
  uStack_b8 = param_4[4];
  uStack_b0 = param_4[5];
  uStack_a8 = param_4[6];
  local_d8 = (undefined4)*param_4;
  local_d4 = (undefined4)((ulonglong)*param_4 >> 0x20);
  uStack_d0 = (undefined4)param_4[1];
  local_cc = (uint)((ulonglong)param_4[1] >> 0x20);
  local_c8 = (undefined4)param_4[2];
  local_c4 = (undefined4)((ulonglong)param_4[2] >> 0x20);
  uStack_c0 = (undefined4)param_4[3];
  uStack_bc = (uint)((ulonglong)param_4[3] >> 0x20);
  uVar3 = param_5[10];
  if ((uVar3 & 0xfffffffd) == 0) {
    uStack_b8 = uStack_b8 & 0xffffffff00000000;
    local_d8 = 0;
    local_c8 = 0;
    local_d4 = (undefined4)*(undefined8 *)(param_5 + 0xf);
    uStack_d0 = (undefined4)((ulonglong)*(undefined8 *)(param_5 + 0xf) >> 0x20);
    local_cc = param_5[0x11];
    local_c4 = (undefined4)*(undefined8 *)(param_5 + 0xf);
    uStack_c0 = (undefined4)((ulonglong)*(undefined8 *)(param_5 + 0xf) >> 0x20);
    uStack_bc = param_5[0x11];
  }
  bVar1 = *(byte *)((longlong)param_5 + 0x6a);
  local_a0[0] = 't';
  if ((((0x20 < (ulonglong)bVar1) || ((0x101008000U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) &&
      (local_a0[0] = '\x1e', 1 < (byte)(bVar1 - 0x15))) &&
     (local_a0[0] = 't', 3 < (byte)(bVar1 - 0x11))) {
    local_a0[0] = ((byte)(bVar1 - 5) < 5) + '\x01';
  }
  uVar4 = uVar2 + 1;
  uVar5 = (ulonglong)uVar4;
  if ((param_6 == 0) || (3 < param_6 - 1)) {
    uVar8 = 0;
    lVar6 = 0;
    local_f0 = 0;
    uVar7 = 0;
    goto LAB_1800ea428;
  }
  uVar11 = uVar13 & 0xfffffff0;
  uVar9 = uVar14 & 0xfffffff0;
  local_f0 = (ulonglong)((uVar11 + 0x10 >> 1) + (uVar11 >> 1));
  switch((uint)param_6) {
  case 1:
    local_f0 = local_f0 << 0x20;
    uVar7 = (ulonglong)uVar9 << 0x20 | 0x80000000;
    uVar8 = 1;
    break;
  case 2:
    local_f0 = local_f0 << 0x20;
    uVar7 = ((ulonglong)(uVar9 + 0x10) << 0x20) - 0x80000000;
    uVar8 = 3;
    break;
  case 3:
    local_f0 = (ulonglong)uVar11 << 0x20 | 0x80000000;
    uVar8 = 0;
    goto LAB_1800ea3fd;
  case 4:
    local_f0 = ((ulonglong)(uVar11 + 0x10) << 0x20) - 0x80000000;
    uVar8 = 2;
LAB_1800ea3fd:
    uVar7 = (ulonglong)((uVar9 + 0x10 >> 1) + (uVar9 >> 1)) << 0x20;
  }
  lVar6 = uVar5 << 0x20;
LAB_1800ea428:
  local_7c = 0;
  local_80 = 0;
  local_78 = 0x3f800000;
  local_74 = 0xff00;
  local_50 = ZEXT816(0) << 0x20;
  local_70 = local_50._0_12_;
  uStack_64 = 0;
  auStack_60 = SUB1612(ZEXT816(0),0);
  local_54 = 1;
  if (3 < param_6 - 1) goto LAB_1800eae7c;
  uVar9 = uVar13 + param_5[3];
  uVar11 = param_5[3] + uVar14;
  switch((uint)param_6) {
  case 1:
    uVar13 = uVar13 >> 1;
    uVar9 = uVar9 >> 1;
    if ((uVar3 & 0xfffffffd) == 0) {
      if (local_a0[0] != '\x02') {
        in_stack_fffffffffffffef0 = 0;
        FUN_180110440(param_1,param_2,param_3,&local_d8,uVar14,uVar13 + uVar9 + -2,uVar4,2,4,4);
        goto LAB_1800eab19;
      }
      in_stack_fffffffffffffef0 = 0;
      FUN_180110440(param_1,param_2,param_3,&local_d8,uVar14,uVar13 + uVar9 + -3,uVar4,2,6,5);
LAB_1800ea684:
      iVar12 = uVar13 + uVar9 + -2;
      uVar16 = 4;
      uVar15 = 4;
    }
    else {
      if (local_a0[0] == '\x02') goto LAB_1800ea684;
LAB_1800eab19:
      iVar12 = uVar13 + uVar9 + -1;
      uVar16 = 3;
      uVar15 = 2;
    }
    FUN_180111840(param_1,param_2,param_3,uVar14,iVar12,uVar4,2,uVar15,uVar16,
                  in_stack_fffffffffffffef0 & 0xffffff00);
    iVar10 = uVar9 + uVar13 + -2;
    FUN_18010fd40(param_1,param_2,param_3,&local_d8,uVar14 - 1,iVar10,uVar4,1,4,0,0);
    FUN_18010fd40(param_1,param_2,param_3,&local_d8,uVar14 - 2,iVar10,uVar2,1,4,0,0);
    FUN_18010fd40(param_1,param_2,param_3,&local_d8,uVar14 - 3,iVar10,uVar2 - 1,1,4,0,0);
    iVar12 = uVar14 - 4;
    uVar16 = 4;
    uVar15 = 1;
    break;
  case 2:
    uVar13 = uVar13 >> 1;
    uVar9 = uVar9 >> 1;
    iVar12 = uVar11 - 2;
    if ((uVar3 & 0xfffffffd) == 0) {
      if (local_a0[0] != '\x02') {
        in_stack_fffffffffffffef0 = 0;
        FUN_180110440(param_1,param_2,param_3,&local_d8,iVar12,uVar13 + uVar9 + -2,uVar4,2,4,4);
        goto LAB_1800eacd3;
      }
      in_stack_fffffffffffffef0 = 0;
      FUN_180110440(param_1,param_2,param_3,&local_d8,iVar12,uVar13 + uVar9 + -3,uVar4,2,6,5);
LAB_1800ea707:
      iVar10 = uVar13 + uVar9 + -2;
      uVar16 = 4;
      uVar15 = 4;
    }
    else {
      if (local_a0[0] == '\x02') goto LAB_1800ea707;
LAB_1800eacd3:
      iVar10 = uVar13 + uVar9 + -1;
      uVar16 = 3;
      uVar15 = 2;
    }
    FUN_180111840(param_1,param_2,param_3,iVar12,iVar10,uVar4,2,uVar15,uVar16,
                  in_stack_fffffffffffffef0 & 0xffffff00);
    local_88 = uVar5 << 0x20;
    local_90 = (ulonglong)(uVar9 + uVar13) << 0x20;
    local_98 = ((ulonglong)uVar11 << 0x20) + -0x80000000;
    local_7c = 3;
    iVar10 = (uVar9 - 2) + uVar13;
    FUN_18010fd40(param_1,param_2,param_3,&local_d8,uVar11,iVar10,uVar4,1,4,0,0);
    FUN_18010fd40(param_1,param_2,param_3,&local_d8,uVar11 + 1,iVar10,uVar2,1,4,0,0);
    FUN_18010fd40(param_1,param_2,param_3,&local_d8,uVar11 + 2,iVar10,uVar2 - 1,1,4,0,0);
    iVar12 = uVar11 + 3;
    uVar16 = 4;
    uVar15 = 1;
    break;
  case 3:
    uVar14 = uVar14 >> 1;
    uVar11 = uVar11 >> 1;
    if ((uVar3 & 0xfffffffd) == 0) {
      if (local_a0[0] != '\x02') {
        in_stack_fffffffffffffef0 = 0;
        FUN_180110440(param_1,param_2,param_3,&local_d8,uVar14 + uVar11 + -2,uVar13,uVar4,4,2,4);
        goto LAB_1800ea778;
      }
      in_stack_fffffffffffffef0 = 0;
      FUN_180110440(param_1,param_2,param_3,&local_d8,uVar14 + uVar11 + -3,uVar13,uVar4,6,2,5);
LAB_1800ea57c:
      iVar12 = uVar14 + uVar11 + -2;
      uVar16 = 4;
      uVar15 = 4;
    }
    else {
      if (local_a0[0] == '\x02') goto LAB_1800ea57c;
LAB_1800ea778:
      iVar12 = uVar14 + uVar11 + -1;
      uVar16 = 3;
      uVar15 = 2;
    }
    FUN_180111840(param_1,param_2,param_3,iVar12,uVar13,uVar4,uVar15,2,uVar16,
                  in_stack_fffffffffffffef0 & 0xffffff00);
    local_88 = uVar5 << 0x20;
    local_90 = (ulonglong)uVar13 << 0x20 | 0x80000000;
    local_98 = (ulonglong)(uVar11 + uVar14) << 0x20;
    local_7c = 0;
    iVar12 = (uVar11 - 2) + uVar14;
    FUN_18010fd40(param_1,param_2,param_3,&local_d8,iVar12,uVar13 - 1,uVar4,4,1,0,0);
    FUN_18010fd40(param_1,param_2,param_3,&local_d8,iVar12,uVar13 - 2,uVar2,4,1,0,0);
    FUN_18010fd40(param_1,param_2,param_3,&local_d8,iVar12,uVar13 - 3,uVar2 - 1,4,1,0,0);
    iVar10 = uVar13 - 4;
    goto LAB_1800eaaac;
  case 4:
    iVar12 = uVar9 - 2;
    uVar14 = uVar14 >> 1;
    uVar11 = uVar11 >> 1;
    if ((uVar3 & 0xfffffffd) == 0) {
      if (local_a0[0] != '\x02') {
        in_stack_fffffffffffffef0 = 0;
        FUN_180110440(param_1,param_2,param_3,&local_d8,uVar14 + uVar11 + -2,iVar12,uVar4,4,2,4);
        goto LAB_1800ea93c;
      }
      in_stack_fffffffffffffef0 = 0;
      FUN_180110440(param_1,param_2,param_3,&local_d8,uVar14 + uVar11 + -3,iVar12,uVar4,6,2,5);
LAB_1800ea600:
      iVar10 = uVar14 + uVar11 + -2;
      uVar16 = 4;
      uVar15 = 4;
    }
    else {
      if (local_a0[0] == '\x02') goto LAB_1800ea600;
LAB_1800ea93c:
      iVar10 = uVar14 + uVar11 + -1;
      uVar16 = 3;
      uVar15 = 2;
    }
    FUN_180111840(param_1,param_2,param_3,iVar10,iVar12,uVar4,uVar15,2,uVar16,
                  in_stack_fffffffffffffef0 & 0xffffff00);
    local_88 = uVar5 << 0x20;
    local_90 = ((ulonglong)uVar9 << 0x20) - 0x80000000;
    local_98 = (ulonglong)(uVar11 + uVar14) << 0x20;
    local_7c = 2;
    iVar12 = (uVar11 - 2) + uVar14;
    FUN_18010fd40(param_1,param_2,param_3,&local_d8,iVar12,uVar9,uVar4,4,1,0,0);
    FUN_18010fd40(param_1,param_2,param_3,&local_d8,iVar12,uVar9 + 1,uVar2,4,1,0,0);
    FUN_18010fd40(param_1,param_2,param_3,&local_d8,iVar12,uVar9 + 2,uVar2 - 1,4,1,0,0);
    iVar10 = uVar9 + 3;
LAB_1800eaaac:
    uVar16 = 1;
    uVar15 = 4;
  }
  FUN_18010fd40(param_1,param_2,param_3,&local_d8,iVar12,iVar10,uVar2 - 2,uVar15,uVar16,0,0);
LAB_1800eae7c:
  local_90 = local_f0;
  if ((param_5[10] != 7) && (param_5[10] != 9)) {
    local_98 = uVar7;
    local_88 = lVar6;
    local_7c = uVar8;
    FUN_1800e46d0(param_1,param_2,param_3,local_a0);
  }
  return;
}


