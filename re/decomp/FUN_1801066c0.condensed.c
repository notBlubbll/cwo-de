// FUN_1801066c0 @ 1801066c0 size 2405
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1801066c0(longlong param_1,ulonglong param_2,uint param_3,int *param_4,longlong param_5,
                  int param_6,int param_7,uint param_8,int param_9)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [64];
  double dVar30;
  undefined1 auVar31 [16];
  double dVar32;
  undefined1 auVar33 [16];
  undefined1 in_ZMM8 [64];
  double dVar34;
  double dVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  longlong lVar43;
  undefined4 uVar44;
  undefined1 local_2a8 [16];
  longlong local_298;
  longlong local_290;
  undefined1 local_288 [16];
  longlong local_278;
  undefined1 local_270 [8];
  undefined1 local_268 [16];
  longlong local_258;
  undefined1 local_250 [8];
  undefined1 local_248 [16];
  longlong local_238;
  undefined1 local_230 [8];
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined1 local_208 [8];
  ulonglong local_200;
  ulonglong uStack_1f8;
  longlong local_1f0;
  undefined4 local_1e8;
  byte local_1e4;
  undefined4 local_1e0;
  undefined2 local_1dc;
  undefined1 local_1d8 [12];
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [12];
  undefined4 local_1bc;
  undefined1 local_1b8 [16];
  undefined1 local_1a8 [8];
  longlong local_1a0;
  ulonglong local_198;
  longlong local_190;
  undefined4 local_188;
  char local_184;
  undefined4 local_180;
  undefined2 local_17c;
  undefined1 auStack_178 [12];
  undefined4 local_16c;
  undefined1 auStack_168 [12];
  undefined4 local_15c;
  undefined1 local_158 [16];
  undefined1 local_148 [8];
  ulonglong local_140;
  ulonglong local_138;
  longlong local_130;
  undefined4 local_128;
  byte local_124;
  undefined4 local_120;
  undefined2 local_11c;
  undefined1 auStack_118 [12];
  undefined4 local_10c;
  undefined1 auStack_108 [12];
  undefined4 local_fc;
  undefined1 local_f8 [16];
  undefined1 local_c8 [16];
  
  local_c8 = in_ZMM8._0_16_;
  uVar2 = (param_9 + 0x53U >> 0x10 ^ param_9 + 0x53U ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  uVar2 = uVar2 >> 0xf ^ uVar2;
  if (*(char *)(param_5 + 0xf) == '\x1c') {
    iVar8 = 4;
    if (*(char *)(param_5 + 0x15) == '#') {
      uVar3 = param_6 - (uint)*(byte *)(param_5 + 0x16) & 7;
      iVar9 = param_6 - uVar3;
      iVar8 = param_7 - (param_7 - (uint)(*(byte *)(param_5 + 0x16) >> 3) & 7);
      uVar2 = iVar9 * 0x165667b1 + iVar8 * 0x27d4eb2f + 0x7e250778;
      uVar2 = (uVar2 >> 0xd ^ uVar2) * 0x4bf19f61;
      uVar2 = param_8 * 0x26b + (uVar2 >> 0x10 ^ uVar2);
      uVar2 = (uVar2 >> 0x10 ^ uVar2 ^ 0x3d) * 9;
      uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
      uVar2 = uVar2 >> 0xf ^ uVar2;
      if (param_6 != (uVar2 & 1) + iVar9 + 1) {
        return;
      }
      if (param_7 != iVar8 + 1 + (uint)((uVar2 >> 1 & 1) != 0)) {
        return;
      }
      uVar2 = (uint)(param_6 == (param_6 - uVar3) + 1) + (uint)(param_7 == iVar8 + 1) * 2;
      iVar8 = 1;
    }
  }
  else {
    iVar8 = 4;
  }
  bVar7 = (char)param_8 * '\x04';
  auVar29 = ZEXT1664((undefined1  [16])0x0);
  do {
    local_1e8 = 0;
    local_1e0 = 0x3f800000;
    local_1dc = 0xff00;
    local_1b8 = auVar29._0_16_;
    auStack_1c8 = auVar29._4_12_;
    local_1d8 = auVar29._0_12_;
    uStack_1cc = auVar29._12_4_;
    local_1bc = 1;
    local_208[0] = 0x5f;
    uVar3 = *(ushort *)(param_4 + 6) >> (bVar7 & 0x1f) & 0xf;
    if (3 < param_8) {
      uVar3 = 0;
    }
    local_1f0 = (ulonglong)(param_4[5] * param_8 + param_4[2] + uVar3 + 1) << 0x20;
    uVar3 = uVar2 & 2;
    iVar9 = 0xb;
    if (uVar3 == 0) {
      iVar9 = 4;
    }
    uStack_1f8 = (ulonglong)(uint)(iVar9 + param_4[1]) << 0x20 | 0x80000000;
    iVar9 = 0xb;
    if ((uVar2 & 1) == 0) {
      iVar9 = 4;
    }
    local_200 = (ulonglong)(uint)(iVar9 + *param_4) << 0x20 | 0x80000000;
    local_188 = 0;
    local_180 = 0x3f800000;
    local_17c = 0xff00;
    local_15c = 1;
    local_128 = 0;
    local_120 = 0x3f800000;
    local_11c = 0xff00;
    local_fc = 1;
    local_148[0] = 0x20;
    local_1a8[0] = 0x20;
    local_1a0 = ((ulonglong)(uVar2 & 1) << 0x22) + -0x200000000 + local_200;
    local_138 = ((ulonglong)(uVar3 >> 1) << 0x22) + -0x200000000 + uStack_1f8;
    local_184 = ((byte)uVar2 & 1) * '\x02' + '\x01';
    local_124 = (byte)uVar3 ^ 2;
    local_1e4 = (byte)param_9 & 1;
    local_198 = uStack_1f8;
    local_190 = local_1f0;
    auStack_178 = local_1d8;
    local_16c = uStack_1cc;
    auStack_168 = auStack_1c8;
    local_158 = local_1b8;
    local_140 = local_200;
    local_130 = local_1f0;
    auStack_118 = local_1d8;
    local_10c = uStack_1cc;
    auStack_108 = auStack_1c8;
    local_f8 = local_1b8;
    cVar1 = FUN_18010de10(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_208)
    ;
    if ((cVar1 != '\0') &&
       (cVar1 = FUN_18010de10(param_1,param_2 & 0xffffffff,param_3,param_4,param_5,param_6,param_7,
                              param_8,local_1a8), cVar1 != '\0')) {
      lVar43 = param_5;
      cVar1 = FUN_18010de10(param_1,param_2 & 0xffffffff,param_3,param_4,param_5,param_6,param_7,
                            param_8,local_148);
      uVar44 = (undefined4)((ulonglong)lVar43 >> 0x20);
      if (cVar1 != '\0') {
        FUN_180113c80(local_208,local_2a8);
        auVar36._8_8_ = uStack_1f8;
        auVar36._0_8_ = local_200;
        auVar38._8_8_ = local_1f0;
        auVar38._0_8_ = uStack_1f8;
        auVar14 = ZEXT416((uint)local_2a8._0_4_);
        auVar10 = ZEXT416((uint)local_2a8._4_4_);
        FUN_180113c80(local_1a8,local_2a8);
        auVar20 = vpinsrq_avx(auVar36,local_1a0,1);
        auVar36 = vinsertps_avx(auVar14,ZEXT416((uint)local_2a8._0_4_),0x10);
        auVar14 = vpinsrq_avx(auVar38,local_198,1);
        auVar38 = vinsertps_avx(auVar10,ZEXT416((uint)local_2a8._4_4_),0x10);
        FUN_180113c80(local_148,local_2a8);
        auVar10._8_8_ = 0;
        auVar10._0_8_ = local_140;
        auVar27._8_8_ = 0;
        auVar27._0_8_ = DAT_180502070;
        auVar10 = vunpcklps_avx(auVar10,auVar27);
        auVar16 = vsubpd_avx(auVar10,_DAT_180502080);
        auVar10 = vshufpd_avx(auVar16,auVar16,1);
        dVar30 = DAT_180502090 * (auVar10._0_8_ + auVar16._0_8_);
        auVar25._8_8_ = 0;
        auVar25._0_8_ = DAT_1804ff050 + (dVar30 - (double)(float)local_2a8._0_4_ * DAT_1804fb5c8);
        auVar10 = vroundsd_avx(auVar25,auVar25,9);
        local_298 = (longlong)auVar10._0_8_;
        auVar26._8_8_ = 0;
        auVar26._0_8_ = local_138;
        auVar10 = vunpcklps_avx(auVar26,auVar27);
        auVar16 = vsubpd_avx(auVar10,_DAT_180502080);
        auVar10 = vshufpd_avx(auVar16,auVar16,1);
        dVar32 = DAT_180502090 * (auVar10._0_8_ + auVar16._0_8_);
        auVar28._8_8_ = 0;
        auVar28._0_8_ = DAT_1804ff050 + (dVar32 - (double)(float)local_2a8._4_4_ * DAT_1804fb5c8);
        auVar16 = vroundsd_avx(auVar28,auVar28,9);
        auVar11._8_8_ = 0;
        auVar11._0_8_ = (double)(float)local_2a8._0_4_ * DAT_1804fb5c8 + dVar30 + DAT_180502098;
        auVar11 = vroundsd_avx(auVar11,auVar11,9);
        auVar12._8_8_ = 0;
        auVar12._0_8_ = (double)(float)local_2a8._4_4_ * DAT_1804fb5c8 + dVar32 + DAT_180502098;
        auVar10 = vroundsd_avx(auVar12,auVar12,9);
        local_290 = (longlong)auVar10._0_8_;
        auVar10 = vpblendd_avx2(auVar20,auVar29._0_16_,10);
        auVar31._8_8_ = DAT_180501b60;
        auVar31._0_8_ = DAT_180501b60;
        auVar10 = vpor_avx(auVar10,auVar31);
        auVar20 = vpsrlq_avx(auVar20,0x20);
        auVar33._8_8_ = DAT_1805020d0;
        auVar33._0_8_ = DAT_1805020d0;
        auVar20 = vpor_avx(auVar33,auVar20);
        auVar42._8_8_ = DAT_1805020d8;
        auVar42._0_8_ = DAT_1805020d8;
        auVar20 = vsubpd_avx(auVar20,auVar42);
        auVar41._0_8_ = DAT_180502090 * (auVar10._0_8_ + auVar20._0_8_);
        auVar41._8_8_ = DAT_180502090 * (auVar10._8_8_ + auVar20._8_8_);
        auVar36 = vcvtps2pd_avx(auVar36);
        auVar40._0_8_ = DAT_1804fb5c8 * auVar36._0_8_;
        auVar40._8_8_ = DAT_1804fb5c8 * auVar36._8_8_;
        auVar36 = vsubpd_avx(auVar41,auVar40);
        auVar20._0_8_ = auVar36._0_8_ + DAT_1804ff050;
        auVar20._8_8_ = auVar36._8_8_ + DAT_1804ff050;
        auVar36 = vroundpd_avx(auVar20,9);
        auVar20 = vshufpd_avx(auVar36,auVar36,1);
        auVar13._8_8_ = 0;
        auVar13._0_8_ = (longlong)auVar20._0_8_;
        auVar21._8_8_ = 0;
        auVar21._0_8_ = (longlong)auVar36._0_8_;
        local_2a8 = vpunpcklqdq_avx(auVar21,auVar13);
        dVar30 = DAT_180502090;
        dVar32 = DAT_180502090;
        dVar34 = DAT_1804fb5c8;
        dVar35 = DAT_1804fb5c8;
        uVar4 = thunk_FUN_1804f0270(local_2a8,&local_290);
        auVar36 = vpblendd_avx2(auVar14,auVar29._0_16_,10);
        auVar36 = vpor_avx(auVar36,auVar31);
        auVar20 = vpsrlq_avx(auVar14,0x20);
        auVar20 = vpor_avx(auVar33,auVar20);
        auVar20 = vsubpd_avx(auVar20,auVar42);
        auVar39._0_8_ = dVar30 * (auVar36._0_8_ + auVar20._0_8_);
        auVar39._8_8_ = dVar32 * (auVar36._8_8_ + auVar20._8_8_);
        auVar36 = vcvtps2pd_avx(auVar38);
        auVar37._0_8_ = dVar34 * auVar36._0_8_;
        auVar37._8_8_ = dVar35 * auVar36._8_8_;
        auVar36 = vsubpd_avx(auVar39,auVar37);
        auVar14._0_8_ = auVar36._0_8_ + _DAT_1805020b0;
        auVar14._8_8_ = auVar36._8_8_ + _UNK_1805020b8;
        auVar36 = vroundpd_avx(auVar14,9);
        auVar38 = vshufpd_avx(auVar36,auVar36,1);
        auVar15._8_8_ = 0;
        auVar15._0_8_ = (longlong)auVar38._0_8_;
        auVar22._8_8_ = 0;
        auVar22._0_8_ = (longlong)auVar36._0_8_;
        local_248 = vpunpcklqdq_avx(auVar22,auVar15);
        local_238 = (longlong)auVar16._0_8_;
        uVar5 = thunk_FUN_1804f0270(local_248,local_230);
        auVar16._0_8_ = auVar40._0_8_ + auVar41._0_8_ + DAT_180502098;
        auVar16._8_8_ = auVar40._8_8_ + auVar41._8_8_ + DAT_180502098;
        auVar36 = vroundpd_avx(auVar16,9);
        auVar38 = vshufpd_avx(auVar36,auVar36,1);
        auVar17._8_8_ = 0;
        auVar17._0_8_ = (longlong)auVar38._0_8_;
        auVar23._8_8_ = 0;
        auVar23._0_8_ = (longlong)auVar36._0_8_;
        local_268 = vpunpcklqdq_avx(auVar23,auVar17);
        dVar30 = DAT_180502098;
        dVar32 = DAT_180502098;
        local_258 = (longlong)auVar11._0_8_;
        uVar6 = thunk_FUN_1804f07a0(local_268,local_250);
        auVar18._0_8_ = auVar37._0_8_ + auVar39._0_8_ + dVar30;
        auVar18._8_8_ = auVar37._8_8_ + auVar39._8_8_ + dVar32;
        auVar36 = vroundpd_avx(auVar18,9);
        auVar38 = vshufpd_avx(auVar36,auVar36,1);
        auVar19._8_8_ = 0;
        auVar19._0_8_ = (longlong)auVar38._0_8_;
        auVar24._8_8_ = 0;
        auVar24._0_8_ = (longlong)auVar36._0_8_;
        local_288 = vpunpcklqdq_avx(auVar24,auVar19);
        local_278 = local_290;
        local_210 = thunk_FUN_1804f07a0(local_288,local_270);
        uVar3 = *(ushort *)(param_4 + 6) >> (bVar7 & 0x1f) & 0xf;
        if (3 < param_8) {
          uVar3 = 0;
        }
        local_228 = uVar4;
        local_220 = uVar5;
        local_218 = uVar6;
        cVar1 = FUN_180106360(param_1,param_2 & 0xffffffff,param_3,&local_228,
                              CONCAT44(uVar44,uVar3 + param_4[5] * param_8 + param_4[2]),4);
        if (cVar1 != '\0') {
          if (*(longlong *)
               (((ulonglong)param_3 % (ulonglong)*(uint *)(param_1 + 4)) *
                *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x8b058 +
               ((param_2 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
               *(longlong *)(param_1 + 0xb0)) - 0x7eU < 3) {
            return;
          }
          FUN_1800e46d0(param_1,param_2 & 0xffffffff,param_3,local_208);
          FUN_1800e46d0(param_1,param_2 & 0xffffffff,param_3,local_1a8);
          FUN_1800e46d0(param_1,param_2 & 0xffffffff,param_3,local_148);
          return;
        }
      }
    }
    uVar2 = uVar2 + 1;
    iVar8 = iVar8 + -1;
    param_2 = param_2 & 0xffffffff;
    if (iVar8 == 0) {
      return;
    }
  } while( true );
}


