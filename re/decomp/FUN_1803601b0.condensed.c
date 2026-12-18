// FUN_1803601b0 @ 1803601b0 size 602
// from cwo-tgen-road-network-decompile-2026-12-02 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
 (GhidraScript)  
INFO  DecompTargets.java> 
void FUN_1803601b0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  uVar3 = *(uint *)(param_2 + 4);
  uVar7 = *(uint *)(param_2 + 8);
  if ((int)uVar3 <= (int)uVar7) {
    iVar9 = *(int *)(param_2 + 0xc);
    do {
      uVar7 = iVar9 - 4;
      do {
        uVar7 = uVar7 + 1;
        uVar4 = uVar3;
        uVar8 = uVar7;
        if (*(char *)(param_2 + 1) != '\0') {
          uVar4 = uVar7;
          uVar8 = uVar3;
        }
        if (((((int)uVar4 < 0x40) && (-1 < (int)(uVar7 | uVar3))) && ((int)uVar8 < 0x40)) &&
           ((uVar5 = (ulonglong)((uVar4 & 0x3f) << 6 | uVar8 & 0x3f),
            *(char *)(param_1 + 0x18 + uVar5 * 0x18) == '\x01' &&
            (lVar1 = param_1 + 6 + uVar5 * 0x18, (*(byte *)(lVar1 + 0xd) & 0xfe) == 2)))) {
          *(undefined1 *)(lVar1 + 0xd) = 4;
          iVar9 = *(int *)(param_2 + 0xc);
        }
      } while ((int)uVar7 < iVar9 + 3);
      uVar7 = *(uint *)(param_2 + 8);
      bVar2 = (int)uVar3 < (int)uVar7;
      uVar3 = uVar3 + 1;
    } while (bVar2);
    uVar3 = *(uint *)(param_2 + 4);
  }
  if ((int)uVar3 <= (int)uVar7) {
    do {
      uVar7 = *(uint *)(param_2 + 0xc);
      uVar8 = uVar3;
      if (*(char *)(param_2 + 1) == '\0') {
        uVar7 = uVar3;
        uVar8 = *(uint *)(param_2 + 0xc);
      }
      uVar5 = (ulonglong)((uVar7 & 0x3f) << 6 | uVar8 & 0x3f);
      *(undefined2 *)(param_1 + 0x13 + uVar5 * 0x18) = 0xa02;
      *(undefined1 *)(param_1 + 0xe + uVar5 * 0x18) = 0;
      uVar7 = *(uint *)(param_2 + 8);
      bVar2 = (int)uVar3 < (int)uVar7;
      uVar3 = uVar3 + 1;
    } while (bVar2);
    uVar3 = *(uint *)(param_2 + 4);
  }
  uVar8 = *(uint *)(param_2 + 0x10);
  bVar2 = (int)uVar8 < (int)*(uint *)(param_2 + 0xc);
  if (uVar8 != *(uint *)(param_2 + 0xc)) {
    do {
      uVar4 = uVar3;
      uVar7 = uVar8;
      if (*(char *)(param_2 + 1) != '\0') {
        uVar4 = uVar8;
        uVar7 = uVar3;
      }
      uVar5 = (ulonglong)((uVar4 & 0x3f) << 6 | uVar7 & 0x3f);
      lVar1 = param_1 + 6 + uVar5 * 0x18;
      if (*(char *)(param_1 + 0x18 + uVar5 * 0x18) == '\x01') {
        *(undefined2 *)(lVar1 + 0x12) = 0x400;
        *(undefined1 *)(lVar1 + 10) = 0;
        bVar6 = *(byte *)(lVar1 + 0xe);
        if (bVar6 != 10) goto LAB_180360344;
        *(undefined1 *)(lVar1 + 8) = 0;
        *(undefined2 *)(lVar1 + 0xd) = 2;
      }
      else {
        bVar6 = *(byte *)(lVar1 + 0xe);
LAB_180360344:
        *(undefined1 *)(lVar1 + 0xd) = 2;
        if (((byte)(bVar6 - 1) < 6) || ((bVar6 < 0xc && ((0xb80U >> (bVar6 & 0x1f) & 1) != 0)))) {
          *(undefined1 *)(lVar1 + 0xe) = 0;
          *(undefined1 *)(lVar1 + 8) = 0;
        }
      }
      uVar8 = uVar8 + (uint)bVar2 * 2 + -1;
    } while (uVar8 != *(uint *)(param_2 + 0xc));
    uVar7 = *(uint *)(param_2 + 8);
  }
  uVar3 = *(uint *)(param_2 + 0x14);
  bVar2 = (int)uVar3 < (int)uVar8;
  if (uVar3 != uVar8) {
    do {
      uVar4 = uVar7;
      uVar8 = uVar3;
      if (*(char *)(param_2 + 1) != '\0') {
        uVar4 = uVar3;
        uVar8 = uVar7;
      }
      uVar5 = (ulonglong)((uVar4 & 0x3f) << 6 | uVar8 & 0x3f);
      lVar1 = param_1 + 6 + uVar5 * 0x18;
      if (*(char *)(param_1 + 0x18 + uVar5 * 0x18) == '\x01') {
        *(undefined2 *)(lVar1 + 0x12) = 0x400;
        *(undefined1 *)(lVar1 + 10) = 0;
        bVar6 = *(byte *)(lVar1 + 0xe);
        if (bVar6 != 10) goto LAB_180360405;
        *(undefined1 *)(lVar1 + 8) = 0;
        *(undefined2 *)(lVar1 + 0xd) = 2;
      }
      else {
        bVar6 = *(byte *)(lVar1 + 0xe);
LAB_180360405:
        *(undefined1 *)(lVar1 + 0xd) = 2;
        if (((byte)(bVar6 - 1) < 6) || ((bVar6 < 0xc && ((0xb80U >> (bVar6 & 0x1f) & 1) != 0)))) {
          *(undefined1 *)(lVar1 + 0xe) = 0;
          *(undefined1 *)(lVar1 + 8) = 0;
        }
      }
      uVar3 = uVar3 + (uint)bVar2 * 2 + -1;
    } while (uVar3 != *(uint *)(param_2 + 0xc));
  }
  return;
}

 (GhidraScript)  
