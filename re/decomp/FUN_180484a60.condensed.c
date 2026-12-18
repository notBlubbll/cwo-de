// FUN_180484a60 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), decompiled 2026-12-03 via DecompCreate.java
INFO  DecompCreate.java> === FUN_180484a60 @ 180484a60  (size 1294) === (GhidraScript)  
INFO  DecompCreate.java> 
void FUN_180484a60(int param_1,uint param_2,ulonglong *param_3,ulonglong *param_4,float param_5,
                  float param_6)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  uVar2 = (param_2 >> 0x10 ^ param_2 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  uVar2 = (uVar2 >> 0xf ^ uVar2) + param_1;
  uVar2 = (uVar2 >> 0x10 ^ uVar2 ^ 0x3d) * 9;
  uVar3 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  uVar3 = uVar3 >> 0xf ^ uVar3;
  uVar2 = (uVar3 + 2 >> 0x10 ^ uVar3 + 2 ^ 0x3d) * 9;
  uVar4 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  uVar4 = uVar4 >> 0xf ^ uVar4;
  uVar2 = (uVar3 + 1 >> 0x10 ^ uVar3 + 1 ^ 0x3d) * 9;
  uVar5 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  uVar2 = (uVar3 >> 0x10 ^ uVar3 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  auVar8 = vpinsrb_avx(ZEXT416((uVar2 >> 0xf ^ uVar2) % 10),
                       (uint)(byte)((char)((uVar5 >> 0xf ^ uVar5) % 0x32) + 100),1);
  auVar8 = vpmovzxbd_avx(auVar8);
  auVar8 = vcvtdq2ps_avx(auVar8);
  uVar1 = vmovlps_avx(auVar8);
  *param_3 = uVar1;
  *(float *)(param_3 + 1) = (float)(byte)((char)uVar4 + (char)(uVar4 / 0x50) * -0x50 + 0x32);
  uVar2 = (uVar3 + 5 >> 0x10 ^ uVar3 + 5 ^ 0x3d) * 9;
  uVar4 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  uVar4 = uVar4 >> 0xf ^ uVar4;
  uVar2 = (uVar3 + 4 >> 0x10 ^ uVar3 + 4 ^ 0x3d) * 9;
  uVar5 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  uVar2 = (uVar3 + 3 >> 0x10 ^ uVar3 + 3 ^ 0x3d) * 9;
  uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
  auVar8 = vpinsrb_avx(ZEXT416((uVar2 >> 0xf ^ uVar2) % 10),
                       (uint)(byte)((char)((uVar5 >> 0xf ^ uVar5) % 0x32) + 100),1);
  auVar8 = vpmovzxbd_avx(auVar8);
  auVar8 = vcvtdq2ps_avx(auVar8);
  uVar1 = vmovlps_avx(auVar8);
  *param_4 = uVar1;
  *(float *)(param_4 + 1) = (float)(byte)((char)uVar4 + (char)(uVar4 / 0x50) * -0x50 + 0x32);
  uVar2 = uVar3 + 6;
  if (DAT_1804fe604 < param_5) {
    uVar2 = (uVar2 >> 0x10 ^ uVar2 ^ 0x3d) * 9;
    uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
    uVar1 = *param_3;
    auVar13._8_8_ = 0;
    auVar13._0_8_ = uVar1;
    auVar8._4_4_ = DAT_1804fe704;
    auVar8._0_4_ = DAT_1804fe704;
    auVar8._8_4_ = DAT_1804fe704;
    auVar8._12_4_ = DAT_1804fe704;
    auVar8 = vsubps_avx(auVar8,auVar13);
    auVar14._0_4_ = (float)uVar1 + param_5 * auVar8._0_4_;
    auVar14._4_4_ = (float)(uVar1 >> 0x20) + param_5 * auVar8._4_4_;
    auVar14._8_4_ = param_5 * auVar8._8_4_ + 0.0;
    auVar14._12_4_ = param_5 * auVar8._12_4_ + 0.0;
    uVar1 = vmovlps_avx(auVar14);
    *param_3 = uVar1;
    *(float *)(param_3 + 1) =
         *(float *)(param_3 + 1) +
         param_5 * ((float)((uVar2 >> 0xf ^ uVar2) % 0x50 + 0x8c) - *(float *)(param_3 + 1));
    uVar2 = uVar3 + 8;
    uVar3 = (uVar3 + 7 >> 0x10 ^ uVar3 + 7 ^ 0x3d) * 9;
    uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
    uVar3 = uVar3 >> 0xf ^ uVar3;
    uVar1 = *param_4;
    auVar12._8_8_ = 0;
    auVar12._0_8_ = uVar1;
    auVar15._4_4_ = DAT_1804fe618;
    auVar15._0_4_ = DAT_1804fe618;
    auVar15._8_4_ = DAT_1804fe618;
    auVar15._12_4_ = DAT_1804fe618;
    auVar8 = vsubps_avx(auVar15,auVar12);
    auVar9._0_4_ = (float)uVar1 + param_5 * auVar8._0_4_;
    auVar9._4_4_ = (float)(uVar1 >> 0x20) + param_5 * auVar8._4_4_;
    auVar9._8_4_ = param_5 * auVar8._8_4_ + 0.0;
    auVar9._12_4_ = param_5 * auVar8._12_4_ + 0.0;
    uVar1 = vmovlps_avx(auVar9);
    *param_4 = uVar1;
    *(float *)(param_4 + 1) =
         *(float *)(param_4 + 1) +
         param_5 * ((float)(int)((uVar3 / 0x1e) * -0x1f + uVar3 / 0x1e + uVar3 + 0x3c) -
                   *(float *)(param_4 + 1));
  }
  if (DAT_1804fe5fc < param_6) {
    uVar3 = (uVar2 + 1 >> 0x10 ^ uVar2 + 1 ^ 0x3d) * 9;
    uVar4 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
    uVar3 = (uVar2 >> 0x10 ^ uVar2 ^ 0x3d) * 9;
    uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
    uVar1 = *param_3;
    auVar16._8_8_ = 0;
    auVar16._0_8_ = uVar1;
    auVar6._0_12_ = ZEXT812(0);
    auVar6._12_4_ = 0;
    auVar8 = vblendps_avx(auVar6,ZEXT416((uint)(float)((uVar3 >> 0xf ^ uVar3) % 0x37 + 200)),1);
    auVar8 = vsubps_avx(auVar8,auVar16);
    auVar10._0_4_ = (float)uVar1 + param_6 * auVar8._0_4_;
    auVar10._4_4_ = (float)(uVar1 >> 0x20) + param_6 * auVar8._4_4_;
    auVar10._8_4_ = param_6 * auVar8._8_4_ + 0.0;
    auVar10._12_4_ = param_6 * auVar8._12_4_ + 0.0;
    uVar1 = vmovlps_avx(auVar10);
    *param_3 = uVar1;
    *(float *)(param_3 + 1) =
         *(float *)(param_3 + 1) +
         param_6 * ((float)((uVar4 >> 0xf ^ uVar4) % 200) - *(float *)(param_3 + 1));
    uVar3 = (uVar2 + 3 >> 0x10 ^ uVar2 + 3 ^ 0x3d) * 9;
    uVar3 = (uVar3 >> 4 ^ uVar3) * 0x27d4eb2d;
    uVar2 = (uVar2 + 2 >> 0x10 ^ uVar2 + 2 ^ 0x3d) * 9;
    uVar2 = (uVar2 >> 4 ^ uVar2) * 0x27d4eb2d;
    uVar1 = *param_4;
    auVar11._8_8_ = 0;
    auVar11._0_8_ = uVar1;
    auVar17._4_4_ = DAT_1804fe704;
    auVar17._0_4_ = DAT_1804fe704;
    auVar17._8_4_ = DAT_1804fe704;
    auVar17._12_4_ = DAT_1804fe704;
    auVar8 = vinsertps_avx(auVar17,ZEXT416((uint)(float)((uVar2 >> 0xf ^ uVar2) % 0x32 + 100)),0x10)
    ;
    auVar8 = vsubps_avx(auVar8,auVar11);
    auVar7._0_4_ = (float)uVar1 + param_6 * auVar8._0_4_;
    auVar7._4_4_ = (float)(uVar1 >> 0x20) + param_6 * auVar8._4_4_;
    auVar7._8_4_ = param_6 * auVar8._8_4_ + 0.0;
    auVar7._12_4_ = param_6 * auVar8._12_4_ + 0.0;
    uVar1 = vmovlps_avx(auVar7);
    *param_4 = uVar1;
    *(float *)(param_4 + 1) =
         *(float *)(param_4 + 1) +
         param_6 * ((float)((uVar3 >> 0xf ^ uVar3) % 0x37 + 200) - *(float *)(param_4 + 1));
  }
  return;
}

