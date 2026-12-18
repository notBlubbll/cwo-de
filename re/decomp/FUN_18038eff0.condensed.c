// FUN_18038eff0 @ 18038eff0 size 2196
// from cwo-tgen-road-network-decompile-2026-12-02 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
 (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_18038eff0(uint param_1,undefined8 param_2,longlong param_3,uint param_4,uint param_5,int param_6
             ,int param_7,uint param_8)

{
  longlong lVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  byte bVar24;
  int iVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 local_60 [8];
  char local_58;
  undefined8 local_54;
  undefined8 uStack_4c;
  undefined4 local_44;
  
  iVar10 = param_8 * param_6;
  if (((param_8 * param_7 + param_5) - 4 < 0x38 && (iVar10 + param_4) - 4 < 0x38) &&
     (uVar8 = (ulonglong)((param_5 & 0x3f) << 6 | param_4 & 0x3f),
     (*(byte *)(param_3 + 0x13 + uVar8 * 0x18) & 0xfe) == 2)) {
    lVar1 = param_3 + 6;
    uVar11 = param_7 + param_5;
    uVar14 = param_6 + param_4;
    if ((*(byte *)(param_3 + 0x13 + (ulonglong)((uVar11 & 0x3f) << 6 | uVar14 & 0x3f) * 0x18) & 0xfe
        ) != 2) {
      lVar7 = param_3 + uVar8 * 0x18;
      local_54 = 0;
      uStack_4c = 0;
      local_44 = 0;
      FUN_1801122c0(0,param_2,local_60);
      if ((byte)(local_58 - 0xfU) < 5) {
        auVar29._8_8_ = 0;
        auVar29._0_8_ = DAT_1804f8550;
      }
      else {
        auVar27 = vpinsrd_avx(ZEXT416(param_1),(int)param_2,1);
        iVar9 = (int)param_2 * 0x27d4eb2f + param_1 * 0x165667b1;
        auVar28._4_4_ = iVar9;
        auVar28._0_4_ = iVar9;
        auVar28._8_4_ = iVar9;
        auVar28._12_4_ = iVar9;
        auVar29 = vpaddd_avx(auVar28,_DAT_1804e8120);
        auVar26 = vpslld_avx(auVar27,6);
        auVar27 = vpsrld_avx(auVar29,0xd);
        auVar32._4_4_ = DAT_1804e7c00;
        auVar32._0_4_ = DAT_1804e7c00;
        auVar32._8_4_ = DAT_1804e7c00;
        auVar32._12_4_ = DAT_1804e7c00;
        auVar29 = vpmulld_avx(auVar27 ^ auVar29,auVar32);
        auVar28 = vpsrld_avx(auVar29,0x10);
        auVar28 = auVar28 ^ auVar29;
        auVar29 = vpshufd_avx(auVar28,0xf5);
        auVar33._4_4_ = DAT_1804e7930;
        auVar33._0_4_ = DAT_1804e7930;
        auVar33._8_4_ = DAT_1804e7930;
        auVar33._12_4_ = DAT_1804e7930;
        auVar29 = vpmuludq_avx(auVar29,auVar33);
        auVar27 = vpmuludq_avx(auVar28,auVar33);
        auVar27 = vpshufd_avx(auVar27,0xf5);
        auVar29 = vpblendd_avx2(auVar27,auVar29,10);
        auVar29 = vpsrld_avx(auVar29,5);
        auVar34._4_4_ = DAT_1804e7c04;
        auVar34._0_4_ = DAT_1804e7c04;
        auVar34._8_4_ = DAT_1804e7c04;
        auVar34._12_4_ = DAT_1804e7c04;
        auVar29 = vpmulld_avx(auVar29,auVar34);
        auVar29 = vpsubd_avx(auVar28,auVar29);
        auVar29 = vpor_avx(auVar29,auVar26);
        auVar27._4_4_ = DAT_1804e79b0;
        auVar27._0_4_ = DAT_1804e79b0;
        auVar27._8_4_ = DAT_1804e79b0;
        auVar27._12_4_ = DAT_1804e79b0;
        auVar29 = vpaddd_avx(auVar29,auVar27);
        auVar30._4_4_ = DAT_1804e1808;
        auVar30._0_4_ = DAT_1804e1808;
        auVar30._8_4_ = DAT_1804e1808;
        auVar30._12_4_ = DAT_1804e1808;
        auVar35._4_4_ = DAT_1804f8548;
        auVar35._0_4_ = DAT_1804f8548;
        auVar35._8_4_ = DAT_1804f8548;
        auVar35._12_4_ = DAT_1804f8548;
        auVar29 = auVar29 ^ auVar30;
        auVar28 = vpor_avx(auVar26,auVar35);
        auVar27 = vpminud_avx(auVar29,auVar26);
        auVar27 = vpcmpeqd_avx(auVar29,auVar27);
        auVar29 = vpminud_avx(auVar29,auVar28);
        auVar26._4_4_ = DAT_1805101f0;
        auVar26._0_4_ = DAT_1805101f0;
        auVar26._8_4_ = DAT_1805101f0;
        auVar26._12_4_ = DAT_1805101f0;
        auVar29 = vpand_avx(auVar29,auVar26);
        auVar31._4_4_ = DAT_1804e16f8;
        auVar31._0_4_ = DAT_1804e16f8;
        auVar31._8_4_ = DAT_1804e16f8;
        auVar31._12_4_ = DAT_1804e16f8;
        auVar29 = vblendvps_avx(auVar29,auVar31,auVar27);
      }
      uVar19 = (uint)*(byte *)(lVar7 + 0x12) + (uint)*(ushort *)(lVar7 + 6);
      uVar22 = uVar19;
      if (1 < param_8) {
        iVar9 = vextractps_avx(auVar29,1);
        uVar17 = uVar11 * 0x40 + uVar14;
        lVar7 = (ulonglong)param_8 - 1;
        do {
          if (0x3f < (int)uVar14) {
            return 0;
          }
          if ((int)(uVar14 | uVar11) < 0) {
            return 0;
          }
          if (0x3f < uVar11) {
            return 0;
          }
          uVar3 = uVar11 - iVar9;
          uVar5 = -uVar3;
          if (0 < (int)uVar3) {
            uVar5 = uVar3;
          }
          uVar4 = uVar14 - auVar29._0_4_;
          uVar3 = -uVar4;
          if (0 < (int)uVar4) {
            uVar3 = uVar4;
          }
          if (uVar3 <= uVar5) {
            uVar3 = uVar5;
          }
          if (uVar3 < 3) {
            return 0;
          }
          if (*(char *)(param_3 + 0x1b + (ulonglong)uVar17 * 0x18) != '\0') {
            return 0;
          }
          puVar2 = (ushort *)(lVar1 + (ulonglong)uVar17 * 0x18);
          if (*(char *)((longlong)puVar2 + 0xf) != '\0') {
            return 0;
          }
          if ((char)puVar2[9] != '\0') {
            return 0;
          }
          bVar24 = *(char *)((longlong)puVar2 + 0xd) - 2;
          if ((bVar24 < 8) && ((0xfbU >> (bVar24 & 0x1f) & 1) != 0)) {
            return 0;
          }
          if (0x1f < (byte)puVar2[10]) {
            return 0;
          }
          uVar5 = (uint)(byte)puVar2[6] + (uint)*puVar2;
          if (uVar5 < uVar22) {
            uVar22 = uVar5;
          }
          if (uVar5 < uVar19) {
            uVar5 = uVar19;
          }
          uVar19 = uVar5;
          uVar11 = uVar11 + param_7;
          uVar17 = uVar17 + param_7 * 0x40 + param_6;
          uVar14 = uVar14 + param_6;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
      iVar9 = param_8 * param_7 + param_5;
      uVar3 = iVar9 * 0x40;
      uVar11 = iVar9 - 2;
      uVar4 = (uVar11 & 0x3f) << 6;
      uVar14 = iVar9 - 1;
      uVar16 = (uVar14 & 0x3f) << 6;
      uVar17 = iVar9 + 1;
      uVar18 = (uVar17 & 0x3f) << 6;
      uVar5 = iVar9 + 2;
      uVar20 = (uVar5 & 0x3f) << 6;
      iVar25 = -3;
      do {
        uVar12 = iVar10 + param_4 + iVar25 & 0x3f;
        uVar8 = (ulonglong)(uVar3 + 0xf40 & 0xfc0 | uVar12);
        if (*(char *)(param_3 + 0x1b + uVar8 * 0x18) != '\0') {
          return 0;
        }
        lVar7 = lVar1 + uVar8 * 0x18;
        if (*(char *)(lVar7 + 0xf) != '\0') {
          return 0;
        }
        if (*(char *)(lVar7 + 0x12) != '\0') {
          return 0;
        }
        uVar8 = (ulonglong)(uVar4 | uVar12);
        if (*(char *)(param_3 + 0x1b + uVar8 * 0x18) != '\0') {
          return 0;
        }
        lVar7 = lVar1 + uVar8 * 0x18;
        if (*(char *)(lVar7 + 0xf) != '\0') {
          return 0;
        }
        if (*(char *)(lVar7 + 0x12) != '\0') {
          return 0;
        }
        uVar8 = (ulonglong)(uVar16 | uVar12);
        if (*(char *)(param_3 + 0x1b + uVar8 * 0x18) != '\0') {
          return 0;
        }
        lVar7 = lVar1 + uVar8 * 0x18;
        if (*(char *)(lVar7 + 0xf) != '\0') {
          return 0;
        }
        if (*(char *)(lVar7 + 0x12) != '\0') {
          return 0;
        }
        if (*(char *)(param_3 + 0x1b + (ulonglong)(uVar3 | uVar12) * 0x18) != '\0') {
          return 0;
        }
        lVar7 = lVar1 + (ulonglong)(uVar3 | uVar12) * 0x18;
        if (*(char *)(lVar7 + 0xf) != '\0') {
          return 0;
        }
        if (*(char *)(lVar7 + 0x12) != '\0') {
          return 0;
        }
        uVar8 = (ulonglong)(uVar18 | uVar12);
        if (*(char *)(param_3 + 0x1b + uVar8 * 0x18) != '\0') {
          return 0;
        }
        lVar7 = lVar1 + uVar8 * 0x18;
        if (*(char *)(lVar7 + 0xf) != '\0') {
          return 0;
        }
        if (*(char *)(lVar7 + 0x12) != '\0') {
          return 0;
        }
        uVar8 = (ulonglong)(uVar20 | uVar12);
        if (*(char *)(param_3 + 0x1b + uVar8 * 0x18) != '\0') {
          return 0;
        }
        lVar7 = lVar1 + uVar8 * 0x18;
        if (*(char *)(lVar7 + 0xf) != '\0') {
          return 0;
        }
        if (*(char *)(lVar7 + 0x12) != '\0') {
          return 0;
        }
        uVar8 = (ulonglong)(uVar12 | uVar3 + 0xc0 & 0xfc0);
        if (*(char *)(param_3 + 0x1b + uVar8 * 0x18) != '\0') {
          return 0;
        }
        lVar7 = lVar1 + uVar8 * 0x18;
        if (*(char *)(lVar7 + 0xf) != '\0') {
          return 0;
        }
        if (*(char *)(lVar7 + 0x12) != '\0') {
          return 0;
        }
        iVar25 = iVar25 + 1;
      } while (iVar25 != 4);
      iVar25 = auVar29._4_4_;
      uVar12 = iVar25 - uVar11;
      if (iVar25 < (int)uVar11) {
        uVar12 = uVar11 - iVar25;
      }
      uVar11 = iVar25 - uVar14;
      if (iVar25 < (int)uVar14) {
        uVar11 = uVar14 - iVar25;
      }
      uVar14 = iVar25 - iVar9;
      if (iVar25 < iVar9) {
        uVar14 = iVar9 - iVar25;
      }
      uVar15 = iVar25 - uVar17;
      if (iVar25 < (int)uVar17) {
        uVar15 = uVar17 - iVar25;
      }
      uVar17 = iVar25 - uVar5;
      if (iVar25 < (int)uVar5) {
        uVar17 = uVar5 - iVar25;
      }
      uVar5 = (param_4 + iVar10) - 2;
      iVar10 = 5;
      while( true ) {
        uVar6 = uVar5 - auVar29._0_4_;
        uVar13 = -uVar6;
        if (0 < (int)uVar6) {
          uVar13 = uVar6;
        }
        uVar6 = uVar12;
        if (uVar12 < uVar13) {
          uVar6 = uVar13;
        }
        if (uVar6 < 3) break;
        uVar6 = uVar5 & 0x3f;
        uVar8 = (ulonglong)(uVar4 | uVar6);
        bVar24 = *(char *)(param_3 + 0x13 + uVar8 * 0x18) - 2;
        if ((bVar24 < 8) && ((0xfbU >> (bVar24 & 0x1f) & 1) != 0)) {
          return 0;
        }
        puVar2 = (ushort *)(lVar1 + uVar8 * 0x18);
        if (6 < (byte)puVar2[6]) {
          return 0;
        }
        if (0x1f < (byte)puVar2[10]) {
          return 0;
        }
        uVar21 = (uint)*puVar2 + (uint)(byte)puVar2[6];
        uVar23 = uVar21;
        if (uVar22 <= uVar21) {
          uVar23 = uVar22;
        }
        if (uVar19 <= uVar21) {
          uVar19 = uVar21;
        }
        uVar22 = uVar11;
        if (uVar11 < uVar13) {
          uVar22 = uVar13;
        }
        if (uVar22 < 3) {
          return 0;
        }
        uVar8 = (ulonglong)(uVar16 | uVar6);
        bVar24 = *(char *)(param_3 + 0x13 + uVar8 * 0x18) - 2;
        if ((bVar24 < 8) && ((0xfbU >> (bVar24 & 0x1f) & 1) != 0)) {
          return 0;
        }
        puVar2 = (ushort *)(lVar1 + uVar8 * 0x18);
        if (6 < (byte)puVar2[6]) {
          return 0;
        }
        if (0x1f < (byte)puVar2[10]) {
          return 0;
        }
        uVar22 = (uint)*puVar2 + (uint)(byte)puVar2[6];
        uVar21 = uVar22;
        if (uVar23 <= uVar22) {
          uVar21 = uVar23;
        }
        if (uVar19 <= uVar22) {
          uVar19 = uVar22;
        }
        uVar22 = uVar14;
        if (uVar14 < uVar13) {
          uVar22 = uVar13;
        }
        if (uVar22 < 3) {
          return 0;
        }
        bVar24 = *(char *)(param_3 + 0x13 + (ulonglong)(uVar3 | uVar6) * 0x18) - 2;
        if ((bVar24 < 8) && ((0xfbU >> (bVar24 & 0x1f) & 1) != 0)) {
          return 0;
        }
        puVar2 = (ushort *)(lVar1 + (ulonglong)(uVar3 | uVar6) * 0x18);
        if (6 < (byte)puVar2[6]) {
          return 0;
        }
        if (0x1f < (byte)puVar2[10]) {
          return 0;
        }
        uVar23 = (uint)*puVar2 + (uint)(byte)puVar2[6];
        uVar22 = uVar23;
        if (uVar21 <= uVar23) {
          uVar22 = uVar21;
        }
        if (uVar19 <= uVar23) {
          uVar19 = uVar23;
        }
        uVar23 = uVar15;
        if (uVar15 < uVar13) {
          uVar23 = uVar13;
        }
        if (uVar23 < 3) {
          return 0;
        }
        uVar8 = (ulonglong)(uVar18 | uVar6);
        bVar24 = *(char *)(param_3 + 0x13 + uVar8 * 0x18) - 2;
        if ((bVar24 < 8) && ((0xfbU >> (bVar24 & 0x1f) & 1) != 0)) {
          return 0;
        }
        puVar2 = (ushort *)(lVar1 + uVar8 * 0x18);
        if (6 < (byte)puVar2[6]) {
          return 0;
        }
        if (0x1f < (byte)puVar2[10]) {
          return 0;
        }
        uVar23 = (uint)*puVar2 + (uint)(byte)puVar2[6];
        if (uVar23 < uVar22) {
          uVar22 = uVar23;
          if (uVar19 <= uVar23) goto LAB_18038f7dc;
LAB_18038f7c3:
          if (uVar13 <= uVar17) {
            uVar13 = uVar17;
          }
        }
        else {
          if (uVar23 < uVar19) goto LAB_18038f7c3;
LAB_18038f7dc:
          uVar19 = uVar23;
          if (uVar13 <= uVar17) {
            uVar13 = uVar17;
          }
        }
        if (uVar13 < 3) {
          return 0;
        }
        uVar8 = (ulonglong)(uVar6 | uVar20);
        bVar24 = *(char *)(param_3 + 0x13 + uVar8 * 0x18) - 2;
        if ((bVar24 < 8) && ((0xfbU >> (bVar24 & 0x1f) & 1) != 0)) {
          return 0;
        }
        puVar2 = (ushort *)(lVar1 + uVar8 * 0x18);
        if (6 < (byte)puVar2[6]) {
          return 0;
        }
        if (0x1f < (byte)puVar2[10]) {
          return 0;
        }
        uVar13 = (uint)*puVar2 + (uint)(byte)puVar2[6];
        if (uVar13 < uVar22) {
          uVar22 = uVar13;
        }
        if (uVar19 <= uVar13) {
          uVar19 = uVar13;
        }
        uVar5 = uVar5 + 1;
        iVar10 = iVar10 + -1;
        if (iVar10 == 0) {
          return CONCAT31((int3)(uVar19 - uVar22 >> 8),uVar19 - uVar22 < 7 && 0x1f9 < uVar22);
        }
      }
    }
  }
  return 0;
}

 (GhidraScript)  
