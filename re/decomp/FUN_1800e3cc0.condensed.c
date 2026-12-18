// FUN_1800e3cc0 @ 1800e3cc0 size 1637
void FUN_1800e3cc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined *puVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  ulonglong uVar22;
  undefined4 *puVar23;
  uint uVar24;
  byte bVar25;
  undefined1 local_1d8 [32];
  ulonglong local_1b8;
  ulonglong local_1b0;
  ulonglong local_1a8;
  ulonglong local_1a0;
  ulonglong local_198;
  undefined4 local_190;
  undefined8 local_18c;
  undefined4 local_184;
  undefined4 local_180;
  undefined8 local_17c;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined1 local_168;
  undefined8 local_160;
  undefined1 local_158 [32];
  undefined1 local_130 [8];
  int local_128;
  int local_120;
  int local_11c;
  ushort local_118;
  undefined4 local_114;
  int local_108;
  undefined8 local_100;
  undefined4 local_f8;
  uint local_cc;
  
  uVar19 = (int)param_2 * 2 & 0xffffffe;
  uVar15 = (int)param_3 * 2 & 0xffffffe;
  local_1b0 = (ulonglong)uVar15;
  uVar16 = uVar19 + 2;
  do {
    local_1a8 = (ulonglong)uVar19;
    uVar21 = uVar19;
    if (0xf0000000 < uVar19 + 0xf0000000) {
      iVar1 = uVar19 * 0x10 + -2;
      local_1a0 = (ulonglong)(uVar19 * 0x10 - 1);
      local_158 = ZEXT432(uVar19 - 1);
      uVar22 = local_1b0 & 0xffffffff;
      do {
        iVar6 = (int)uVar22;
        auVar3 = vpinsrd_avx(local_158._0_16_,iVar6 + -1,1);
        auVar3 = vpinsrd_avx(auVar3,(int)local_1a8,2);
        auVar4 = vpinsrd_avx(auVar3,iVar6,3);
        auVar3._8_8_ = 0;
        auVar3._0_8_ = DAT_1805019c0;
        auVar5 = vpmovsxbd_avx2(auVar3);
        local_1d8 = vpermd_avx2(auVar5,ZEXT1632(auVar4));
        auVar5 = local_1d8;
        local_1b8 = uVar22;
        if (0xf0000000 < iVar6 + 0xf0000000U) {
          iVar2 = iVar6 * 0x10 + -2;
          local_198 = (ulonglong)(iVar6 * 0x10 - 1);
          uVar7 = local_1d8._0_4_;
          uVar8 = local_1d8._4_4_;
          uVar10 = local_1d8._12_4_;
          uVar9 = local_1d8._8_4_;
          uVar12 = local_1d8._20_4_;
          uVar11 = local_1d8._16_4_;
          uVar14 = local_1d8._28_4_;
          uVar19 = 0;
          bVar25 = 4;
          uVar13 = local_1d8._24_4_;
          local_1d8 = auVar5;
          do {
            uVar21 = *(uint *)(param_4 + 0x360);
            uVar24 = *(uint *)(param_4 + 0x364);
            uVar20 = *(int *)(param_4 + 0x368) - 1;
            uVar17 = *(int *)(param_4 + 0x36c) - 1;
            puVar18 = &DAT_180587398;
            if ((uint)uVar8 <= uVar17 &&
                ((uint)uVar7 <= uVar20 && (uVar24 <= (uint)uVar8 && uVar21 <= (uint)uVar7))) {
              puVar18 = (undefined *)
                        (param_4 +
                        ((ulonglong)(uVar7 - uVar21) + (ulonglong)(uVar8 - uVar24) * 6) * 0x18);
            }
            if ((((byte)puVar18[0xf] < 0x16) &&
                ((0x3a0000U >> ((byte)puVar18[0xf] & 0x1f) & 1) != 0)) &&
               (puVar23 = (undefined4 *)local_1d8, uVar19 < (byte)puVar18[9] + 7 >> 3)) {
LAB_1800e40f0:
              FUN_18010ed80(local_130,param_4,*puVar23,puVar23[1]);
              uVar21 = local_118 >> (bVar25 - 4 & 0x1f) & 0xf;
              if (3 < uVar19) {
                uVar21 = 0;
              }
              if (uVar19 + 1 < local_cc) {
                uVar24 = local_118 >> (bVar25 & 0x1f) & 0xf;
                if (2 < uVar19) {
                  uVar24 = 0;
                }
                uVar24 = uVar24 + (uVar19 + 1) * local_11c + local_128;
              }
              else {
                uVar24 = local_120 + local_128;
              }
              uVar21 = local_11c * uVar19 + local_128 + uVar21;
              uVar17 = uVar24 - uVar21;
              if (uVar24 < uVar21 || uVar17 == 0) {
                uVar17 = 1;
              }
              if (3 < uVar17) {
                local_190 = 0;
                local_184 = local_f8;
                local_18c = local_100;
                local_180 = 0;
                local_174 = local_f8;
                local_17c = local_100;
                local_170 = 5;
                if (local_108 - 2U < 5) {
                  local_170 = *(undefined4 *)(&DAT_180501708 + (ulonglong)(local_108 - 2U) * 4);
                }
                local_16c = local_114;
                local_168 = 6;
                local_160 = 0;
                if (uVar19 == 0) {
                  FUN_18010fd40(param_1,param_2,param_3,&local_190,iVar1,iVar2,uVar21,4,4,2,1);
                }
                else {
                  FUN_180110440(param_1,param_2,param_3,&local_190,iVar1,iVar2,uVar21,4,4,2);
                }
                uVar24 = uVar21 + 2;
                uVar21 = (uVar17 + uVar21) - 1;
                if (uVar24 <= uVar21 && uVar21 - uVar24 != 0) {
                  FUN_180110440(param_1,param_2,param_3,&local_190,(int)local_1a0,(int)local_198,
                                uVar24,2,2,uVar21 - uVar24);
                }
                FUN_180110440(param_1,param_2,param_3,&local_190,iVar1,iVar2,uVar21,4,4,1);
              }
            }
            else {
              puVar18 = &DAT_180587398;
              if ((uint)uVar10 <= uVar17 &&
                  ((uint)uVar9 <= uVar20 && (uVar24 <= (uint)uVar10 && uVar21 <= (uint)uVar9))) {
                puVar18 = (undefined *)
                          (param_4 +
                          ((ulonglong)(uVar9 - uVar21) + (ulonglong)(uVar10 - uVar24) * 6) * 0x18);
              }
              if ((((byte)puVar18[0xf] < 0x16) &&
                  ((0x3a0000U >> ((byte)puVar18[0xf] & 0x1f) & 1) != 0)) &&
                 (puVar23 = (undefined4 *)(local_1d8 + 8), uVar19 < (byte)puVar18[9] + 7 >> 3))
              goto LAB_1800e40f0;
              puVar18 = &DAT_180587398;
              if ((uint)uVar12 <= uVar17 &&
                  ((uint)uVar11 <= uVar20 && (uVar24 <= (uint)uVar12 && uVar21 <= (uint)uVar11))) {
                puVar18 = (undefined *)
                          (param_4 +
                          ((ulonglong)(uVar11 - uVar21) + (ulonglong)(uVar12 - uVar24) * 6) * 0x18);
              }
              if ((((byte)puVar18[0xf] < 0x16) &&
                  ((0x3a0000U >> ((byte)puVar18[0xf] & 0x1f) & 1) != 0)) &&
                 (puVar23 = (undefined4 *)(local_1d8 + 0x10), uVar19 < (byte)puVar18[9] + 7 >> 3))
              goto LAB_1800e40f0;
              puVar18 = &DAT_180587398;
              if ((uint)uVar14 <= uVar17 &&
                  ((uint)uVar13 <= uVar20 && (uVar24 <= (uint)uVar14 && uVar21 <= (uint)uVar13))) {
                puVar18 = (undefined *)
                          (param_4 +
                          ((ulonglong)(uVar13 - uVar21) + (ulonglong)(uVar14 - uVar24) * 6) * 0x18);
              }
              if ((((byte)puVar18[0xf] < 0x16) &&
                  ((0x3a0000U >> ((byte)puVar18[0xf] & 0x1f) & 1) != 0)) &&
                 (puVar23 = (undefined4 *)(local_1d8 + 0x18), uVar19 < (byte)puVar18[9] + 7 >> 3))
              goto LAB_1800e40f0;
            }
            uVar19 = uVar19 + 1;
            bVar25 = bVar25 + 4;
          } while (uVar19 != 8);
        }
        uVar22 = (ulonglong)((int)local_1b8 + 1);
        uVar21 = (uint)local_1a8;
      } while ((int)local_1b8 != uVar15 + 2);
    }
    uVar19 = uVar21 + 1;
    if (uVar21 == uVar16) {
      return;
    }
  } while( true );
}
