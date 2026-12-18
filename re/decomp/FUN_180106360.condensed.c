// FUN_180106360 @ 180106360 size 859
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
ulonglong FUN_180106360(longlong param_1,uint param_2,uint param_3,ulonglong *param_4,uint param_5,
                       uint param_6)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined8 unaff_RBP;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined1 local_5c [3];
  byte local_59;
  longlong local_58;
  ulonglong *local_50;
  undefined1 local_44 [3];
  char local_41;
  
  uVar8 = *param_4;
  if (((((longlong)uVar8 < (longlong)((ulonglong)param_2 * 0x20)) ||
       ((longlong)param_4[1] < (longlong)((ulonglong)param_3 * 0x20))) ||
      ((longlong)((ulonglong)(param_2 + 1) * 0x20) <= (longlong)param_4[2])) ||
     (uVar6 = param_4[3], (longlong)((ulonglong)(param_3 + 1) * 0x20) <= (longlong)uVar6)) {
LAB_1801066ab:
    uVar9 = 0;
  }
  else {
    uVar9 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),1);
    if (((longlong)uVar8 <= (longlong)param_4[2]) && ((longlong)param_4[1] <= (longlong)uVar6)) {
      param_2 = param_2 * 0x20;
      param_3 = param_3 * 0x20;
      uVar1 = param_2 + 0x20;
      uVar2 = param_3 + 0x20;
      local_58 = param_1;
      local_50 = param_4;
      do {
        uVar11 = param_4[1];
        if ((longlong)uVar11 <= (longlong)uVar6) {
          uVar7 = (uint)uVar8;
          uVar12 = uVar8 >> 5 & 0x7ffffff;
          if (param_6 == 0) {
            if ((uVar7 < param_2) || (uVar1 <= uVar7)) goto LAB_1801066ab;
            do {
              if ((uVar2 <= (uint)uVar11) ||
                 ((((uint)uVar11 < param_3 ||
                   (puVar3 = (uint *)(((uVar11 >> 5 & 0x7ffffff) % (ulonglong)*(uint *)(param_1 + 4)
                                      ) * *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                     (uVar12 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                                     *(longlong *)(param_1 + 0xb0)), param_5 < *puVar3)) ||
                  ((uint)(*(int *)(param_1 + 8) << 5) <= param_5 - *puVar3)))) goto LAB_1801066ab;
              FUN_1800e0420(local_58,local_5c,uVar8 & 0xffffffff,uVar11 & 0xffffffff,param_5);
              if ((local_59 < 0x15) && ((0x100403U >> (local_59 & 0x1f) & 1) != 0))
              goto LAB_1801066ab;
              uVar6 = local_50[3];
              bVar4 = (longlong)uVar11 < (longlong)uVar6;
              param_1 = local_58;
              param_4 = local_50;
              uVar11 = uVar11 + 1;
            } while (bVar4);
          }
          else {
            do {
              if (((uVar7 < param_2) || (uVar10 = (uint)uVar11, uVar10 < param_3)) ||
                 ((uVar2 <= uVar10 || (uVar1 <= uVar7)))) goto LAB_1801066ab;
              uVar6 = uVar11 >> 5 & 0x7ffffff;
              puVar3 = (uint *)((uVar6 % (ulonglong)*(uint *)(param_1 + 4)) *
                                *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                               (uVar12 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                               *(longlong *)(param_1 + 0xb0));
              if ((param_5 < *puVar3) || ((uint)(*(int *)(param_1 + 8) << 5) <= param_5 - *puVar3))
              goto LAB_1801066ab;
              FUN_1800e0420(local_58,local_5c,uVar8 & 0xffffffff,uVar11 & 0xffffffff,param_5);
              if ((local_59 < 0x15) && ((0x100403U >> (local_59 & 0x1f) & 1) != 0))
              goto LAB_1801066ab;
              param_1 = local_58;
              param_4 = local_50;
              if (((param_3 <= uVar10) && (uVar10 < uVar2)) && (uVar7 < uVar1)) {
                uVar10 = 1;
                do {
                  uVar5 = param_5 + uVar10;
                  puVar3 = (uint *)((uVar6 % (ulonglong)*(uint *)(param_1 + 4)) *
                                    *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                   (uVar12 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                                   *(longlong *)(param_1 + 0xb0));
                  if (((*puVar3 <= uVar5) && (uVar5 - *puVar3 < (uint)(*(int *)(param_1 + 8) << 5)))
                     && ((FUN_1800e0420(local_58,local_44,uVar8 & 0xffffffff,uVar11 & 0xffffffff,
                                        uVar5), param_1 = local_58, param_4 = local_50,
                         local_41 != '\x14' && (local_41 != '\0')))) goto LAB_1801066ab;
                  uVar10 = uVar10 + 1;
                } while (uVar10 <= param_6);
              }
              uVar6 = param_4[3];
              bVar4 = (longlong)uVar11 < (longlong)uVar6;
              uVar11 = uVar11 + 1;
            } while (bVar4);
          }
        }
        uVar8 = uVar8 + 1;
      } while ((longlong)uVar8 <= (longlong)param_4[2]);
    }
  }
  return uVar9 & 0xffffffff;
}


