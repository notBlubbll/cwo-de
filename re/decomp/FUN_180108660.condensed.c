=== FUN_180108660 @ 180108660  (size 910) ===

void FUN_180108660(undefined8 *param_1,byte param_2,int param_3,int param_4,char param_5)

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
  
  if (param_3 != 0) {
    iVar9 = 8;
    if ((byte)(param_5 - 10U) < 0x13) {
      iVar9 = *(int *)(&DAT_1804e77c0 + (ulonglong)(byte)(param_5 - 10U) * 4);
    }
    piVar4 = (int *)*param_1;
    if (piVar4[0x18] != 0) {
      lVar10 = (longlong)(char)(param_2 - 1);
      bVar5 = 0;
      uVar6 = 0;
      do {
        bVar1 = *(byte *)((longlong)piVar4 + 0x66);
        if ((((bVar1 < 0x14) && ((0xe3830U >> (bVar1 & 0x1f) & 1) != 0)) ||
            ((uVar6 < 8 && ((1 << ((byte)uVar6 & 0x1f) & (uint)*(byte *)(piVar4 + 0x19)) != 0)))) &&
           (uVar6 < *(uint *)((longlong)piVar4 + *(longlong *)(&DAT_1804e7830 + lVar10 * 8)))) {
          if (((*(byte *)((longlong)piVar4 + *(longlong *)(&DAT_1804e77a0 + lVar10 * 8)) < 0x14) &&
              ((0xe3830U >>
                (*(byte *)((longlong)piVar4 + *(longlong *)(&DAT_1804e77a0 + lVar10 * 8)) & 0x1f) &
               1) != 0)) ||
             ((uVar6 < 8 &&
              ((1 << ((byte)uVar6 & 0x1f) &
               (uint)*(byte *)((longlong)piVar4 + *(longlong *)(&DAT_1804e7760 + lVar10 * 8))) != 0)
              ))) {
            bVar2 = *(byte *)((longlong)piVar4 + *(longlong *)(&DAT_1804e77a0 + lVar10 * 8));
            uVar8 = (uint)bVar1;
            if (((((0x1c < uVar8) || ((0x1041c000U >> (uVar8 & 0x1f) & 1) == 0)) &&
                 (1 < (byte)(bVar1 - 0x17))) &&
                ((0x1c < bVar2 || ((0x1041c000U >> (bVar2 & 0x1f) & 1) == 0)))) &&
               (1 < (byte)(bVar2 - 0x17))) {
              uVar3 = *(ushort *)((longlong)piVar4 + *(longlong *)(&DAT_1804e7810 + lVar10 * 8)) >>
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
                    ((*(byte *)((longlong)piVar4 + *(longlong *)(&DAT_1804e77a0 + lVar10 * 8)) < 0xb
                     && ((0x7caU >> (*(byte *)((longlong)piVar4 +
                                              *(longlong *)(&DAT_1804e77a0 + lVar10 * 8)) & 0x1f) &
                         1) != 0)))))) {
                    /* WARNING: Could not recover jumptable at 0x0001801088b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*(code *)(&DAT_1804e6d3c +
                            *(int *)(&DAT_1804e6d3c + (ulonglong)(param_2 - 1) * 4)))
                            (piVar4[3],piVar4[1],((uint)piVar4[3] >> 1) + *piVar4,
                             &DAT_1804e6d3c +
                             *(int *)(&DAT_1804e6d3c + (ulonglong)(param_2 - 1) * 4));
                  return;
                }
                FUN_180107690(param_1[6],*(undefined4 *)param_1[7],*(undefined4 *)param_1[8],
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
      } while (uVar6 < (uint)piVar4[0x18]);
    }
  }
  return;
}

