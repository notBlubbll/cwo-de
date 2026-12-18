// FUN_1800e0420 @ 1800e0420 size 436
uint * FUN_1800e0420(longlong param_1,uint *param_2,ulonglong param_3,ulonglong param_4,uint param_5
                    )

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  
  uVar5 = *(uint *)(param_1 + 4);
  uVar2 = (param_3 & 0xffffffff) % (ulonglong)(uVar5 << 5);
  uVar3 = (param_4 & 0xffffffff) % (ulonglong)(uVar5 << 5);
  uVar8 = (param_3 >> 5 & 0x7ffffff) % (ulonglong)uVar5;
  uVar4 = (param_4 >> 5 & 0x7ffffff) % (ulonglong)uVar5;
  puVar6 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar4 * 0x90d20 + 0x18 +
                   uVar8 * 0x90d20 + *(longlong *)(param_1 + 0xb0));
  uVar5 = param_5 - *puVar6;
  if (param_5 < *puVar6) {
LAB_1800e0499:
    FUN_1800e05e0(param_1,param_2,param_3,param_4,param_5);
  }
  else {
    if (uVar5 < (uint)(*(int *)(param_1 + 8) << 5)) {
      lVar1 = *(longlong *)(param_1 + 0x10);
      lVar9 = *(longlong *)(param_1 + 0x18) * lVar1;
      if (*(int *)(*(longlong *)(param_1 + 0x30) + uVar8 * 4 + uVar4 * lVar1 * 4 +
                  (ulonglong)(uVar5 >> 5) * lVar9 * 4) == -1) goto LAB_1800e0499;
      uVar7 = 0;
      if ((uVar3 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5) &&
           uVar2 < (ulonglong)(lVar1 << 5)) &&
         (uVar7 = 0, (ulonglong)uVar5 < (ulonglong)(*(longlong *)(param_1 + 0x20) << 5))) {
        uVar8 = (ulonglong)
                *(uint *)(*(longlong *)(param_1 + 0x30) + (uVar2 >> 5) * 4 +
                          lVar1 * (uVar3 >> 5) * 4 + lVar9 * (ulonglong)(uVar5 >> 5) * 4);
        if (uVar8 == 0xffffffff) {
          puVar6 = (uint *)(param_1 + 0xa0);
        }
        else {
          puVar6 = (uint *)(((ulonglong)((uVar5 & 0x1f) << 10) |
                            (ulonglong)(((uint)uVar3 & 0x1f) << 5) |
                            (ulonglong)((uint)uVar2 & 0x1f) | uVar8 << 0xf) * 4 +
                           *(longlong *)(param_1 + 0x28));
        }
        uVar7 = *puVar6;
      }
      if ((500 < param_5) || ((uVar7 >> 0x18 != 0x14 && (uVar7 >> 0x18 != 0)))) {
        *param_2 = uVar7;
        return param_2;
      }
    }
    else if (500 < param_5) {
      *param_2 = 0xff;
      return param_2;
    }
    *param_2 = 0xa0000ff;
  }
  return param_2;
}
