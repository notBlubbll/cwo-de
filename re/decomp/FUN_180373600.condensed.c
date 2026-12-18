// FUN_180373600 @ 180373600 size 1486
// from cwo-tgen-road-network-decompile-2026-12-02 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
 (GhidraScript)  
INFO  DecompTargets.java> 
void FUN_180373600(longlong param_1,ulonglong param_2,uint param_3,float *param_4)

{
  char cVar1;
  float fVar2;
  float fVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  bool bVar18;
  float fVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [64];
  float fVar24;
  undefined8 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  undefined1 in_ZMM6 [64];
  undefined1 in_ZMM7 [64];
  undefined1 in_ZMM9 [64];
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  longlong local_130;
  longlong local_128;
  ulonglong local_120;
  ulonglong local_118;
  longlong local_110;
  longlong local_108;
  ulonglong local_100;
  ulonglong local_f8;
  ulonglong local_f0;
  undefined1 local_e8 [16];
  undefined1 local_d8 [16];
  undefined1 local_b8 [16];
  
  local_b8 = in_ZMM9._0_16_;
  local_d8 = in_ZMM7._0_16_;
  local_e8 = in_ZMM6._0_16_;
  uVar14 = (ulonglong)param_3;
  lVar10 = (longlong)(DAT_1804e4dc4 * *param_4) + (param_2 << 0x20);
  local_f0 = lVar10 - 0x1000000000;
  uVar11 = lVar10 + 0x1000000000;
  local_f8 = uVar11 >> 0x24;
  uVar25 = 0;
  local_130 = param_1;
  if (local_f0 >> 0x24 <= local_f8) {
    lVar10 = (longlong)(DAT_1804e4dc4 * param_4[1]) + (uVar14 << 0x20);
    uVar12 = lVar10 - 0x1000000000;
    uVar4 = uVar12 >> 0x24;
    uVar13 = lVar10 + 0x1000000000;
    if ((uint)(uVar12 >> 0x24) <= (uint)(uVar13 >> 0x24)) {
      local_108 = ((uVar13 >> 0x24) - uVar4) + 1;
      local_110 = uVar4 << 6;
      local_100 = uVar4 << 0x24;
      fVar28 = 0.0;
      fVar32 = 0.0;
      fVar19 = 0.0;
      local_150 = 0.0;
      local_154 = 0.0;
      fVar30 = 0.0;
      fVar33 = 0.0;
      local_134 = 0.0;
      local_138 = 0.0;
      fVar24 = 0.0;
      fVar34 = 0.0;
      fVar31 = 0.0;
      local_13c = 0.0;
      local_140 = 0.0;
      local_144 = 0.0;
      local_148 = 0.0;
      local_14c = 0.0;
      fVar27 = 0.0;
      auVar23 = ZEXT1264(ZEXT812(0));
      fVar26 = 0.0;
      uVar4 = local_f0 >> 0x24;
      do {
        uVar16 = uVar4 << 0x24;
        uVar5 = local_f0;
        if (local_f0 < uVar16) {
          uVar5 = uVar16;
        }
        uVar17 = uVar16 + 0x1000000000;
        if (uVar11 < uVar16 + 0x1000000000) {
          uVar17 = uVar11;
        }
        if (uVar5 <= uVar17 && uVar17 - uVar5 != 0) {
          uVar16 = local_100;
          lVar10 = local_110;
          lVar15 = local_108;
          do {
            uVar7 = uVar12;
            if (uVar12 < uVar16) {
              uVar7 = uVar16;
            }
            uVar16 = uVar16 + 0x1000000000;
            uVar6 = uVar16;
            if (uVar13 < uVar16) {
              uVar6 = uVar13;
            }
            if (uVar7 <= uVar6 && uVar6 - uVar7 != 0) {
              auVar20._8_8_ = 0;
              auVar20._0_8_ = uVar6 - uVar7;
              auVar29._8_8_ = 0;
              auVar29._0_8_ = uVar17 - uVar5;
              uVar7 = (ulonglong)((uint)lVar10 & 0xfc0 | (uint)uVar4 & 0x3f);
              fVar3 = DAT_1804e7bd8 *
                      (float)(SUB168(auVar20 * auVar29,8) << 0x20 |
                             SUB168(auVar20 * auVar29,0) >> 0x20) * DAT_1804e44c0;
              fVar3 = fVar3 * fVar3;
              uVar8 = (uint)*(byte *)(param_1 + 0x18 + uVar7 * 0x18);
              if (uVar8 - 1 < 4) {
                lVar9 = uVar7 * 0x18 + param_1 + 6;
                switch(uVar8) {
                case 1:
                  if (*(char *)(lVar9 + 0x13) == '\x01') {
                    local_140 = fVar3 + local_140;
                  }
                  fVar28 = fVar3 + fVar28;
                  fVar30 = fVar30 + fVar3 * (float)(int)*(char *)(lVar9 + 10);
                  fVar24 = fVar24 + fVar3;
                  break;
                case 2:
                  if (*(char *)(lVar9 + 0x13) == '\x01') {
                    local_144 = fVar3 + local_144;
                  }
                  fVar32 = fVar32 + fVar3;
                  fVar33 = fVar33 + fVar3 * (float)(int)*(char *)(lVar9 + 10);
                  fVar34 = fVar34 + fVar3;
                  break;
                case 3:
                  if (*(char *)(lVar9 + 0x13) == '\x01') {
                    local_148 = fVar3 + local_148;
                  }
                  local_150 = local_150 + fVar3;
                  local_134 = local_134 + fVar3 * (float)(int)*(char *)(lVar9 + 10);
                  fVar31 = fVar31 + fVar3;
                  break;
                case 4:
                  if (*(char *)(lVar9 + 0x13) == '\x01') {
                    local_14c = fVar3 + local_14c;
                  }
                  local_154 = local_154 + fVar3;
                  local_138 = local_138 + fVar3 * (float)(int)*(char *)(lVar9 + 10);
                  local_13c = fVar3 + local_13c;
                }
              }
              cVar1 = *(char *)(param_1 + 0x13 + uVar7 * 0x18);
              fVar2 = auVar23._0_4_ + fVar3;
              auVar20 = ZEXT416((uint)fVar2);
              if (4 < (byte)(cVar1 - 5U)) {
                auVar20 = auVar23._0_16_;
              }
              auVar29 = ZEXT416((uint)fVar2);
              if (cVar1 != '\x01') {
                auVar29 = auVar20;
              }
              fVar27 = fVar27 + fVar3;
              fVar19 = fVar3 * (float)*(ushort *)(param_1 + 6 + uVar7 * 0x18) + fVar19;
              fVar26 = (float)*(byte *)(param_1 + 0x12 + uVar7 * 0x18) * fVar3 + fVar26;
              auVar23 = ZEXT1664(auVar29);
            }
            lVar10 = lVar10 + 0x40;
            lVar15 = lVar15 + -1;
          } while (lVar15 != 0);
        }
        bVar18 = uVar4 != local_f8;
        uVar4 = uVar4 + 1;
      } while (bVar18);
      uVar25 = 0;
      local_128 = param_1;
      local_120 = param_2;
      local_118 = uVar14;
      if (0.0 < fVar27) {
        fVar19 = fVar19 / fVar27 + fVar26 / fVar27;
        auVar20 = ZEXT416((uint)local_140);
        if ((0.0 < fVar28) && (fVar24 = fVar24 / fVar27, DAT_1804e16e8 < fVar24)) {
LAB_180373aeb:
          auVar29 = vminss_avx(ZEXT416((uint)((fVar24 + DAT_1804e4520) * DAT_1804e4530)),
                               ZEXT416((uint)DAT_1804e1290));
          fVar19 = fVar19 + (fVar30 * (auVar29._0_4_ * DAT_1804e4580 + DAT_1804e4510)) / fVar28;
          auVar21._0_4_ = auVar20._0_4_ / fVar28;
          auVar21._4_12_ = auVar20._4_12_;
          auVar20 = vcmpss_avx(ZEXT416((uint)DAT_1804e16e8),auVar21,1);
          auVar20 = vblendvps_avx(ZEXT416((uint)fVar19),ZEXT416((uint)(fVar19 + DAT_1804e1290)),
                                  auVar20);
          FUN_180373c00(param_2 & 0xffffffff,uVar14,auVar20._0_8_,&local_130);
          return;
        }
        if (0.0 < fVar32) {
          fVar24 = fVar34 / fVar27;
          auVar20 = ZEXT416((uint)local_144);
          fVar28 = fVar32;
          fVar30 = fVar33;
          if (DAT_1804e16e8 < fVar24) goto LAB_180373aeb;
        }
        if (0.0 < local_150) {
          fVar24 = fVar31 / fVar27;
          auVar20 = ZEXT416((uint)local_148);
          fVar28 = local_150;
          fVar30 = local_134;
          if (DAT_1804e16e8 < fVar24) goto LAB_180373aeb;
        }
        if (0.0 < local_154) {
          fVar24 = local_13c / fVar27;
          auVar20 = ZEXT416((uint)local_14c);
          fVar28 = local_154;
          fVar30 = local_138;
          if (DAT_1804e16e8 < fVar24) goto LAB_180373aeb;
        }
        auVar22._0_4_ = auVar23._0_4_ / fVar27;
        auVar22._4_12_ = auVar23._4_12_;
        auVar20 = vcmpss_avx(ZEXT416((uint)DAT_1804e16e8),auVar22,1);
        auVar20 = vblendvps_avx(ZEXT416((uint)fVar19),ZEXT416((uint)(fVar19 + DAT_1804e1290)),
                                auVar20);
        uVar25 = auVar20._0_8_;
      }
    }
  }
  FUN_180373c00(param_2 & 0xffffffff,uVar14,uVar25,&local_130);
  return;
}

 (GhidraScript)  
