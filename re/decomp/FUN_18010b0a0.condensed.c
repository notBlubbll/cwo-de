/* real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) */
// extracted 2026-12-04 from decomp-mat5.txt
INFO  DecompCreate.java> === FUN_18010b0a0 @ 18010b0a0  (size 942) === (GhidraScript)  
void FUN_18010b0a0(undefined8 *param_1,byte param_2,int param_3,int param_4,byte param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int *piVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  
  if (param_3 == 0) {
    return;
  }
  if (param_5 < 0x21) {
    iVar9 = 0xf;
    if ((0x111c1c000U >> ((ulonglong)param_5 & 0x3f) & 1) != 0) goto LAB_18010b0e4;
    if ((ulonglong)param_5 == 10) {
      iVar9 = 0xc;
      goto LAB_18010b0e4;
    }
  }
  iVar9 = 8;
LAB_18010b0e4:
  piVar4 = (int *)*param_1;
  if (piVar4[0x19] != 0) {
    lVar10 = (longlong)(char)(param_2 - 1);
    bVar5 = 0;
    uVar6 = 0;
    do {
      bVar1 = *(byte *)((longlong)piVar4 + 0x6a);
      if ((((bVar1 < 0x14) && ((0xe3830U >> (bVar1 & 0x1f) & 1) != 0)) ||
          ((uVar6 < 8 && ((1 << ((byte)uVar6 & 0x1f) & (uint)*(byte *)(piVar4 + 0x1a)) != 0)))) &&
         (uVar6 < *(uint *)((longlong)piVar4 + *(longlong *)(&DAT_180501980 + lVar10 * 8)))) {
        if (((*(byte *)((longlong)piVar4 + *(longlong *)(&DAT_180501940 + lVar10 * 8)) < 0x14) &&
            ((0xe3830U >>
              (*(byte *)((longlong)piVar4 + *(longlong *)(&DAT_180501940 + lVar10 * 8)) & 0x1f) & 1)
             != 0)) ||
           ((uVar6 < 8 &&
            ((1 << ((byte)uVar6 & 0x1f) &
             (uint)*(byte *)((longlong)piVar4 + *(longlong *)(&DAT_180501900 + lVar10 * 8))) != 0)))
           ) {
          bVar2 = *(byte *)((longlong)piVar4 + *(longlong *)(&DAT_180501940 + lVar10 * 8));
          uVar8 = (uint)bVar1;
          if (((((0x1c < uVar8) || ((0x1041c000U >> (uVar8 & 0x1f) & 1) == 0)) &&
               (1 < (byte)(bVar1 - 0x17))) &&
              ((0x1c < bVar2 || ((0x1041c000U >> (bVar2 & 0x1f) & 1) == 0)))) &&
             (1 < (byte)(bVar2 - 0x17))) {
            uVar3 = *(ushort *)((longlong)piVar4 + *(longlong *)(&DAT_180501960 + lVar10 * 8)) >>
                    (bVar5 & 0x1f) & 0xf;
            uVar7 = *(ushort *)(piVar4 + 6) >> (bVar5 & 0x1f) & 0xf;
            if (3 < uVar6) {
              uVar3 = 0;
              uVar7 = 0;
            }
            uVar7 = uVar7 + piVar4[5] * uVar6 + piVar4[2];
            if ((uVar3 + param_4 <= uVar7 & *(byte *)param_1[1]) == 0) {
              if (((*(char *)param_1[2] == '\x01') && (uVar8 < 0xb)) &&
                 (((0x7caU >> (uVar8 & 0x1f) & 1) != 0 &&
                  ((*(byte *)((longlong)piVar4 + *(longlong *)(&DAT_180501940 + lVar10 * 8)) < 0xb
                   && ((0x7caU >> (*(byte *)((longlong)piVar4 +
                                            *(longlong *)(&DAT_180501940 + lVar10 * 8)) & 0x1f) & 1)
                       != 0)))))) {
                    /* WARNING: Could not recover jumptable at 0x00018010b318. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(code *)(&DAT_180500e5c + *(int *)(&DAT_180500e5c + (ulonglong)(param_2 - 1) * 4))
                )(piVar4[3],piVar4[1],((uint)piVar4[3] >> 1) + *piVar4,
                  &DAT_180500e5c + *(int *)(&DAT_180500e5c + (ulonglong)(param_2 - 1) * 4));
                return;
              }
              FUN_18010a0d0(param_1[6],*(undefined4 *)param_1[7],*(undefined4 *)param_1[8],
                            param_1[9],piVar4,param_2,uVar7,uVar3 + param_4,
                            *(undefined4 *)param_1[3],*(undefined4 *)param_1[4],
                            *(undefined4 *)param_1[5],*(undefined1 *)param_1[10],0xffffffff,
                            *(byte *)param_1[1]);
              piVar4 = (int *)*param_1;
            }
          }
        }
      }
      uVar6 = uVar6 + 1;
      param_4 = param_4 + iVar9;
      bVar5 = bVar5 + 4;
    } while (uVar6 < (uint)piVar4[0x19]);
  }
  return;
}

