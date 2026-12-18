// FUN_1801143a0 @ 1801143a0 size 365
void FUN_1801143a0(longlong param_1,uint param_2,uint param_3,uint param_4,undefined8 param_5)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  longlong local_68;
  uint *local_60;
  uint *local_58;
  uint *local_50;
  uint *local_48;
  uint *local_40;
  
  uVar1 = *(uint *)(param_1 + 4);
  uVar3 = (ulonglong)(param_3 >> 5) % (ulonglong)uVar1;
  lVar8 = ((ulonglong)(param_2 >> 5) % (ulonglong)uVar1) * 0x90d20;
  local_7c = *(uint *)(*(longlong *)(param_1 + 0xb8) * uVar3 * 0x90d20 + 0x18 +
                      *(longlong *)(param_1 + 0xb0) + lVar8);
  if ((local_7c <= param_4) && (param_4 - local_7c < (uint)(*(int *)(param_1 + 8) << 5))) {
    uVar4 = (ulonglong)param_2 % (ulonglong)(uVar1 << 5);
    uVar5 = (ulonglong)param_3 % (ulonglong)(uVar1 << 5);
    local_6c = param_2 & 0xffffffe0;
    local_70 = param_3 & 0xffffffe0;
    local_74 = (uint)uVar4 & 0xffffffe0;
    local_78 = (uint)uVar5 & 0xffffffe0;
    local_60 = &local_6c;
    local_58 = &local_74;
    local_50 = &local_70;
    local_48 = &local_78;
    local_40 = &local_7c;
    local_68 = param_1;
    cVar6 = FUN_180114510(param_1 + 0x10,uVar4,uVar5,param_4 - local_7c,param_5,&local_68);
    if (cVar6 == '\0') {
      lVar8 = lVar8 + *(longlong *)(param_1 + 0xb0);
      lVar7 = uVar3 * *(longlong *)(param_1 + 0xb8) * 0x90d20;
      iVar2 = *(int *)(lVar7 + 0x1c + lVar8);
      *(int *)(lVar7 + 0x1c + lVar8) = iVar2 + 1;
      if (iVar2 == 0) {
        lVar8 = lVar8 + lVar7;
        *(uint *)(lVar8 + 0x20) = param_2;
        *(uint *)(lVar8 + 0x24) = param_3;
        *(uint *)(lVar8 + 0x28) = param_4;
      }
    }
  }
  return;
}
