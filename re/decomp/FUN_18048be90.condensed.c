// FUN_18048be90 @ 18048be90 size 414
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
void FUN_18048be90(longlong param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,
                  uint param_7,int param_8,float param_9)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  
  uVar3 = (param_8 + 0xadeafU >> 0x10 ^ param_8 + 0xadeafU ^ 0x3d) * 9;
  uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
  if (((uVar3 >> 0xf ^ uVar3) & 3) == 0) {
    uVar3 = 1;
    if (1 < (int)param_7) {
      uVar3 = param_7;
    }
    uVar1 = (param_8 + 0xcd1U >> 0x10 ^ param_8 + 0xcd1U ^ 0x3d) * 9;
    uVar6 = (uVar1 >> 4 ^ uVar1) * 0x27d4eb2d;
    uVar1 = uVar3 * 2 + 1;
    uVar9 = (param_8 + 0x1597U >> 0x10 ^ param_8 + 0x1597U ^ 0x3d) * 9;
    uVar7 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
    uVar6 = ((uVar6 >> 0xf ^ uVar6) % uVar1 - uVar3) + param_4;
    uVar9 = 1;
    if (1 < param_7 / 3) {
      uVar9 = param_7 / 3;
    }
    bVar2 = DAT_1804fb6e8 < param_9;
    if ((param_2 == uVar6 >> 5) &&
       (uVar3 = ((uVar7 >> 0xf ^ uVar7) % uVar1 - uVar3) + param_5, param_3 == uVar3 >> 5)) {
      lVar8 = ((ulonglong)param_2 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
              *(longlong *)(param_1 + 0xb0);
      lVar5 = ((ulonglong)param_3 % (ulonglong)*(uint *)(param_1 + 4)) *
              *(longlong *)(param_1 + 0xb8) * 0x90d20;
      lVar4 = *(longlong *)(lVar5 + 0x8c8f8 + lVar8);
      if (lVar4 != 0x80) {
        lVar5 = lVar5 + lVar8;
        *(longlong *)(lVar5 + 0x8c8f8) = lVar4 + 1;
        lVar4 = lVar4 * 0x20;
        *(bool *)(lVar5 + 0x8b8f8 + lVar4) = bVar2;
        *(ulonglong *)(lVar5 + 0x8b900 + lVar4) = (ulonglong)uVar6 << 0x20 | 0x80000000;
        *(ulonglong *)(lVar5 + 0x8b908 + lVar4) = (ulonglong)uVar3 << 0x20 | 0x80000000;
        *(ulonglong *)(lVar5 + 0x8b910 + lVar4) = (ulonglong)(uVar9 + param_6) << 0x20 | 0x80000000;
      }
    }
  }
  return;
}


