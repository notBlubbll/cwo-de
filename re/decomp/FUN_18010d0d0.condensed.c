=== FUN_18010d0d0 @ 18010d0d0  (size 1759) ===

void FUN_18010d0d0(longlong param_1,undefined8 param_2,undefined8 param_3,uint *param_4,uint param_5
                  ,uint param_6,int param_7,int param_8,int param_9,undefined4 param_10,int param_11
                  )

{
  ulonglong uVar1;
  undefined1 uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  uint *puVar11;
  longlong lVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong lVar18;
  ulonglong uVar19;
  byte bVar20;
  int iVar21;
  longlong lVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar29;
  undefined1 auVar30 [16];
  float fVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [64];
  undefined1 auVar34 [16];
  undefined1 auVar35 [64];
  undefined8 in_stack_fffffffffffffe98;
  undefined1 *puVar36;
  undefined4 uVar37;
  undefined1 local_124;
  undefined1 local_123;
  undefined1 local_122;
  undefined1 local_121;
  uint local_120;
  uint local_11c;
  float local_118;
  float local_114;
  float local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  uint *local_e0;
  longlong local_d8;
  ulonglong local_d0;
  ulonglong local_c8;
  longlong local_c0;
  uint *local_b8;
  longlong local_b0;
  undefined8 local_a8;
  uint *local_a0;
  uint *local_98;
  uint *local_90;
  uint *local_88;
  uint *local_80;
  
  puVar36 = (undefined1 *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffe98 >> 0x20),param_5);
  FUN_18010d7d0(param_1,param_2,param_3,param_4,puVar36,param_6,param_7,param_8,param_9,param_10);
  local_10c = param_8 + param_5;
  if (param_5 < local_10c) {
    local_100 = param_9 + param_6;
    uVar14 = param_7 - 1;
    if (-1 < (int)uVar14 && param_6 < local_100) {
      local_104 = (int)param_2 * 0x20;
      local_d0 = (ulonglong)local_104;
      local_108 = (int)param_3 * 0x20;
      local_c8 = (ulonglong)local_108;
      local_104 = local_104 + 0x20;
      local_108 = local_108 + 0x20;
      local_c0 = param_1 + 0x10;
      local_d8 = param_1 + 0xa0;
      local_e0 = param_4 + 1;
      local_b8 = param_4 + 5;
      auVar33 = ZEXT464(DAT_1804e4f54);
      auVar35 = ZEXT1664(ZEXT816(0) << 0x40);
      fVar31 = DAT_1804e16e8;
      do {
        local_120 = param_5 >> 5;
        local_fc = param_5 & 0xffffffe0;
        uVar15 = param_6;
        do {
          bVar23 = param_5 < local_104;
          bVar24 = (uint)local_d0 <= param_5;
          bVar25 = (uint)local_c8 <= uVar15;
          bVar26 = uVar15 < local_108;
          local_11c = uVar15 >> 5;
          local_f8 = uVar15 & 0xffffffe0;
          lVar22 = 0;
          do {
            uVar1 = (ulonglong)uVar14 + lVar22;
            iVar21 = (int)lVar22;
            uVar13 = (undefined4)uVar1;
            if (param_11 + iVar21 < 1 && ((bVar25 && bVar24) && (bVar26 && bVar23))) {
              uVar4 = *(uint *)(param_1 + 4);
              uVar5 = *(uint *)(*(longlong *)(param_1 + 0xb8) *
                                ((ulonglong)local_11c % (ulonglong)uVar4) * 0x90d20 + 0x18 +
                               ((ulonglong)local_120 % (ulonglong)uVar4) * 0x90d20 +
                               *(longlong *)(param_1 + 0xb0));
              if (uVar5 <= uVar1) {
                uVar16 = -uVar5 + uVar1;
                if ((uint)uVar16 < (uint)(*(int *)(param_1 + 8) << 5)) {
                  lVar12 = *(longlong *)(param_1 + 0x30);
                  lVar10 = *(longlong *)(param_1 + 0x10);
                  lVar18 = *(longlong *)(param_1 + 0x18) * lVar10;
                  if (*(int *)(((ulonglong)local_120 % (ulonglong)uVar4) * 4 + lVar12 +
                               ((ulonglong)local_11c % (ulonglong)uVar4) * lVar10 * 4 +
                              (uVar16 >> 5 & 0x7ffffff) * lVar18 * 4) == -1) {
                    puVar36 = (undefined1 *)CONCAT44((int)((ulonglong)puVar36 >> 0x20),uVar13);
                    FUN_1800e04f0(param_1,&local_a8,param_5,uVar15,puVar36);
                    bVar20 = local_a8._3_1_;
                  }
                  else {
                    bVar20 = 0;
                    uVar19 = (ulonglong)uVar15 % (ulonglong)(uVar4 << 5);
                    uVar6 = (ulonglong)param_5 % (ulonglong)(uVar4 << 5);
                    if (uVar19 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5) &&
                        uVar6 < (ulonglong)(lVar10 << 5)) {
                      if ((uVar16 & 0xffffffff) < (ulonglong)(*(longlong *)(param_1 + 0x20) << 5)) {
                        uVar17 = (ulonglong)
                                 *(uint *)(lVar12 + (uVar6 >> 5) * 4 + (uVar19 >> 5) * lVar10 * 4 +
                                          lVar18 * (uVar16 >> 5 & 0x7ffffff) * 4);
                        lVar10 = local_d8;
                        if (uVar17 != 0xffffffff) {
                          lVar10 = ((ulonglong)(((uint)uVar16 & 0x1f) << 10) |
                                   (ulonglong)(((uint)uVar19 & 0x1f) << 5) |
                                   (ulonglong)((uint)uVar6 & 0x1f) | uVar17 << 0xf) * 4 +
                                   *(longlong *)(param_1 + 0x28);
                        }
                        bVar20 = *(byte *)(lVar10 + 3);
                      }
                      else {
                        bVar20 = 0;
                      }
                    }
                    local_b0 = lVar12;
                    if ((uVar1 < 0x1f5) && ((bVar20 == 0 || (bVar20 == 0x14)))) goto LAB_18010d4b0;
                  }
                  if ((0x14 < bVar20) || ((0x100401U >> (bVar20 & 0x1f) & 1) == 0)) break;
                }
              }
            }
LAB_18010d4b0:
            uVar37 = (undefined4)((ulonglong)puVar36 >> 0x20);
            lVar12 = *(longlong *)(param_4 + 0xc);
            if (lVar12 == 0) {
LAB_18010d4d9:
              uVar2 = (undefined1)param_4[10];
              uVar4 = *param_4;
              uVar5 = param_4[4];
              puVar11 = local_e0;
              if (((uVar5 != uVar4) && (uVar4 < uVar1)) && (puVar11 = local_b8, uVar1 < uVar5)) {
                fVar29 = (float)((uVar14 + iVar21) - uVar4) / (float)(uVar5 - uVar4);
                auVar27._8_8_ = 0;
                auVar27._0_8_ = *(ulonglong *)(param_4 + 5);
                uVar16 = *(ulonglong *)(param_4 + 1);
                auVar30._8_8_ = 0;
                auVar30._0_8_ = uVar16;
                auVar27 = vsubps_avx(auVar27,auVar30);
                auVar28._0_4_ = (float)uVar16 + fVar29 * auVar27._0_4_;
                auVar28._4_4_ = (float)(uVar16 >> 0x20) + fVar29 * auVar27._4_4_;
                auVar28._8_4_ = fVar29 * auVar27._8_4_ + 0.0;
                auVar28._12_4_ = fVar29 * auVar27._12_4_ + 0.0;
                local_a8 = vmovlps_avx(auVar28);
                local_a0 = (uint *)CONCAT44(local_a0._4_4_,
                                            (float)param_4[3] +
                                            fVar29 * ((float)param_4[7] - (float)param_4[3]));
                puVar11 = (uint *)&local_a8;
              }
              puVar36 = (undefined1 *)CONCAT44(uVar37,uVar13);
              FUN_180114e20(&local_118,param_4,param_5,uVar15,puVar36,puVar11);
              auVar32 = auVar33._0_16_;
              auVar28 = vminss_avx(auVar32,ZEXT416((uint)(fVar31 * local_118)));
              auVar34 = auVar35._0_16_;
              auVar27 = vcmpss_avx(ZEXT416((uint)(fVar31 * local_118)),auVar34,1);
              auVar27 = vandnps_avx(auVar27,auVar28);
              auVar30 = vminss_avx(auVar32,ZEXT416((uint)(fVar31 * local_114)));
              auVar28 = vcmpss_avx(ZEXT416((uint)(fVar31 * local_114)),auVar34,1);
              auVar28 = vandnps_avx(auVar28,auVar30);
              auVar32 = vminss_avx(auVar32,ZEXT416((uint)(fVar31 * local_110)));
              auVar30 = vcmpss_avx(ZEXT416((uint)(fVar31 * local_110)),auVar34,1);
              auVar30 = vandnps_avx(auVar30,auVar32);
              local_124 = (undefined1)(int)auVar27._0_4_;
              local_123 = (undefined1)(int)auVar28._0_4_;
              local_122 = (undefined1)(int)auVar30._0_4_;
              local_121 = uVar2;
              if ((bVar25 && bVar24) && (bVar26 && bVar23)) {
                uVar4 = *(uint *)(param_1 + 4);
                uVar16 = (ulonglong)local_11c;
                lVar12 = ((ulonglong)local_120 % (ulonglong)uVar4) * 0x90d20;
                uVar5 = *(uint *)(*(longlong *)(param_1 + 0xb8) * (uVar16 % (ulonglong)uVar4) *
                                  0x90d20 + 0x18 + *(longlong *)(param_1 + 0xb0) + lVar12);
                uVar19 = uVar1 - uVar5;
                if (((uVar5 <= uVar1) &&
                    (uVar9 = *(int *)(param_1 + 8) << 5, (uVar14 + iVar21) - uVar5 < uVar9)) &&
                   (uVar19 < uVar9)) {
                  uVar1 = (ulonglong)param_5 % (ulonglong)(uVar4 << 5);
                  uVar6 = (ulonglong)uVar15 % (ulonglong)(uVar4 << 5);
                  local_e4 = local_fc;
                  local_e8 = local_f8;
                  local_ec = (uint)uVar1 & 0xffffffe0;
                  local_f0 = (uint)uVar6 & 0xffffffe0;
                  local_a0 = &local_e4;
                  local_98 = &local_ec;
                  local_90 = &local_e8;
                  local_88 = &local_f0;
                  local_80 = &local_f4;
                  puVar36 = &local_124;
                  local_f4 = uVar5;
                  local_a8 = param_1;
                  cVar7 = FUN_180111890(local_c0,uVar1,uVar6,uVar19,puVar36,&local_a8);
                  if (cVar7 == '\0') {
                    lVar12 = lVar12 + *(longlong *)(param_1 + 0xb0);
                    lVar10 = (uVar16 % (ulonglong)uVar4) * *(longlong *)(param_1 + 0xb8) * 0x90d20;
                    iVar21 = *(int *)(lVar10 + 0x1c + lVar12);
                    *(int *)(lVar10 + 0x1c + lVar12) = iVar21 + 1;
                    if (iVar21 == 0) {
                      lVar12 = lVar12 + lVar10;
                      *(uint *)(lVar12 + 0x20) = param_5;
                      *(uint *)(lVar12 + 0x24) = uVar15;
                      *(undefined4 *)(lVar12 + 0x28) = uVar13;
                    }
                  }
                }
              }
            }
            else {
              uVar3 = *(ushort *)(lVar12 + 2);
              iVar8 = FUN_1801149a0(lVar12,param_5,uVar15);
              uVar37 = (undefined4)((ulonglong)puVar36 >> 0x20);
              if ((longlong)uVar1 <= (longlong)((longlong)iVar8 + (ulonglong)uVar3))
              goto LAB_18010d4d9;
            }
            lVar12 = (ulonglong)uVar14 + lVar22;
            lVar22 = lVar22 + -1;
          } while (0 < lVar12);
          uVar15 = uVar15 + 1;
        } while (uVar15 != local_100);
        param_5 = param_5 + 1;
      } while (param_5 != local_10c);
    }
  }
  return;
}

