=== FUN_180116330 @ 180116330  (size 482) === (GhidraScript)

void FUN_180116330(undefined8 param_1,undefined8 param_2,undefined8 param_3,float *param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [64];
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [64];
  float fVar13;
  undefined1 local_5a;
  undefined1 local_59 [49];
  undefined1 extraout_var [56];

  local_5a = 1;
  auVar7._0_8_ = FUN_180117290(param_1,param_2,param_3,&local_5a,local_59);
  auVar7._8_56_ = extraout_var;
  auVar5 = auVar7._0_16_;
  auVar12 = ZEXT1664(auVar5);
  fVar13 = 0.0;
  fVar4 = (float)auVar7._0_8_;
  if (fVar4 <= 0.0) {
    local_5a = 2;
    fVar4 = (float)FUN_180117290(param_1,param_2,param_3,&local_5a,local_59);
    auVar5 = auVar12._0_16_;
    if (fVar4 <= fVar13) {
      local_5a = 3;
      fVar4 = (float)FUN_180117290(param_1,param_2,param_3,&local_5a,local_59);
      auVar5 = auVar12._0_16_;
      fVar8 = 0.0;
      if (fVar4 <= 0.0) {
        local_5a = 4;
        fVar4 = (float)FUN_180117290(param_1,param_2,param_3,&local_5a,local_59);
        auVar5 = auVar12._0_16_;
        if (fVar4 <= fVar8) {
          return;
        }
        bVar3 = true;
        bVar1 = false;
        bVar2 = false;
        fVar8 = param_4[4];
        if (fVar8 <= fVar13) {
          return;
        }
      }
      else {
        bVar2 = true;
        bVar1 = false;
        bVar3 = false;
        fVar8 = param_4[3];
        if (fVar8 <= fVar13) {
          return;
        }
      }
    }
    else {
      bVar1 = true;
      bVar2 = false;
      bVar3 = false;
      fVar8 = param_4[2];
      if (fVar8 <= fVar13) {
        return;
      }
    }
  }
  else {
    bVar1 = false;
    bVar2 = false;
    bVar3 = false;
    fVar8 = param_4[1];
    if (fVar8 <= 0.0) {
      return;
    }
  }
  if (fVar8 < DAT_1804e1290) {
    auVar10 = vminss_avx(ZEXT416((uint)(fVar4 * DAT_1804e7bdc + fVar8)),ZEXT416((uint)DAT_1804e1290)
                        );
    auVar6._0_4_ = auVar10._0_4_ / fVar8;
    auVar6._4_12_ = auVar10._4_12_;
    auVar9 = ZEXT416((uint)((DAT_1804e1290 - auVar10._0_4_) / (DAT_1804e1290 - fVar8)));
    auVar10._0_12_ = ZEXT812(0);
    auVar10._12_4_ = 0;
    auVar5 = vcmpss_avx(auVar5,auVar10,6);
    auVar10 = auVar6;
    if (!bVar1) {
      auVar10 = auVar9;
    }
    auVar5 = vblendvps_avx(auVar9,auVar6,auVar5);
    auVar11 = auVar6;
    if (!bVar2) {
      auVar11 = auVar9;
    }
    auVar5 = vunpcklps_avx(auVar9,auVar5);
    auVar5 = vinsertps_avx(auVar5,auVar10,0x20);
    auVar5 = vinsertps_avx(auVar5,auVar11,0x30);
    *param_4 = auVar5._0_4_ * *param_4;
    param_4[1] = auVar5._4_4_ * param_4[1];
    param_4[2] = auVar5._8_4_ * param_4[2];
    param_4[3] = auVar5._12_4_ * param_4[3];
    if (!bVar3) {
      auVar6 = auVar9;
    }
    param_4[4] = auVar6._0_4_ * param_4[4];
  }
  return;
}

 (GhidraScript)
=== FUN_1801170d0 @ 1801170d0  (size 443) === (GhidraScript)

float FUN_1801170d0(longlong param_1,ulonglong *param_2,ulonglong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  byte bVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;

  uVar8 = *param_2 & 0xfffffffff;
  uVar10 = (*param_2 >> 0x24) + (uVar8 >> 0x23);
  uVar3 = *(uint *)(param_1 + 0x360);
  fVar13 = 0.0;
  fVar14 = 0.0;
  if ((uVar3 < uVar10) &&
     (uVar9 = (uint)uVar10, fVar14 = fVar13, uVar9 < *(uint *)(param_1 + 0x368))) {
    uVar10 = *param_3 & 0xfffffffff;
    uVar12 = (uint)(*param_3 >> 0x24) + (uint)(uVar10 >> 0x23);
    uVar4 = *(uint *)(param_1 + 0x364);
    if ((uVar4 < uVar12) && (uVar12 < *(uint *)(param_1 + 0x36c))) {
      lVar5 = (ulonglong)(~uVar4 + uVar12) * 6;
      lVar1 = param_1 + (lVar5 + (ulonglong)(uVar9 - uVar3)) * 0x18;
      lVar6 = (ulonglong)(uVar12 - uVar4) * 6;
      lVar2 = param_1 + ((ulonglong)(~uVar3 + uVar9) + lVar6) * 0x18;
      bVar7 = *(byte *)(param_1 + 0xd + (lVar6 + (ulonglong)(uVar9 - uVar3)) * 0x18) & 0xfe;
      if ((*(byte *)(param_1 + 0xd + (lVar5 + (ulonglong)(~uVar3 + uVar9)) * 0x18) & 0xfe) == 2) {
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
      uVar11 = 0x1000000000 - uVar8;
      if (uVar8 < 0x800000000) {
        uVar11 = uVar8;
      }
      uVar8 = 0x1000000000 - uVar10;
      if (uVar10 < 0x800000000) {
        uVar8 = uVar10;
      }
      fVar13 = (float)(longlong)uVar11 * DAT_1804e44c0 * (float)(longlong)uVar11 * DAT_1804e44c0 +
               (float)(longlong)uVar8 * DAT_1804e44c0 * (float)(longlong)uVar8 * DAT_1804e44c0;
      if (fVar13 < DAT_1804e8208) {
        fVar14 = SQRT(fVar13) * DAT_1804e8268 + DAT_1804e1290;
        fVar14 = fVar14 * fVar14 * (DAT_1804e1fc8 - (fVar14 + fVar14));
      }
    }
  }
  return fVar14;
}

 (GhidraScript)