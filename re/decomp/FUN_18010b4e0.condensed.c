/* real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) */
// extracted 2026-12-04 from decomp-mat4.txt
INFO  DecompCreate.java> === FUN_18010b4e0 @ 18010b4e0  (size 1044) === (GhidraScript)  
void FUN_18010b4e0(undefined8 *param_1,byte param_2,int param_3,int param_4,byte param_5)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  longlong lVar7;
  uint uVar8;
  int iVar9;
  
  if (param_3 == 0) {
    return;
  }
  if (param_5 < 0x21) {
    iVar9 = 0xf;
    if ((0x111c1c000U >> ((ulonglong)param_5 & 0x3f) & 1) != 0) goto LAB_18010b524;
    if ((ulonglong)param_5 == 10) {
      iVar9 = 0xc;
      goto LAB_18010b524;
    }
  }
  iVar9 = 8;
LAB_18010b524:
  piVar3 = (int *)*param_1;
  if (piVar3[0x19] != 0) {
    lVar7 = (longlong)(char)(param_2 - 1);
    bVar6 = 0;
    uVar8 = 0;
    do {
      bVar1 = *(byte *)((longlong)piVar3 + 0x6a);
      if ((((bVar1 < 0x14) && ((0xe3830U >> (bVar1 & 0x1f) & 1) != 0)) ||
          ((uVar8 < 8 && ((1 << ((byte)uVar8 & 0x1f) & (uint)*(byte *)(piVar3 + 0x1a)) != 0)))) &&
         (uVar8 < *(uint *)((longlong)piVar3 + *(longlong *)(&DAT_180501980 + lVar7 * 8)))) {
        if (((*(byte *)((longlong)piVar3 + *(longlong *)(&DAT_180501940 + lVar7 * 8)) < 0x14) &&
            ((0xe3830U >>
              (*(byte *)((longlong)piVar3 + *(longlong *)(&DAT_180501940 + lVar7 * 8)) & 0x1f) & 1)
             != 0)) ||
           ((uVar8 < 8 &&
            ((1 << ((byte)uVar8 & 0x1f) &
             (uint)*(byte *)((longlong)piVar3 + *(longlong *)(&DAT_180501900 + lVar7 * 8))) != 0))))
        {
          bVar2 = *(byte *)((longlong)piVar3 + *(longlong *)(&DAT_180501940 + lVar7 * 8));
          uVar5 = (uint)bVar1;
          if ((((0x1c < uVar5) || ((0x1041c000U >> (uVar5 & 0x1f) & 1) == 0)) &&
              (1 < (byte)(bVar1 - 0x17))) &&
             (((0x1c < bVar2 || ((0x1041c000U >> (bVar2 & 0x1f) & 1) == 0)) &&
              (1 < (byte)(bVar2 - 0x17))))) {
            uVar4 = *(ushort *)((longlong)piVar3 + *(longlong *)(&DAT_180501960 + lVar7 * 8)) >>
                    (bVar6 & 0x1f) & 0xf;
            if (3 < uVar8) {
              uVar4 = 0;
            }
            if (((*(char *)param_1[1] == '\x01') && (uVar5 < 0xb)) &&
               (((0x7caU >> (uVar5 & 0x1f) & 1) != 0 &&
                ((*(byte *)((longlong)piVar3 + *(longlong *)(&DAT_180501940 + lVar7 * 8)) < 0xb &&
                 ((0x7caU >> (*(byte *)((longlong)piVar3 + *(longlong *)(&DAT_180501940 + lVar7 * 8)
                                       ) & 0x1f) & 1) != 0)))))) {
                    /* WARNING: Could not recover jumptable at 0x00018010b715. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)(&DAT_180500e6c + *(int *)(&DAT_180500e6c + (ulonglong)(param_2 - 1) * 4)))
                        (((uint)piVar3[3] >> 1) + *piVar3);
              return;
            }
            if (((((uVar4 + param_4 != 0) && ((piVar3[10] & 0xfffffffdU) == 0)) && (bVar1 < 0xb)) &&
                (((0x7caU >> (bVar1 & 0x1f) & 1) != 0 &&
                 (*(byte *)((longlong)piVar3 + *(longlong *)(&DAT_180501940 + lVar7 * 8)) < 0xb))))
               && ((0x7caU >> (*(byte *)((longlong)piVar3 +
                                        *(longlong *)(&DAT_180501940 + lVar7 * 8)) & 0x1f) & 1) != 0
                  )) {
                    /* WARNING: Could not recover jumptable at 0x00018010b97f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)(&DAT_180500e7c + *(int *)(&DAT_180500e7c + (ulonglong)(param_2 - 1) * 4)))
                        (piVar3[1],piVar3[3],
                         &DAT_180500e7c + *(int *)(&DAT_180500e7c + (ulonglong)(param_2 - 1) * 4));
              return;
            }
          }
        }
      }
      uVar8 = uVar8 + 1;
      param_4 = param_4 + iVar9;
      bVar6 = bVar6 + 4;
    } while (uVar8 < (uint)piVar3[0x19]);
  }
  return;
}

