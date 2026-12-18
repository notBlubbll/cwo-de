// FUN_180110440 @ 180110440 size 1096
void FUN_180110440(longlong param_1,int param_2,int param_3,uint *param_4,uint param_5,uint param_6,
                  uint param_7,int param_8,int param_9,int param_10)

{
  ulonglong uVar1;
  undefined1 uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  longlong lVar13;
  ulonglong uVar14;
  uint uVar15;
  ulonglong uVar16;
  longlong lVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar24;
  undefined1 auVar25 [16];
  float fVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [64];
  undefined1 auVar29 [16];
  undefined1 auVar30 [64];
  undefined1 local_11c;
  undefined1 local_11b;
  undefined1 local_11a;
  undefined1 local_119;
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
  uint local_e0;
  uint local_dc;
  uint *local_d8;
  ulonglong local_d0;
  ulonglong local_c8;
  ulonglong local_c0;
  longlong local_b8;
  uint *local_b0;
  longlong local_a8;
  uint *local_a0;
  uint *local_98;
  uint *local_90;
  uint *local_88;
  uint *local_80;
  
  local_10c = param_8 + param_5;
  if (param_5 < local_10c) {
    local_100 = param_9 + param_6;
    if (param_7 < param_10 + param_7 && param_6 < local_100) {
      local_d8 = param_4 + 1;
      local_b0 = param_4 + 5;
      local_c8 = (ulonglong)(uint)(param_2 * 0x20);
      local_c0 = (ulonglong)(uint)(param_3 * 0x20);
      local_104 = param_2 * 0x20 + 0x20;
      local_108 = param_3 * 0x20 + 0x20;
      local_b8 = param_1 + 0x10;
      local_d0 = (ulonglong)param_7;
      auVar28 = ZEXT464(DAT_1804fef74);
      auVar30 = ZEXT1664(ZEXT816(0) << 0x40);
      fVar26 = DAT_1804fb6e8;
      do {
        local_f4 = param_5 >> 5;
        local_fc = param_5 & 0xffffffe0;
        uVar15 = param_6;
        do {
          bVar18 = param_5 < local_104;
          bVar19 = (uint)local_c8 <= param_5;
          bVar20 = (uint)local_c0 <= uVar15;
          bVar21 = uVar15 < local_108;
          local_f0 = uVar15 >> 5;
          local_f8 = uVar15 & 0xffffffe0;
          uVar14 = local_d0;
          do {
            lVar17 = *(longlong *)(param_4 + 0xc);
            if ((lVar17 == 0) ||
               (uVar3 = *(ushort *)(lVar17 + 2), iVar10 = FUN_180117650(lVar17,param_5,uVar15),
               (longlong)uVar14 <= (longlong)((longlong)iVar10 + (ulonglong)uVar3))) {
              uVar2 = (undefined1)param_4[10];
              uVar4 = *param_4;
              uVar5 = param_4[4];
              iVar10 = (int)uVar14;
              puVar12 = local_d8;
              if ((uVar5 != uVar4) && ((uVar4 < uVar14 && (puVar12 = local_b0, uVar14 < uVar5)))) {
                fVar24 = (float)(iVar10 - uVar4) / (float)(uVar5 - uVar4);
                auVar22._8_8_ = 0;
                auVar22._0_8_ = *(ulonglong *)(param_4 + 5);
                uVar1 = *(ulonglong *)(param_4 + 1);
                auVar25._8_8_ = 0;
                auVar25._0_8_ = uVar1;
                auVar22 = vsubps_avx(auVar22,auVar25);
                auVar23._0_4_ = (float)uVar1 + fVar24 * auVar22._0_4_;
                auVar23._4_4_ = (float)(uVar1 >> 0x20) + fVar24 * auVar22._4_4_;
                auVar23._8_4_ = fVar24 * auVar22._8_4_ + 0.0;
                auVar23._12_4_ = fVar24 * auVar22._12_4_ + 0.0;
                local_a8 = vmovlps_avx(auVar23);
                local_a0 = (uint *)CONCAT44(local_a0._4_4_,
                                            (float)param_4[3] +
                                            fVar24 * ((float)param_4[7] - (float)param_4[3]));
                puVar12 = (uint *)&local_a8;
              }
              FUN_180117ad0(&local_118,param_4,param_5,uVar15,uVar14 & 0xffffffff,puVar12);
              auVar27 = auVar28._0_16_;
              auVar23 = vminss_avx(auVar27,ZEXT416((uint)(fVar26 * local_118)));
              auVar29 = auVar30._0_16_;
              auVar22 = vcmpss_avx(ZEXT416((uint)(fVar26 * local_118)),auVar29,1);
              auVar22 = vandnps_avx(auVar22,auVar23);
              auVar25 = vminss_avx(auVar27,ZEXT416((uint)(fVar26 * local_114)));
              auVar23 = vcmpss_avx(ZEXT416((uint)(fVar26 * local_114)),auVar29,1);
              auVar23 = vandnps_avx(auVar23,auVar25);
              auVar27 = vminss_avx(auVar27,ZEXT416((uint)(fVar26 * local_110)));
              auVar25 = vcmpss_avx(ZEXT416((uint)(fVar26 * local_110)),auVar29,1);
              auVar25 = vandnps_avx(auVar25,auVar27);
              local_11c = (undefined1)(int)auVar22._0_4_;
              local_11b = (undefined1)(int)auVar23._0_4_;
              local_11a = (undefined1)(int)auVar25._0_4_;
              local_119 = uVar2;
              if ((bVar20 && bVar19) && (bVar21 && bVar18)) {
                uVar4 = *(uint *)(param_1 + 4);
                uVar1 = (ulonglong)local_f0;
                lVar17 = ((ulonglong)local_f4 % (ulonglong)uVar4) * 0x90d20;
                uVar5 = *(uint *)(*(longlong *)(param_1 + 0xb8) * (uVar1 % (ulonglong)uVar4) *
                                  0x90d20 + 0x18 + *(longlong *)(param_1 + 0xb0) + lVar17);
                uVar16 = uVar14 - uVar5;
                if (((uVar5 <= uVar14) &&
                    (uVar11 = *(int *)(param_1 + 8) << 5, iVar10 - uVar5 < uVar11)) &&
                   (uVar16 < uVar11)) {
                  uVar7 = (ulonglong)param_5 % (ulonglong)(uVar4 << 5);
                  uVar8 = (ulonglong)uVar15 % (ulonglong)(uVar4 << 5);
                  local_dc = local_fc;
                  local_e0 = local_f8;
                  local_e4 = (uint)uVar7 & 0xffffffe0;
                  local_e8 = (uint)uVar8 & 0xffffffe0;
                  local_a0 = &local_dc;
                  local_98 = &local_e4;
                  local_90 = &local_e0;
                  local_88 = &local_e8;
                  local_80 = &local_ec;
                  local_ec = uVar5;
                  local_a8 = param_1;
                  cVar9 = FUN_180114510(local_b8,uVar7,uVar8,uVar16,&local_11c,&local_a8);
                  if (cVar9 == '\0') {
                    lVar17 = lVar17 + *(longlong *)(param_1 + 0xb0);
                    lVar13 = (uVar1 % (ulonglong)uVar4) * *(longlong *)(param_1 + 0xb8) * 0x90d20;
                    iVar6 = *(int *)(lVar13 + 0x1c + lVar17);
                    *(int *)(lVar13 + 0x1c + lVar17) = iVar6 + 1;
                    if (iVar6 == 0) {
                      lVar17 = lVar17 + lVar13;
                      *(uint *)(lVar17 + 0x20) = param_5;
                      *(uint *)(lVar17 + 0x24) = uVar15;
                      *(int *)(lVar17 + 0x28) = iVar10;
                    }
                  }
                }
              }
            }
            uVar14 = uVar14 + 1;
          } while (param_10 + param_7 != uVar14);
          uVar15 = uVar15 + 1;
        } while (uVar15 != local_100);
        param_5 = param_5 + 1;
      } while (param_5 != local_10c);
    }
  }
  return;
}
