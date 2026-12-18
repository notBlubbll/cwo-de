// FUN_18010d670 @ 18010d670 size 812
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_18010d670(longlong param_1,uint param_2,uint param_3,uint *param_4,uint param_5,
                  ulonglong param_6,ulonglong param_7,uint param_8)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  int iVar10;
  undefined1 auVar11 [16];
  undefined1 local_1c [3];
  undefined1 local_19;
  
  if ((((longlong)((ulonglong)param_2 * 0x20) <= (longlong)param_6) &&
      ((longlong)((ulonglong)param_3 * 0x20) <= (longlong)param_7 &&
       param_6 < (ulonglong)(param_2 + 1) << 5)) && (param_7 < (ulonglong)(param_3 + 1) << 5)) {
    if (param_2 * 0x20 <= (uint)param_6) {
      uVar4 = 0;
      if (((param_3 * 0x20 + 0x20 <= (uint)param_7) || (param_2 * 0x20 + 0x20 <= (uint)param_6)) ||
         ((uint)param_7 < param_3 * 0x20)) goto LAB_18010d6d6;
      puVar1 = (uint *)(((param_7 >> 5 & 0x7ffffff) % (ulonglong)*(uint *)(param_1 + 4)) *
                        *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                       ((param_6 >> 5 & 0x7ffffff) % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                       *(longlong *)(param_1 + 0xb0));
      uVar4 = 0;
      if (param_8 < *puVar1) goto LAB_18010d6d6;
      if (param_8 - *puVar1 < (uint)(*(int *)(param_1 + 8) << 5)) {
        FUN_1800e0420(param_1,local_1c,param_6,param_7 & 0xffffffff,param_8);
        uVar4 = local_19;
        goto LAB_18010d6d6;
      }
    }
    uVar4 = 0;
LAB_18010d6d6:
    auVar11[1] = uVar4;
    auVar11[0] = uVar4;
    auVar11[2] = uVar4;
    auVar11[3] = uVar4;
    auVar11[4] = uVar4;
    auVar11[5] = uVar4;
    auVar11[6] = uVar4;
    auVar11[7] = uVar4;
    auVar11[8] = uVar4;
    auVar11[9] = uVar4;
    auVar11[10] = uVar4;
    auVar11[0xb] = uVar4;
    auVar11[0xc] = uVar4;
    auVar11[0xd] = uVar4;
    auVar11[0xe] = uVar4;
    auVar11[0xf] = uVar4;
    auVar11 = vpcmpeqb_avx(auVar11,_DAT_1805023a0);
    auVar11 = vpmovsxbd_avx(auVar11);
    return (((auVar11 >> 0x1f & (undefined1  [16])0x1) == (undefined1  [16])0x0 &&
            (auVar11 >> 0x3f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
           (auVar11 >> 0x5f & (undefined1  [16])0x1) == (undefined1  [16])0x0) && -1 < auVar11[0xf];
  }
  if (*(char *)((longlong)param_4 + 0x6a) == '\x1c') {
    return false;
  }
  uVar6 = (ulonglong)param_4[1];
  if ((longlong)param_7 < (longlong)uVar6) {
    uVar7 = (ulonglong)*param_4;
joined_r0x00018010d75d:
    uVar8 = 0;
  }
  else {
    uVar7 = (ulonglong)*param_4;
    if (param_4[3] + uVar6 <= param_7) goto joined_r0x00018010d75d;
    uVar8 = 2;
    if (param_6 != param_4[3] + uVar7) {
      uVar8 = (ulonglong)(param_6 == uVar7 - 1);
    }
  }
  if (((longlong)param_6 < (longlong)uVar7) || (uVar7 + param_4[3] <= param_6)) {
LAB_18010d79e:
                    /* WARNING: Could not recover jumptable at 0x00018010d7af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)((longlong)&DAT_180500e8c + (longlong)(int)(&DAT_180500e8c)[uVar8]))();
    return (bool)uVar4;
  }
  uVar7 = 3;
  if (param_7 != uVar6 - 1) {
    uVar7 = uVar8;
  }
  uVar8 = uVar7;
  if (param_7 != param_4[3] + uVar6) goto LAB_18010d79e;
  if (param_4[0x33] <= param_5) {
    return false;
  }
  if ((param_5 < 8) &&
     ((1 << ((byte)param_5 & 0x1f) & (uint)*(byte *)((longlong)param_4 + DAT_180501918)) != 0)) {
    return false;
  }
  bVar2 = *(byte *)((longlong)param_4 + DAT_180501958);
  if (((0x1c < bVar2) || ((0x1041c000U >> (bVar2 & 0x1f) & 1) == 0)) && (1 < (byte)(bVar2 - 0x17)))
  {
    return false;
  }
  if (*(char *)((longlong)param_4 + DAT_180501958) == '\x1c') {
    return false;
  }
  uVar6 = (ulonglong)*(byte *)((longlong)param_4 + DAT_180501958);
  iVar3 = *(int *)((longlong)param_4 + DAT_180501938);
  if (uVar6 < 0x21) {
    iVar10 = 0xf;
    if ((0x111c1c000U >> (uVar6 & 0x3f) & 1) != 0) goto LAB_18010d897;
    if (uVar6 == 10) {
      iVar10 = 0xc;
      goto LAB_18010d897;
    }
  }
  iVar10 = 8;
LAB_18010d897:
  uVar9 = 0;
  if (param_5 < 4) {
    uVar9 = *(ushort *)((longlong)param_4 + DAT_180501978) >> ((byte)param_5 * '\x04' & 0x1f) & 0xf;
  }
  if (*(uint *)((longlong)param_4 + DAT_180501998) <= param_5 + 1) {
                    /* WARNING: Could not recover jumptable at 0x00018010d9a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&DAT_180500e9c + DAT_180500ea8))();
    return (bool)uVar4;
  }
  uVar5 = FUN_1800f4b10(param_4);
  return param_8 < uVar5 && uVar9 + iVar10 * param_5 + iVar3 < param_8;
}


