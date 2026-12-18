// FUN_1804e8330 @ 1804e8330 size 1290
undefined8 FUN_1804e8330(longlong param_1,uint param_2,ulonglong param_3,longlong param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [32];
  int iVar11;
  longlong lVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  longlong lVar19;
  uint uVar20;
  undefined1 in_ZMM0 [64];
  undefined1 auVar21 [64];
  undefined1 auVar22 [16];
  undefined1 in_ZMM1 [64];
  undefined1 auVar23 [64];
  undefined1 auVar24 [64];
  undefined1 auVar25 [64];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  undefined1 auVar28 [32];
  undefined1 auVar29 [32];
  
  auVar22 = in_ZMM1._0_16_;
  uVar20 = 0;
  uVar18 = (ulonglong)param_2 % (ulonglong)*(uint *)(param_1 + 4);
  uVar15 = (param_3 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4);
  lVar16 = uVar18 * 0x90d20 + *(longlong *)(param_1 + 0xb0);
  lVar12 = *(longlong *)(param_1 + 0xb8) * uVar15 * 0x90d20;
  puVar1 = (undefined1 *)(lVar16 + lVar12);
  iVar2 = *(int *)(lVar12 + 0x1c + lVar16);
  if (iVar2 != 0) {
    iVar11 = FUN_1804e8ca0(param_1,param_2);
    uVar20 = iVar11 + 1U;
    if (*(uint *)(param_1 + 8) <= iVar11 + 1U) {
      uVar20 = *(uint *)(param_1 + 8);
    }
    if (uVar20 < *(uint *)(puVar1 + 0x2c)) {
      uVar20 = *(uint *)(puVar1 + 0x2c);
    }
    *(uint *)(puVar1 + 0x2c) = uVar20;
    uVar20 = *(uint *)(puVar1 + 0x30);
    uVar13 = (ulonglong)uVar20;
    uVar14 = *(uint *)(puVar1 + 0x2c);
    if (*(uint *)(puVar1 + 0x2c) < uVar20) {
      uVar14 = uVar20;
    }
    *(uint *)(puVar1 + 0x30) = uVar14;
    *(longlong *)(puVar1 + 0x38) = param_4 + 1000;
    goto LAB_1804e87f6;
  }
  uVar14 = *(uint *)(param_1 + 8);
  uVar13 = (ulonglong)uVar14;
  if (uVar13 != 0) {
    lVar16 = *(longlong *)(param_1 + 0x10) * *(longlong *)(param_1 + 0x18);
    lVar12 = uVar18 * 4 + *(longlong *)(param_1 + 0x30) + uVar15 * *(longlong *)(param_1 + 0x10) * 4
    ;
    if (uVar14 < 4) {
      uVar15 = 0;
      uVar20 = 0;
    }
    else {
      if (uVar14 < 0x20) {
        uVar20 = 0;
        uVar18 = 0;
      }
      else {
        uVar15 = (ulonglong)(uVar14 & 0xffffffe0);
        auVar21 = ZEXT1664((undefined1  [16])0x0);
        uVar17 = 0;
        auVar10 = vpcmpeqd_avx2(in_ZMM0._0_32_,in_ZMM0._0_32_);
        auVar25 = ZEXT1664((undefined1  [16])0x0);
        auVar23 = ZEXT1664((undefined1  [16])0x0);
        auVar24 = ZEXT1664((undefined1  [16])0x0);
        uVar18 = uVar15;
        do {
          auVar22 = vpinsrd_avx(ZEXT416(*(uint *)(lVar12 + (uVar17 | 4) * lVar16 * 4)),
                                *(undefined4 *)(lVar12 + (uVar17 | 5) * lVar16 * 4),1);
          auVar22 = vpinsrd_avx(auVar22,*(undefined4 *)(lVar12 + (uVar17 | 6) * lVar16 * 4),2);
          auVar22 = vpinsrd_avx(auVar22,*(undefined4 *)(lVar12 + (uVar17 | 7) * lVar16 * 4),3);
          auVar9 = vpinsrd_avx(ZEXT416(*(uint *)(lVar12 + lVar16 * uVar17 * 4)),
                               *(undefined4 *)(lVar12 + (uVar17 | 1) * lVar16 * 4),1);
          auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)(lVar12 + (uVar17 | 2) * lVar16 * 4),2);
          auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)(lVar12 + (uVar17 | 3) * lVar16 * 4),3);
          auVar3 = vpinsrd_avx(ZEXT416(*(uint *)(lVar12 + (uVar17 | 0xc) * lVar16 * 4)),
                               *(undefined4 *)(lVar12 + (uVar17 | 0xd) * lVar16 * 4),1);
          auVar3 = vpinsrd_avx(auVar3,*(undefined4 *)(lVar12 + (uVar17 | 0xe) * lVar16 * 4),2);
          auVar3 = vpinsrd_avx(auVar3,*(undefined4 *)(lVar12 + (uVar17 | 0xf) * lVar16 * 4),3);
          auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(lVar12 + (uVar17 | 8) * lVar16 * 4)),
                               *(undefined4 *)(lVar12 + (uVar17 | 9) * lVar16 * 4),1);
          auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)(lVar12 + (uVar17 | 10) * lVar16 * 4),2);
          auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)(lVar12 + (uVar17 | 0xb) * lVar16 * 4),3);
          auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(lVar12 + (uVar17 | 0x14) * lVar16 * 4)),
                               *(undefined4 *)(lVar12 + (uVar17 | 0x15) * lVar16 * 4),1);
          auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)(lVar12 + (uVar17 | 0x16) * lVar16 * 4),2);
          auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)(lVar12 + (uVar17 | 0x17) * lVar16 * 4),3);
          auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(lVar12 + (uVar17 | 0x10) * lVar16 * 4)),
                               *(undefined4 *)(lVar12 + (uVar17 | 0x11) * lVar16 * 4),1);
          auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)(lVar12 + (uVar17 | 0x12) * lVar16 * 4),2);
          auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)(lVar12 + (uVar17 | 0x13) * lVar16 * 4),3);
          auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(lVar12 + (uVar17 | 0x1c) * lVar16 * 4)),
                               *(undefined4 *)(lVar12 + (uVar17 | 0x1d) * lVar16 * 4),1);
          auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)(lVar12 + (uVar17 | 0x1e) * lVar16 * 4),2);
          auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)(lVar12 + (uVar17 | 0x1f) * lVar16 * 4),3);
          auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(lVar12 + (uVar17 | 0x18) * lVar16 * 4)),
                               *(undefined4 *)(lVar12 + (uVar17 | 0x19) * lVar16 * 4),1);
          auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)(lVar12 + (uVar17 | 0x1a) * lVar16 * 4),2);
          auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)(lVar12 + (uVar17 | 0x1b) * lVar16 * 4),3);
          auVar26._0_16_ = ZEXT116(0) * auVar22 + ZEXT116(1) * auVar9;
          auVar26._16_16_ = ZEXT116(1) * auVar22;
          auVar27._0_16_ = ZEXT116(0) * auVar3 + ZEXT116(1) * auVar4;
          auVar27._16_16_ = ZEXT116(1) * auVar3;
          auVar28._0_16_ = ZEXT116(0) * auVar5 + ZEXT116(1) * auVar6;
          auVar28._16_16_ = ZEXT116(1) * auVar5;
          auVar29._0_16_ = ZEXT116(0) * auVar7 + ZEXT116(1) * auVar8;
          auVar29._16_16_ = ZEXT116(1) * auVar7;
          auVar26 = vpcmpeqd_avx2(auVar26,auVar10);
          auVar26 = vpaddd_avx2(auVar21._0_32_,auVar26);
          auVar27 = vpcmpeqd_avx2(auVar27,auVar10);
          auVar27 = vpaddd_avx2(auVar25._0_32_,auVar27);
          auVar28 = vpcmpeqd_avx2(auVar28,auVar10);
          auVar28 = vpaddd_avx2(auVar23._0_32_,auVar28);
          auVar29 = vpcmpeqd_avx2(auVar29,auVar10);
          auVar29 = vpaddd_avx2(auVar24._0_32_,auVar29);
          auVar26 = vpsubd_avx2(auVar26,auVar10);
          auVar21 = ZEXT3264(auVar26);
          auVar27 = vpsubd_avx2(auVar27,auVar10);
          auVar25 = ZEXT3264(auVar27);
          auVar28 = vpsubd_avx2(auVar28,auVar10);
          auVar23 = ZEXT3264(auVar28);
          auVar29 = vpsubd_avx2(auVar29,auVar10);
          auVar24 = ZEXT3264(auVar29);
          uVar17 = uVar17 + 0x20;
          uVar18 = uVar18 - 0x20;
        } while (uVar18 != 0);
        auVar10 = vpaddd_avx2(auVar27,auVar26);
        auVar26 = vpaddd_avx2(auVar29,auVar28);
        auVar10 = vpaddd_avx2(auVar26,auVar10);
        auVar22 = vpaddd_avx(auVar10._0_16_,auVar10._16_16_);
        auVar9 = vpshufd_avx(auVar22,0xee);
        auVar9 = vpaddd_avx(auVar22,auVar9);
        auVar22 = vpshufd_avx(auVar9,0x55);
        auVar9 = vpaddd_avx(auVar9,auVar22);
        uVar20 = auVar9._0_4_;
        if ((uVar14 & 0xffffffe0) == uVar14) goto LAB_1804e87de;
        uVar18 = uVar15;
        if ((uVar14 & 0x1c) == 0) goto LAB_1804e87b4;
      }
      uVar15 = (ulonglong)(uVar14 & 0xfffffffc);
      auVar21 = ZEXT464(uVar20);
      lVar19 = uVar18 - uVar15;
      auVar22 = vpcmpeqd_avx(auVar22,auVar22);
      do {
        auVar9 = vpinsrd_avx(ZEXT416(*(uint *)(lVar12 + lVar16 * uVar18 * 4)),
                             *(undefined4 *)(lVar12 + (uVar18 | 1) * lVar16 * 4),1);
        auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)(lVar12 + (uVar18 | 2) * lVar16 * 4),2);
        auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)(lVar12 + (uVar18 | 3) * lVar16 * 4),3);
        auVar9 = vpcmpeqd_avx(auVar9,auVar22);
        auVar9 = vpaddd_avx(auVar21._0_16_,auVar9);
        auVar9 = vpsubd_avx(auVar9,auVar22);
        auVar21 = ZEXT1664(auVar9);
        uVar18 = uVar18 + 4;
        lVar19 = lVar19 + 4;
      } while (lVar19 != 0);
      auVar22 = vpshufd_avx(auVar9,0xee);
      auVar22 = vpaddd_avx(auVar9,auVar22);
      auVar9 = vpshufd_avx(auVar22,0x55);
      auVar22 = vpaddd_avx(auVar22,auVar9);
      uVar20 = auVar22._0_4_;
      if ((uVar14 & 0xfffffffc) == uVar14) goto LAB_1804e87de;
    }
LAB_1804e87b4:
    uVar13 = uVar13 - uVar15;
    do {
      uVar20 = uVar20 + (*(int *)(lVar12 + lVar16 * uVar15 * 4) != -1);
      uVar15 = uVar15 + 1;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
LAB_1804e87de:
  *(uint *)(puVar1 + 0x30) = uVar20;
  *(undefined4 *)(puVar1 + 0x2c) = 0;
  *(undefined8 *)(puVar1 + 0x38) = 0;
  *puVar1 = 1;
LAB_1804e87f6:
  return CONCAT71((int7)(uVar13 >> 8),iVar2 == 0);
}
