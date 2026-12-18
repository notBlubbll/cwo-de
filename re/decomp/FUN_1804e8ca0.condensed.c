// FUN_1804e8ca0 @ 1804e8ca0 size 1413
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1804e8ca0(longlong param_1,uint param_2,uint param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  ulonglong *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int iVar11;
  ulonglong uVar12;
  bool bVar13;
  uint7 uStack_77;
  
  iVar11 = 0;
  uVar9 = (ulonglong)param_2 % (ulonglong)*(uint *)(param_1 + 4);
  uVar10 = (ulonglong)param_3 % (ulonglong)*(uint *)(param_1 + 4);
  lVar8 = uVar9 * 0x90d20 + *(longlong *)(param_1 + 0xb0);
  lVar6 = *(longlong *)(param_1 + 0xb8) * uVar10 * 0x90d20;
  lVar1 = lVar8 + lVar6;
  *(undefined1 *)(lVar6 + lVar8) = 0;
  *(undefined1 *)(lVar6 + 1 + lVar8) = 0;
  *(undefined4 *)(lVar6 + 4 + lVar8) = 0;
  uVar7 = (ulonglong)*(uint *)(param_1 + 8);
  if (*(uint *)(param_1 + 8) != 0) {
    uVar12 = 0;
    iVar11 = 0;
    do {
      lVar8 = *(longlong *)(param_1 + 0x10) * uVar12 * *(longlong *)(param_1 + 0x18);
      lVar6 = *(longlong *)(param_1 + 0x30) + uVar9 * 4 + *(longlong *)(param_1 + 0x10) * uVar10 * 4
      ;
      bVar13 = *(int *)(lVar6 + lVar8 * 4) != -1;
      if (bVar13) {
        FUN_1800df0a0(param_1 + 0x38);
        *(undefined4 *)(lVar6 + lVar8 * 4) = 0xffffffff;
        uVar7 = (ulonglong)*(uint *)(param_1 + 8);
      }
      iVar11 = iVar11 + (uint)bVar13;
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar7);
  }
  uVar5 = _UNK_180501f88;
  uVar4 = _DAT_180501f80;
  if (*(longlong *)(lVar1 + 0x80048) != 0) {
    uVar9 = 0;
    do {
      lVar6 = uVar9 * 0x40;
      *(undefined2 *)(lVar1 + 0x48 + lVar6) = 0;
      puVar2 = (undefined8 *)(lVar1 + 0x50 + lVar6);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined8 *)(lVar1 + 0x60 + lVar6) = 0;
      puVar2 = (undefined8 *)(lVar1 + 0x68 + lVar6);
      *puVar2 = uVar4;
      puVar2[1] = uVar5;
      *(undefined8 *)(lVar1 + 0x78 + lVar6) = 0;
      *(undefined1 *)(lVar1 + 0x80 + lVar6) = 2;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ulonglong *)(lVar1 + 0x80048));
  }
  *(undefined8 *)(lVar1 + 0x80048) = 0;
  if (*(longlong *)(lVar1 + 0x8b058) != 0) {
    uVar9 = 0;
    do {
      lVar6 = uVar9 * 0x60;
      *(undefined1 *)(lVar1 + 0x88058 + lVar6) = 0;
      puVar3 = (ulonglong *)(lVar1 + 0x88059 + lVar6);
      *puVar3 = (ulonglong)uStack_77;
      puVar3[1] = 0;
      puVar2 = (undefined8 *)(lVar1 + 0x88068 + lVar6);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined4 *)(lVar1 + 0x88078 + lVar6) = 0;
      *(undefined1 *)(lVar1 + 0x8807c + lVar6) = 0;
      *(undefined4 *)(lVar1 + 0x88080 + lVar6) = 0x3f800000;
      *(undefined2 *)(lVar1 + 0x88084 + lVar6) = 0xff00;
      puVar2 = (undefined8 *)(lVar1 + 0x88088 + lVar6);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2 = (undefined8 *)(lVar1 + 0x88094 + lVar6);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined4 *)(lVar1 + 0x880a4 + lVar6) = 1;
      puVar2 = (undefined8 *)(lVar1 + 0x880a8 + lVar6);
      *puVar2 = 0;
      puVar2[1] = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ulonglong *)(lVar1 + 0x8b058));
  }
  *(undefined8 *)(lVar1 + 0x8b058) = 0;
  if (*(longlong *)(lVar1 + 0x8b468) != 0) {
    uVar9 = 0;
    do {
      lVar6 = uVar9 * 0x20;
      *(undefined1 *)(lVar1 + 0x8b268 + lVar6) = 0;
      puVar3 = (ulonglong *)(lVar1 + 0x8b269 + lVar6);
      *puVar3 = (ulonglong)uStack_77;
      puVar3[1] = 0;
      puVar2 = (undefined8 *)(lVar1 + 0x8b278 + lVar6);
      *puVar2 = 0;
      puVar2[1] = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ulonglong *)(lVar1 + 0x8b468));
  }
  *(undefined8 *)(lVar1 + 0x8b468) = 0;
  if (*(longlong *)(lVar1 + 0x8c8f8) != 0) {
    uVar9 = 0;
    do {
      lVar6 = uVar9 * 0x20;
      *(undefined1 *)(lVar1 + 0x8b8f8 + lVar6) = 0;
      puVar3 = (ulonglong *)(lVar1 + 0x8b8f9 + lVar6);
      *puVar3 = (ulonglong)uStack_77;
      puVar3[1] = 0;
      puVar2 = (undefined8 *)(lVar1 + 0x8b908 + lVar6);
      *puVar2 = 0;
      puVar2[1] = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ulonglong *)(lVar1 + 0x8c8f8));
  }
  *(undefined8 *)(lVar1 + 0x8c8f8) = 0;
  if (*(longlong *)(lVar1 + 0x8d300) != 0) {
    uVar9 = 0;
    do {
      puVar2 = (undefined8 *)(lVar1 + 0x8c900 + uVar9 * 0x28);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      *(undefined4 *)(lVar1 + 0x8c920 + uVar9 * 0x28) = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ulonglong *)(lVar1 + 0x8d300));
  }
  *(undefined8 *)(lVar1 + 0x8d300) = 0;
  if (*(longlong *)(lVar1 + 0x90d18) != 0) {
    uVar9 = 0;
    do {
      puVar2 = (undefined8 *)(lVar1 + 0x90c58 + uVar9 * 0x18);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined8 *)(lVar1 + 0x90c68 + uVar9 * 0x18) = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ulonglong *)(lVar1 + 0x90d18));
  }
  *(undefined8 *)(lVar1 + 0x90d18) = 0;
  if (*(longlong *)(lVar1 + 0x8da60) != 0) {
    uVar9 = 0;
    do {
      lVar6 = uVar9 * 0x60;
      *(undefined1 *)(lVar1 + 0x8d460 + lVar6) = 0;
      puVar3 = (ulonglong *)(lVar1 + 0x8d461 + lVar6);
      *puVar3 = (ulonglong)uStack_77;
      puVar3[1] = 0;
      puVar2 = (undefined8 *)(lVar1 + 0x8d470 + lVar6);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined4 *)(lVar1 + 0x8d480 + lVar6) = 0;
      *(undefined1 *)(lVar1 + 0x8d484 + lVar6) = 0;
      *(undefined4 *)(lVar1 + 0x8d488 + lVar6) = 0x3f800000;
      *(undefined2 *)(lVar1 + 0x8d48c + lVar6) = 0xff00;
      puVar2 = (undefined8 *)(lVar1 + 0x8d490 + lVar6);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2 = (undefined8 *)(lVar1 + 0x8d49c + lVar6);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined4 *)(lVar1 + 0x8d4ac + lVar6) = 1;
      puVar2 = (undefined8 *)(lVar1 + 0x8d4b0 + lVar6);
      *puVar2 = 0;
      puVar2[1] = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ulonglong *)(lVar1 + 0x8da60));
  }
  *(undefined8 *)(lVar1 + 0x8da60) = 0;
  uVar5 = _UNK_180501f88;
  uVar4 = _DAT_180501f80;
  if (*(longlong *)(lVar1 + 0x8fab0) != 0) {
    uVar9 = 0;
    do {
      lVar6 = uVar9 * 0x40;
      *(undefined2 *)(lVar1 + 0x8dab0 + lVar6) = 0;
      puVar2 = (undefined8 *)(lVar1 + 0x8dab8 + lVar6);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined8 *)(lVar1 + 0x8dac8 + lVar6) = 0;
      puVar2 = (undefined8 *)(lVar1 + 0x8dad0 + lVar6);
      *puVar2 = uVar4;
      puVar2[1] = uVar5;
      *(undefined8 *)(lVar1 + 0x8dae0 + lVar6) = 0;
      *(undefined1 *)(lVar1 + 0x8dae8 + lVar6) = 2;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ulonglong *)(lVar1 + 0x8fab0));
  }
  *(undefined8 *)(lVar1 + 0x8fab0) = 0;
  if (*(longlong *)(lVar1 + 0x8fcb8) != 0) {
    uVar9 = 0;
    do {
      *(undefined4 *)(lVar1 + 0x8fab8 + uVar9 * 4) = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ulonglong *)(lVar1 + 0x8fcb8));
  }
  *(undefined8 *)(lVar1 + 0x8fcb8) = 0;
  if (*(longlong *)(lVar1 + 0x90ac8) != 0) {
    uVar9 = 0;
    do {
      *(undefined8 *)(lVar1 + 0x8fec8 + uVar9 * 0xc) = 0;
      *(undefined4 *)(lVar1 + 0x8fed0 + uVar9 * 0xc) = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ulonglong *)(lVar1 + 0x90ac8));
  }
  *(undefined8 *)(lVar1 + 0x90ac8) = 0;
  if (*(longlong *)(lVar1 + 0x90c50) != 0) {
    uVar9 = 0;
    do {
      uVar10 = uVar9 + 1;
      puVar2 = (undefined8 *)(lVar1 + 0x90ad0 + uVar9 * 0x18);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(undefined8 *)(lVar1 + 0x90ae0 + uVar9 * 0x18) = 0;
      uVar9 = uVar10;
    } while (uVar10 < *(ulonglong *)(lVar1 + 0x90c50));
  }
  *(undefined8 *)(lVar1 + 0x90c50) = 0;
  return iVar11;
}
