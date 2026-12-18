// FUN_1800e4cc0 @ 1800e4cc0 size 2764
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800e4cc0(longlong param_1,int param_2,int param_3,undefined8 param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  char cVar4;
  float *pfVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  float *pfVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  ulonglong uVar19;
  int iVar20;
  longlong lVar21;
  uint uVar22;
  uint uVar23;
  longlong lVar24;
  bool bVar25;
  bool bVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [64];
  undefined1 auVar32 [64];
  undefined1 auVar33 [64];
  undefined1 auVar34 [64];
  undefined1 auVar35 [64];
  undefined1 auVar36 [64];
  undefined1 auVar37 [16];
  undefined1 auVar38 [64];
  undefined1 auVar39 [64];
  undefined1 auVar40 [64];
  float fVar41;
  undefined1 local_2ec;
  undefined1 local_2eb;
  undefined1 local_2ea;
  undefined1 local_2e9;
  int local_2e8;
  uint local_2e4;
  ulonglong local_2e0;
  uint local_2d8;
  uint local_2d4;
  ulonglong local_2d0;
  undefined8 local_2c8;
  ulonglong local_2c0;
  ulonglong local_2b8;
  undefined8 local_2b0;
  ulonglong local_2a8;
  uint local_29c;
  uint local_298;
  uint local_294;
  uint local_290;
  uint local_28c;
  uint local_288;
  uint local_284;
  uint local_280;
  uint local_27c;
  uint local_278;
  undefined4 local_274;
  ulonglong local_270;
  longlong local_268;
  ulonglong local_260;
  undefined8 local_258;
  float local_250;
  undefined8 local_248;
  float local_240;
  char local_23c [4];
  uint local_238;
  uint local_234;
  uint local_230;
  uint local_22c;
  uint local_228;
  uint local_224;
  int local_220;
  uint local_21c;
  ulonglong local_218;
  longlong local_210;
  longlong local_208;
  undefined4 *local_200;
  uint *local_1f8;
  uint *local_1f0;
  uint *local_1e8;
  uint *local_1e0;
  char local_1d8 [4];
  uint local_1d4;
  uint local_1d0;
  uint local_1cc;
  uint local_1c8;
  int local_1c4;
  int local_1c0;
  uint local_1b8;
  
  local_2d8 = param_2 * 2 & 0xffffffe;
  local_2d4 = param_3 * 2 & 0xffffffe;
  local_2c0 = (ulonglong)(local_2d8 - 1);
  if (local_2d8 == 0) {
    local_2c0 = 0;
  }
  local_29c = local_2d4 - 1;
  if (local_2d4 == 0) {
    local_29c = 0;
  }
  local_218 = (ulonglong)(uint)(param_2 * 0x20);
  local_260 = (ulonglong)(uint)(param_3 * 0x20);
  local_28c = param_2 * 0x20 + 0x20;
  local_288 = param_3 * 0x20 + 0x20;
  local_210 = param_1 + 0x10;
  auVar31 = ZEXT1664(CONCAT412(DAT_1805019e0,
                               CONCAT48(DAT_1805019e0,CONCAT44(DAT_1805019e0,DAT_1805019e0))));
  auVar32 = ZEXT1664(CONCAT412(DAT_1805019e4,
                               CONCAT48(DAT_1805019e4,CONCAT44(DAT_1805019e4,DAT_1805019e4))));
  auVar33 = ZEXT1664(CONCAT412(DAT_180501aa0,
                               CONCAT48(DAT_180501aa0,CONCAT44(DAT_180501aa0,DAT_180501aa0))));
  auVar34 = ZEXT1664(CONCAT412(DAT_180501aa4,
                               CONCAT48(DAT_180501aa4,CONCAT44(DAT_180501aa4,DAT_180501aa4))));
  auVar36 = ZEXT1664(CONCAT412(DAT_1805019f0,
                               CONCAT48(DAT_1805019f0,CONCAT44(DAT_1805019f0,DAT_1805019f0))));
  auVar39 = ZEXT1664(CONCAT412(DAT_1805019e8,
                               CONCAT48(DAT_1805019e8,CONCAT44(DAT_1805019e8,DAT_1805019e8))));
  auVar40 = ZEXT1664(CONCAT412(DAT_180501ac0,
                               CONCAT48(DAT_180501ac0,CONCAT44(DAT_180501ac0,DAT_180501ac0))));
  auVar35 = ZEXT464(DAT_1804fef74);
  auVar38 = ZEXT1664(ZEXT816(0) << 0x40);
  fVar41 = DAT_1804fb6e8;
  local_2c8 = param_4;
  local_268 = param_1;
  uVar9 = local_29c;
  do {
    local_2b8 = (ulonglong)uVar9;
    iVar15 = 0;
    do {
      FUN_1800e57c0(local_23c,local_2c8,local_2c0,local_2b8,iVar15);
      uVar12 = local_21c;
      uVar3 = local_22c;
      uVar8 = local_230;
      uVar11 = local_234;
      uVar9 = local_238;
      if (local_23c[0] == '\x01') {
        uVar17 = local_238 - 1;
        if (local_238 == 0) {
          uVar17 = 0;
        }
        local_2e4 = local_234 - 1;
        if (local_234 == 0) {
          local_2e4 = 0;
        }
        local_2b0 = (ulonglong)local_228;
        uVar16 = local_228 + local_238;
        uVar7 = (local_228 - 1) + local_238;
        local_2a8 = (ulonglong)local_224;
        local_2e0 = CONCAT44(local_2e0._4_4_,local_224 + local_234);
        uVar23 = (local_224 + local_234) - 1;
        local_2e8 = iVar15;
        if (local_2e4 <= uVar23 && uVar17 <= uVar7) {
          local_2d0 = CONCAT44(local_2d0._4_4_,-(uint)(local_234 != 0));
          do {
            uVar22 = local_2e4;
            iVar18 = (uint)local_2d0;
            if (uVar17 == uVar9) {
              do {
                if (((((iVar18 != 0) &&
                      (FUN_1800e57c0(local_1d8,local_2c8,uVar17,uVar11 + iVar18,uVar8),
                      local_1d8[0] == '\x01')) && (uVar3 == local_1c8)) &&
                    ((local_1d4 < uVar16 && (uVar9 < local_1c4 + local_1d4)))) &&
                   (local_1d0 < (uint)local_2e0 && uVar11 < local_1c0 + local_1d0)) {
                  bVar25 = local_1b8 < uVar12;
                  if (((local_1b8 == uVar12) && (bVar25 = local_1d4 < uVar9, local_1d4 == uVar9)) &&
                     (bVar25 = local_1d0 < uVar11, local_1d0 == uVar11)) {
                    bVar25 = local_1cc < uVar8;
                  }
                  iVar15 = local_2e8;
                  if (bVar25) goto LAB_1800e4e64;
                }
                iVar15 = uVar11 + iVar18;
                iVar18 = iVar18 + 1;
              } while (iVar15 + 1U <= uVar23);
            }
            else {
              do {
                FUN_1800e57c0(local_1d8,local_2c8,uVar17,uVar22,uVar8);
                if ((((local_1d8[0] == '\x01') && (uVar3 == local_1c8)) && (local_1d4 < uVar16)) &&
                   ((uVar9 < local_1c4 + local_1d4 &&
                    (local_1d0 < (uint)local_2e0 && uVar11 < local_1c0 + local_1d0)))) {
                  bVar25 = local_1b8 < uVar12;
                  if ((local_1b8 == uVar12) &&
                     ((bVar25 = local_1d4 < uVar9, local_1d4 == uVar9 &&
                      (bVar25 = local_1d0 < uVar11, local_1d0 == uVar11)))) {
                    bVar25 = local_1cc < uVar8;
                  }
                  iVar15 = local_2e8;
                  if (bVar25) goto LAB_1800e4e64;
                }
                uVar22 = uVar22 + 1;
              } while (uVar22 <= uVar23);
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 <= uVar7);
        }
        iVar15 = local_2e8;
        if (local_2d4 < (uint)local_2e0 && local_2d8 < uVar16) {
          FUN_18010ed80(local_1d8,local_2c8,uVar9,uVar11);
          uVar3 = local_22c;
          uVar12 = (uint)local_2b0 * 0x10;
          uVar8 = (local_220 + 0x65U >> 0x10 ^ local_220 + 0x65U ^ 0x3d) * 9;
          uVar8 = (uVar8 >> 4 ^ uVar8) * 0x27d4eb2d;
          uVar17 = (uVar8 >> 0xf ^ uVar8) % 5;
          uVar8 = (local_220 + 0x1f7U >> 0x10 ^ local_220 + 0x1f7U ^ 0x3d) * 9;
          uVar8 = (uVar8 >> 4 ^ uVar8) * 0x27d4eb2d;
          uVar7 = (uVar9 * 0x10 + ((uint)local_2b0 & 0xfffffff) * 8) - ((uVar12 + uVar17) - 8 >> 1);
          uVar13 = (ulonglong)uVar7;
          iVar18 = uVar7 + (uVar12 | uVar17);
          local_270 = (ulonglong)(iVar18 - 8U);
          auVar27._4_4_ = local_220;
          auVar27._0_4_ = local_220;
          auVar27._8_4_ = local_220;
          auVar27._12_4_ = local_220;
          auVar29 = vpaddd_avx(auVar27,_DAT_180501a90);
          auVar28 = vpsrld_avx(auVar29,0x10);
          auVar28 = auVar29 ^ auVar31._0_16_ ^ auVar28;
          auVar29 = vpslld_avx(auVar28,3);
          auVar29 = vpaddd_avx(auVar28,auVar29);
          auVar28 = vpsrld_avx(auVar29,4);
          auVar29 = vpmulld_avx(auVar28 ^ auVar29,auVar32._0_16_);
          auVar30 = vpsrld_avx(auVar29,0xf);
          auVar30 = auVar30 ^ auVar29;
          auVar29 = vpshufd_avx(auVar30,0xf5);
          auVar29 = vpmuludq_avx(auVar33._0_16_,auVar29);
          auVar28 = vpmuludq_avx(auVar33._0_16_,auVar30);
          auVar28 = vpshufd_avx(auVar28,0xf5);
          auVar29 = vpblendd_avx2(auVar28,auVar29,10);
          auVar29 = vpsrld_avx(auVar29,4);
          auVar29 = vpmulld_avx(auVar29,auVar34._0_16_);
          auVar29 = vpsubd_avx(auVar30,auVar29);
          auVar29 = vpaddd_avx(auVar36._0_16_,auVar29);
          auVar29 = vcvtdq2ps_avx(auVar29);
          local_248 = vmovlps_avx(auVar29);
          local_240 = (float)((uVar8 >> 0xf ^ uVar8) % 0x96 + 0x32);
          uVar9 = (local_220 + 0x32bU >> 0x10 ^ local_220 + 0x32bU ^ 0x3d) * 9;
          uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
          auVar29 = vpaddd_avx(auVar27,_DAT_180501ab0);
          auVar28 = vpsrld_avx(auVar29,0x10);
          auVar28 = auVar29 ^ auVar31._0_16_ ^ auVar28;
          auVar29 = vpslld_avx(auVar28,3);
          auVar29 = vpaddd_avx(auVar28,auVar29);
          auVar28 = vpsrld_avx(auVar29,4);
          auVar29 = vpmulld_avx(auVar28 ^ auVar29,auVar32._0_16_);
          auVar30 = vpsrld_avx(auVar29,0xf);
          auVar30 = auVar30 ^ auVar29;
          auVar29 = vpshufd_avx(auVar30,0xf5);
          auVar29 = vpmuludq_avx(auVar39._0_16_,auVar29);
          auVar28 = vpmuludq_avx(auVar39._0_16_,auVar30);
          auVar28 = vpshufd_avx(auVar28,0xf5);
          auVar29 = vpblendd_avx2(auVar28,auVar29,10);
          auVar29 = vpsrld_avx(auVar29,5);
          auVar29 = vpmulld_avx(auVar29,auVar40._0_16_);
          auVar29 = vpsubd_avx(auVar30,auVar29);
          auVar29 = vpaddd_avx(auVar34._0_16_,auVar29);
          auVar29 = vcvtdq2ps_avx(auVar29);
          local_258 = vmovlps_avx(auVar29);
          local_250 = (float)((uVar9 >> 0xf ^ uVar9) % 100 + 0x96);
          iVar15 = local_2e8;
          local_2d0 = uVar13;
          if (uVar7 < iVar18 - 8U) {
            uVar8 = (uint)local_2a8 * 0x10;
            uVar9 = (local_220 + 0xd3U >> 0x10 ^ local_220 + 0xd3U ^ 0x3d) * 9;
            uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
            uVar9 = uVar9 >> 0xf ^ uVar9;
            iVar20 = ((uint)local_2a8 & 0xfffffff) * 8 + uVar11 * 0x10;
            uVar12 = iVar20 - ((uVar9 % 5 + uVar8) - 8 >> 1);
            iVar10 = (uVar8 | uVar9 % 5) + uVar12;
            uVar11 = iVar10 - 8;
            local_2e0 = (ulonglong)uVar11;
            if (uVar12 < uVar11) {
              local_290 = uVar7 + 1;
              local_294 = iVar18 - 10;
              local_298 = iVar18 - 9;
              iVar15 = uVar8 + uVar9 + (uVar9 / 5) * -5;
              iVar20 = iVar20 - (iVar15 - 8U >> 1);
              local_2a8 = (ulonglong)(iVar15 - 10);
              uVar19 = local_260;
              lVar21 = local_268;
              do {
                uVar9 = (uint)uVar13;
                bVar25 = uVar9 != local_290;
                bVar26 = uVar9 != local_294;
                pfVar14 = (float *)&local_248;
                if (uVar9 < local_298) {
                  pfVar14 = (float *)&local_258;
                }
                if ((uint)local_218 <= uVar9) {
                  local_2e4 = (uint)(uVar13 >> 5);
                  local_2b0 = CONCAT44(local_2b0._4_4_,uVar9) & 0xffffffffffffffe0;
                  iVar15 = 0;
                  do {
                    uVar11 = iVar20 + iVar15;
                    if ((uVar11 < uVar12 + 1 || bVar25 && bVar26) ||
                       (pfVar5 = (float *)&local_258, iVar10 - 9U <= uVar11)) {
                      pfVar5 = pfVar14;
                      if ((int)local_2a8 != iVar15) {
                        pfVar5 = (float *)&local_248;
                      }
                      if (iVar15 == 1) {
                        pfVar5 = pfVar14;
                      }
                      if (uVar9 <= (uint)local_2d0) {
                        pfVar5 = (float *)&local_248;
                      }
                    }
                    auVar27 = auVar35._0_16_;
                    auVar28 = vminss_avx(auVar27,ZEXT416((uint)(fVar41 * *pfVar5)));
                    auVar37 = auVar38._0_16_;
                    auVar29 = vcmpss_avx(ZEXT416((uint)(fVar41 * *pfVar5)),auVar37,1);
                    auVar29 = vandnps_avx(auVar29,auVar28);
                    auVar30 = vminss_avx(auVar27,ZEXT416((uint)(fVar41 * pfVar5[1])));
                    auVar28 = vcmpss_avx(ZEXT416((uint)(fVar41 * pfVar5[1])),auVar37,1);
                    auVar28 = vandnps_avx(auVar28,auVar30);
                    auVar27 = vminss_avx(auVar27,ZEXT416((uint)(fVar41 * pfVar5[2])));
                    auVar30 = vcmpss_avx(ZEXT416((uint)(fVar41 * pfVar5[2])),auVar37,1);
                    auVar30 = vandnps_avx(auVar30,auVar27);
                    local_2ec = (undefined1)(int)auVar29._0_4_;
                    local_2eb = (undefined1)(int)auVar28._0_4_;
                    local_2ea = (undefined1)(int)auVar30._0_4_;
                    local_2e9 = 6;
                    if (((uVar11 < local_288) && (uVar9 < local_28c)) && ((uint)uVar19 <= uVar11)) {
                      uVar8 = *(uint *)(lVar21 + 4);
                      uVar1 = (ulonglong)(uVar11 >> 5) % (ulonglong)uVar8;
                      lVar24 = ((ulonglong)local_2e4 % (ulonglong)uVar8) * 0x90d20;
                      uVar17 = *(uint *)(*(longlong *)(lVar21 + 0xb8) * uVar1 * 0x90d20 + 0x18 +
                                        *(longlong *)(lVar21 + 0xb0) + lVar24);
                      if ((uVar17 <= uVar3) && (uVar3 - uVar17 < (uint)(*(int *)(lVar21 + 8) << 5)))
                      {
                        uVar19 = uVar13 % (ulonglong)(uVar8 << 5);
                        uVar2 = (ulonglong)uVar11 % (ulonglong)(uVar8 << 5);
                        local_274 = (undefined4)local_2b0;
                        local_278 = uVar11 & 0xffffffe0;
                        local_27c = (uint)uVar19 & 0xffffffe0;
                        local_280 = (uint)uVar2 & 0xffffffe0;
                        local_200 = &local_274;
                        local_1f8 = &local_27c;
                        local_1f0 = &local_278;
                        local_1e8 = &local_280;
                        local_1e0 = &local_284;
                        local_284 = uVar17;
                        local_208 = lVar21;
                        cVar4 = FUN_180114510(local_210,uVar19,uVar2,uVar3 - uVar17,&local_2ec,
                                              &local_208);
                        uVar19 = local_260;
                        lVar21 = local_268;
                        if (cVar4 == '\0') {
                          lVar24 = lVar24 + *(longlong *)(local_268 + 0xb0);
                          lVar6 = uVar1 * *(longlong *)(local_268 + 0xb8) * 0x90d20;
                          iVar18 = *(int *)(lVar6 + 0x1c + lVar24);
                          *(int *)(lVar6 + 0x1c + lVar24) = iVar18 + 1;
                          if (iVar18 == 0) {
                            lVar24 = lVar24 + lVar6;
                            *(uint *)(lVar24 + 0x20) = uVar9;
                            *(uint *)(lVar24 + 0x24) = uVar11;
                            *(uint *)(lVar24 + 0x28) = uVar3;
                          }
                        }
                      }
                    }
                    iVar18 = iVar20 + iVar15;
                    iVar15 = iVar15 + 1;
                  } while (iVar18 + 1U < (uint)local_2e0);
                }
                uVar13 = (ulonglong)(uVar9 + 1);
                iVar15 = local_2e8;
              } while (uVar9 + 1 < (uint)local_270);
            }
          }
        }
      }
LAB_1800e4e64:
      iVar15 = iVar15 + 1;
    } while (iVar15 != 8);
    uVar9 = (uint)local_2b8 + 1;
    if ((local_2d4 < (uint)local_2b8) &&
       (uVar11 = (uint)local_2c0, local_2c0 = (ulonglong)(uVar11 + 1), uVar9 = local_29c,
       local_2d8 < uVar11)) {
      return;
    }
  } while( true );
}
