/* real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) */
// extracted 2026-12-04 from decomp-mat4.txt
INFO  DecompCreate.java> === FUN_1800e9c00 @ 1800e9c00  (size 1550) === (GhidraScript)  
void FUN_1800e9c00(longlong param_1,ulonglong param_2,ulonglong param_3,uint *param_4)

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
  uStack_b4 = (undefined4)*(undefined8 *)(param_4 + 0xc);
  uStack_b0 = (undefined4)((ulonglong)*(undefined8 *)(param_4 + 0xc) >> 0x20);
  uStack_ac = param_4[0xe];
  uStack_a8 = 0;
  uStack_a4 = (undefined4)*(undefined8 *)(param_4 + 0xc);
  uStack_a0 = (undefined4)((ulonglong)*(undefined8 *)(param_4 + 0xc) >> 0x20);
  uStack_9c = param_4[0xe];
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
  FUN_18010fd40(param_1,param_2,param_3,&local_b8,uVar11,uVar3,param_4[2] - 5,uVar8,uVar8,
                param_4[5] + 5,1);
  uVar12 = (undefined4)((ulonglong)uVar11 >> 0x20);
  if (1 < param_4[0x19]) {
    uVar7 = 1;
    uVar6 = uVar8;
    do {
      uVar6 = uVar6 - 2;
      uVar11 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),uVar1 + uVar7);
      FUN_180110440(param_1,uVar9,uVar10,&local_b8,uVar11,uVar3 + uVar7,
                    param_4[5] * uVar7 + param_4[2],uVar6,uVar6,param_4[5]);
      uVar12 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar7 = uVar7 + 1;
    } while (uVar7 < param_4[0x19]);
  }
  FUN_1800e7970(param_1,uVar9,uVar10,param_4);
  FUN_1800e7e10(param_1,uVar9,uVar10,param_4);
  local_b8 = 0;
  uStack_a8 = 0;
  uStack_ac = param_4[0x17];
  uStack_b4 = (undefined4)*(undefined8 *)(param_4 + 0x15);
  uStack_b0 = (undefined4)((ulonglong)*(undefined8 *)(param_4 + 0x15) >> 0x20);
  uStack_9c = param_4[0x17];
  uStack_a4 = (undefined4)*(undefined8 *)(param_4 + 0x15);
  uStack_a0 = (undefined4)((ulonglong)*(undefined8 *)(param_4 + 0x15) >> 0x20);
  FUN_180110440(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_b8,CONCAT44(uVar12,uVar1),
                uVar3,param_4[0x19] * param_4[5] + param_4[2],uVar8,uVar8,1);
  FUN_180110440(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_b8,uVar1 + 1,uVar3 + 1,
                param_4[0x19] * param_4[5] + param_4[2] + 1,uVar8 - 2,uVar8 - 2,1);
  FUN_180110440(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_b8,uVar1 + 2,uVar3 + 2,
                param_4[0x19] * param_4[5] + param_4[2] + 2,uVar8 - 4,uVar8 - 4,1);
  FUN_180110440(param_1,uVar9,uVar10,&local_b8,uVar1 + 3,uVar3 + 3,
                param_4[0x19] * param_4[5] + param_4[2] + 3,uVar8 - 6,uVar8 - 6,1);
  FUN_180110440(param_1,param_2 & 0xffffffff,uVar10,&local_b8,uVar1 + 4,uVar3 + 4,
                param_4[0x19] * param_4[5] + param_4[2] + 4,uVar8 - 8,uVar8 - 8,1);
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
        uVar3 = param_4[0x19];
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
  FUN_1800e9500(param_1,param_2 & 0xffffffff,uVar10,param_4);
  if (((char)param_4[0xb] != '\0') && ((param_4[0x1a] & 1) != 0)) {
    uStack_58 = CONCAT44(local_94,local_98);
    uStack_50 = CONCAT71(uStack_8f,local_90);
    uStack_48 = local_88;
    local_78 = 0;
    uStack_68 = 0;
    uVar11 = *(undefined8 *)(param_4 + 0xc);
    uStack_74 = (undefined4)uVar11;
    uStack_70 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uStack_6c = param_4[0xe];
    uVar11 = *(undefined8 *)(param_4 + 0xc);
    uStack_64 = (undefined4)uVar11;
    uStack_60 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uStack_5c = param_4[0xe];
    FUN_1800ea210(param_1,param_2 & 0xffffffff,uVar10,&local_78,param_4,(char)param_4[0xb]);
  }
  FUN_1800eaef0(param_1,param_2 & 0xffffffff,uVar10,&local_b8,param_4,1,0,param_4[7] + 0x24a);
  FUN_1800eaef0(param_1,param_2 & 0xffffffff,uVar10,&local_b8,param_4,2,0,param_4[7] + 0x253);
  FUN_1800eaef0(param_1,uVar9,uVar10,&local_b8,param_4,3,0,param_4[7] + 0x25c);
  FUN_1800eaef0(param_1,uVar9,uVar10,&local_b8,param_4,4,0,param_4[7] + 0x265);
  if (param_4[0x30] == 0) {
    FUN_1800eb750(param_1,uVar9,uVar10,param_4,1);
    uVar1 = param_4[0x31];
  }
  else {
    uVar1 = param_4[0x31];
  }
  if (uVar1 == 0) {
    FUN_1800eb750(param_1,uVar9,uVar10,param_4,2);
    uVar1 = param_4[0x2e];
  }
  else {
    uVar1 = param_4[0x2e];
  }
  if (uVar1 == 0) {
    FUN_1800eb750(param_1,uVar9,uVar10,param_4,3);
    uVar1 = param_4[0x33];
  }
  else {
    uVar1 = param_4[0x33];
  }
  if (uVar1 == 0) {
    FUN_1800eb750(param_1,uVar9,uVar10,param_4,4);
  }
  return;
}

