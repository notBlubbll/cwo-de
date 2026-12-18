// FUN_18026aff0 @ 18026aff0 size 1534
// 0.2.5 (c5c08b24, SHA256 574fe21b) Ghidra project cwo025 - cwo-tgen-settlement-temple-decompile-2026-12-03
  (GhidraScript)  
=== FUN_18026aff0 @ 18026aff0  (size 1534) === (GhidraScript)  

void FUN_18026aff0(longlong *param_1,uint param_2,uint param_3,int param_4,int param_5,byte param_6,
                  byte param_7,undefined2 param_8)

{
  byte bVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  
  if ((((int)param_3 < 0x40) && ((int)param_2 < 0x40)) && (-1 < (int)(param_3 | param_2))) {
    plVar2 = (longlong *)*param_1;
    lVar3 = *(longlong *)*plVar2;
    uVar11 = (ulonglong)((param_3 & 0x3f) << 6 | param_2 & 0x3f);
    if (((((*(char *)(lVar3 + 0x1b + uVar11 * 0x18) == '\x01') &&
          (lVar3 = lVar3 + uVar11 * 0x18,
          *(char *)(lVar3 + 0x1c) == *(char *)((longlong *)*plVar2)[1])) &&
         (((*(byte *)(lVar3 + 0x13) & 0xfe) != 2 &&
          (bVar1 = *(byte *)(lVar3 + 0x15), 0x15 < bVar1 - 3)))) &&
        ((0x20 < bVar1 || ((0x110000002U >> ((ulonglong)(uint)bVar1 & 0x3f) & 1) == 0)))) &&
       ((*(char *)(lVar3 + 0x14) == '\0' && (*(char *)(lVar3 + 0x18) == '\0')))) {
      lVar4 = plVar2[1];
      lVar3 = lVar4 + uVar11 * 0x18;
      bVar1 = *(byte *)(lVar4 + 0x1d + uVar11 * 0x18);
      bVar7 = *(byte *)(lVar4 + 0x1a + uVar11 * 0x18) & 0xe4;
      *(byte *)(lVar4 + 0x1a + uVar11 * 0x18) = bVar7;
      *(byte *)(lVar4 + 0x1d + uVar11 * 0x18) = bVar1 & 0xe7 | 0x10;
      if (*(char *)plVar2[2] == '\x01') {
        *(byte *)(lVar3 + 0x1a) = bVar7 | param_6;
        if (*(char *)plVar2[3] == '\x01') {
          *(byte *)(lVar3 + 0x1d) = bVar1 | 0x18;
        }
      }
      else {
        *(byte *)(lVar3 + 0x1a) = bVar7 | param_7;
      }
      *(undefined2 *)(lVar3 + 8) = param_8;
    }
  }
  uVar8 = param_3 + param_5;
  if ((((int)uVar8 < 0x40) && (uVar10 = param_2 + param_4, (int)uVar10 < 0x40)) &&
     (-1 < (int)(uVar10 | uVar8))) {
    plVar2 = (longlong *)param_1[3];
    lVar3 = *(longlong *)*plVar2;
    uVar11 = (ulonglong)((uVar8 & 0x3f) << 6 | uVar10 & 0x3f);
    if (((*(char *)(lVar3 + 0x1b + uVar11 * 0x18) == '\x01') &&
        (lVar3 = lVar3 + uVar11 * 0x18, *(char *)(lVar3 + 0x1c) == *(char *)((longlong *)*plVar2)[1]
        )) && (((*(byte *)(lVar3 + 0x13) & 0xfe) != 2 &&
               (bVar1 = *(byte *)(lVar3 + 0x15), 0x15 < bVar1 - 3)))) {
      if (((0x20 < bVar1) || ((0x110000002U >> ((ulonglong)(uint)bVar1 & 0x3f) & 1) == 0)) &&
         ((*(char *)(lVar3 + 0x14) == '\0' &&
          (((*(char *)(lVar3 + 0x18) == '\0' &&
            ((*(byte *)(plVar2[1] + 0x1a + uVar11 * 0x18) & 0x1f) == 0)) &&
           (*(char *)(plVar2[1] + uVar11 * 0x18 + 0x1d) == '\0')))))) {
        lVar3 = *(longlong *)plVar2[2];
        uVar12 = (uint)*(byte *)(lVar3 + 0x12 + uVar11 * 0x18) +
                 (uint)*(ushort *)(lVar3 + 6 + uVar11 * 0x18);
        uVar9 = (ulonglong)((param_3 & 0x3f) << 6 | param_2 & 0x3f);
        uVar5 = (uint)*(byte *)(lVar3 + 0x12 + uVar9 * 0x18) +
                (uint)*(ushort *)(lVar3 + 6 + uVar9 * 0x18);
        uVar6 = uVar12 - uVar5;
        if (uVar12 < uVar5) {
          uVar6 = uVar5 - uVar12;
        }
        if (uVar6 < 4) {
          uVar6 = (param_3 + param_4 * 7 + param_5 * 0x11 + *(int *)param_1[2] * 0x40) * 0x27d4eb2f
                  + (*(int *)param_1[1] * 0x40 + param_2) * 0x165667b1 + 0xa944031d;
          uVar6 = (uVar6 >> 0xd ^ uVar6) * 0x4bf19f61;
          plVar2 = (longlong *)*param_1;
          lVar3 = *(longlong *)*plVar2;
          if (((((*(char *)(lVar3 + 0x1b + uVar11 * 0x18) == '\x01') &&
                (lVar3 = lVar3 + uVar11 * 0x18,
                *(char *)(lVar3 + 0x1c) == *(char *)((longlong *)*plVar2)[1])) &&
               (((*(byte *)(lVar3 + 0x13) & 0xfe) != 2 &&
                (bVar1 = *(byte *)(lVar3 + 0x15), 0x15 < bVar1 - 3)))) &&
              ((0x20 < bVar1 || ((0x110000002U >> ((ulonglong)(uint)bVar1 & 0x3f) & 1) == 0)))) &&
             ((*(char *)(lVar3 + 0x14) == '\0' && (*(char *)(lVar3 + 0x18) == '\0')))) {
            lVar4 = plVar2[1];
            lVar3 = lVar4 + uVar11 * 0x18;
            bVar1 = *(byte *)(lVar4 + 0x1d + uVar11 * 0x18);
            bVar7 = *(byte *)(lVar4 + 0x1a + uVar11 * 0x18) & 0xe4;
            *(byte *)(lVar4 + 0x1a + uVar11 * 0x18) = bVar7;
            *(byte *)(lVar4 + 0x1d + uVar11 * 0x18) = bVar1 & 0xe7 | 0x10;
            if (*(char *)plVar2[2] == '\x01') {
              *(byte *)(lVar3 + 0x1a) = bVar7 | param_6;
              if (*(char *)plVar2[3] == '\x01') {
                *(byte *)(lVar3 + 0x1d) = bVar1 | 0x18;
              }
            }
            else {
              *(byte *)(lVar3 + 0x1a) = bVar7 | param_7;
            }
            *(undefined2 *)(lVar3 + 8) = param_8;
          }
          if ((((((uVar6 >> 0x10 ^ uVar6) & 1) != 0) && (uVar8 = uVar8 + param_5, (int)uVar8 < 0x40)
               ) && (uVar10 = uVar10 + param_4, (int)uVar10 < 0x40)) && (-1 < (int)(uVar10 | uVar8))
             ) {
            plVar2 = (longlong *)param_1[3];
            lVar3 = *(longlong *)*plVar2;
            uVar9 = (ulonglong)((uVar8 & 0x3f) << 6 | uVar10 & 0x3f);
            if ((((((*(char *)(lVar3 + 0x1b + uVar9 * 0x18) == '\x01') &&
                   (lVar3 = lVar3 + uVar9 * 0x18,
                   *(char *)(lVar3 + 0x1c) == *(char *)((longlong *)*plVar2)[1])) &&
                  (((*(byte *)(lVar3 + 0x13) & 0xfe) != 2 &&
                   (bVar1 = *(byte *)(lVar3 + 0x15), 0x15 < bVar1 - 3)))) &&
                 ((0x20 < bVar1 || ((0x110000002U >> ((ulonglong)(uint)bVar1 & 0x3f) & 1) == 0))))
                && (*(char *)(lVar3 + 0x14) == '\0')) &&
               (((*(char *)(lVar3 + 0x18) == '\0' &&
                 ((*(byte *)(plVar2[1] + 0x1a + uVar9 * 0x18) & 0x1f) == 0)) &&
                (*(char *)(plVar2[1] + uVar9 * 0x18 + 0x1d) == '\0')))) {
              lVar3 = *(longlong *)plVar2[2];
              uVar6 = (uint)*(byte *)(lVar3 + 0x12 + uVar9 * 0x18) +
                      (uint)*(ushort *)(lVar3 + 6 + uVar9 * 0x18);
              uVar10 = (uint)*(byte *)(lVar3 + 0x12 + uVar11 * 0x18) +
                       (uint)*(ushort *)(lVar3 + 6 + uVar11 * 0x18);
              uVar8 = uVar6 - uVar10;
              if (uVar6 < uVar10) {
                uVar8 = uVar10 - uVar6;
              }
              if (uVar8 < 4) {
                param_1 = (longlong *)*param_1;
                lVar3 = *(longlong *)*param_1;
                if ((((*(char *)(lVar3 + 0x1b + uVar9 * 0x18) == '\x01') &&
                     (lVar3 = lVar3 + uVar9 * 0x18,
                     *(char *)(lVar3 + 0x1c) == *(char *)((longlong *)*param_1)[1])) &&
                    (((*(byte *)(lVar3 + 0x13) & 0xfe) != 2 &&
                     (bVar1 = *(byte *)(lVar3 + 0x15), 0x15 < bVar1 - 3)))) &&
                   (((0x20 < bVar1 || ((0x110000002U >> ((ulonglong)(uint)bVar1 & 0x3f) & 1) == 0))
                    && ((*(char *)(lVar3 + 0x14) == '\0' && (*(char *)(lVar3 + 0x18) == '\0')))))) {
                  lVar4 = param_1[1];
                  lVar3 = lVar4 + uVar9 * 0x18;
                  bVar1 = *(byte *)(lVar4 + 0x1d + uVar9 * 0x18);
                  bVar7 = *(byte *)(lVar4 + 0x1a + uVar9 * 0x18) & 0xe4;
                  *(byte *)(lVar4 + 0x1a + uVar9 * 0x18) = bVar7;
                  *(byte *)(lVar4 + 0x1d + uVar9 * 0x18) = bVar1 & 0xe7 | 0x10;
                  if (*(char *)param_1[2] == '\0') {
                    *(byte *)(lVar3 + 0x1a) = bVar7 | param_7;
                  }
                  else {
                    *(byte *)(lVar3 + 0x1a) = bVar7 | param_6;
                    if (*(char *)param_1[3] == '\x01') {
                      *(byte *)(lVar3 + 0x1d) = bVar1 | 0x18;
                    }
                  }
                  *(undefined2 *)(lVar3 + 8) = param_8;
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}
