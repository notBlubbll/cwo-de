// FUN_1804d36f0 @ 1804d36f0 size 942
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1804d36f0(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  code *pcVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int iVar16;
  longlong lVar17;
  undefined1 *puVar18;
  undefined8 *puVar19;
  ulonglong uVar20;
  float *pfVar21;
  longlong lVar22;
  char *pcVar23;
  uint7 uStack_2f;
  
  iVar16 = _Mtx_lock();
  if (iVar16 == 0) {
    if (*(int *)(param_1 + 0x8d45c) != 0x7fffffff) {
      if (*(longlong *)(param_1 + 0x8da60) != 0) {
        puVar19 = (undefined8 *)(param_1 + 0x8d4b0);
        uVar20 = 0;
        do {
          *(undefined1 *)(puVar19 + -10) = 0;
          *(ulonglong *)((longlong)puVar19 + -0x4f) = (ulonglong)uStack_2f;
          *(undefined8 *)((longlong)puVar19 + -0x47) = 0;
          puVar19[-8] = 0;
          puVar19[-7] = 0;
          *(undefined4 *)(puVar19 + -6) = 0;
          *(undefined1 *)((longlong)puVar19 + -0x2c) = 0;
          *(undefined4 *)(puVar19 + -5) = 0x3f800000;
          *(undefined2 *)((longlong)puVar19 + -0x24) = 0xff00;
          puVar19[-4] = 0;
          puVar19[-3] = 0;
          *(undefined8 *)((longlong)puVar19 + -0x14) = 0;
          *(undefined8 *)((longlong)puVar19 + -0xc) = 0;
          *(undefined4 *)((longlong)puVar19 + -4) = 1;
          *puVar19 = 0;
          puVar19[1] = 0;
          uVar20 = uVar20 + 1;
          puVar19 = puVar19 + 0xc;
        } while (uVar20 < *(ulonglong *)(param_1 + 0x8da60));
      }
      *(undefined8 *)(param_1 + 0x8da60) = 0;
      if (*(longlong *)(param_1 + 0x8b058) != 0) {
        lVar1 = param_1 + 0x8d460;
        lVar22 = *(longlong *)(param_1 + 0x8b058) * 0x60;
        pcVar23 = (char *)(param_1 + 0x88058);
        uVar20 = lVar22 - 0x60;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = uVar20;
        if ((SUB164(auVar4 * ZEXT816(0xaaaaaaaaaaaaaaab),8) >> 6 & 1) == 0) {
          if (((*pcVar23 == '\x1b') || (*pcVar23 == '\0')) &&
             (uVar2 = *(ulonglong *)(param_1 + 0x8da60), uVar2 < 0x10)) {
            *(ulonglong *)(param_1 + 0x8da60) = uVar2 + 1;
            lVar17 = uVar2 * 0x60;
            uVar5 = *(undefined8 *)pcVar23;
            uVar6 = *(undefined8 *)(param_1 + 0x88060);
            uVar7 = *(undefined8 *)(param_1 + 0x88068);
            uVar8 = *(undefined8 *)(param_1 + 0x88070);
            uVar9 = *(undefined8 *)(param_1 + 0x88078);
            uVar10 = *(undefined8 *)(param_1 + 0x88080);
            uVar11 = *(undefined8 *)(param_1 + 0x88088);
            uVar12 = *(undefined8 *)(param_1 + 0x88090);
            uVar13 = *(undefined8 *)(param_1 + 0x880a0);
            uVar14 = *(undefined8 *)(param_1 + 0x880a8);
            uVar15 = *(undefined8 *)(param_1 + 0x880b0);
            puVar19 = (undefined8 *)(param_1 + 0x8d4a0 + lVar17);
            *puVar19 = *(undefined8 *)(param_1 + 0x88098);
            puVar19[1] = uVar13;
            puVar19[2] = uVar14;
            puVar19[3] = uVar15;
            puVar19 = (undefined8 *)(param_1 + 0x8d480 + lVar17);
            *puVar19 = uVar9;
            puVar19[1] = uVar10;
            puVar19[2] = uVar11;
            puVar19[3] = uVar12;
            puVar19 = (undefined8 *)(lVar1 + lVar17);
            *puVar19 = uVar5;
            puVar19[1] = uVar6;
            puVar19[2] = uVar7;
            puVar19[3] = uVar8;
          }
          pcVar23 = (char *)(param_1 + 0x880b8);
        }
        if (0x5f < uVar20) {
          do {
            if (((*pcVar23 == '\x1b') || (*pcVar23 == '\0')) &&
               (uVar20 = *(ulonglong *)(param_1 + 0x8da60), uVar20 < 0x10)) {
              *(ulonglong *)(param_1 + 0x8da60) = uVar20 + 1;
              lVar17 = uVar20 * 0x60;
              uVar5 = *(undefined8 *)pcVar23;
              uVar6 = *(undefined8 *)(pcVar23 + 8);
              uVar7 = *(undefined8 *)(pcVar23 + 0x10);
              uVar8 = *(undefined8 *)(pcVar23 + 0x18);
              uVar9 = *(undefined8 *)(pcVar23 + 0x20);
              uVar10 = *(undefined8 *)(pcVar23 + 0x28);
              uVar11 = *(undefined8 *)(pcVar23 + 0x30);
              uVar12 = *(undefined8 *)(pcVar23 + 0x38);
              uVar13 = *(undefined8 *)(pcVar23 + 0x48);
              uVar14 = *(undefined8 *)(pcVar23 + 0x50);
              uVar15 = *(undefined8 *)(pcVar23 + 0x58);
              puVar19 = (undefined8 *)(param_1 + 0x8d4a0 + lVar17);
              *puVar19 = *(undefined8 *)(pcVar23 + 0x40);
              puVar19[1] = uVar13;
              puVar19[2] = uVar14;
              puVar19[3] = uVar15;
              puVar19 = (undefined8 *)(param_1 + 0x8d480 + lVar17);
              *puVar19 = uVar9;
              puVar19[1] = uVar10;
              puVar19[2] = uVar11;
              puVar19[3] = uVar12;
              puVar19 = (undefined8 *)(lVar1 + lVar17);
              *puVar19 = uVar5;
              puVar19[1] = uVar6;
              puVar19[2] = uVar7;
              puVar19[3] = uVar8;
            }
            if (((pcVar23[0x60] == '\x1b') || (pcVar23[0x60] == '\0')) &&
               (uVar20 = *(ulonglong *)(param_1 + 0x8da60), uVar20 < 0x10)) {
              *(ulonglong *)(param_1 + 0x8da60) = uVar20 + 1;
              lVar17 = uVar20 * 0x60;
              uVar5 = *(undefined8 *)(pcVar23 + 0x60);
              uVar6 = *(undefined8 *)(pcVar23 + 0x68);
              uVar7 = *(undefined8 *)(pcVar23 + 0x70);
              uVar8 = *(undefined8 *)(pcVar23 + 0x78);
              uVar9 = *(undefined8 *)(pcVar23 + 0x80);
              uVar10 = *(undefined8 *)(pcVar23 + 0x88);
              uVar11 = *(undefined8 *)(pcVar23 + 0x90);
              uVar12 = *(undefined8 *)(pcVar23 + 0x98);
              uVar13 = *(undefined8 *)(pcVar23 + 0xa8);
              uVar14 = *(undefined8 *)(pcVar23 + 0xb0);
              uVar15 = *(undefined8 *)(pcVar23 + 0xb8);
              puVar19 = (undefined8 *)(param_1 + 0x8d4a0 + lVar17);
              *puVar19 = *(undefined8 *)(pcVar23 + 0xa0);
              puVar19[1] = uVar13;
              puVar19[2] = uVar14;
              puVar19[3] = uVar15;
              puVar19 = (undefined8 *)(param_1 + 0x8d480 + lVar17);
              *puVar19 = uVar9;
              puVar19[1] = uVar10;
              puVar19[2] = uVar11;
              puVar19[3] = uVar12;
              puVar19 = (undefined8 *)(lVar1 + lVar17);
              *puVar19 = uVar5;
              puVar19[1] = uVar6;
              puVar19[2] = uVar7;
              puVar19[3] = uVar8;
            }
            pcVar23 = pcVar23 + 0xc0;
          } while (pcVar23 != (char *)(param_1 + lVar22 + 0x88058));
        }
      }
      uVar6 = _UNK_180501f88;
      uVar5 = _DAT_180501f80;
      if (*(longlong *)(param_1 + 0x8fab0) != 0) {
        puVar18 = (undefined1 *)(param_1 + 0x8dae8);
        uVar20 = 0;
        do {
          *(undefined2 *)(puVar18 + -0x38) = 0;
          *(undefined8 *)(puVar18 + -0x30) = 0;
          *(undefined8 *)(puVar18 + -0x28) = 0;
          *(undefined8 *)(puVar18 + -0x20) = 0;
          *(undefined8 *)(puVar18 + -0x18) = uVar5;
          *(undefined8 *)(puVar18 + -0x10) = uVar6;
          *(undefined8 *)(puVar18 + -8) = 0;
          *puVar18 = 2;
          uVar20 = uVar20 + 1;
          puVar18 = puVar18 + 0x40;
        } while (uVar20 < *(ulonglong *)(param_1 + 0x8fab0));
      }
      *(undefined8 *)(param_1 + 0x8fab0) = 0;
      if (*(longlong *)(param_1 + 0x8fcb8) != 0) {
        uVar20 = 0;
        do {
          *(undefined4 *)(param_1 + 0x8fab8 + uVar20 * 4) = 0;
          uVar20 = uVar20 + 1;
        } while (uVar20 < *(ulonglong *)(param_1 + 0x8fcb8));
      }
      *(undefined8 *)(param_1 + 0x8fcb8) = 0;
      lVar1 = *(longlong *)(param_1 + 0x80048);
      if (lVar1 != 0) {
        pfVar21 = (float *)(param_1 + 0x7c);
        lVar22 = 0;
        do {
          if ((((pfVar21[-2] != 0.0) || (pfVar21[-1] != 0.0)) || (*pfVar21 != 0.0)) ||
             (NAN(*pfVar21))) {
            uVar20 = *(ulonglong *)(param_1 + 0x8fab0);
            if (uVar20 < 0x80) {
              *(ulonglong *)(param_1 + 0x8fab0) = uVar20 + 1;
              uVar5 = *(undefined8 *)(pfVar21 + -0xd);
              uVar6 = *(undefined8 *)(pfVar21 + -0xb);
              uVar7 = *(undefined8 *)(pfVar21 + -9);
              uVar8 = *(undefined8 *)(pfVar21 + -7);
              uVar9 = *(undefined8 *)(pfVar21 + -3);
              uVar10 = *(undefined8 *)(pfVar21 + -1);
              uVar11 = *(undefined8 *)(pfVar21 + 1);
              puVar19 = (undefined8 *)(param_1 + 0x8dad0 + uVar20 * 0x40);
              *puVar19 = *(undefined8 *)(pfVar21 + -5);
              puVar19[1] = uVar9;
              puVar19[2] = uVar10;
              puVar19[3] = uVar11;
              puVar19 = (undefined8 *)(param_1 + 0x8dab0 + uVar20 * 0x40);
              *puVar19 = uVar5;
              puVar19[1] = uVar6;
              puVar19[2] = uVar7;
              puVar19[3] = uVar8;
            }
            uVar20 = *(ulonglong *)(param_1 + 0x8fcb8);
            if (uVar20 < 0x80) {
              *(ulonglong *)(param_1 + 0x8fcb8) = uVar20 + 1;
              *(int *)(param_1 + 0x8fab8 + uVar20 * 4) = (int)lVar22;
            }
          }
          lVar22 = lVar22 + 1;
          pfVar21 = pfVar21 + 0x10;
        } while (lVar1 != lVar22);
      }
      _Mtx_unlock(param_1 + 0x8d410);
      return;
    }
  }
  else {
    std::_Throw_Cpp_error(5);
  }
  *(undefined4 *)(param_1 + 0x8d45c) = 0x7ffffffe;
  std::_Throw_Cpp_error(6);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}
