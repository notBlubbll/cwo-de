/* real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) */
// extracted 2026-12-04 from decomp-mat3.txt
INFO  DecompCreate.java> === FUN_1804ea5a0 @ 1804ea5a0  (size 453) === (GhidraScript)  
void FUN_1804ea5a0(undefined8 *param_1,ulonglong param_2)

{
  int iVar1;
  longlong lVar2;
  code *pcVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  bool bVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  
  iVar4 = _Mtx_lock(&DAT_18059b358);
  if (iVar4 != 0) {
    std::_Throw_Cpp_error(5);
LAB_1804ea750:
    DAT_18059b3a4 = 0x7ffffffe;
    std::_Throw_Cpp_error(6);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if (DAT_18059b3a4 == 0x7fffffff) goto LAB_1804ea750;
  uVar5 = param_2 >> 8 & 0xff;
  uVar9 = param_2 >> 0x10 & 0xff;
  uVar6 = param_2 >> 0x20 & 0xff;
  uVar11 = param_2 >> 0x28 & 0xff;
  uVar10 = param_2 >> 0x30 & 0xff;
  uVar8 = (((((param_2 >> 0x18 & 0xff ^
              (((param_2 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar5) * 0x100000001b3 ^
              uVar9) * 0x100000001b3) * 0x100000001b3 ^ uVar6) * 0x100000001b3 ^ uVar11) *
            0x100000001b3 ^ uVar10) * 0x100000001b3 ^ param_2 >> 0x38) * 0x100000001b3 &
          DAT_18073a4c0;
  lVar7 = *(longlong *)(DAT_18073a4a8 + 8 + uVar8 * 0x10);
  if (lVar7 == DAT_18073a498) {
LAB_1804ea725:
    uVar13 = 0;
    uVar14 = 0;
    uVar15 = 0;
    uVar16 = 0;
  }
  else {
    uVar5 = (ulonglong)(uint)((int)uVar5 << 8) |
            (ulonglong)(uint)((int)uVar9 << 0x10) |
            (ulonglong)(uint)((int)(param_2 >> 0x18) << 0x18) |
            uVar6 << 0x20 | uVar11 << 0x28 | uVar10 << 0x30 | param_2 & 0xff00000000000000 |
            param_2 & 0xff;
    if (uVar5 != *(ulonglong *)(lVar7 + 0x10)) {
      do {
        if (lVar7 == *(longlong *)(DAT_18073a4a8 + uVar8 * 0x10)) goto LAB_1804ea725;
        lVar7 = *(longlong *)(lVar7 + 8);
      } while (uVar5 != *(ulonglong *)(lVar7 + 0x10));
    }
    if (lVar7 == DAT_18073a498) goto LAB_1804ea725;
    *param_1 = 0;
    param_1[1] = 0;
    lVar2 = *(longlong *)(lVar7 + 0x20);
    if (lVar2 == 0) goto LAB_1804ea72b;
    iVar4 = *(int *)(lVar2 + 8);
    do {
      if (iVar4 == 0) goto LAB_1804ea72b;
      LOCK();
      iVar1 = *(int *)(lVar2 + 8);
      bVar12 = iVar4 == iVar1;
      if (bVar12) {
        *(int *)(lVar2 + 8) = iVar4 + 1;
        iVar1 = iVar4;
      }
      iVar4 = iVar1;
      UNLOCK();
    } while (!bVar12);
    uVar13 = *(undefined4 *)(lVar7 + 0x18);
    uVar14 = *(undefined4 *)(lVar7 + 0x1c);
    uVar15 = *(undefined4 *)(lVar7 + 0x20);
    uVar16 = *(undefined4 *)(lVar7 + 0x24);
  }
  *(undefined4 *)param_1 = uVar13;
  *(undefined4 *)((longlong)param_1 + 4) = uVar14;
  *(undefined4 *)(param_1 + 1) = uVar15;
  *(undefined4 *)((longlong)param_1 + 0xc) = uVar16;
LAB_1804ea72b:
  _Mtx_unlock(&DAT_18059b358);
  return;
}

