=== FUN_180368e50 @ 180368e50  (size 1289) === (GhidraScript)  

undefined8 FUN_180368e50(int param_1,longlong param_2,longlong param_3,uint param_4)

{
  longlong lVar1;
  byte *pbVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  char cVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  uint uVar17;
  longlong lVar18;
  char *pcVar19;
  uint local_238 [128];
  
  lVar3 = 0x100000000;
  pcVar15 = (char *)(param_3 + 0xc4b);
  lVar7 = ((ulonglong)(uint)(param_1 << 6) | param_2 << 0x26) + 0x100000000;
  uVar5 = 0;
  lVar10 = 1;
  do {
    lVar7 = lVar7 + 1;
    lVar11 = lVar10 + 1;
    lVar8 = 0x40;
    lVar18 = lVar7;
    pcVar19 = pcVar15;
    do {
      if ((((((pcVar19[-0x619] & 0x20U) != 0) && (pcVar19[-0x618] == '\0')) &&
           ((9 < (byte)pcVar19[-0x620] || ((0x3ecU >> ((byte)pcVar19[-0x620] & 0x1f) & 1) == 0))))
          && ((((pcVar19[-0x61b] == '\0' && (pcVar19[-0x61e] == '\0')) &&
               ((byte)pcVar19[-0x621] < 9)) &&
              (((((pcVar19[-0x631] & 0x20U) != 0 && (10 < (byte)pcVar19[-0x639])) ||
                (((pcVar19[-0x601] & 0x20U) != 0 && (10 < (byte)pcVar19[-0x609])))) ||
               ((((pcVar19[-0xc19] & 0x20U) != 0 && (10 < (byte)pcVar19[-0xc21])) ||
                (((pcVar19[-0x19] & 0x20U) != 0 && (10 < (byte)pcVar19[-0x21])))))))))) &&
         ((pcVar19[-0xc30] == '\0' &&
          ((((((9 < (byte)pcVar19[-0xc38] || ((0x3ecU >> ((byte)pcVar19[-0xc38] & 0x1f) & 1) == 0))
              && (pcVar19[-0xc33] == '\0')) &&
             ((pcVar19[-0xc36] == '\0' && (pcVar19[-0x630] == '\0')))) &&
            (((((9 < (byte)pcVar19[-0x638] || ((0x3ecU >> ((byte)pcVar19[-0x638] & 0x1f) & 1) == 0))
               && (((pcVar19[-0x633] == '\0' && (pcVar19[-0x636] == '\0')) &&
                   (pcVar19[-0x30] == '\0')))) &&
              (((((9 < (byte)pcVar19[-0x38] || ((0x3ecU >> ((byte)pcVar19[-0x38] & 0x1f) & 1) == 0))
                 && (pcVar19[-0x33] == '\0')) &&
                ((pcVar19[-0x36] == '\0' && (pcVar19[-0xc18] == '\0')))) &&
               ((9 < (byte)pcVar19[-0xc20] || ((0x3ecU >> ((byte)pcVar19[-0xc20] & 0x1f) & 1) == 0))
               )))) && ((pcVar19[-0xc1b] == '\0' && (pcVar19[-0xc1e] == '\0')))))) &&
           (uVar4 = (ulonglong)((uint)lVar10 | (uint)lVar8),
           *(char *)(param_3 + 0x1b + uVar4 * 0x18) == '\0')))))) {
        lVar1 = param_3 + 6 + uVar4 * 0x18;
        if (((((9 < *(byte *)(lVar1 + 0xd)) ||
              ((0x3ecU >> (*(byte *)(lVar1 + 0xd) & 0x1f) & 1) == 0)) &&
             (*(char *)(lVar1 + 0x12) == '\0')) &&
            ((*(char *)(lVar1 + 0xf) == '\0' && (pcVar19[-0x18] == '\0')))) &&
           ((((9 < (byte)pcVar19[-0x20] || ((0x3ecU >> ((byte)pcVar19[-0x20] & 0x1f) & 1) == 0)) &&
             ((((pcVar19[-0x1b] == '\0' && (pcVar19[-0x1e] == '\0')) && (pcVar19[-0xc00] == '\0'))
              && (((9 < (byte)pcVar19[-0xc08] ||
                   ((0x3ecU >> ((byte)pcVar19[-0xc08] & 0x1f) & 1) == 0)) &&
                  (pcVar19[-0xc03] == '\0')))))) &&
            ((((pcVar19[-0xc06] == '\0' && (pcVar19[-0x600] == '\0')) &&
              (((9 < (byte)pcVar19[-0x608] || ((0x3ecU >> ((byte)pcVar19[-0x608] & 0x1f) & 1) == 0))
               && ((pcVar19[-0x603] == '\0' && (pcVar19[-0x606] == '\0')))))) &&
             ((*pcVar19 == '\0' &&
              ((((9 < (byte)pcVar19[-8] || ((0x3ecU >> ((byte)pcVar19[-8] & 0x1f) & 1) == 0)) &&
                (pcVar19[-3] == '\0')) && (uVar5 < 0x40 && pcVar19[-6] == '\0')))))))))) {
          uVar4 = (ulonglong)uVar5;
          uVar5 = uVar5 + 1;
          *(longlong *)(local_238 + uVar4 * 2) = lVar18;
        }
      }
      pcVar19 = pcVar19 + 0x600;
      lVar8 = lVar8 + 0x40;
      lVar18 = lVar18 + 0x100000000;
    } while (lVar8 != 0xfc0);
    pcVar15 = pcVar15 + 0x18;
    lVar10 = lVar11;
  } while (lVar11 != 0x3f);
  if (uVar5 != 0) {
    uVar6 = (param_4 >> 0x10 ^ param_4 ^ 0x3d) * 9;
    uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
    uVar4 = (ulonglong)(uVar6 >> 0xf ^ uVar6) % (ulonglong)uVar5;
    uVar6 = local_238[uVar4 * 2];
    uVar14 = (param_4 + 1 >> 0x10 ^ param_4 + 1 ^ 0x3d) * 9;
    uVar14 = (uVar14 >> 4 ^ uVar14) * 0x27d4eb2d;
    cVar13 = ((byte)uVar6 & 7 | ((byte)(uVar14 >> 0xf) ^ (byte)uVar14) & 0xc0) +
             ((byte)local_238[uVar4 * 2 + 1] & 7) * '\b';
    uVar14 = local_238[uVar4 * 2 + 1] * 0x40;
    uVar16 = uVar14 + 0xfc0 & 0xfc0;
    uVar9 = uVar6 - 1 & 0x3f;
    *(undefined1 *)(param_3 + 0x1b + (ulonglong)(uVar16 + uVar9) * 0x18) = 0xd;
    *(char *)(param_3 + 0x1c + (ulonglong)(uVar16 + uVar9) * 0x18) = cVar13;
    uVar17 = uVar14 & 0xfc0;
    *(undefined1 *)(param_3 + 0x1b + (ulonglong)(uVar17 + uVar9) * 0x18) = 0xd;
    *(char *)(param_3 + 0x1c + (ulonglong)(uVar17 + uVar9) * 0x18) = cVar13;
    uVar14 = uVar14 + 0x40 & 0xfc0;
    *(undefined1 *)(param_3 + 0x1b + (ulonglong)(uVar9 | uVar14) * 0x18) = 0xd;
    *(char *)(param_3 + 0x1c + (ulonglong)(uVar9 | uVar14) * 0x18) = cVar13;
    uVar9 = uVar6 & 0x3f;
    *(undefined1 *)(param_3 + 0x1b + (ulonglong)(uVar16 + uVar9) * 0x18) = 0xd;
    *(char *)(param_3 + 0x1c + (ulonglong)(uVar16 + uVar9) * 0x18) = cVar13;
    uVar12 = (ulonglong)(uVar17 + uVar9);
    *(undefined1 *)(param_3 + 0x1b + uVar12 * 0x18) = 0xd;
    *(char *)(param_3 + 0x1c + uVar12 * 0x18) = cVar13;
    *(undefined1 *)(param_3 + 0x1b + (ulonglong)(uVar9 | uVar14) * 0x18) = 0xd;
    *(char *)(param_3 + 0x1c + (ulonglong)(uVar9 | uVar14) * 0x18) = cVar13;
    uVar6 = uVar6 + 1 & 0x3f;
    *(undefined1 *)(param_3 + 0x1b + (ulonglong)(uVar16 | uVar6) * 0x18) = 0xd;
    *(char *)(param_3 + 0x1c + (ulonglong)(uVar16 | uVar6) * 0x18) = cVar13;
    *(undefined1 *)(param_3 + 0x1b + (ulonglong)(uVar17 | uVar6) * 0x18) = 0xd;
    *(char *)(param_3 + 0x1c + (ulonglong)(uVar17 | uVar6) * 0x18) = cVar13;
    uVar4 = (ulonglong)(uVar6 | uVar14);
    lVar3 = uVar4 * 3;
    *(undefined1 *)(param_3 + 0x1b + uVar4 * 0x18) = 0xd;
    *(char *)(param_3 + 0x1c + uVar4 * 0x18) = cVar13;
    *(undefined1 *)(param_3 + 0x14 + uVar12 * 0x18) = 0;
    *(undefined1 *)(param_3 + 0xe + uVar12 * 0x18) = 0;
    *(undefined1 *)(param_3 + 0x11 + uVar12 * 0x18) = 0;
    pbVar2 = (byte *)(param_3 + 0x1a + uVar12 * 0x18);
    *pbVar2 = *pbVar2 & 0xe0;
  }
  return CONCAT71((int7)((ulonglong)lVar3 >> 8),uVar5 != 0);
}

 (GhidraScript)  
INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
