=== FUN_1800fbb90 @ 1800fbb90  (size 1803) ===

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800fbb90(longlong param_1,uint param_2,uint param_3,undefined8 param_4,undefined4 param_5,
                  undefined4 param_6)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  uint *puVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined1 auVar16 [16];
  undefined8 in_stack_fffffffffffffdb8;
  undefined4 uVar18;
  uint *puVar17;
  undefined1 local_20f;
  undefined1 local_20e;
  undefined1 local_20d;
  uint local_20c;
  uint local_208 [5];
  uint local_1f4;
  int local_1f0;
  uint local_1ec;
  int local_1e4;
  ushort local_1e0;
  undefined4 local_1dc;
  char local_1d0;
  undefined8 local_1cc;
  float local_1c4;
  byte local_194;
  int local_18c;
  int local_184;
  int local_180;
  int local_178;
  ushort local_170;
  ushort local_16e;
  ushort local_16c;
  ushort local_16a;
  int local_144;
  int local_13c;
  int local_138;
  int local_130;
  undefined1 local_11c;
  undefined1 local_11b;
  undefined1 local_11a;
  undefined1 local_119;
  int local_108;
  undefined8 local_104;
  float local_fc;
  int local_f8;
  undefined8 local_f4;
  float local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 local_e0;
  undefined8 local_d8;
  uint *local_d0;
  undefined1 *local_c8;
  undefined1 *local_c0;
  uint *local_b8;
  uint *local_b0;
  uint *local_a8;
  longlong local_a0;
  uint *local_98;
  uint *local_90;
  undefined1 *local_88;
  undefined1 *local_80;
  undefined1 local_78 [56];
  
  uVar18 = (undefined4)((ulonglong)in_stack_fffffffffffffdb8 >> 0x20);
  uVar11 = (ulonglong)param_2;
  puVar3 = local_208 + 4;
  FUN_18010c2e0(puVar3,param_4,param_5,param_6);
  uVar12 = local_1ec;
  uVar6 = local_1f4;
  uVar5 = local_208[4];
  local_108 = local_1f0;
  local_104 = local_1cc;
  local_fc = local_1c4;
  local_f8 = local_1e4 + local_1f0;
  local_ec = local_1c4 + DAT_1804e4684;
  auVar16._0_4_ = (float)local_1cc + DAT_1804e4684;
  auVar16._4_4_ = (float)((ulonglong)local_1cc >> 0x20) + DAT_1804e4684;
  auVar16._8_4_ = DAT_1804e4684 + 0.0;
  auVar16._12_4_ = DAT_1804e4684 + 0.0;
  local_f4 = vmovlps_avx(auVar16);
  local_e8 = 4;
  local_e4 = local_1dc;
  local_e0 = 6;
  local_d8 = 0;
  iVar7 = local_1f0 + 1;
  FUN_18010d0d0(param_1,uVar11,param_3,&local_108,CONCAT44(uVar18,local_208[4]),local_1f4,
                local_1f0 + -5,local_1ec,local_1ec,local_1e4 + 5,1);
  iVar15 = uVar12 - 2;
  FUN_18010ebd0(param_1,param_2,param_3,uVar5 + 1,uVar6 + 1,iVar7,iVar15,iVar15,local_1e4 + -1,0x14)
  ;
  if ((local_194 & 1) == 0) {
    if (((local_1f4 >> 4) + (local_208[4] >> 4) & 1) != 0) {
      uVar12 = local_208[4] + (local_1ec >> 1);
      if (param_2 * 0x20 <= uVar12) {
        uVar14 = (local_1ec >> 1) + local_1f4;
        if (((uVar14 < param_3 * 0x20 + 0x20) && (param_3 * 0x20 <= uVar14)) &&
           (uVar12 < param_2 * 0x20 + 0x20)) {
          lVar10 = (uVar11 % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                   *(longlong *)(param_1 + 0xb0);
          lVar8 = ((ulonglong)param_3 % (ulonglong)*(uint *)(param_1 + 4)) *
                  *(longlong *)(param_1 + 0xb8) * 0x90d20;
          uVar2 = *(ulonglong *)(lVar8 + 0x80048 + lVar10);
          if (uVar2 < 0x2000) {
            lVar8 = lVar8 + lVar10;
            *(ulonglong *)(lVar8 + 0x80048) = uVar2 + 1;
            lVar10 = uVar2 * 0x40;
            *(undefined2 *)(lVar8 + 0x48 + lVar10) = 0x51;
            *(ulonglong *)(lVar8 + 0x50 + lVar10) = (ulonglong)uVar12 << 0x20;
            *(ulonglong *)(lVar8 + 0x58 + lVar10) = (ulonglong)uVar14 << 0x20;
            *(ulonglong *)(lVar8 + 0x60 + lVar10) = (ulonglong)((local_1e4 + local_1f0) - 1) << 0x20
            ;
            uVar4 = _UNK_1804e7d18;
            puVar1 = (undefined8 *)(lVar8 + 0x68 + lVar10);
            *puVar1 = _DAT_1804e7d10;
            puVar1[1] = uVar4;
            *(undefined8 *)(lVar8 + 0x78 + lVar10) = DAT_1804e7d20;
            *(undefined1 *)(lVar8 + 0x80 + lVar10) = 2;
          }
        }
      }
    }
  }
  FUN_1800fb8a0(param_1,uVar11,param_3,&local_108,puVar3);
  puVar17 = puVar3;
  FUN_1800e8030(param_1,uVar11,param_3,&local_108,puVar3);
  uVar18 = (undefined4)((ulonglong)puVar17 >> 0x20);
  FUN_1800e5b40(local_78,puVar3);
  FUN_18010d7d0(param_1,uVar11,param_3,local_78,CONCAT44(uVar18,uVar5 + 1),uVar6 + 1,local_1f0,
                iVar15,iVar15,1);
  if ((local_13c != 0) && (iVar7 = (local_16e & 0xf) + local_184, iVar7 != 0)) {
    iVar15 = (local_1e0 & 0xf) + local_1f0;
    iVar9 = iVar15;
    if (iVar7 < iVar15) {
      iVar9 = iVar7;
    }
    iVar13 = 1;
    if (1 < iVar9) {
      iVar13 = iVar9;
    }
    if (iVar15 <= iVar7) {
      iVar15 = iVar7;
    }
    FUN_18010ebd0(param_1,param_2,param_3,local_208[4],(local_1ec >> 1) + local_1f4 + -7,iVar13 + 1,
                  1,0xe,(iVar15 - iVar13) + 6,0x14);
  }
  if (local_138 != 0) {
    iVar7 = (local_16c & 0xf) + local_180;
    if (iVar7 != 0) {
      iVar15 = (local_1e0 & 0xf) + local_1f0;
      iVar9 = iVar15;
      if (iVar7 < iVar15) {
        iVar9 = iVar7;
      }
      iVar13 = 1;
      if (1 < iVar9) {
        iVar13 = iVar9;
      }
      if (iVar15 <= iVar7) {
        iVar15 = iVar7;
      }
      FUN_18010ebd0(param_1,param_2,param_3,local_208[4] + local_1ec + -1,
                    (local_1ec >> 1) + local_1f4 + -7,iVar13 + 1,1,0xe,(iVar15 - iVar13) + 6,0x14);
    }
  }
  if ((local_144 != 0) && (iVar7 = (local_170 & 0xf) + local_18c, iVar7 != 0)) {
    iVar15 = (local_1e0 & 0xf) + local_1f0;
    iVar9 = iVar15;
    if (iVar7 < iVar15) {
      iVar9 = iVar7;
    }
    iVar13 = 1;
    if (1 < iVar9) {
      iVar13 = iVar9;
    }
    if (iVar15 <= iVar7) {
      iVar15 = iVar7;
    }
    FUN_18010ebd0(param_1,param_2,param_3,local_208[4] + (local_1ec >> 1) + -7,local_1f4,iVar13 + 1,
                  0xe,1,(iVar15 - iVar13) + 6,0x14);
  }
  if ((local_130 != 0) && (iVar7 = (local_16a & 0xf) + local_178, iVar7 != 0)) {
    local_1f0 = (local_1e0 & 0xf) + local_1f0;
    iVar15 = local_1f0;
    if (iVar7 < local_1f0) {
      iVar15 = iVar7;
    }
    iVar9 = 1;
    if (1 < iVar15) {
      iVar9 = iVar15;
    }
    if (local_1f0 <= iVar7) {
      local_1f0 = iVar7;
    }
    FUN_18010ebd0(param_1,param_2,param_3,local_208[4] + (local_1ec >> 1) + -7,
                  local_1ec + local_1f4 + -1,iVar9 + 1,0xe,1,(local_1f0 - iVar9) + 6,0x14);
  }
  local_20d = 0x14;
  local_20e = 0;
  local_208[3] = 6;
  local_208[2] = 1;
  local_208[1] = 0xe;
  local_20f = 1;
  local_c8 = &local_20f;
  local_c0 = &local_20e;
  local_b8 = local_208 + 1;
  local_b0 = local_208 + 2;
  local_a8 = local_208 + 3;
  local_98 = &local_20c;
  local_90 = local_208;
  local_80 = &local_20d;
  local_20c = param_2;
  local_208[0] = param_3;
  local_d0 = puVar3;
  local_a0 = param_1;
  local_88 = local_78;
  FUN_180108660(&local_d0,1,local_13c,local_184,local_11b);
  FUN_180108660(&local_d0,2,local_138,local_180,local_11a);
  FUN_180108660(&local_d0,3,local_144,local_18c,local_11c);
  FUN_180108660(&local_d0,4,local_130,local_178,local_119);
  if ((local_1d0 != '\0' & local_194) == 1) {
    FUN_1800e9fc0(param_1,param_2,param_3,&local_108,puVar3,local_1d0);
  }
  return;
}

