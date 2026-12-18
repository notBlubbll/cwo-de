// FUN_18010e440 @ 18010e440 size 1957
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_18010e440(undefined8 param_1,undefined4 param_2,undefined4 param_3,uint *param_4,uint param_5,
             uint param_6,undefined1 param_7,undefined8 *param_8)

{
  int iVar1;
  double dVar2;
  undefined1 auVar3 [16];
  int iVar4;
  char cVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined1 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  float fVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  double dVar26;
  undefined8 uVar27;
  float fVar28;
  double dVar29;
  double dVar30;
  undefined8 uVar31;
  undefined4 uVar32;
  undefined8 uVar33;
  undefined4 uVar34;
  float local_1c0;
  float local_1bc;
  float local_1b4;
  float local_1b0;
  ulonglong local_1a8;
  ulonglong local_1a0;
  ulonglong local_198;
  ulonglong local_190;
  undefined8 local_188;
  ulonglong local_180;
  undefined1 local_178 [8];
  longlong local_170;
  undefined5 uStack_168;
  undefined3 uStack_163;
  int5 iStack_160;
  undefined3 uStack_15b;
  undefined4 uStack_158;
  undefined1 uStack_154;
  undefined4 local_150;
  undefined2 local_14c;
  undefined8 local_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined8 uStack_134;
  undefined4 local_12c;
  undefined8 local_128;
  undefined8 uStack_120;
  float local_114;
  float local_110;
  undefined1 local_108 [8];
  ulonglong local_100;
  undefined5 uStack_f8;
  undefined3 uStack_f3;
  int5 iStack_f0;
  undefined3 uStack_eb;
  undefined4 uStack_e8;
  uint uStack_e4;
  undefined4 local_e0;
  undefined2 local_dc;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined8 uStack_c4;
  undefined4 local_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  
  local_1a8 = (ulonglong)(param_6 / 7);
  local_198 = (ulonglong)param_6 / 0xb;
  uVar25 = 0;
  uVar27 = 0;
  uVar8 = 0;
  dVar26 = DAT_1804fb5c8;
  dVar20 = DAT_180501fb0;
  dVar22 = DAT_1804fba50;
  local_188 = param_1;
  do {
    local_1a0 = (ulonglong)uVar8;
    uVar8 = (int)local_1a8 + uVar8;
    iVar13 = (int)*(undefined8 *)(&DAT_1805015d0 + (ulonglong)(uVar8 & 3) * 8);
    uVar6 = (int)((ulonglong)*(undefined8 *)(&DAT_1805015d0 + (ulonglong)(uVar8 & 3) * 8) >> 0x20) +
            iVar13;
    local_180 = (ulonglong)uVar6;
    dVar29 = (double)(int)uVar6;
    local_190 = 0;
    do {
      iVar1 = *(int *)(&DAT_180501610 + (ulonglong)((int)local_198 + (int)local_190 & 7) * 4);
      dVar30 = (double)iVar1;
      iVar16 = 0x10;
      iVar15 = -1;
      do {
        iVar4 = iVar16;
        if (0 < (int)local_180) {
          iVar4 = iVar15;
        }
        iVar12 = iVar4;
        if (iVar13 == 0) {
          iVar12 = iVar1;
        }
        iVar14 = iVar1;
        if (iVar13 == 0) {
          iVar14 = iVar4;
        }
        lVar10 = (longlong)iVar12 + (ulonglong)*param_4;
        lVar7 = (longlong)iVar14 + (ulonglong)param_4[1];
        iVar12 = param_4[5] * param_5 + param_4[2];
        uVar6 = (ushort)((ushort)param_4[6] >> ((char)param_5 * '\x04' & 0x1fU)) & 0xf;
        if (3 < param_5) {
          uVar6 = 0;
        }
        cVar5 = FUN_18010d670(local_188,param_2,param_3,param_4,param_5,lVar10,lVar7,
                              uVar6 + 5 + iVar12);
        uVar32 = (undefined4)((ulonglong)lVar10 >> 0x20);
        uVar34 = (undefined4)((ulonglong)lVar7 >> 0x20);
        if (cVar5 != '\0') {
          iStack_f0 = (int5)((ulonglong)uVar25 >> 0x18);
          uStack_eb = (undefined3)uVar27;
          uStack_e8 = (undefined4)((ulonglong)uVar27 >> 0x18);
          uStack_f8 = (undefined5)uVar27;
          uStack_f3 = (undefined3)((ulonglong)uVar27 >> 0x28);
          local_e0 = 0x3f800000;
          local_dc = 0xff00;
          uStack_c8 = (undefined4)((ulonglong)uVar25 >> 0x20);
          uStack_d0 = (undefined4)uVar27;
          local_cc = (undefined4)((ulonglong)uVar27 >> 0x20);
          local_bc = 1;
          local_108[0] = param_7;
          uStack_e4 = CONCAT31((int3)(uStack_e4 >> 8),(char)uVar8) & 0xffffff03;
          local_100 = uVar25;
          uStack_d8 = uVar25;
          uStack_c4 = uVar27;
          local_b8 = uVar25;
          uStack_b0 = uVar27;
          FUN_180113c80(local_108,&local_114);
          fVar28 = local_114;
          if (iVar13 != 0) {
            fVar28 = local_110;
          }
          auVar3 = vroundss_avx(ZEXT416((uint)fVar28),ZEXT416((uint)fVar28),10);
          dVar21 = 0.0;
          if (((longlong)auVar3._0_4_ & 1U) != 0) {
            dVar21 = dVar26;
          }
          fVar28 = local_110;
          if (iVar13 != 0) {
            fVar28 = local_114;
          }
          dVar21 = dVar30 + dVar21;
          dVar2 = dVar29 * ((double)fVar28 * dVar26 + dVar26) + (double)iVar4 + dVar26;
          dVar19 = dVar2;
          if (iVar13 == 0) {
            dVar19 = dVar21;
            dVar21 = dVar2;
          }
          uVar6 = iVar12 + uVar6 + 1;
          dVar21 = dVar20 * (dVar21 + (double)param_4[1]);
          uVar9 = (ulonglong)dVar21;
          iStack_f0 = (uint5)uVar6 << 0x20;
          dVar2 = dVar20 * (dVar19 + (double)*param_4);
          local_100 = (ulonglong)dVar2;
          uVar9 = (longlong)uVar9 >> 0x3f & (longlong)(dVar21 - dVar22) | uVar9;
          local_100 = (longlong)(dVar2 - dVar22) & (longlong)local_100 >> 0x3f | local_100;
          uStack_f8 = (undefined5)uVar9;
          uStack_f3 = (undefined3)(uVar9 >> 0x28);
          uStack_eb = (undefined3)(uVar6 >> 8);
          uVar33 = CONCAT44(uVar34,*(undefined4 *)param_8[6]);
          uVar31 = CONCAT44(uVar32,*(undefined4 *)param_8[5]);
          cVar5 = FUN_18010da10(*param_8,*(undefined4 *)param_8[1],*(undefined4 *)param_8[2],
                                param_8[3],param_8[4],uVar31,uVar33,*(undefined4 *)param_8[7],
                                local_108);
          uVar32 = (undefined4)((ulonglong)uVar31 >> 0x20);
          uVar34 = (undefined4)((ulonglong)uVar33 >> 0x20);
          if (cVar5 != '\0') {
            FUN_180113c80(local_108,&local_1b4);
            uVar25 = *(undefined8 *)(&DAT_1805015d0 + (ulonglong)(uStack_e4 & 3) * 8);
            iStack_160 = 0;
            uStack_15b = 0;
            uStack_158 = 0;
            local_170 = 0;
            uStack_168 = 0;
            uStack_163 = 0;
            local_150 = 0x3f800000;
            local_14c = 0xff00;
            local_148 = 0;
            uStack_140 = 0;
            uStack_13c = 0;
            uStack_138 = 0;
            uStack_134 = 0;
            local_12c = 1;
            local_128 = 0;
            uStack_120 = 0;
            local_178[0] = *(undefined1 *)param_8[8];
            uVar11 = (undefined1)uStack_e4;
            uStack_154 = uVar11;
            FUN_180113c80(local_178,&local_1c0);
            iVar13 = (int)uVar25;
            bVar17 = iVar13 != 0;
            fVar24 = local_1c0;
            fVar28 = local_1b4;
            if (bVar17) {
              fVar24 = local_1bc;
              fVar28 = local_1b0;
            }
            fVar18 = local_1b0;
            fVar23 = local_1bc;
            if (bVar17) {
              fVar18 = local_1b4;
              fVar23 = local_1c0;
            }
            dVar29 = (double)(int)((ulonglong)uVar25 >> 0x20);
            dVar26 = (double)(fVar23 - fVar18) * DAT_1804fb5c8;
            dVar22 = (double)((ulonglong)((double)(fVar28 + fVar24) * DAT_1804fb5c8 + DAT_1804fb5c8)
                             ^ _DAT_1804fb5f0);
            dVar20 = 0.0;
            if (bVar17) {
              dVar20 = dVar22;
            }
            dVar30 = (double)iVar13;
            if (bVar17) {
              dVar22 = 0.0;
            }
            local_170 = (longlong)(DAT_1804fede4 * (float)(dVar30 * dVar26 + dVar22)) + local_100;
            lVar7 = (longlong)(DAT_1804fede4 * (float)(dVar29 * dVar26 + dVar20)) +
                    CONCAT35(uStack_f3,uStack_f8);
            uStack_168 = (undefined5)lVar7;
            uStack_163 = (undefined3)((ulonglong)lVar7 >> 0x28);
            iStack_160 = iStack_f0;
            uStack_15b = uStack_eb;
            uVar27 = CONCAT44(uVar34,*(undefined4 *)param_8[6]);
            uVar25 = CONCAT44(uVar32,*(undefined4 *)param_8[5]);
            fVar28 = DAT_1804fede4;
            dVar26 = DAT_1804fb5c8;
            cVar5 = FUN_18010da10(*param_8,*(undefined4 *)param_8[1],*(undefined4 *)param_8[2],
                                  param_8[3],param_8[4],uVar25,uVar27,*(undefined4 *)param_8[7],
                                  local_178);
            uVar32 = (undefined4)((ulonglong)uVar25 >> 0x20);
            uVar34 = (undefined4)((ulonglong)uVar27 >> 0x20);
            if (cVar5 == '\0') {
              iStack_160 = 0;
              uStack_15b = 0;
              uStack_158 = 0;
              local_170 = 0;
              uStack_168 = 0;
              uStack_163 = 0;
              local_150 = 0x3f800000;
              local_14c = 0xff00;
              uStack_138 = 0;
              uStack_134 = 0;
              local_148 = 0;
              uStack_140 = 0;
              uStack_13c = 0;
              local_12c = 1;
              local_128 = 0;
              uStack_120 = 0;
              local_178[0] = *(undefined1 *)param_8[8];
              uStack_154 = uVar11;
              FUN_180113c80(local_178,&local_1c0);
              bVar17 = iVar13 != 0;
              fVar24 = local_1bc;
              fVar18 = local_1b0;
              if (!bVar17) {
                fVar24 = local_1c0;
                fVar18 = local_1b4;
              }
              if (bVar17) {
                local_1b0 = local_1b4;
                local_1bc = local_1c0;
              }
              dVar20 = (double)(fVar18 + fVar24) * dVar26 + dVar26;
              dVar26 = (double)(local_1bc - local_1b0) * dVar26;
              dVar22 = 0.0;
              if (bVar17) {
                dVar22 = dVar20;
              }
              if (bVar17) {
                dVar20 = 0.0;
              }
              local_170 = (longlong)(fVar28 * (float)(dVar30 * dVar26 + dVar20)) + local_100;
              lVar7 = (longlong)(fVar28 * (float)(dVar29 * dVar26 + dVar22)) +
                      CONCAT35(uStack_f3,uStack_f8);
              uStack_168 = (undefined5)lVar7;
              uStack_163 = (undefined3)((ulonglong)lVar7 >> 0x28);
              iStack_160 = iStack_f0;
              uStack_15b = uStack_eb;
              FUN_18010da10(*param_8,*(undefined4 *)param_8[1],*(undefined4 *)param_8[2],param_8[3],
                            param_8[4],CONCAT44(uVar32,*(undefined4 *)param_8[5]),
                            CONCAT44(uVar34,*(undefined4 *)param_8[6]),*(undefined4 *)param_8[7],
                            local_178);
              return 1;
            }
            return 1;
          }
        }
        iVar16 = iVar16 + -1;
        iVar15 = iVar15 + 1;
      } while (iVar16 != -2);
      uVar6 = (int)local_190 + 1;
      local_190 = (ulonglong)uVar6;
    } while (uVar6 != 8);
    uVar8 = (int)local_1a0 + 1;
    if (uVar8 == 4) {
      return 0;
    }
  } while( true );
}


