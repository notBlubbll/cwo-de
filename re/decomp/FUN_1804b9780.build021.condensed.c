// BUILD 0.2.1 (sha256 bc312b19...), NOT the 0.2.5 target. Reference twin only.
// FUN_1804b9780 @ 1804b9780 size 437  (0.2.1 build; decompiled 2026-12-03 from Ghidra project re\cwo-v1143.rep)
float FUN_1804b9780(longlong param_1,ulonglong *param_2,ulonglong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  undefined1 auVar6 [16];
  byte bVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong lVar14;
  float fVar15;

  uVar8 = *param_2 & 0xfffffffff;
  uVar11 = (*param_2 >> 0x24) + (uVar8 >> 0x23);
  uVar3 = *(uint *)(param_1 + 0x6000000);
  fVar15 = 0.0;
  if ((uVar3 < uVar11) && (uVar10 = (uint)uVar11, uVar10 < *(uint *)(param_1 + 0x6000008))) {
    uVar11 = *param_3 & 0xfffffffff;
    uVar13 = (uint)(*param_3 >> 0x24) + (uint)(uVar11 >> 0x23);
    uVar4 = *(uint *)(param_1 + 0x6000004);
    if ((uVar4 < uVar13) && (uVar13 < *(uint *)(param_1 + 0x600000c))) {
      lVar9 = (ulonglong)(~uVar4 + uVar13) * 0x800;
      lVar1 = param_1 + (lVar9 + (ulonglong)(uVar10 - uVar3)) * 0x18;
      lVar14 = (ulonglong)(uVar13 - uVar4) * 0x800;
      lVar2 = param_1 + ((ulonglong)(~uVar3 + uVar10) + lVar14) * 0x18;
      bVar7 = *(byte *)(param_1 + 0xd + (lVar14 + (ulonglong)(uVar10 - uVar3)) * 0x18) & 0xfe;
      if ((*(byte *)(param_1 + 0xd + (lVar9 + (ulonglong)(~uVar3 + uVar10)) * 0x18) & 0xfe) == 2) {
        if (bVar7 != 2) {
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
        if (bVar7 == 2) {
          return 0.0;
        }
        if ((*(byte *)(lVar1 + 0xd) & 0xfe) != 2) {
          return 0.0;
        }
        if ((*(byte *)(lVar2 + 0xd) & 0xfe) != 2) {
          return 0.0;
        }
      }
      uVar12 = 0x1000000000 - uVar8;
      if (uVar8 < 0x800000000) {
        uVar12 = uVar8;
      }
      uVar8 = 0x1000000000 - uVar11;
      if (uVar11 < 0x800000000) {
        uVar8 = uVar11;
      }
      fVar5 = (float)(longlong)uVar12 * DAT_1804e44c0 * (float)(longlong)uVar12 * DAT_1804e44c0 +
              (float)(longlong)uVar8 * DAT_1804e44c0 * (float)(longlong)uVar8 * DAT_1804e44c0;
      if (fVar5 < DAT_1804e8208) {
        auVar6 = vsqrtss_avx(ZEXT416((uint)fVar5),ZEXT416((uint)fVar5));
        fVar15 = auVar6._0_4_ * DAT_1804e8268 + DAT_1804e1290;
        fVar15 = fVar15 * fVar15 * (DAT_1804e1fc8 - (fVar15 + fVar15));
      }
    }
  }
  return fVar15;
}
