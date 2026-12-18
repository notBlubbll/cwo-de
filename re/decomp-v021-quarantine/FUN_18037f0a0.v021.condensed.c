// FUN_18037f0a0 @ 18037f0a0 size 990
// from cwo-tgen-settlement-temple-decompile-2026-12-03 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
  (GhidraScript)  
=== FUN_18037f0a0 @ 18037f0a0  (size 990) === (GhidraScript)  

longlong FUN_18037f0a0(longlong param_1,int param_2,int param_3)

{
  ushort *puVar1;
  byte bVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  
  uVar7 = param_3 + 0xf;
  lVar3 = 0;
  lVar5 = lVar3;
  if (((((int)uVar7 < 0x40) && (uVar8 = param_2 + 0xf, (int)uVar8 < 0x40)) && (0 < param_2)) &&
     (lVar5 = 0, 0 < param_3)) {
    if (((int)(param_2 - 1U) <= (int)uVar8) && ((int)(param_3 - 1U) <= (int)uVar7)) {
      lVar5 = param_1 + 0x14;
      uVar6 = param_3 * 0x40;
      uVar11 = param_2 - 1U;
      do {
        uVar9 = uVar11 & 0x3f;
        if (param_2 + 0xe < (int)uVar11 || (int)uVar11 < param_2) {
          if ((((((*(char *)(lVar5 + (ulonglong)((param_3 - 1U & 0x3f) << 6 | uVar9) * 0x18) == '\f'
                  ) || (*(char *)(lVar5 + (ulonglong)(uVar6 & 0xfc0 | uVar9) * 0x18) == '\f')) ||
                ((*(char *)(lVar5 + (ulonglong)(uVar6 + 0x40 & 0xfc0 | uVar9) * 0x18) == '\f' ||
                 (((*(char *)(lVar5 + (ulonglong)(uVar6 + 0x80 & 0xfc0 | uVar9) * 0x18) == '\f' ||
                   (*(char *)(lVar5 + (ulonglong)(uVar6 + 0xc0 & 0xfc0 | uVar9) * 0x18) == '\f')) ||
                  (*(char *)(lVar5 + (ulonglong)(uVar6 + 0x100 & 0xfc0 | uVar9) * 0x18) == '\f')))))
                ) || ((*(char *)(lVar5 + (ulonglong)(uVar6 + 0x140 & 0xfc0 | uVar9) * 0x18) == '\f'
                      || (*(char *)(lVar5 + (ulonglong)(uVar6 + 0x180 & 0xfc0 | uVar9) * 0x18) ==
                          '\f')))) ||
              ((*(char *)(lVar5 + (ulonglong)(uVar6 + 0x1c0 & 0xfc0 | uVar9) * 0x18) == '\f' ||
               (((*(char *)(lVar5 + (ulonglong)(uVar6 + 0x200 & 0xfc0 | uVar9) * 0x18) == '\f' ||
                 (*(char *)(lVar5 + (ulonglong)(uVar6 + 0x240 & 0xfc0 | uVar9) * 0x18) == '\f')) ||
                ((*(char *)(lVar5 + (ulonglong)(uVar6 + 0x280 & 0xfc0 | uVar9) * 0x18) == '\f' ||
                 (((*(char *)(lVar5 + (ulonglong)(uVar6 + 0x2c0 & 0xfc0 | uVar9) * 0x18) == '\f' ||
                   (*(char *)(lVar5 + (ulonglong)(uVar6 + 0x300 & 0xfc0 | uVar9) * 0x18) == '\f'))
                  || (*(char *)(lVar5 + (ulonglong)(uVar6 + 0x340 & 0xfc0 | uVar9) * 0x18) == '\f'))
                 )))))))) ||
             ((*(char *)(lVar5 + (ulonglong)((param_3 + 0xeU & 0x3f) << 6 | uVar9) * 0x18) == '\f'
              || (uVar4 = (ulonglong)(uVar9 | (uVar7 & 0x3f) << 6), lVar3 = uVar4 * 3,
                 *(char *)(lVar5 + uVar4 * 0x18) == '\f')))) {
            return 0;
          }
        }
        else {
          iVar12 = -1;
          uVar10 = uVar6 - 0x40;
          do {
            uVar4 = (ulonglong)(uVar10 & 0xfc0 | uVar9);
            lVar3 = uVar4 * 3;
            if (*(char *)(param_1 + 0x14 + uVar4 * 0x18) == '\f') {
              return 0;
            }
            if (param_3 + iVar12 <= (int)(param_3 + 0xeU) && param_3 <= param_3 + iVar12) {
              puVar1 = (ushort *)(param_1 + 6 + uVar4 * 0x18);
              if (*(char *)((longlong)puVar1 + 0x15) != '\0') {
                return 0;
              }
              bVar2 = *(char *)((longlong)puVar1 + 0xd) - 2;
              if ((bVar2 < 8) && ((0xfbU >> (bVar2 & 0x1f) & 1) != 0)) {
                return 0;
              }
              if ((char)puVar1[9] != '\0') {
                return 0;
              }
              if (*(char *)((longlong)puVar1 + 0xf) != '\0') {
                return 0;
              }
              if (*(char *)((longlong)puVar1 + 0x17) != '\0') {
                return 0;
              }
              lVar3 = 0;
              if ((puVar1[10] & 0x1f) != 0) {
                return 0;
              }
              if ((uint)(byte)puVar1[6] + (uint)*puVar1 < 0x1f8) {
                return 0;
              }
            }
            iVar12 = iVar12 + 1;
            uVar10 = uVar10 + 0x40;
          } while (iVar12 != 0x10);
        }
        bVar13 = uVar11 != uVar8;
        uVar11 = uVar11 + 1;
      } while (bVar13);
    }
    lVar5 = CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
  }
  return lVar5;
}
