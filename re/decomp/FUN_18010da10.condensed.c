// FUN_18010da10 @ 18010da10 size 1013
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_18010da10(longlong param_1,ulonglong param_2,ulonglong param_3,longlong param_4,
                  longlong param_5,uint param_6,uint param_7,uint param_8,undefined8 *param_9)

{
  ulonglong uVar1;
  double dVar2;
  double dVar3;
  char cVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  longlong lVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined8 *puVar16;
  longlong local_f8;
  longlong local_f0;
  longlong local_e8;
  longlong local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  ulonglong uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uVar17;
  
  lVar13 = param_5;
  cVar4 = FUN_18010de10(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  if (cVar4 != '\0') {
    uVar14 = CONCAT44((int)((ulonglong)lVar13 >> 0x20),param_8);
    puVar16 = param_9;
    cVar4 = FUN_18010e190(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,param_4,uVar14,param_9);
    uVar17 = (undefined4)((ulonglong)puVar16 >> 0x20);
    uVar15 = (undefined4)((ulonglong)uVar14 >> 0x20);
    if (cVar4 != '\0') {
      FUN_180113c80(param_9,&local_d8);
      auVar6._8_8_ = 0;
      auVar6._0_8_ = param_9[1];
      auVar8._8_8_ = 0;
      auVar8._0_8_ = DAT_180502070;
      auVar6 = vunpcklps_avx(auVar6,auVar8);
      auVar9 = vsubpd_avx(auVar6,_DAT_180502080);
      auVar6 = vshufpd_avx(auVar9,auVar9,1);
      dVar2 = (auVar6._0_8_ + auVar9._0_8_) * DAT_180502090;
      auVar12._8_8_ = 0;
      auVar12._0_8_ = param_9[2];
      auVar6 = vunpcklps_avx(auVar12,auVar8);
      auVar9 = vsubpd_avx(auVar6,_DAT_180502080);
      auVar6 = vshufpd_avx(auVar9,auVar9,1);
      dVar3 = (auVar6._0_8_ + auVar9._0_8_) * DAT_180502090;
      auVar9._8_8_ = 0;
      auVar9._0_8_ = (double)(float)local_d8 * DAT_1804fb5c8 + dVar2 + DAT_180502098;
      auVar6 = vroundsd_avx(auVar9,auVar9,9);
      local_e8 = (longlong)auVar6._0_8_;
      auVar10._8_8_ = 0;
      auVar10._0_8_ = (double)local_d8._4_4_ * DAT_1804fb5c8 + dVar3 + DAT_180502098;
      auVar6 = vroundsd_avx(auVar10,auVar10,9);
      lVar13 = *(longlong *)
                (&DAT_1805015d0 + (ulonglong)(*(byte *)((longlong)param_9 + 0x24) & 3) * 8);
      if ((int)lVar13 < 1) {
        auVar11._8_8_ = 0;
        auVar11._0_8_ = (dVar2 - (double)(float)local_d8 * DAT_1804fb5c8) + DAT_1804ff050;
        auVar9 = vroundsd_avx(auVar11,auVar11,9);
        local_f8 = (longlong)auVar9._0_8_;
        if ((int)lVar13 < 0) {
          local_e8 = local_f8 + -1;
          local_f8 = local_f8 + -2;
        }
      }
      else {
        local_f8 = local_e8 + 1;
        local_e8 = local_e8 + 2;
      }
      local_e0 = (longlong)auVar6._0_8_;
      if ((int)((ulonglong)lVar13 >> 0x20) < 1) {
        auVar7._8_8_ = 0;
        auVar7._0_8_ = (dVar3 - (double)local_d8._4_4_ * DAT_1804fb5c8) + DAT_1804ff050;
        auVar6 = vroundsd_avx(auVar7,auVar7,9);
        local_f0 = (longlong)auVar6._0_8_;
        if (lVar13 < 0) {
          local_e0 = local_f0 + -1;
          local_f0 = local_f0 + -2;
        }
      }
      else {
        local_f0 = local_e0 + 1;
        local_e0 = local_e0 + 2;
      }
      uVar5 = *(ushort *)(param_4 + 0x18) >> ((char)param_8 * '\x04' & 0x1fU) & 0xf;
      if (3 < param_8) {
        uVar5 = 0;
      }
      cVar4 = FUN_180106360(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_f8,
                            CONCAT44(uVar15,uVar5 + *(int *)(param_4 + 0x14) * param_8 +
                                                    *(int *)(param_4 + 8)),CONCAT44(uVar17,4));
      if (cVar4 == '\0') {
        return false;
      }
      uVar1 = *(ulonglong *)
               (((param_3 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) *
                *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x8b058 +
               ((param_2 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
               *(longlong *)(param_1 + 0xb0));
      local_d8 = *param_9;
      uStack_d0 = param_9[1];
      uStack_c8 = param_9[2];
      uStack_c0 = param_9[3];
      local_b8 = param_9[4];
      uStack_b0 = param_9[5];
      uStack_a8 = param_9[6];
      uStack_a0 = param_9[7];
      local_98 = param_9[8];
      uStack_90 = param_9[9];
      uStack_88 = param_9[10];
      uStack_80 = param_9[0xb];
      if ((char)local_d8 == 'r') {
        uVar5 = ((uint)*(byte *)(param_5 + 0xb) * 0x23d8 + (param_7 >> 6)) * 0x27d4eb2f +
                ((uint)*(byte *)(param_5 + 0x16) * 0x3f1 + (param_6 >> 6)) * 0x165667b1;
        uVar5 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
        uVar5 = (param_7 * 0x26b + param_6) * 0x27d4eb2f +
                (param_8 * -0x61c88647 + (uVar5 >> 0x10 ^ uVar5)) * 0x165667b1;
        uVar5 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
        uVar5 = (uVar5 >> 0x10 ^ uVar5) * 0x165667b1 + 0x117567c5;
        uVar5 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
        uStack_a8 = CONCAT44(param_8 + 1,uVar5 >> 0x10 ^ uVar5) | 0x4a53000000000000;
      }
      FUN_1800e46d0(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_d8);
      return uVar1 < *(ulonglong *)
                      (((param_3 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) *
                       *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x8b058 +
                      ((param_2 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                      *(longlong *)(param_1 + 0xb0));
    }
  }
  return false;
}


