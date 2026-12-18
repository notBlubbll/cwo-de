// FUN_18010c950 @ 18010c950 size 1095
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
undefined8
FUN_18010c950(longlong param_1,uint param_2,uint param_3,longlong param_4,uint param_5,
             longlong *param_6)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  ulonglong uVar13;
  char cVar14;
  uint uVar15;
  ulonglong uVar16;
  longlong lVar17;
  longlong lVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [64];
  undefined1 local_9c [3];
  char local_99;
  ulonglong local_98;
  ulonglong local_90;
  longlong local_88;
  ulonglong local_80;
  longlong local_78;
  longlong local_70;
  ulonglong local_68;
  longlong local_60;
  
  iVar3 = *(int *)(param_4 + 8);
  uVar21 = *(ushort *)(param_4 + 0x18) >> ((char)param_5 * '\x04' & 0x1fU) & 0xf;
  if (3 < param_5) {
    uVar21 = 0;
  }
  uVar21 = uVar21 + *(int *)(param_4 + 0x14) * param_5 + iVar3;
  param_5 = param_5 + 1;
  if (param_5 < *(uint *)(param_4 + 100)) {
    uVar5 = *(ushort *)(param_4 + 0x18) >> ((char)param_5 * '\x04' & 0x1fU) & 0xf;
    if (3 < param_5) {
      uVar5 = 0;
    }
    uVar5 = uVar5 + *(int *)(param_4 + 0x14) * param_5 + iVar3;
  }
  else {
    uVar5 = iVar3 + *(int *)(param_4 + 0x10);
  }
  uVar15 = 3;
  if (3 < uVar5 - uVar21) {
    uVar15 = uVar5 - uVar21;
  }
  uVar7 = 10;
  if (uVar15 - 2 < 10) {
    uVar7 = uVar15 - 2;
  }
  uVar15 = 1;
  if (uVar21 < uVar5) {
    uVar15 = uVar7;
  }
  lVar6 = param_6[2];
  if (((longlong)(*param_6 - 1U) <= lVar6 + 1) && (uVar15 != 0)) {
    local_78 = (ulonglong)param_2 << 5;
    lVar18 = (ulonglong)param_3 << 5;
    local_98 = (ulonglong)(param_2 + 1) << 5;
    uVar19 = (ulonglong)(param_3 + 1) << 5;
    uVar8 = (ulonglong)(param_2 * 0x20);
    local_68 = (ulonglong)(param_3 * 0x20);
    local_70 = param_1 + 0xa0;
    lVar17 = param_6[3];
    auVar23 = ZEXT464(DAT_1805023a0);
    uVar16 = *param_6 - 1U;
    local_90 = uVar19;
    local_88 = lVar18;
    local_80 = uVar8;
    do {
      if ((((longlong)(param_6[1] - 1U) <= lVar17 + 1) && (local_78 <= (longlong)uVar16)) &&
         (uVar16 < local_98)) {
        uVar20 = param_6[1] - 1U;
        do {
          if ((lVar18 <= (longlong)uVar20) && (uVar20 < uVar19)) {
            if ((((uint)uVar8 <= (uint)uVar16) &&
                (((uint)uVar20 < param_3 * 0x20 + 0x20 && ((uint)uVar16 < param_2 * 0x20 + 0x20))))
               && ((uint)local_68 <= (uint)uVar20)) {
              uVar5 = 1;
              bVar11 = 0;
              bVar10 = 0;
              do {
                uVar9 = uVar21 + uVar5;
                uVar7 = *(uint *)(param_1 + 4);
                uVar8 = (ulonglong)((uint)(uVar16 >> 5) & 0x7ffffff) % (ulonglong)uVar7;
                uVar19 = (ulonglong)((uint)(uVar20 >> 5) & 0x7ffffff) % (ulonglong)uVar7;
                puVar1 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar19 * 0x90d20 + 0x18 +
                                 uVar8 * 0x90d20 + *(longlong *)(param_1 + 0xb0));
                uVar12 = uVar9 - *puVar1;
                cVar14 = '\0';
                if (*puVar1 <= uVar9) {
                  if (uVar12 < (uint)(*(int *)(param_1 + 8) << 5)) {
                    local_60 = *(longlong *)(param_1 + 0x30);
                    lVar6 = *(longlong *)(param_1 + 0x10);
                    lVar17 = *(longlong *)(param_1 + 0x18) * lVar6;
                    if (*(int *)(local_60 + uVar8 * 4 + uVar19 * lVar6 * 4 +
                                (ulonglong)(uVar12 >> 5) * lVar17 * 4) == -1) {
                      FUN_1800e05e0(param_1,local_9c,uVar16,uVar20 & 0xffffffff,uVar9);
                      cVar14 = local_99;
                    }
                    else {
                      uVar8 = (uVar20 & 0xffffffff) % (ulonglong)(uVar7 << 5);
                      uVar19 = (uVar16 & 0xffffffff) % (ulonglong)(uVar7 << 5);
                      if (((uVar8 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5)) &&
                          (uVar19 < (ulonglong)(lVar6 << 5))) &&
                         ((ulonglong)uVar12 < (ulonglong)(*(longlong *)(param_1 + 0x20) << 5))) {
                        uVar13 = (ulonglong)
                                 *(uint *)(local_60 + (uVar19 >> 5) * 4 + (uVar8 >> 5) * lVar6 * 4 +
                                          lVar17 * (ulonglong)(uVar12 >> 5) * 4);
                        lVar6 = local_70;
                        if (uVar13 != 0xffffffff) {
                          lVar6 = ((ulonglong)((uVar12 & 0x1f) << 10) |
                                  (ulonglong)(((uint)uVar8 & 0x1f) << 5) |
                                  (ulonglong)((uint)uVar19 & 0x1f) | uVar13 << 0xf) * 4 +
                                  *(longlong *)(param_1 + 0x28);
                        }
                        cVar2 = *(char *)(lVar6 + 3);
                      }
                      else {
                        cVar2 = '\0';
                      }
                      cVar14 = cVar2;
                      if (((uVar9 < 0x1f5) && (cVar14 = '\n', cVar2 != '\0')) && (cVar2 != '\x14'))
                      {
                        cVar14 = cVar2;
                      }
                    }
                  }
                  else {
                    cVar14 = '\0';
                  }
                }
                auVar22[1] = cVar14;
                auVar22[0] = cVar14;
                auVar22[2] = cVar14;
                auVar22[3] = cVar14;
                auVar22[4] = cVar14;
                auVar22[5] = cVar14;
                auVar22[6] = cVar14;
                auVar22[7] = cVar14;
                auVar22[8] = cVar14;
                auVar22[9] = cVar14;
                auVar22[10] = cVar14;
                auVar22[0xb] = cVar14;
                auVar22[0xc] = cVar14;
                auVar22[0xd] = cVar14;
                auVar22[0xe] = cVar14;
                auVar22[0xf] = cVar14;
                auVar22 = vpcmpeqb_avx(auVar22,auVar23._0_16_);
                auVar22 = vpmovsxbd_avx(auVar22);
                bVar10 = bVar10 | ((((auVar22 >> 0x1f & (undefined1  [16])0x1) ==
                                     (undefined1  [16])0x0 &&
                                    (auVar22 >> 0x3f & (undefined1  [16])0x1) ==
                                    (undefined1  [16])0x0) &&
                                   (auVar22 >> 0x5f & (undefined1  [16])0x1) ==
                                   (undefined1  [16])0x0) && -1 < auVar22[0xf]);
                bVar11 = bVar11 | (cVar14 == '\x14' || cVar14 == '\0');
                uVar5 = uVar5 + 1;
              } while (uVar5 <= uVar15);
              uVar8 = local_80;
              lVar18 = local_88;
              uVar19 = local_90;
              if ((bool)(bVar10 & bVar11)) {
                return 1;
              }
            }
            lVar17 = param_6[3];
          }
          bVar4 = (longlong)uVar20 <= lVar17;
          uVar20 = uVar20 + 1;
        } while (bVar4);
        lVar6 = param_6[2];
      }
      bVar4 = (longlong)uVar16 <= lVar6;
      uVar16 = uVar16 + 1;
    } while (bVar4);
  }
  return 0;
}


