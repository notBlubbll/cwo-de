// FUN_18011a000 @ 18011a000 size 443
float FUN_18011a000(longlong param_1,ulonglong *param_2,ulonglong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  undefined1 auVar6 [16];
  longlong lVar7;
  longlong lVar8;
  byte bVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  float fVar15;
  
  uVar10 = *param_2 & 0xfffffffff;
  uVar12 = (*param_2 >> 0x24) + (uVar10 >> 0x23);
  uVar3 = *(uint *)(param_1 + 0x360);
  fVar15 = 0.0;
  if ((uVar3 < uVar12) && (uVar11 = (uint)uVar12, uVar11 < *(uint *)(param_1 + 0x368))) {
    uVar12 = *param_3 & 0xfffffffff;
    uVar14 = (uint)(*param_3 >> 0x24) + (uint)(uVar12 >> 0x23);
    uVar4 = *(uint *)(param_1 + 0x364);
    if ((uVar4 < uVar14) && (uVar14 < *(uint *)(param_1 + 0x36c))) {
      lVar7 = (ulonglong)(~uVar4 + uVar14) * 6;
      lVar1 = param_1 + (lVar7 + (ulonglong)(uVar11 - uVar3)) * 0x18;
      lVar8 = (ulonglong)(uVar14 - uVar4) * 6;
      lVar2 = param_1 + ((ulonglong)(~uVar3 + uVar11) + lVar8) * 0x18;
      bVar9 = *(byte *)(param_1 + 0xd + (lVar8 + (ulonglong)(uVar11 - uVar3)) * 0x18) & 0xfe;
      if ((*(byte *)(param_1 + 0xd + (lVar7 + (ulonglong)(~uVar3 + uVar11)) * 0x18) & 0xfe) == 2) {
        if (bVar9 != 2) {
          return 0.0;
        }
        if ((*(byte *)(lVar1 + 0xd) & 0xfe) == 2) {
          return 0.0;
        }
        if ((*(byte *)(lVar2 + 0xd) & 0xfe) == 2) {
          return 0.0;
        }
      }
      else {
        if (bVar9 == 2) {
          return 0.0;
        }
        if ((*(byte *)(lVar1 + 0xd) & 0xfe) != 2) {
          return 0.0;
        }
        if ((*(byte *)(lVar2 + 0xd) & 0xfe) != 2) {
          return 0.0;
        }
      }
      uVar13 = 0x1000000000 - uVar10;
      if (uVar10 < 0x800000000) {
        uVar13 = uVar10;
      }
      uVar10 = 0x1000000000 - uVar12;
      if (uVar12 < 0x800000000) {
        uVar10 = uVar12;
      }
      fVar5 = (float)(longlong)uVar13 * DAT_1804fe4e4 * (float)(longlong)uVar13 * DAT_1804fe4e4 +
              (float)(longlong)uVar10 * DAT_1804fe4e4 * (float)(longlong)uVar10 * DAT_1804fe4e4;
      if (fVar5 < DAT_180502368) {
        auVar6 = vsqrtss_avx(ZEXT416((uint)fVar5),ZEXT416((uint)fVar5));
        fVar15 = auVar6._0_4_ * DAT_1805023c8 + DAT_1804fb290;
        fVar15 = fVar15 * fVar15 * (DAT_1804fbfc8 - (fVar15 + fVar15));
      }
    }
  }
  return fVar15;
}
