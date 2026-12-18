// FUN_18011a1c0 @ 18011a1c0 size 407
float FUN_18011a1c0(longlong param_1,ulonglong *param_2,ulonglong *param_3,char *param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  undefined1 auVar9 [16];
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  float fVar16;
  
  uVar11 = *param_2 & 0xfffffffff;
  uVar15 = (*param_2 >> 0x24) + (uVar11 >> 0x23);
  uVar6 = *(uint *)(param_1 + 0x360);
  fVar16 = 0.0;
  if ((uVar6 < uVar15) && (uVar14 = (uint)uVar15, uVar14 < *(uint *)(param_1 + 0x368))) {
    uVar15 = *param_3 & 0xfffffffff;
    uVar12 = (uint)(*param_3 >> 0x24) + (uint)(uVar15 >> 0x23);
    uVar7 = *(uint *)(param_1 + 0x364);
    if ((uVar7 < uVar12) && (uVar12 < *(uint *)(param_1 + 0x36c))) {
      lVar10 = (ulonglong)(~uVar7 + uVar12) * 6;
      lVar1 = param_1 + (lVar10 + (ulonglong)(uVar14 - uVar6)) * 0x18;
      lVar3 = (ulonglong)(uVar12 - uVar7) * 6;
      lVar2 = param_1 + ((ulonglong)(~uVar6 + uVar14) + lVar3) * 0x18;
      lVar3 = param_1 + (lVar3 + (ulonglong)(uVar14 - uVar6)) * 0x18;
      cVar4 = *(char *)(param_1 + 0x12 + (lVar10 + (ulonglong)(~uVar6 + uVar14)) * 0x18);
      cVar5 = *param_4;
      if (((((cVar4 == cVar5) && (*(char *)(lVar3 + 0x12) == cVar4)) &&
           (*(char *)(lVar1 + 0x12) == '\0')) && (*(char *)(lVar2 + 0x12) == '\0')) ||
         (((cVar4 == '\0' && (*(char *)(lVar3 + 0x12) == '\0')) &&
          ((*(char *)(lVar1 + 0x12) == cVar5 && (*(char *)(lVar2 + 0x12) == cVar5)))))) {
        uVar13 = 0x1000000000 - uVar11;
        if (uVar11 < 0x800000000) {
          uVar13 = uVar11;
        }
        uVar11 = 0x1000000000 - uVar15;
        if (uVar15 < 0x800000000) {
          uVar11 = uVar15;
        }
        fVar8 = (float)(longlong)uVar13 * DAT_1804fe4e4 * (float)(longlong)uVar13 * DAT_1804fe4e4 +
                (float)(longlong)uVar11 * DAT_1804fe4e4 * (float)(longlong)uVar11 * DAT_1804fe4e4;
        if (fVar8 < DAT_180502368) {
          auVar9 = vsqrtss_avx(ZEXT416((uint)fVar8),ZEXT416((uint)fVar8));
          fVar16 = auVar9._0_4_ * DAT_1805023c8 + DAT_1804fb290;
          fVar16 = fVar16 * fVar16 * (DAT_1804fbfc8 - (fVar16 + fVar16));
        }
      }
    }
  }
  return fVar16;
}
