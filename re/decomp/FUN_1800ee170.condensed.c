// FUN_1800ee170 @ 1800ee170 size 671
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
void FUN_1800ee170(undefined8 param_1,undefined4 param_2,undefined4 param_3,longlong param_4,
                  int param_5,int param_6)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_c8;
  undefined4 local_c4;
  longlong local_c0;
  longlong local_b8;
  undefined4 *local_b0;
  undefined4 *local_a8;
  longlong *local_a0;
  longlong local_98;
  longlong local_90;
  undefined8 local_88;
  undefined4 *local_80;
  undefined4 *local_78;
  undefined4 *local_70;
  undefined4 *local_68;
  longlong *local_60;
  longlong local_58;
  longlong local_50;
  undefined8 local_48;
  undefined4 *local_40;
  undefined4 *local_38;
  
  iVar6 = *(int *)(param_4 + 0x360);
  iVar4 = *(int *)(param_4 + 0x364);
  lVar2 = (ulonglong)(uint)(param_5 - iVar6) + (ulonglong)(uint)(param_6 - iVar4) * 6;
  lVar3 = param_4 + lVar2 * 0x18;
  local_a8 = &param_5;
  local_b0 = &param_6;
  local_60 = &local_b8;
  local_80 = &local_c8;
  local_78 = &local_c4;
  local_a0 = &local_c0;
  local_c8 = param_2;
  local_c4 = param_3;
  local_c0 = param_4;
  local_b8 = param_4;
  local_98 = param_4;
  local_90 = lVar3;
  local_88 = param_1;
  local_70 = local_a8;
  local_68 = local_b0;
  local_58 = param_4;
  local_50 = lVar3;
  local_48 = param_1;
  local_40 = local_80;
  local_38 = local_78;
  if ((*(byte *)(param_4 + 0x14 + lVar2 * 0x18) & 9) != 0) {
    if (iVar6 <= param_5) {
      iVar1 = param_6 + 1;
      if ((((iVar4 <= iVar1) && (param_5 < *(int *)(param_4 + 0x368))) &&
          (iVar1 < *(int *)(param_4 + 0x36c))) &&
         ((*(byte *)(param_4 + 0x17 +
                    ((ulonglong)(uint)(param_5 - iVar6) + (ulonglong)(uint)(iVar1 - iVar4) * 6) *
                    0x18) & 1) != 0)) {
        FUN_180109680(&local_70,CONCAT71((uint7)(uint3)((uint)iVar6 >> 8),1));
        iVar6 = *(int *)(param_4 + 0x360);
      }
    }
    if (((iVar6 <= param_5) && ((int)*(uint *)(param_4 + 0x364) < param_6)) &&
       ((param_5 < *(int *)(param_4 + 0x368) &&
        ((param_6 <= *(int *)(param_4 + 0x36c) &&
         ((*(byte *)(param_4 + 0x17 +
                    ((ulonglong)(uint)(param_5 - iVar6) +
                    (ulonglong)(param_6 + ~*(uint *)(param_4 + 0x364)) * 6) * 0x18) & 1) != 0))))))
    {
      FUN_180109680(&local_70,0);
    }
  }
  if ((*(byte *)(lVar3 + 0x14) & 0x12) != 0) {
    iVar6 = param_5 + 1;
    uVar5 = *(uint *)(param_4 + 0x360);
    if (((((int)uVar5 <= iVar6) && (*(int *)(param_4 + 0x364) <= param_6)) &&
        (iVar6 < *(int *)(param_4 + 0x368))) &&
       ((param_6 < *(int *)(param_4 + 0x36c) &&
        ((*(byte *)(param_4 + 0x17 +
                   ((ulonglong)(iVar6 - uVar5) +
                   (ulonglong)(uint)(param_6 - *(int *)(param_4 + 0x364)) * 6) * 0x18) & 2) != 0))))
    {
      FUN_180109880(&local_b0,CONCAT71((uint7)(uint3)((uint)param_6 >> 8),1));
      uVar5 = *(uint *)(param_4 + 0x360);
    }
    if ((((int)uVar5 < param_5) && (*(int *)(param_4 + 0x364) <= param_6)) &&
       ((param_5 <= *(int *)(param_4 + 0x368) &&
        ((param_6 < *(int *)(param_4 + 0x36c) &&
         ((*(byte *)(param_4 + 0x17 +
                    ((ulonglong)(param_5 + ~uVar5) +
                    (ulonglong)(uint)(param_6 - *(int *)(param_4 + 0x364)) * 6) * 0x18) & 2) != 0)))
        ))) {
      FUN_180109880(&local_b0,0);
    }
  }
  return;
}


