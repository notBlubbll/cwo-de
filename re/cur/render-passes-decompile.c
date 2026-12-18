// plasma::controller_ui::collect lambda bodies - decompiled Sun Nov 01 04:36:08 CET 2026

// ===== FUN_18022bc10 @ 18022bc10 =====

void FUN_18022bc10(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulonglong *puVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  uint *puVar8;
  float *pfVar9;
  ulonglong uVar10;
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
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  longlong lVar35;
  longlong lVar36;
  char cVar37;
  int iVar38;
  int iVar39;
  longlong lVar40;
  longlong lVar41;
  longlong lVar42;
  longlong lVar43;
  ulonglong uVar44;
  ulonglong uVar45;
  ulonglong uVar46;
  longlong lVar47;
  uint uVar48;
  ulonglong uVar49;
  longlong lVar50;
  longlong lVar51;
  bool bVar52;
  float fVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [32];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined4 uVar99;
  undefined1 local_678 [32];
  undefined1 local_658 [16];
  undefined4 uStack_648;
  undefined8 local_638;
  undefined4 uStack_630;
  float fStack_62c;
  undefined4 uStack_628;
  float fStack_624;
  undefined4 uStack_620;
  float fStack_61c;
  undefined4 uStack_618;
  float fStack_614;
  undefined4 uStack_610;
  float fStack_60c;
  undefined4 uStack_608;
  float fStack_604;
  undefined4 uStack_600;
  float fStack_5fc;
  undefined8 local_5f8;
  longlong local_578;
  longlong local_98;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  longlong *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  longlong local_58;
  undefined8 local_50;
  
  local_50 = 0xfffffffffffffffe;
  *(char **)(param_1 + 0x8d0) = "swapchain";
  if (((*(int *)(param_1 + 0x7d8) != 0) && (*(int *)(param_1 + 0x7dc) != 0)) &&
     (((local_58 = param_1, *(char *)(param_1 + 0x1b260) == '\x01' &&
       ((*(char *)(param_1 + 0x7d5) == '\0' &&
        (*(int *)(param_1 + 0x7dc) == (int)((ulonglong)*(undefined8 *)(param_1 + 0x1b210) >> 0x20)
         && *(int *)(param_1 + 0x7d8) == (int)*(undefined8 *)(param_1 + 0x1b210))))) ||
      (cVar37 = FUN_18022d3e0(), cVar37 != '\0')))) {
    *(char **)(local_58 + 0x8d0) = "acquire next image";
    local_88 = local_58 + 0x10968;
    iVar38 = FUN_18023aef0(local_88,*(undefined8 *)(local_58 + 0x1b208),
                           *(undefined4 *)(local_58 + 0x1b238));
    if (iVar38 == 0) {
      if (*(longlong *)(local_58 + 0x10900) != 0) {
        lVar40 = 0;
        auVar54._0_12_ = ZEXT812(0);
        auVar54._12_4_ = 0;
        uVar46 = 0;
        do {
          lVar41 = *(longlong *)(local_58 + 0x108f8);
          *(undefined1 (*) [16])(lVar41 + lVar40) = auVar54;
          *(undefined8 *)(lVar41 + 0x10 + lVar40) = 0;
          uVar46 = uVar46 + 1;
          lVar40 = lVar40 + 0x18;
        } while (uVar46 < *(ulonglong *)(local_58 + 0x10900));
      }
      lVar40 = local_58 + 0x108f8;
      *(undefined8 *)(local_58 + 0x10900) = 0;
      lVar41 = 0x1b3f8;
      auVar55._0_12_ = ZEXT812(0);
      auVar55._12_4_ = 0;
      do {
        if (*(longlong *)(local_58 + 8 + lVar41) != 0) {
          lVar47 = 0;
          uVar46 = 0;
          do {
            lVar42 = *(longlong *)(local_58 + lVar41);
            *(undefined1 (*) [16])(lVar42 + lVar47) = auVar55;
            *(undefined8 *)(lVar42 + 0x10 + lVar47) = 0;
            uVar46 = uVar46 + 1;
            lVar47 = lVar47 + 0x18;
          } while (uVar46 < *(ulonglong *)(local_58 + 8 + lVar41));
        }
        *(undefined8 *)(local_58 + 8 + lVar41) = 0;
        if (*(longlong *)(local_58 + 0x20 + lVar41) != 0) {
          lVar47 = 0;
          uVar46 = 0;
          do {
            lVar42 = *(longlong *)(local_58 + 0x18 + lVar41);
            *(undefined1 (*) [16])(lVar42 + lVar47) = auVar55;
            *(undefined8 *)(lVar42 + 0x10 + lVar47) = 0;
            uVar46 = uVar46 + 1;
            lVar47 = lVar47 + 0x18;
          } while (uVar46 < *(ulonglong *)(local_58 + 0x20 + lVar41));
        }
        *(undefined8 *)(local_58 + 0x20 + lVar41) = 0;
        if (*(longlong *)(local_58 + 0x38 + lVar41) != 0) {
          lVar47 = 0;
          uVar46 = 0;
          do {
            lVar42 = *(longlong *)(local_58 + 0x30 + lVar41);
            *(undefined1 (*) [16])(lVar42 + lVar47) = auVar55;
            *(undefined8 *)(lVar42 + 0x10 + lVar47) = 0;
            uVar46 = uVar46 + 1;
            lVar47 = lVar47 + 0x18;
          } while (uVar46 < *(ulonglong *)(local_58 + 0x38 + lVar41));
        }
        *(undefined8 *)(local_58 + 0x38 + lVar41) = 0;
        lVar41 = lVar41 + 0x150;
      } while (lVar41 != 0x1be78);
      if (*(longlong *)(local_58 + 0x10918) != 0) {
        lVar41 = 0;
        uVar46 = 0;
        do {
          lVar47 = *(longlong *)(local_58 + 0x10910);
          auVar64 = ZEXT1232(ZEXT412(0)) << 0x20;
          *(undefined1 (*) [32])(lVar47 + 0x30 + lVar41) = auVar64;
          *(undefined1 (*) [32])(lVar47 + 0x20 + lVar41) = auVar64;
          *(undefined1 (*) [32])(lVar47 + lVar41) = ZEXT1232(ZEXT412(0)) << 0x20;
          uVar46 = uVar46 + 1;
          lVar41 = lVar41 + 0x50;
        } while (uVar46 < *(ulonglong *)(local_58 + 0x10918));
      }
      *(undefined8 *)(local_58 + 0x10918) = 0;
      plVar1 = (longlong *)(local_58 + 0x10928);
      uVar46 = *(longlong *)(local_58 + 0x108e8) + 0x3f;
      if (0x3f < uVar46) {
        if (uVar46 >> 6 == 1) {
          uVar49 = 0;
        }
        else {
          uVar49 = 0;
          do {
            *(undefined8 *)(*(longlong *)(local_58 + 0x10928) + uVar49 * 8) =
                 *(undefined8 *)(*(longlong *)(local_58 + 0x108e0) + uVar49 * 8);
            *(undefined8 *)(*(longlong *)(local_58 + 0x10928) + 8 + uVar49 * 8) =
                 *(undefined8 *)(*(longlong *)(local_58 + 0x108e0) + 8 + uVar49 * 8);
            uVar49 = uVar49 + 2;
          } while ((uVar46 >> 6 & 0xfffffffffffffffe) != uVar49);
        }
        if ((uVar46 & 0x40) != 0) {
          *(undefined8 *)(*(longlong *)(local_58 + 0x10928) + uVar49 * 8) =
               *(undefined8 *)(*(longlong *)(local_58 + 0x108e0) + uVar49 * 8);
        }
      }
      uVar48 = 0;
      FUN_18023afd0(plVar1,0x20,0);
      lVar41 = local_58 + 0x1b3f8;
      puVar2 = (undefined8 *)(local_58 + 0x10910);
      if (*(int *)(local_58 + 0x1be78) != 0) {
        do {
          lVar47 = (ulonglong)uVar48 * 0x150 + lVar41;
          FUN_18023b240(plVar1,*(int *)(local_58 + 0x1be7c) * uVar48,*(int *)(local_58 + 0x1be7c),
                        0x30000,0,lVar47);
          FUN_18023b240(plVar1,*(int *)(local_58 + 0x1be7c) * uVar48,*(int *)(local_58 + 0x1be7c),
                        0x48000,0,lVar47 + 0x30);
          FUN_18023b240(plVar1,*(int *)(local_58 + 0x1be7c) * uVar48,*(int *)(local_58 + 0x1be7c),
                        0x30000,0,lVar47 + 0x18);
          uVar48 = uVar48 + 1;
        } while (uVar48 < *(uint *)(local_58 + 0x1be78));
      }
      *(char **)(local_58 + 0x8d0) = "record mesh/instance uploads";
      iVar38 = vkResetCommandBuffer(*(undefined8 *)(local_58 + 0x1b368),0);
      if (iVar38 != 0) {
        FUN_1800a80d0(&local_638,iVar38,"vkResetCommandBuffer (uploads)",0);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_638,(ThrowInfo *)&DAT_180538390);
      }
      puVar3 = (undefined8 *)(local_58 + 0x1b368);
      stack0xfffffffffffff9ac = ZEXT828(SUB128(ZEXT812(0),4));
      local_658._0_4_ = 0x2a;
      _local_658 = ZEXT2032(CONCAT416(1,local_658));
      iVar38 = vkBeginCommandBuffer(*puVar3,local_658);
      if (iVar38 != 0) {
        FUN_1800a80d0(&local_638,iVar38,"vkBeginCommandBuffer (uploads)",0);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_638,(ThrowInfo *)&DAT_180538390);
      }
      local_80 = local_58 + 0x11978;
      FUN_18023b500(local_80,*(undefined8 *)(local_58 + 0x1b368),puVar2);
      local_78 = local_58 + 0x15538;
      FUN_18023bb20(local_78,*(undefined8 *)(local_58 + 0x1b368));
      lVar41 = local_58;
      if (*(char *)(local_58 + 0x7d4) == '\x01') {
        uVar7 = *(undefined8 *)(local_58 + 0x1b368);
        lVar47 = *(longlong *)(local_58 + 0x11420);
        local_578 = 0;
        lVar42 = -1;
        lVar50 = 0;
        lVar43 = 0;
        do {
          lVar51 = local_578;
          iVar38 = *(int *)(lVar41 + 0x794 + lVar50 * 4);
          if (iVar38 == *(int *)(lVar47 + lVar50 * 4)) {
            if (lVar42 == -1) {
              lVar42 = -1;
            }
            else {
              lVar35 = local_578 * 3;
              local_578 = local_578 + 1;
              (&local_638)[lVar35] = lVar42 << 2;
              *(longlong *)(&uStack_630 + lVar51 * 6) = lVar42 << 2;
              *(longlong *)(&uStack_628 + lVar51 * 6) = lVar43;
              lVar43 = 0;
              lVar42 = -1;
            }
          }
          else {
            *(int *)(lVar47 + lVar50 * 4) = iVar38;
            lVar43 = lVar43 + 4;
            if (lVar42 == -1) {
              lVar43 = 4;
              lVar42 = lVar50;
            }
          }
          lVar51 = local_578;
          lVar50 = lVar50 + 1;
        } while (lVar50 != 0x10);
        if (lVar42 != -1) {
          lVar47 = local_578 * 3;
          local_578 = local_578 + 1;
          (&local_638)[lVar47] = lVar42 << 2;
          *(longlong *)(&uStack_630 + lVar51 * 6) = lVar42 << 2;
          *(longlong *)(&uStack_628 + lVar51 * 6) = lVar43;
        }
        FUN_1802518e0(lVar41 + 0x113d8,uVar7,&local_638,puVar2,8,8);
      }
      iVar38 = *(int *)(local_58 + 0x1b218);
      puVar8 = *(uint **)(local_58 + 0x1a748);
      *puVar8 = (uint)*(byte *)(local_58 + 0x790);
      puVar8[1] = (uint)(iVar38 == 0x2b || iVar38 == 0x32);
      puVar8[2] = 0;
      puVar8[3] = 0;
      FUN_18023c140(local_58 + 0x1a700,*(undefined8 *)(local_58 + 0x1b368),puVar2,0x80,8);
      if (*(longlong *)(local_58 + 0x10900) != 0) {
        FUN_18023c360(local_58 + 0x1b3a0,*(undefined8 *)(local_58 + 0x1b368),lVar40,puVar2,0x804,
                      0x200000000);
      }
      lVar40 = local_58;
      for (lVar41 = 0x1b3f8; lVar41 != 0x1be78; lVar41 = lVar41 + 0x150) {
        lVar47 = lVar40 + lVar41;
        if (*(longlong *)(lVar47 + 8) != 0) {
          FUN_18023c360(lVar47 + 0xa0,*puVar3,lVar47,puVar2,4,4);
        }
        if (*(longlong *)(lVar47 + 0x20) != 0) {
          FUN_18023c360(lVar47 + 0xf8,*puVar3,lVar47 + 0x18,puVar2,4,4);
        }
        if (*(longlong *)(lVar47 + 0x38) != 0) {
          FUN_18023c360(lVar47 + 0x48,*puVar3,lVar47 + 0x30,puVar2,4,2);
        }
      }
      uVar48 = *(int *)(lVar40 + 0x844) - 1;
      if (uVar48 < 4) {
        uVar46 = *(ulonglong *)(&DAT_1804faec0 + (ulonglong)uVar48 * 8);
      }
      else {
        uVar46 = 0;
      }
      lVar41 = lVar40 + 8;
      local_70 = plVar1;
      local_68 = puVar3;
      local_60 = puVar2;
      FUN_1801bab60(&local_638,lVar40 + 0x48,lVar41);
      pfVar9 = *(float **)(lVar40 + 0x152e8);
      auVar11._4_4_ = local_638._4_4_;
      auVar11._0_4_ = (undefined4)local_638;
      auVar11._8_4_ = uStack_630;
      auVar11._12_4_ = fStack_62c;
      auVar27._4_4_ = uStack_608;
      auVar27._0_4_ = fStack_60c;
      auVar27._8_4_ = fStack_604;
      auVar27._12_4_ = uStack_600;
      auVar67._4_4_ = uStack_618;
      auVar67._0_4_ = fStack_61c;
      auVar67._8_8_ = 0;
      auVar83._4_4_ = uStack_628;
      auVar83._0_4_ = fStack_62c;
      auVar83._8_8_ = 0;
      auVar54 = vinsertps_avx(auVar83,auVar67,0x1c);
      auVar54 = vmovlhps_avx(auVar54,auVar27);
      auVar54 = vinsertps_avx(auVar54,ZEXT416((uint)fStack_5fc),0x30);
      auVar55 = vinsertps_avx(auVar11,auVar83,0x50);
      auVar55 = vinsertps_avx(auVar55,auVar67,0x68);
      auVar55 = vinsertps_avx(auVar55,auVar27,0x70);
      *pfVar9 = auVar54._0_4_ + auVar55._0_4_;
      pfVar9[1] = auVar54._4_4_ + auVar55._4_4_;
      pfVar9[2] = auVar54._8_4_ + auVar55._8_4_;
      pfVar9[3] = auVar54._12_4_ + auVar55._12_4_;
      auVar12._4_4_ = local_638._4_4_;
      auVar12._0_4_ = (undefined4)local_638;
      auVar12._8_4_ = uStack_630;
      auVar12._12_4_ = fStack_62c;
      auVar28._4_4_ = uStack_608;
      auVar28._0_4_ = fStack_60c;
      auVar28._8_4_ = fStack_604;
      auVar28._12_4_ = uStack_600;
      auVar68._4_4_ = uStack_618;
      auVar68._0_4_ = fStack_61c;
      auVar68._8_8_ = 0;
      auVar84._4_4_ = uStack_628;
      auVar84._0_4_ = fStack_62c;
      auVar84._8_8_ = 0;
      auVar54 = vinsertps_avx(auVar84,auVar68,0x1c);
      auVar54 = vmovlhps_avx(auVar54,auVar28);
      auVar54 = vinsertps_avx(auVar54,ZEXT416((uint)fStack_5fc),0x30);
      auVar55 = vinsertps_avx(auVar12,auVar84,0x50);
      auVar55 = vinsertps_avx(auVar55,auVar68,0x68);
      auVar55 = vinsertps_avx(auVar55,auVar28,0x70);
      auVar54 = vsubps_avx(auVar54,auVar55);
      *(undefined1 (*) [16])(pfVar9 + 4) = auVar54;
      pfVar9[8] = fStack_62c + local_638._4_4_;
      pfVar9[9] = fStack_61c + fStack_624;
      pfVar9[10] = fStack_60c + fStack_614;
      pfVar9[0xb] = fStack_5fc + fStack_604;
      pfVar9[0xc] = fStack_62c - local_638._4_4_;
      pfVar9[0xd] = fStack_61c - fStack_624;
      pfVar9[0xe] = fStack_60c - fStack_614;
      pfVar9[0xf] = fStack_5fc - fStack_604;
      auVar56._4_4_ = fStack_5fc;
      auVar56._0_4_ = uStack_600;
      auVar56._8_8_ = 0;
      auVar19._4_4_ = fStack_60c;
      auVar19._0_4_ = uStack_610;
      auVar19._8_4_ = uStack_608;
      auVar19._12_4_ = fStack_604;
      auVar69._4_4_ = fStack_62c;
      auVar69._0_4_ = uStack_630;
      auVar69._8_8_ = 0;
      auVar85._4_4_ = fStack_61c;
      auVar85._0_4_ = uStack_620;
      auVar85._8_8_ = 0;
      auVar54 = vinsertps_avx(auVar85,auVar69,0x4c);
      auVar54 = vshufps_avx(auVar54,auVar19,0xd4);
      auVar54 = vinsertps_avx(auVar54,auVar56,0x70);
      auVar55 = vinsertps_avx(auVar69,auVar85,0x1c);
      auVar55 = vmovlhps_avx(auVar55,auVar19);
      auVar55 = vinsertps_avx(auVar55,auVar56,0x30);
      pfVar9[0x10] = auVar54._0_4_ + auVar55._0_4_;
      pfVar9[0x11] = auVar54._4_4_ + auVar55._4_4_;
      pfVar9[0x12] = auVar54._8_4_ + auVar55._8_4_;
      pfVar9[0x13] = auVar54._12_4_ + auVar55._12_4_;
      auVar57._4_4_ = fStack_5fc;
      auVar57._0_4_ = uStack_600;
      auVar57._8_8_ = 0;
      auVar20._4_4_ = fStack_60c;
      auVar20._0_4_ = uStack_610;
      auVar20._8_4_ = uStack_608;
      auVar20._12_4_ = fStack_604;
      auVar70._4_4_ = fStack_62c;
      auVar70._0_4_ = uStack_630;
      auVar70._8_8_ = 0;
      auVar86._4_4_ = fStack_61c;
      auVar86._0_4_ = uStack_620;
      auVar86._8_8_ = 0;
      auVar54 = vinsertps_avx(auVar86,auVar70,0x4c);
      auVar54 = vshufps_avx(auVar54,auVar20,0xd4);
      auVar54 = vinsertps_avx(auVar54,auVar57,0x70);
      auVar55 = vinsertps_avx(auVar70,auVar86,0x1c);
      auVar55 = vmovlhps_avx(auVar55,auVar20);
      auVar55 = vinsertps_avx(auVar55,auVar57,0x30);
      auVar54 = vsubps_avx(auVar54,auVar55);
      *(undefined1 (*) [16])(pfVar9 + 0x14) = auVar54;
      lVar42 = 0x60;
      uVar49 = 0;
      lVar47 = lVar40 + 0x1ec;
      do {
        if (uVar49 < uVar46) {
          FUN_18022b8b0(*(undefined8 *)(local_58 + 0x152e8),(int)uVar49 + 1,lVar47);
        }
        else {
          FUN_1801bab60(&local_638,lVar40 + 0x48,lVar41);
          lVar43 = *(longlong *)(local_58 + 0x152e8);
          auVar13._4_4_ = local_638._4_4_;
          auVar13._0_4_ = (undefined4)local_638;
          auVar13._8_4_ = uStack_630;
          auVar13._12_4_ = fStack_62c;
          auVar29._4_4_ = uStack_608;
          auVar29._0_4_ = fStack_60c;
          auVar29._8_4_ = fStack_604;
          auVar29._12_4_ = uStack_600;
          auVar71._4_4_ = uStack_618;
          auVar71._0_4_ = fStack_61c;
          auVar71._8_8_ = 0;
          auVar87._4_4_ = uStack_628;
          auVar87._0_4_ = fStack_62c;
          auVar87._8_8_ = 0;
          auVar54 = vinsertps_avx(auVar87,auVar71,0x1c);
          auVar54 = vmovlhps_avx(auVar54,auVar29);
          auVar54 = vinsertps_avx(auVar54,ZEXT416((uint)fStack_5fc),0x30);
          auVar55 = vinsertps_avx(auVar13,auVar87,0x50);
          auVar55 = vinsertps_avx(auVar55,auVar71,0x68);
          auVar55 = vinsertps_avx(auVar55,auVar29,0x70);
          pfVar9 = (float *)(lVar43 + lVar42);
          *pfVar9 = auVar54._0_4_ + auVar55._0_4_;
          pfVar9[1] = auVar54._4_4_ + auVar55._4_4_;
          pfVar9[2] = auVar54._8_4_ + auVar55._8_4_;
          pfVar9[3] = auVar54._12_4_ + auVar55._12_4_;
          auVar14._4_4_ = local_638._4_4_;
          auVar14._0_4_ = (undefined4)local_638;
          auVar14._8_4_ = uStack_630;
          auVar14._12_4_ = fStack_62c;
          auVar30._4_4_ = uStack_608;
          auVar30._0_4_ = fStack_60c;
          auVar30._8_4_ = fStack_604;
          auVar30._12_4_ = uStack_600;
          auVar72._4_4_ = uStack_618;
          auVar72._0_4_ = fStack_61c;
          auVar72._8_8_ = 0;
          auVar88._4_4_ = uStack_628;
          auVar88._0_4_ = fStack_62c;
          auVar88._8_8_ = 0;
          auVar54 = vinsertps_avx(auVar88,auVar72,0x1c);
          auVar54 = vmovlhps_avx(auVar54,auVar30);
          auVar54 = vinsertps_avx(auVar54,ZEXT416((uint)fStack_5fc),0x30);
          auVar55 = vinsertps_avx(auVar14,auVar88,0x50);
          auVar55 = vinsertps_avx(auVar55,auVar72,0x68);
          auVar55 = vinsertps_avx(auVar55,auVar30,0x70);
          auVar54 = vsubps_avx(auVar54,auVar55);
          *(undefined1 (*) [16])(lVar43 + 0x10 + lVar42) = auVar54;
          *(float *)(lVar43 + 0x20 + lVar42) = fStack_62c + local_638._4_4_;
          *(float *)(lVar43 + 0x24 + lVar42) = fStack_61c + fStack_624;
          *(float *)(lVar43 + 0x28 + lVar42) = fStack_60c + fStack_614;
          *(float *)(lVar43 + 0x2c + lVar42) = fStack_5fc + fStack_604;
          *(float *)(lVar43 + 0x30 + lVar42) = fStack_62c - local_638._4_4_;
          *(float *)(lVar43 + 0x34 + lVar42) = fStack_61c - fStack_624;
          *(float *)(lVar43 + 0x38 + lVar42) = fStack_60c - fStack_614;
          *(float *)(lVar43 + 0x3c + lVar42) = fStack_5fc - fStack_604;
          auVar58._4_4_ = fStack_5fc;
          auVar58._0_4_ = uStack_600;
          auVar58._8_8_ = 0;
          auVar21._4_4_ = fStack_60c;
          auVar21._0_4_ = uStack_610;
          auVar21._8_4_ = uStack_608;
          auVar21._12_4_ = fStack_604;
          auVar73._4_4_ = fStack_62c;
          auVar73._0_4_ = uStack_630;
          auVar73._8_8_ = 0;
          auVar89._4_4_ = fStack_61c;
          auVar89._0_4_ = uStack_620;
          auVar89._8_8_ = 0;
          auVar54 = vinsertps_avx(auVar89,auVar73,0x4c);
          auVar54 = vshufps_avx(auVar54,auVar21,0xd4);
          auVar54 = vinsertps_avx(auVar54,auVar58,0x70);
          auVar55 = vinsertps_avx(auVar73,auVar89,0x1c);
          auVar55 = vmovlhps_avx(auVar55,auVar21);
          auVar55 = vinsertps_avx(auVar55,auVar58,0x30);
          pfVar9 = (float *)(lVar43 + 0x40 + lVar42);
          *pfVar9 = auVar54._0_4_ + auVar55._0_4_;
          pfVar9[1] = auVar54._4_4_ + auVar55._4_4_;
          pfVar9[2] = auVar54._8_4_ + auVar55._8_4_;
          pfVar9[3] = auVar54._12_4_ + auVar55._12_4_;
          auVar59._4_4_ = fStack_5fc;
          auVar59._0_4_ = uStack_600;
          auVar59._8_8_ = 0;
          auVar22._4_4_ = fStack_60c;
          auVar22._0_4_ = uStack_610;
          auVar22._8_4_ = uStack_608;
          auVar22._12_4_ = fStack_604;
          auVar74._4_4_ = fStack_62c;
          auVar74._0_4_ = uStack_630;
          auVar74._8_8_ = 0;
          auVar90._4_4_ = fStack_61c;
          auVar90._0_4_ = uStack_620;
          auVar90._8_8_ = 0;
          auVar54 = vinsertps_avx(auVar90,auVar74,0x4c);
          auVar54 = vshufps_avx(auVar54,auVar22,0xd4);
          auVar54 = vinsertps_avx(auVar54,auVar59,0x70);
          auVar55 = vinsertps_avx(auVar74,auVar90,0x1c);
          auVar55 = vmovlhps_avx(auVar55,auVar22);
          auVar55 = vinsertps_avx(auVar55,auVar59,0x30);
          auVar54 = vsubps_avx(auVar54,auVar55);
          *(undefined1 (*) [16])(lVar43 + 0x50 + lVar42) = auVar54;
        }
        puVar2 = local_60;
        uVar49 = uVar49 + 1;
        lVar47 = lVar47 + 0x40;
        lVar42 = lVar42 + 0x60;
      } while (uVar49 != 5);
      lVar47 = 0;
      do {
        lVar42 = *(longlong *)(local_58 + 0x152e8);
        fVar5 = *(float *)(lVar42 + 4 + lVar47);
        fVar53 = SUB164(*(undefined1 (*) [16])(lVar42 + lVar47),0);
        fVar6 = *(float *)(lVar42 + 8 + lVar47);
        auVar65._0_4_ = SQRT(fVar6 * fVar6 + fVar53 * fVar53 + fVar5 * fVar5);
        auVar65._4_4_ = auVar65._0_4_;
        auVar65._8_4_ = auVar65._0_4_;
        auVar65._12_4_ = auVar65._0_4_;
        auVar54 = vdivps_avx(*(undefined1 (*) [16])(lVar42 + lVar47),auVar65);
        *(undefined1 (*) [16])(lVar42 + lVar47) = auVar54;
        lVar47 = lVar47 + 0x10;
      } while (lVar47 != 0x240);
      FUN_18023c5c0(local_58 + 0x152a0,*(undefined8 *)(local_58 + 0x1b368),local_60,0x800,8);
      lVar42 = local_58;
      uVar7 = *(undefined8 *)(local_58 + 0x1b368);
      lVar47 = *(longlong *)(local_58 + 0x15290);
      local_98 = 0;
      lVar43 = -1;
      lVar51 = 0;
      lVar50 = 0;
      do {
        lVar35 = local_98;
        iVar38 = *(int *)(lVar41 + lVar51 * 4);
        if (iVar38 == *(int *)(lVar47 + lVar51 * 4)) {
          if (lVar43 == -1) {
            lVar43 = -1;
          }
          else {
            lVar36 = local_98 * 3;
            local_98 = local_98 + 1;
            (&local_638)[lVar36] = lVar43 << 2;
            *(longlong *)(&uStack_630 + lVar35 * 6) = lVar43 << 2;
            *(longlong *)(&uStack_628 + lVar35 * 6) = lVar50;
            lVar50 = 0;
            lVar43 = -1;
          }
        }
        else {
          *(int *)(lVar47 + lVar51 * 4) = iVar38;
          lVar50 = lVar50 + 4;
          if (lVar43 == -1) {
            lVar50 = 4;
            lVar43 = lVar51;
          }
        }
        lVar35 = local_98;
        lVar51 = lVar51 + 1;
      } while (lVar51 != 0x79);
      if (lVar43 != -1) {
        lVar41 = local_98 * 3;
        local_98 = local_98 + 1;
        (&local_638)[lVar41] = lVar43 << 2;
        *(longlong *)(&uStack_630 + lVar35 * 6) = lVar43 << 2;
        *(longlong *)(&uStack_628 + lVar35 * 6) = lVar50;
      }
      FUN_180251b40(lVar42 + 0x15248,uVar7,&local_638,puVar2,0x888,8);
      lVar47 = local_58;
      uVar7 = *(undefined8 *)(local_58 + 0x1b368);
      lVar41 = *(longlong *)(local_58 + 0x15340);
      local_98 = 0;
      lVar42 = -1;
      lVar50 = 0;
      lVar43 = 0;
      do {
        lVar51 = local_98;
        iVar38 = *(int *)(lVar40 + 0x1ec + lVar50 * 4);
        if (iVar38 == *(int *)(lVar41 + lVar50 * 4)) {
          if (lVar42 == -1) {
            lVar42 = -1;
          }
          else {
            lVar35 = local_98 * 3;
            local_98 = local_98 + 1;
            (&local_638)[lVar35] = lVar42 << 2;
            *(longlong *)(&uStack_630 + lVar51 * 6) = lVar42 << 2;
            *(longlong *)(&uStack_628 + lVar51 * 6) = lVar43;
            lVar43 = 0;
            lVar42 = -1;
          }
        }
        else {
          *(int *)(lVar41 + lVar50 * 4) = iVar38;
          lVar43 = lVar43 + 4;
          if (lVar42 == -1) {
            lVar43 = 4;
            lVar42 = lVar50;
          }
        }
        lVar51 = local_98;
        lVar50 = lVar50 + 1;
      } while (lVar50 != 0x78);
      if (lVar42 != -1) {
        lVar40 = local_98 * 3;
        local_98 = local_98 + 1;
        (&local_638)[lVar40] = lVar42 << 2;
        *(longlong *)(&uStack_630 + lVar51 * 6) = lVar42 << 2;
        *(longlong *)(&uStack_628 + lVar51 * 6) = lVar43;
      }
      FUN_180251b40(lVar47 + 0x152f8,uVar7,&local_638,puVar2,0x88,8);
      lVar47 = local_58;
      lVar40 = local_58 + 0x3cc;
      lVar41 = local_58 + 0x40c;
      FUN_1801bab60(&local_638,lVar41,lVar40);
      pfVar9 = *(float **)(lVar47 + 0x1a3e0);
      auVar15._4_4_ = local_638._4_4_;
      auVar15._0_4_ = (undefined4)local_638;
      auVar15._8_4_ = uStack_630;
      auVar15._12_4_ = fStack_62c;
      auVar31._4_4_ = uStack_608;
      auVar31._0_4_ = fStack_60c;
      auVar31._8_4_ = fStack_604;
      auVar31._12_4_ = uStack_600;
      auVar75._4_4_ = uStack_618;
      auVar75._0_4_ = fStack_61c;
      auVar75._8_8_ = 0;
      auVar91._4_4_ = uStack_628;
      auVar91._0_4_ = fStack_62c;
      auVar91._8_8_ = 0;
      auVar54 = vinsertps_avx(auVar91,auVar75,0x1c);
      auVar54 = vmovlhps_avx(auVar54,auVar31);
      auVar54 = vinsertps_avx(auVar54,ZEXT416((uint)fStack_5fc),0x30);
      auVar55 = vinsertps_avx(auVar15,auVar91,0x50);
      auVar55 = vinsertps_avx(auVar55,auVar75,0x68);
      auVar55 = vinsertps_avx(auVar55,auVar31,0x70);
      *pfVar9 = auVar54._0_4_ + auVar55._0_4_;
      pfVar9[1] = auVar54._4_4_ + auVar55._4_4_;
      pfVar9[2] = auVar54._8_4_ + auVar55._8_4_;
      pfVar9[3] = auVar54._12_4_ + auVar55._12_4_;
      auVar16._4_4_ = local_638._4_4_;
      auVar16._0_4_ = (undefined4)local_638;
      auVar16._8_4_ = uStack_630;
      auVar16._12_4_ = fStack_62c;
      auVar32._4_4_ = uStack_608;
      auVar32._0_4_ = fStack_60c;
      auVar32._8_4_ = fStack_604;
      auVar32._12_4_ = uStack_600;
      auVar76._4_4_ = uStack_618;
      auVar76._0_4_ = fStack_61c;
      auVar76._8_8_ = 0;
      auVar92._4_4_ = uStack_628;
      auVar92._0_4_ = fStack_62c;
      auVar92._8_8_ = 0;
      auVar54 = vinsertps_avx(auVar92,auVar76,0x1c);
      auVar54 = vmovlhps_avx(auVar54,auVar32);
      auVar54 = vinsertps_avx(auVar54,ZEXT416((uint)fStack_5fc),0x30);
      auVar55 = vinsertps_avx(auVar16,auVar92,0x50);
      auVar55 = vinsertps_avx(auVar55,auVar76,0x68);
      auVar55 = vinsertps_avx(auVar55,auVar32,0x70);
      auVar54 = vsubps_avx(auVar54,auVar55);
      *(undefined1 (*) [16])(pfVar9 + 4) = auVar54;
      pfVar9[8] = fStack_62c + local_638._4_4_;
      pfVar9[9] = fStack_61c + fStack_624;
      pfVar9[10] = fStack_60c + fStack_614;
      pfVar9[0xb] = fStack_5fc + fStack_604;
      pfVar9[0xc] = fStack_62c - local_638._4_4_;
      pfVar9[0xd] = fStack_61c - fStack_624;
      pfVar9[0xe] = fStack_60c - fStack_614;
      pfVar9[0xf] = fStack_5fc - fStack_604;
      auVar60._4_4_ = fStack_5fc;
      auVar60._0_4_ = uStack_600;
      auVar60._8_8_ = 0;
      auVar23._4_4_ = fStack_60c;
      auVar23._0_4_ = uStack_610;
      auVar23._8_4_ = uStack_608;
      auVar23._12_4_ = fStack_604;
      auVar77._4_4_ = fStack_62c;
      auVar77._0_4_ = uStack_630;
      auVar77._8_8_ = 0;
      auVar93._4_4_ = fStack_61c;
      auVar93._0_4_ = uStack_620;
      auVar93._8_8_ = 0;
      auVar54 = vinsertps_avx(auVar93,auVar77,0x4c);
      auVar54 = vshufps_avx(auVar54,auVar23,0xd4);
      auVar54 = vinsertps_avx(auVar54,auVar60,0x70);
      auVar55 = vinsertps_avx(auVar77,auVar93,0x1c);
      auVar55 = vmovlhps_avx(auVar55,auVar23);
      auVar55 = vinsertps_avx(auVar55,auVar60,0x30);
      pfVar9[0x10] = auVar54._0_4_ + auVar55._0_4_;
      pfVar9[0x11] = auVar54._4_4_ + auVar55._4_4_;
      pfVar9[0x12] = auVar54._8_4_ + auVar55._8_4_;
      pfVar9[0x13] = auVar54._12_4_ + auVar55._12_4_;
      auVar61._4_4_ = fStack_5fc;
      auVar61._0_4_ = uStack_600;
      auVar61._8_8_ = 0;
      auVar24._4_4_ = fStack_60c;
      auVar24._0_4_ = uStack_610;
      auVar24._8_4_ = uStack_608;
      auVar24._12_4_ = fStack_604;
      auVar78._4_4_ = fStack_62c;
      auVar78._0_4_ = uStack_630;
      auVar78._8_8_ = 0;
      auVar94._4_4_ = fStack_61c;
      auVar94._0_4_ = uStack_620;
      auVar94._8_8_ = 0;
      auVar54 = vinsertps_avx(auVar94,auVar78,0x4c);
      auVar54 = vshufps_avx(auVar54,auVar24,0xd4);
      auVar54 = vinsertps_avx(auVar54,auVar61,0x70);
      auVar55 = vinsertps_avx(auVar78,auVar94,0x1c);
      auVar55 = vmovlhps_avx(auVar55,auVar24);
      auVar55 = vinsertps_avx(auVar55,auVar61,0x30);
      auVar54 = vsubps_avx(auVar54,auVar55);
      *(undefined1 (*) [16])(pfVar9 + 0x14) = auVar54;
      lVar47 = lVar47 + 0x5b0;
      lVar43 = 0x60;
      uVar49 = 0;
      lVar42 = lVar47;
      do {
        if (uVar49 < uVar46) {
          FUN_18022b8b0(*(undefined8 *)(local_58 + 0x1a3e0),(int)uVar49 + 1,lVar42);
        }
        else {
          FUN_1801bab60(&local_638,lVar41,lVar40);
          lVar50 = *(longlong *)(local_58 + 0x1a3e0);
          auVar17._4_4_ = local_638._4_4_;
          auVar17._0_4_ = (undefined4)local_638;
          auVar17._8_4_ = uStack_630;
          auVar17._12_4_ = fStack_62c;
          auVar33._4_4_ = uStack_608;
          auVar33._0_4_ = fStack_60c;
          auVar33._8_4_ = fStack_604;
          auVar33._12_4_ = uStack_600;
          auVar79._4_4_ = uStack_618;
          auVar79._0_4_ = fStack_61c;
          auVar79._8_8_ = 0;
          auVar95._4_4_ = uStack_628;
          auVar95._0_4_ = fStack_62c;
          auVar95._8_8_ = 0;
          auVar54 = vinsertps_avx(auVar95,auVar79,0x1c);
          auVar54 = vmovlhps_avx(auVar54,auVar33);
          auVar54 = vinsertps_avx(auVar54,ZEXT416((uint)fStack_5fc),0x30);
          auVar55 = vinsertps_avx(auVar17,auVar95,0x50);
          auVar55 = vinsertps_avx(auVar55,auVar79,0x68);
          auVar55 = vinsertps_avx(auVar55,auVar33,0x70);
          pfVar9 = (float *)(lVar50 + lVar43);
          *pfVar9 = auVar54._0_4_ + auVar55._0_4_;
          pfVar9[1] = auVar54._4_4_ + auVar55._4_4_;
          pfVar9[2] = auVar54._8_4_ + auVar55._8_4_;
          pfVar9[3] = auVar54._12_4_ + auVar55._12_4_;
          auVar18._4_4_ = local_638._4_4_;
          auVar18._0_4_ = (undefined4)local_638;
          auVar18._8_4_ = uStack_630;
          auVar18._12_4_ = fStack_62c;
          auVar34._4_4_ = uStack_608;
          auVar34._0_4_ = fStack_60c;
          auVar34._8_4_ = fStack_604;
          auVar34._12_4_ = uStack_600;
          auVar80._4_4_ = uStack_618;
          auVar80._0_4_ = fStack_61c;
          auVar80._8_8_ = 0;
          auVar96._4_4_ = uStack_628;
          auVar96._0_4_ = fStack_62c;
          auVar96._8_8_ = 0;
          auVar54 = vinsertps_avx(auVar96,auVar80,0x1c);
          auVar54 = vmovlhps_avx(auVar54,auVar34);
          auVar54 = vinsertps_avx(auVar54,ZEXT416((uint)fStack_5fc),0x30);
          auVar55 = vinsertps_avx(auVar18,auVar96,0x50);
          auVar55 = vinsertps_avx(auVar55,auVar80,0x68);
          auVar55 = vinsertps_avx(auVar55,auVar34,0x70);
          auVar54 = vsubps_avx(auVar54,auVar55);
          *(undefined1 (*) [16])(lVar50 + 0x10 + lVar43) = auVar54;
          *(float *)(lVar50 + 0x20 + lVar43) = fStack_62c + local_638._4_4_;
          *(float *)(lVar50 + 0x24 + lVar43) = fStack_61c + fStack_624;
          *(float *)(lVar50 + 0x28 + lVar43) = fStack_60c + fStack_614;
          *(float *)(lVar50 + 0x2c + lVar43) = fStack_5fc + fStack_604;
          *(float *)(lVar50 + 0x30 + lVar43) = fStack_62c - local_638._4_4_;
          *(float *)(lVar50 + 0x34 + lVar43) = fStack_61c - fStack_624;
          *(float *)(lVar50 + 0x38 + lVar43) = fStack_60c - fStack_614;
          *(float *)(lVar50 + 0x3c + lVar43) = fStack_5fc - fStack_604;
          auVar62._4_4_ = fStack_5fc;
          auVar62._0_4_ = uStack_600;
          auVar62._8_8_ = 0;
          auVar25._4_4_ = fStack_60c;
          auVar25._0_4_ = uStack_610;
          auVar25._8_4_ = uStack_608;
          auVar25._12_4_ = fStack_604;
          auVar81._4_4_ = fStack_62c;
          auVar81._0_4_ = uStack_630;
          auVar81._8_8_ = 0;
          auVar97._4_4_ = fStack_61c;
          auVar97._0_4_ = uStack_620;
          auVar97._8_8_ = 0;
          auVar54 = vinsertps_avx(auVar97,auVar81,0x4c);
          auVar54 = vshufps_avx(auVar54,auVar25,0xd4);
          auVar54 = vinsertps_avx(auVar54,auVar62,0x70);
          auVar55 = vinsertps_avx(auVar81,auVar97,0x1c);
          auVar55 = vmovlhps_avx(auVar55,auVar25);
          auVar55 = vinsertps_avx(auVar55,auVar62,0x30);
          pfVar9 = (float *)(lVar50 + 0x40 + lVar43);
          *pfVar9 = auVar54._0_4_ + auVar55._0_4_;
          pfVar9[1] = auVar54._4_4_ + auVar55._4_4_;
          pfVar9[2] = auVar54._8_4_ + auVar55._8_4_;
          pfVar9[3] = auVar54._12_4_ + auVar55._12_4_;
          auVar63._4_4_ = fStack_5fc;
          auVar63._0_4_ = uStack_600;
          auVar63._8_8_ = 0;
          auVar26._4_4_ = fStack_60c;
          auVar26._0_4_ = uStack_610;
          auVar26._8_4_ = uStack_608;
          auVar26._12_4_ = fStack_604;
          auVar82._4_4_ = fStack_62c;
          auVar82._0_4_ = uStack_630;
          auVar82._8_8_ = 0;
          auVar98._4_4_ = fStack_61c;
          auVar98._0_4_ = uStack_620;
          auVar98._8_8_ = 0;
          auVar54 = vinsertps_avx(auVar98,auVar82,0x4c);
          auVar54 = vshufps_avx(auVar54,auVar26,0xd4);
          auVar54 = vinsertps_avx(auVar54,auVar63,0x70);
          auVar55 = vinsertps_avx(auVar82,auVar98,0x1c);
          auVar55 = vmovlhps_avx(auVar55,auVar26);
          auVar55 = vinsertps_avx(auVar55,auVar63,0x30);
          auVar54 = vsubps_avx(auVar54,auVar55);
          *(undefined1 (*) [16])(lVar50 + 0x50 + lVar43) = auVar54;
        }
        puVar2 = local_60;
        uVar49 = uVar49 + 1;
        lVar42 = lVar42 + 0x40;
        lVar43 = lVar43 + 0x60;
      } while (uVar49 != 5);
      lVar41 = 0;
      do {
        lVar42 = *(longlong *)(local_58 + 0x1a3e0);
        fVar5 = *(float *)(lVar42 + 4 + lVar41);
        fVar53 = SUB164(*(undefined1 (*) [16])(lVar42 + lVar41),0);
        fVar6 = *(float *)(lVar42 + 8 + lVar41);
        auVar66._0_4_ = SQRT(fVar6 * fVar6 + fVar53 * fVar53 + fVar5 * fVar5);
        auVar66._4_4_ = auVar66._0_4_;
        auVar66._8_4_ = auVar66._0_4_;
        auVar66._12_4_ = auVar66._0_4_;
        auVar54 = vdivps_avx(*(undefined1 (*) [16])(lVar42 + lVar41),auVar66);
        *(undefined1 (*) [16])(lVar42 + lVar41) = auVar54;
        lVar41 = lVar41 + 0x10;
      } while (lVar41 != 0x240);
      FUN_18023c5c0(local_58 + 0x1a398,*(undefined8 *)(local_58 + 0x1b368),local_60,0x800,8);
      lVar42 = local_58;
      plVar1 = local_70;
      uVar7 = *(undefined8 *)(local_58 + 0x1b368);
      lVar41 = *(longlong *)(local_58 + 0x1a388);
      local_98 = 0;
      lVar43 = -1;
      lVar51 = 0;
      lVar50 = 0;
      do {
        lVar35 = local_98;
        iVar38 = *(int *)(lVar40 + lVar51 * 4);
        if (iVar38 == *(int *)(lVar41 + lVar51 * 4)) {
          if (lVar43 == -1) {
            lVar43 = -1;
          }
          else {
            lVar36 = local_98 * 3;
            local_98 = local_98 + 1;
            (&local_638)[lVar36] = lVar43 << 2;
            *(longlong *)(&uStack_630 + lVar35 * 6) = lVar43 << 2;
            *(longlong *)(&uStack_628 + lVar35 * 6) = lVar50;
            lVar50 = 0;
            lVar43 = -1;
          }
        }
        else {
          *(int *)(lVar41 + lVar51 * 4) = iVar38;
          lVar50 = lVar50 + 4;
          if (lVar43 == -1) {
            lVar50 = 4;
            lVar43 = lVar51;
          }
        }
        lVar35 = local_98;
        lVar51 = lVar51 + 1;
      } while (lVar51 != 0x79);
      if (lVar43 != -1) {
        lVar40 = local_98 * 3;
        local_98 = local_98 + 1;
        (&local_638)[lVar40] = lVar43 << 2;
        *(longlong *)(&uStack_630 + lVar35 * 6) = lVar43 << 2;
        *(longlong *)(&uStack_628 + lVar35 * 6) = lVar50;
      }
      FUN_180251b40(lVar42 + 0x1a340,uVar7,&local_638,puVar2,0x888,8);
      lVar41 = local_58;
      uVar7 = *(undefined8 *)(local_58 + 0x1b368);
      lVar40 = *(longlong *)(local_58 + 0x1a438);
      local_98 = 0;
      lVar42 = -1;
      lVar50 = 0;
      lVar43 = 0;
      do {
        lVar51 = local_98;
        iVar38 = *(int *)(lVar47 + lVar50 * 4);
        if (iVar38 == *(int *)(lVar40 + lVar50 * 4)) {
          if (lVar42 == -1) {
            lVar42 = -1;
          }
          else {
            lVar35 = local_98 * 3;
            local_98 = local_98 + 1;
            (&local_638)[lVar35] = lVar42 << 2;
            *(longlong *)(&uStack_630 + lVar51 * 6) = lVar42 << 2;
            *(longlong *)(&uStack_628 + lVar51 * 6) = lVar43;
            lVar43 = 0;
            lVar42 = -1;
          }
        }
        else {
          *(int *)(lVar40 + lVar50 * 4) = iVar38;
          lVar43 = lVar43 + 4;
          if (lVar42 == -1) {
            lVar43 = 4;
            lVar42 = lVar50;
          }
        }
        lVar51 = local_98;
        lVar50 = lVar50 + 1;
      } while (lVar50 != 0x78);
      if (lVar42 != -1) {
        lVar40 = local_98 * 3;
        local_98 = local_98 + 1;
        (&local_638)[lVar40] = lVar42 << 2;
        *(longlong *)(&uStack_630 + lVar51 * 6) = lVar42 << 2;
        *(longlong *)(&uStack_628 + lVar51 * 6) = lVar43;
      }
      uVar99 = 0;
      FUN_180251b40(lVar41 + 0x1a3f0,uVar7,&local_638,puVar2,0x88,8);
      puVar3 = local_68;
      if (*(longlong *)(local_58 + 0x10918) != 0) {
        fStack_614 = 0.0;
        local_638._4_4_ = 0.0;
        uStack_630 = 0;
        fStack_62c = 0.0;
        uStack_628 = 0;
        fStack_624 = 0.0;
        uStack_620 = 0;
        fStack_61c = 0.0;
        uStack_608 = 0;
        fStack_604 = 0.0;
        uStack_600 = 0;
        fStack_5fc = 0.0;
        local_638._0_4_ = 0x3b9f9493;
        uStack_618 = (undefined4)*(longlong *)(local_58 + 0x10918);
        uStack_610 = (undefined4)*puVar2;
        fStack_60c = (float)((ulonglong)*puVar2 >> 0x20);
        vkCmdPipelineBarrier2(*local_68,&local_638);
      }
      iVar38 = vkEndCommandBuffer(*puVar3);
      if (iVar38 != 0) {
        FUN_1800a80d0(&local_638,iVar38,"vkEndCommandBuffer (uploads)",0);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_638,(ThrowInfo *)&DAT_180538390);
      }
      local_638._4_4_ = 0.0;
      uStack_630 = 0;
      fStack_62c = 0.0;
      uStack_628 = 0;
      fStack_624 = 0.0;
      uStack_620 = 0;
      fStack_61c = 0.0;
      uStack_618 = 0;
      fStack_60c = 0.0;
      uStack_600 = 0;
      fStack_5fc = 0.0;
      local_5f8 = 0;
      local_638._0_4_ = 4;
      uStack_610 = 1;
      uStack_608 = SUB84(puVar3,0);
      fStack_604 = (float)((ulonglong)puVar3 >> 0x20);
      *(char **)(local_58 + 0x8d0) = "submit mesh/instance uploads";
      fStack_614 = local_638._4_4_;
      iVar38 = vkQueueSubmit(*(undefined8 *)(local_58 + 0x880),1,&local_638,0);
      if (iVar38 != 0) {
        FUN_1800a80d0(local_678,iVar38,"vkQueueSubmit (uploads)",0);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_678,(ThrowInfo *)&DAT_180538390);
      }
      *(char **)(local_58 + 0x8d0) = "submit rendering/present";
      lVar40 = local_58 + 0x1b2c8;
      if (*(char *)(local_58 + 0x7d4) == '\0') {
        lVar40 = local_58 + 0x1b278;
      }
      iVar38 = FUN_18023c7e0(local_88,*(undefined8 *)(local_58 + 0x1b208),lVar40,local_58 + 0x1b318,
                             CONCAT44(uVar99,*(undefined4 *)(local_58 + 0x1b238)));
      *(char **)(local_58 + 0x8d0) = "wait for rendered frame";
      iVar39 = vkWaitForFences(*(undefined8 *)(local_58 + 0x10968),1,local_58 + 68000,1,
                               0xffffffffffffffff);
      lVar40 = local_58;
      if (iVar39 != 0) {
        FUN_1800a80d0(local_678,iVar39,"vkWaitForFences",0);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_678,(ThrowInfo *)&DAT_180538390);
      }
      *(byte *)(local_58 + 0x7d5) = *(byte *)(local_58 + 0x7d5) | iVar38 == 2;
      FUN_18023ca00(local_80);
      FUN_18023cca0(local_78);
      uVar46 = *(longlong *)(lVar40 + 0x108e8) + 0x3f;
      if (0x3f < uVar46) {
        uVar49 = 0;
        do {
          uVar10 = *(ulonglong *)(*plVar1 + uVar49 * 8);
          if (uVar10 != 0) {
            lVar41 = *(longlong *)(lVar40 + 0x108e0);
            uVar44 = *(ulonglong *)(lVar41 + uVar49 * 8);
            do {
              puVar4 = (ulonglong *)(lVar41 + uVar49 * 8);
              LOCK();
              uVar45 = *puVar4;
              bVar52 = uVar44 == uVar45;
              if (bVar52) {
                *puVar4 = uVar44 & ~uVar10;
                uVar45 = uVar44;
              }
              UNLOCK();
              uVar44 = uVar45;
            } while (!bVar52);
            if ((uVar45 & uVar10) != 0) {
              __std_atomic_notify_all_direct(uVar49 * 8 + *(longlong *)(lVar40 + 0x108e0));
            }
          }
          uVar49 = uVar49 + 1;
        } while (uVar49 != uVar46 >> 6);
      }
    }
    else {
      *(byte *)(local_58 + 0x7d5) = *(byte *)(local_58 + 0x7d5) | iVar38 == 2;
    }
  }
  return;
}



// ===== FUN_18022d3e0 @ 18022d3e0 =====

undefined8 FUN_18022d3e0(longlong param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  undefined8 *puVar10;
  char *pcVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint uVar14;
  int iVar15;
  longlong *plVar16;
  undefined4 uVar18;
  undefined8 uVar17;
  undefined8 local_178;
  uint local_170;
  uint local_16c;
  uint local_168;
  uint local_164;
  uint uStack_160;
  uint uStack_15c;
  undefined1 auStack_158 [20];
  undefined8 *local_138;
  longlong local_130;
  undefined1 (*local_128) [32];
  longlong local_120;
  longlong local_118;
  undefined1 (*local_110) [32];
  longlong local_108;
  longlong local_100;
  longlong local_f8;
  undefined4 local_ec;
  longlong local_e8;
  undefined8 *local_e0;
  undefined1 (*local_d8) [32];
  ulonglong local_d0;
  undefined1 local_c8 [16];
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 local_a8 [8];
  undefined1 auStack_a0 [24];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  auStack_158 = (undefined1  [20])0x0;
  local_178 = 0;
  local_170 = 0;
  local_16c = 0;
  local_168 = 0;
  local_164 = 0;
  uStack_160 = 0;
  uStack_15c = 0;
  iVar4 = vkGetPhysicalDeviceSurfaceCapabilitiesKHR
                    (*(undefined8 *)(param_1 + 0x860),*(undefined8 *)(param_1 + 0x858),&local_178);
  if (iVar4 != 0) {
    pcVar11 = "vkGetPhysicalDeviceSurfaceCapabilitiesKHR";
LAB_18022e957:
    FUN_1800a80d0(local_c8,iVar4,pcVar11,0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c8,(ThrowInfo *)&DAT_180538390);
  }
  uVar14 = *(uint *)(param_1 + 0x7d8);
  if (uVar14 != 0) {
    uVar2 = *(uint *)(param_1 + 0x7dc);
    puVar6 = (undefined8 *)(ulonglong)local_170;
    uVar12 = (ulonglong)local_16c;
    if (local_16c != 0 && ((local_170 != 0 && uStack_15c != 0) && (uStack_160 != 0 && uVar2 != 0)))
    {
      if (local_170 == 0xffffffff) {
        uVar3 = local_168;
        if (local_168 < uVar14) {
          uVar3 = uVar14;
        }
        if (uStack_160 < uVar14) {
          uVar3 = uStack_160;
        }
        puVar6 = (undefined8 *)(ulonglong)uVar3;
        uVar14 = local_164;
        if (local_164 < uVar2) {
          uVar14 = uVar2;
        }
        uVar12 = (ulonglong)uVar14;
        if (uStack_15c < uVar2) {
          uVar12 = (ulonglong)uStack_15c;
        }
      }
      *(int *)(param_1 + 0x7d8) = (int)puVar6;
      *(int *)(param_1 + 0x7dc) = (int)uVar12;
      iVar4 = vkDeviceWaitIdle(*(undefined8 *)(param_1 + 0x870));
      if (iVar4 == 0) {
        *(undefined4 *)(param_1 + 0x109a8) = 0;
        if (*(char *)(param_1 + 0x1b350) == '\x01') {
          if (*(longlong *)(param_1 + 0x1b348) != 0) {
            vkFreeCommandBuffers
                      (*(undefined8 *)(param_1 + 0x1b308),*(undefined8 *)(param_1 + 0x1b310),
                       *(longlong *)(param_1 + 0x1b348),param_1 + 0x1b318);
          }
          *(undefined1 *)(param_1 + 0x1b350) = 0;
        }
        if (*(char *)(param_1 + 0x1b2b0) == '\x01') {
          if (*(longlong *)(param_1 + 0x1b2a8) != 0) {
            vkFreeCommandBuffers
                      (*(undefined8 *)(param_1 + 0x1b268),*(undefined8 *)(param_1 + 0x1b270),
                       *(longlong *)(param_1 + 0x1b2a8),param_1 + 0x1b278);
          }
          *(undefined1 *)(param_1 + 0x1b2b0) = 0;
        }
        if (*(char *)(param_1 + 0x1b300) == '\x01') {
          if (*(longlong *)(param_1 + 0x1b2f8) != 0) {
            vkFreeCommandBuffers
                      (*(undefined8 *)(param_1 + 0x1b2b8),*(undefined8 *)(param_1 + 0x1b2c0),
                       *(longlong *)(param_1 + 0x1b2f8),param_1 + 0x1b2c8);
          }
          *(undefined1 *)(param_1 + 0x1b300) = 0;
        }
        puVar10 = (undefined8 *)(param_1 + 0x1b200);
        local_d0 = uVar12;
        if (*(char *)(param_1 + 0x1b260) == '\x01') {
          lVar9 = *(longlong *)(param_1 + 0x1b258);
          if (lVar9 != 0) {
            plVar16 = (longlong *)(param_1 + 0x1b240);
            do {
              if (*plVar16 != 0) {
                vkDestroyImageView(*puVar10,*plVar16,0);
              }
              plVar16 = plVar16 + 1;
            } while (plVar16 != puVar10 + lVar9 + 8);
          }
          if (*(longlong *)(param_1 + 0x1b208) != 0) {
            vkDestroySwapchainKHR(*puVar10,*(longlong *)(param_1 + 0x1b208),0);
          }
          *(undefined8 *)(param_1 + 0x1b208) = 0;
          *(undefined1 *)(param_1 + 0x1b260) = 0;
        }
        else if (*(char *)(param_1 + 0x1b260) != '\0') {
          lVar9 = *(longlong *)(param_1 + 0x1b258);
          if (lVar9 != 0) {
            plVar16 = (longlong *)(param_1 + 0x1b240);
            do {
              if (*plVar16 != 0) {
                vkDestroyImageView(*puVar10,*plVar16,0);
              }
              plVar16 = plVar16 + 1;
            } while (plVar16 != puVar10 + lVar9 + 8);
          }
          if (*(longlong *)(param_1 + 0x1b208) != 0) {
            vkDestroySwapchainKHR(*puVar10,*(longlong *)(param_1 + 0x1b208),0);
          }
          *(undefined8 *)(param_1 + 0x1b208) = 0;
        }
        lVar9 = param_1 + 0x870;
        uVar12 = (ulonglong)puVar6 | local_d0 << 0x20;
        local_e0 = puVar6;
        FUN_180252180(puVar10,*(undefined8 *)(param_1 + 0x870),*(undefined8 *)(param_1 + 0x860),
                      *(undefined8 *)(param_1 + 0x858),uVar12,*(undefined1 *)(param_1 + 0x848));
        uVar18 = (undefined4)(uVar12 >> 0x20);
        *(undefined1 *)(param_1 + 0x1b260) = 1;
        FUN_18022b380(param_1);
        local_ec = 2;
        lVar7 = param_1 + 0x10948;
        FUN_18023d340(param_1 + 0x1b268,lVar9,lVar7,&local_ec);
        FUN_18023d340(param_1 + 0x1b2b8,lVar9,lVar7,&local_ec);
        local_c8._0_4_ = *(int *)(param_1 + 0x1b238) * 2;
        local_e8 = lVar7;
        FUN_18023d340(param_1 + 0x1b308,lVar9,lVar7,local_c8);
        puVar6 = (undefined8 *)(param_1 + 0x11538);
        uVar5 = *(undefined8 *)(param_1 + 0x880);
        if (*(char *)(param_1 + 0x11570) == '\x01') {
          (**(code **)*puVar6)(puVar6,0);
        }
        puVar10 = local_e0;
        iVar4 = (int)local_d0;
        uVar17 = CONCAT44(uVar18,iVar4);
        FUN_18024e780(puVar6,*(undefined8 *)(param_1 + 0x870),*(undefined8 *)(param_1 + 0x860),
                      (ulonglong)local_e0 & 0xffffffff,uVar17,0x25,0x14,1,
                      *(undefined8 *)(param_1 + 0x10960),uVar5,5);
        uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
        *(undefined1 *)(param_1 + 0x11570) = 1;
        puVar6 = (undefined8 *)(param_1 + 0x115f8);
        uVar5 = *(undefined8 *)(param_1 + 0x880);
        if (*(char *)(param_1 + 0x11630) == '\x01') {
          (**(code **)*puVar6)(puVar6,0);
        }
        uVar17 = CONCAT44(uVar18,iVar4);
        FUN_18024e780(puVar6,*(undefined8 *)(param_1 + 0x870),*(undefined8 *)(param_1 + 0x860),
                      (ulonglong)puVar10 & 0xffffffff,uVar17,0x53,0x14,1,
                      *(undefined8 *)(param_1 + 0x10960),uVar5,5);
        uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
        *(undefined1 *)(param_1 + 0x11630) = 1;
        puVar6 = (undefined8 *)(param_1 + 0x11578);
        uVar5 = *(undefined8 *)(param_1 + 0x880);
        if (*(char *)(param_1 + 0x115b0) == '\x01') {
          (**(code **)*puVar6)(puVar6,0);
        }
        uVar17 = CONCAT44(uVar18,iVar4);
        FUN_18024e780(puVar6,*(undefined8 *)(param_1 + 0x870),*(undefined8 *)(param_1 + 0x860),
                      (ulonglong)puVar10 & 0xffffffff,uVar17,0x7e,0x25,2,
                      *(undefined8 *)(param_1 + 0x10960),uVar5,5);
        uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
        *(undefined1 *)(param_1 + 0x115b0) = 1;
        puVar6 = (undefined8 *)(param_1 + 0x115b8);
        uVar5 = *(undefined8 *)(param_1 + 0x880);
        if (*(char *)(param_1 + 0x115f0) == '\x01') {
          (**(code **)*puVar6)(puVar6,0);
        }
        uVar17 = CONCAT44(uVar18,iVar4);
        FUN_18024e780(puVar6,*(undefined8 *)(param_1 + 0x870),*(undefined8 *)(param_1 + 0x860),
                      (ulonglong)puVar10 & 0xffffffff,uVar17,0x7e,6,2,
                      *(undefined8 *)(param_1 + 0x10960),uVar5,5);
        uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
        *(undefined1 *)(param_1 + 0x115f0) = 1;
        local_138 = (undefined8 *)(param_1 + 0x11988);
        uVar5 = *(undefined8 *)(param_1 + 0x880);
        if (*(char *)(param_1 + 0x119c0) == '\x01') {
          (**(code **)*local_138)(local_138,0);
        }
        uVar17 = CONCAT44(uVar18,iVar4);
        FUN_18024e780(local_138,*(undefined8 *)(param_1 + 0x870),*(undefined8 *)(param_1 + 0x860),
                      (ulonglong)puVar10 & 0xffffffff,uVar17,0x25,0x14,1,
                      *(undefined8 *)(param_1 + 0x10960),uVar5,5);
        uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
        *(undefined1 *)(param_1 + 0x119c0) = 1;
        puVar6 = (undefined8 *)(param_1 + 0x119c8);
        uVar5 = *(undefined8 *)(param_1 + 0x880);
        if (*(char *)(param_1 + 0x11a00) == '\x01') {
          (**(code **)*puVar6)(puVar6,0);
        }
        uVar17 = CONCAT44(uVar18,iVar4);
        FUN_18024e780(puVar6,*(undefined8 *)(param_1 + 0x870),*(undefined8 *)(param_1 + 0x860),
                      (ulonglong)puVar10 & 0xffffffff,uVar17,0x25,0x14,1,
                      *(undefined8 *)(param_1 + 0x10960),uVar5,5);
        uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
        *(undefined1 *)(param_1 + 0x11a00) = 1;
        puVar6 = (undefined8 *)(param_1 + 0x11638);
        uVar5 = *(undefined8 *)(param_1 + 0x880);
        if (*(char *)(param_1 + 0x11670) == '\x01') {
          (**(code **)*puVar6)(puVar6,0);
        }
        uVar17 = CONCAT44(uVar18,iVar4);
        FUN_18024e780(puVar6,*(undefined8 *)(param_1 + 0x870),*(undefined8 *)(param_1 + 0x860),
                      (ulonglong)puVar10 & 0xffffffff,uVar17,0x25,0x14,1,
                      *(undefined8 *)(param_1 + 0x10960),uVar5,5);
        uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
        *(undefined1 *)(param_1 + 0x11670) = 1;
        puVar6 = (undefined8 *)(param_1 + 0x11678);
        uVar5 = *(undefined8 *)(param_1 + 0x880);
        if (*(char *)(param_1 + 0x116b0) == '\x01') {
          (**(code **)*puVar6)(puVar6,0);
        }
        uVar17 = CONCAT44(uVar18,iVar4);
        FUN_18024e780(puVar6,*(undefined8 *)(param_1 + 0x870),*(undefined8 *)(param_1 + 0x860),
                      (ulonglong)puVar10 & 0xffffffff,uVar17,0x25,0x14,1,
                      *(undefined8 *)(param_1 + 0x10960),uVar5,5);
        uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
        *(undefined1 *)(param_1 + 0x116b0) = 1;
        if (*(char *)(param_1 + 0x849) == '\x01') {
          uVar14 = (int)puVar10 + 3U >> 2;
          iVar15 = uVar14 + (uVar14 == 0);
          uVar14 = iVar4 + 3U >> 2;
          iVar8 = uVar14 + (uVar14 == 0);
          puVar6 = (undefined8 *)(param_1 + 0x116b8);
          uVar5 = *(undefined8 *)(param_1 + 0x880);
          if (*(char *)(param_1 + 0x116f0) == '\x01') {
            (**(code **)*puVar6)(puVar6,0);
          }
          puVar1 = (undefined8 *)(param_1 + 0x11738);
          uVar17 = CONCAT44(uVar18,iVar8);
          FUN_18024e780(puVar6,*(undefined8 *)(param_1 + 0x870),*(undefined8 *)(param_1 + 0x860),
                        iVar15,uVar17,0x25,0x14,1,*(undefined8 *)(param_1 + 0x10960),uVar5,5);
          uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
          *(undefined1 *)(param_1 + 0x116f0) = 1;
          uVar5 = *(undefined8 *)(param_1 + 0x880);
          if (*(char *)(param_1 + 0x11770) == '\x01') {
            (**(code **)*puVar1)(puVar1,0);
          }
          puVar6 = (undefined8 *)(param_1 + 0x117b8);
          uVar17 = CONCAT44(uVar18,iVar8);
          FUN_18024e780(puVar1,*(undefined8 *)(param_1 + 0x870),*(undefined8 *)(param_1 + 0x860),
                        iVar15,uVar17,0x25,0x14,1,*(undefined8 *)(param_1 + 0x10960),uVar5,5);
          uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
          *(undefined1 *)(param_1 + 0x11770) = 1;
          uVar5 = *(undefined8 *)(param_1 + 0x880);
          if (*(char *)(param_1 + 0x117f0) == '\x01') {
            (**(code **)*puVar6)(puVar6,0);
          }
          uVar17 = CONCAT44(uVar18,iVar8);
          FUN_18024e780(puVar6,*(undefined8 *)(param_1 + 0x870),*(undefined8 *)(param_1 + 0x860),
                        iVar15,uVar17,0x25,0x14,1,*(undefined8 *)(param_1 + 0x10960),uVar5,5);
          uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
          *(undefined1 *)(param_1 + 0x117f0) = 1;
          puVar6 = (undefined8 *)(param_1 + 0x116f8);
          uVar5 = *(undefined8 *)(param_1 + 0x880);
          if (*(char *)(param_1 + 0x11730) == '\x01') {
            (**(code **)*puVar6)(puVar6,0);
          }
          uVar17 = CONCAT44(uVar18,iVar8);
          FUN_18024e780(puVar6,*(undefined8 *)(param_1 + 0x870),*(undefined8 *)(param_1 + 0x860),
                        iVar15,uVar17,0x25,0x14,1,*(undefined8 *)(param_1 + 0x10960),uVar5,5);
          uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
          *(undefined1 *)(param_1 + 0x11730) = 1;
          puVar6 = (undefined8 *)(param_1 + 0x11778);
          uVar5 = *(undefined8 *)(param_1 + 0x880);
          iVar4 = (int)local_d0;
          if (*(char *)(param_1 + 0x117b0) == '\x01') {
            (**(code **)*puVar6)(puVar6,0);
          }
          uVar17 = CONCAT44(uVar18,iVar8);
          FUN_18024e780(puVar6,*(undefined8 *)(param_1 + 0x870),*(undefined8 *)(param_1 + 0x860),
                        iVar15,uVar17,0x25,0x14,1,*(undefined8 *)(param_1 + 0x10960),uVar5,5);
          uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
          *(undefined1 *)(param_1 + 0x117b0) = 1;
          puVar6 = (undefined8 *)(param_1 + 0x117f8);
          uVar5 = *(undefined8 *)(param_1 + 0x880);
          if (*(char *)(param_1 + 0x11830) == '\x01') {
            (**(code **)*puVar6)(puVar6,0);
          }
          uVar17 = CONCAT44(uVar18,iVar8);
          FUN_18024e780(puVar6,*(undefined8 *)(param_1 + 0x870),*(undefined8 *)(param_1 + 0x860),
                        iVar15,uVar17,0x25,0x14,1,*(undefined8 *)(param_1 + 0x10960),uVar5,5);
          uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
          *(undefined1 *)(param_1 + 0x11830) = 1;
        }
        puVar6 = (undefined8 *)(param_1 + 0x15548);
        uVar5 = *(undefined8 *)(param_1 + 0x880);
        if (*(char *)(param_1 + 0x15580) == '\x01') {
          (**(code **)*puVar6)(puVar6,0);
        }
        uVar17 = CONCAT44(uVar18,iVar4);
        FUN_18024e780(puVar6,*(undefined8 *)(param_1 + 0x870),*(undefined8 *)(param_1 + 0x860),
                      (ulonglong)puVar10 & 0xffffffff,uVar17,0x25,0x14,1,
                      *(undefined8 *)(param_1 + 0x10960),uVar5,5);
        uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
        *(undefined1 *)(param_1 + 0x15580) = 1;
        puVar6 = (undefined8 *)(param_1 + 0x15588);
        uVar5 = *(undefined8 *)(param_1 + 0x880);
        if (*(char *)(param_1 + 0x155c0) == '\x01') {
          (**(code **)*puVar6)(puVar6,0);
        }
        uVar17 = CONCAT44(uVar18,iVar4);
        FUN_18024e780(puVar6,*(undefined8 *)(param_1 + 0x870),*(undefined8 *)(param_1 + 0x860),
                      (ulonglong)puVar10 & 0xffffffff,uVar17,0x25,0x14,1,
                      *(undefined8 *)(param_1 + 0x10960),uVar5,5);
        lVar9 = local_e8;
        *(undefined1 *)(param_1 + 0x155c0) = 1;
        uVar5 = FUN_180239940(local_e8);
        FUN_180239a00(lVar9,*(undefined8 *)(param_1 + 0x880),uVar5);
        FUN_18023d450(param_1,param_1 + 0x11978);
        FUN_18023d9e0(param_1,param_1 + 0x15538);
        local_108 = param_1 + 0x1a828;
        local_d8 = (undefined1 (*) [32])(param_1 + 0x11128);
        local_100 = param_1 + 0x1a8f8;
        local_f8 = param_1 + 0x1a9c8;
        local_130 = param_1 + 0x1a758;
        local_128 = (undefined1 (*) [32])(param_1 + 0x111a8);
        local_120 = param_1 + 0x117d8;
        local_118 = param_1 + 0x1a630;
        local_110 = (undefined1 (*) [32])(param_1 + 0x11228);
        uVar5 = CONCAT71((int7)((ulonglong)local_110 >> 8),1);
        lVar9 = 0;
        do {
          uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
          local_d0 = CONCAT44(local_d0._4_4_,(int)uVar5);
          if (*(char *)(param_1 + 0x849) == '\x01') {
            lVar7 = lVar9 * 0x68;
            puVar6 = (undefined8 *)(local_108 + lVar7);
            uVar5 = *(undefined8 *)(param_1 + 0x11120);
            _local_c8 = *local_d8;
            _local_a8 = local_d8[1];
            local_88 = *(undefined8 *)local_d8[2];
            uStack_80 = *(undefined8 *)(local_d8[2] + 8);
            uStack_78 = *(undefined8 *)(local_d8[2] + 0x10);
            uStack_70 = *(undefined8 *)(local_d8[2] + 0x18);
            uVar17 = *(undefined8 *)(param_1 + 0x870);
            if (*(char *)(local_108 + 0x60 + lVar7) == '\x01') {
              (**(code **)*puVar6)(puVar6,0);
            }
            FUN_18024e4b0(puVar6,uVar17,local_c8,uVar5,CONCAT44(uVar18,1));
            *(undefined1 *)(puVar6 + 0xc) = 1;
            lVar13 = lVar9 * 0x40;
            local_58 = *(undefined8 *)(param_1 + 0x119a8 + lVar13);
            local_60 = *(undefined8 *)(param_1 + 0x11500);
            local_50 = 5;
            stack0xffffffffffffff3c = ZEXT828(SUB128(ZEXT812(0),4));
            local_c8._0_4_ = 0x23;
            uStack_b8 = puVar6[3];
            _uStack_b0 = 0;
            _local_a8 = CONCAT88(&local_60,0x100000001);
            _local_a8 = ZEXT1632(_local_a8);
            uVar18 = 0;
            vkUpdateDescriptorSets(puVar6[1],1,local_c8,0,0);
            puVar6 = (undefined8 *)(local_100 + lVar7);
            uVar5 = *(undefined8 *)(param_1 + 0x11120);
            _local_c8 = *local_d8;
            _local_a8 = local_d8[1];
            local_88 = *(undefined8 *)local_d8[2];
            uStack_80 = *(undefined8 *)(local_d8[2] + 8);
            uStack_78 = *(undefined8 *)(local_d8[2] + 0x10);
            uStack_70 = *(undefined8 *)(local_d8[2] + 0x18);
            uVar17 = *(undefined8 *)(param_1 + 0x870);
            if (*(char *)(local_100 + 0x60 + lVar7) == '\x01') {
              (**(code **)*puVar6)(puVar6,0);
            }
            FUN_18024e4b0(puVar6,uVar17,local_c8,uVar5,CONCAT44(uVar18,1));
            *(undefined1 *)(puVar6 + 0xc) = 1;
            local_58 = *(undefined8 *)(param_1 + 0x116d8 + lVar13);
            local_60 = *(undefined8 *)(param_1 + 0x11500);
            local_50 = 5;
            stack0xffffffffffffff3c = ZEXT828(SUB128(ZEXT812(0),4));
            local_c8._0_4_ = 0x23;
            uStack_b8 = puVar6[3];
            _uStack_b0 = 0;
            _local_a8 = CONCAT88(&local_60,0x100000001);
            _local_a8 = ZEXT1632(_local_a8);
            uVar18 = 0;
            vkUpdateDescriptorSets(puVar6[1],1,local_c8,0,0);
            puVar6 = (undefined8 *)(local_f8 + lVar7);
            uVar5 = *(undefined8 *)(param_1 + 0x11120);
            _local_c8 = *local_d8;
            _local_a8 = local_d8[1];
            local_88 = *(undefined8 *)local_d8[2];
            uStack_80 = *(undefined8 *)(local_d8[2] + 8);
            uStack_78 = *(undefined8 *)(local_d8[2] + 0x10);
            uStack_70 = *(undefined8 *)(local_d8[2] + 0x18);
            uVar17 = *(undefined8 *)(param_1 + 0x870);
            if (*(char *)(local_f8 + 0x60 + lVar7) == '\x01') {
              (**(code **)*puVar6)(puVar6,0);
            }
            FUN_18024e4b0(puVar6,uVar17,local_c8,uVar5,CONCAT44(uVar18,1));
            *(undefined1 *)(puVar6 + 0xc) = 1;
            local_58 = *(undefined8 *)(param_1 + 0x11758 + lVar13);
            local_60 = *(undefined8 *)(param_1 + 0x11500);
            local_50 = 5;
            stack0xffffffffffffff3c = ZEXT828(SUB128(ZEXT812(0),4));
            local_c8._0_4_ = 0x23;
            uStack_b8 = puVar6[3];
            _uStack_b0 = 0;
            _local_a8 = CONCAT88(&local_60,0x100000001);
            _local_a8 = ZEXT1632(_local_a8);
            uVar18 = 0;
            vkUpdateDescriptorSets(puVar6[1],1,local_c8,0,0);
          }
          lVar7 = lVar9 * 0x68;
          puVar6 = (undefined8 *)(local_130 + lVar7);
          uVar5 = *(undefined8 *)(param_1 + 0x111a0);
          _local_c8 = *local_128;
          _local_a8 = local_128[1];
          local_88 = *(undefined8 *)local_128[2];
          uStack_80 = *(undefined8 *)(local_128[2] + 8);
          uStack_78 = *(undefined8 *)(local_128[2] + 0x10);
          uStack_70 = *(undefined8 *)(local_128[2] + 0x18);
          uVar17 = *(undefined8 *)(param_1 + 0x870);
          if (*(char *)(local_130 + 0x60 + lVar7) == '\x01') {
            (**(code **)*puVar6)(puVar6,0);
          }
          FUN_18024e4b0(puVar6,uVar17,local_c8,uVar5,CONCAT44(uVar18,1));
          *(undefined1 *)(puVar6 + 0xc) = 1;
          lVar13 = lVar9 * 0x40;
          local_e8 = lVar13 + 0x20;
          local_e0 = local_138 + lVar9 * 8 + 4;
          local_58 = *(undefined8 *)(param_1 + 0x119a8 + lVar13);
          local_60 = *(undefined8 *)(param_1 + 0x11500);
          local_50 = 5;
          stack0xffffffffffffff3c = ZEXT828(SUB128(ZEXT812(0),4));
          local_c8._0_4_ = 0x23;
          uStack_b8 = puVar6[3];
          _uStack_b0 = 0;
          _local_a8 = CONCAT88(&local_60,0x100000001);
          _local_a8 = ZEXT1632(_local_a8);
          vkUpdateDescriptorSets(puVar6[1],1,local_c8,0,0);
          local_60 = *(undefined8 *)(param_1 + 0x11530);
          local_58 = *(undefined8 *)(param_1 + 0x11598);
          local_50 = 5;
          stack0xffffffffffffff3c = ZEXT828(SUB128(ZEXT812(0),4));
          local_c8._0_4_ = 0x23;
          uStack_b8 = puVar6[3];
          uStack_b0 = 1;
          uStack_ac = 0;
          _local_a8 = CONCAT88(&local_60,0x100000001);
          _local_a8 = ZEXT1632(_local_a8);
          vkUpdateDescriptorSets(puVar6[1],1,local_c8,0,0);
          local_60 = *(undefined8 *)(param_1 + 0x15270);
          local_58 = 0;
          local_50 = 0xffffffffffffffff;
          stack0xffffffffffffff3c = ZEXT828(SUB128(ZEXT812(0),4));
          local_c8._0_4_ = 0x23;
          uStack_b8 = puVar6[3];
          uStack_b0 = 2;
          uStack_ac = 0;
          auStack_a0 = ZEXT424(0);
          local_a8 = (undefined1  [8])0x600000001;
          auStack_a0._8_8_ = &local_60;
          auStack_a0._16_8_ = 0;
          vkUpdateDescriptorSets(puVar6[1],1,local_c8,0,0);
          local_60 = *(undefined8 *)(param_1 + 0x15320);
          local_58 = 0;
          local_50 = 0xffffffffffffffff;
          stack0xffffffffffffff3c = ZEXT828(SUB128(ZEXT812(0),4));
          local_c8._0_4_ = 0x23;
          uStack_b8 = puVar6[3];
          uStack_b0 = 3;
          uStack_ac = 0;
          auStack_a0 = ZEXT424(0);
          local_a8 = (undefined1  [8])0x600000001;
          auStack_a0._16_8_ = 0;
          vkUpdateDescriptorSets(puVar6[1],1,local_c8,0,0);
          puVar10 = (undefined8 *)(lVar13 + local_120);
          if (*(char *)(param_1 + 0x849) == '\0') {
            puVar10 = local_e0;
          }
          local_58 = *puVar10;
          local_60 = *(undefined8 *)(param_1 + 0x11500);
          local_50 = 5;
          stack0xffffffffffffff3c = ZEXT828(SUB128(ZEXT812(0),4));
          local_c8._0_4_ = 0x23;
          uStack_b8 = puVar6[3];
          uStack_b0 = 4;
          uStack_ac = 0;
          _local_a8 = CONCAT88(&local_60,0x100000001);
          _local_a8 = ZEXT1632(_local_a8);
          uVar18 = 0;
          vkUpdateDescriptorSets(puVar6[1],1,local_c8,0,0);
          puVar6 = (undefined8 *)(local_118 + lVar7);
          uVar5 = *(undefined8 *)(param_1 + 0x11220);
          _local_c8 = *local_110;
          _local_a8 = local_110[1];
          local_88 = *(undefined8 *)local_110[2];
          uStack_80 = *(undefined8 *)(local_110[2] + 8);
          uStack_78 = *(undefined8 *)(local_110[2] + 0x10);
          uStack_70 = *(undefined8 *)(local_110[2] + 0x18);
          uVar17 = *(undefined8 *)(param_1 + 0x870);
          if (*(char *)(local_118 + 0x60 + lVar7) == '\x01') {
            (**(code **)*puVar6)(puVar6,0);
          }
          FUN_18024e4b0(puVar6,uVar17,local_c8,uVar5,CONCAT44(uVar18,1));
          lVar9 = local_e8;
          *(undefined1 *)(puVar6 + 0xc) = 1;
          local_58 = *(undefined8 *)(param_1 + 0x11638 + local_e8);
          local_60 = *(undefined8 *)(param_1 + 0x11500);
          local_50 = 5;
          stack0xffffffffffffff3c = ZEXT828(SUB128(ZEXT812(0),4));
          local_c8._0_4_ = 0x23;
          uStack_b8 = puVar6[3];
          _uStack_b0 = 0;
          _local_a8 = CONCAT88(&local_60,0x100000001);
          _local_a8 = ZEXT1632(_local_a8);
          vkUpdateDescriptorSets(puVar6[1],1,local_c8,0,0);
          local_58 = *(undefined8 *)(param_1 + 0x15548 + lVar9);
          local_60 = *(undefined8 *)(param_1 + 0x11500);
          local_50 = 5;
          stack0xffffffffffffff3c = ZEXT828(SUB128(ZEXT812(0),4));
          local_c8._0_4_ = 0x23;
          uStack_b8 = puVar6[3];
          uStack_b0 = 1;
          uStack_ac = 0;
          _local_a8 = CONCAT88(&local_60,0x100000001);
          _local_a8 = ZEXT1632(_local_a8);
          vkUpdateDescriptorSets(puVar6[1],1,local_c8,0,0);
          local_60 = *(undefined8 *)(param_1 + 0x1a728);
          local_58 = 0;
          local_50 = 0xffffffffffffffff;
          stack0xffffffffffffff3c = ZEXT828(SUB128(ZEXT812(0),4));
          local_c8._0_4_ = 0x23;
          uStack_b8 = puVar6[3];
          uStack_b0 = 2;
          uStack_ac = 0;
          auStack_a0 = ZEXT424(0);
          local_a8 = (undefined1  [8])0x600000001;
          auStack_a0._8_8_ = &local_60;
          auStack_a0._16_8_ = 0;
          uVar17 = 0;
          vkUpdateDescriptorSets(puVar6[1],1,local_c8,0,0);
          lVar9 = 1;
          uVar5 = 0;
        } while ((local_d0 & 1) != 0);
        uVar12 = 0;
        FUN_18022ee90(param_1,0,0);
        FUN_18022ee90(param_1,0,1);
        if (*(int *)(param_1 + 0x1b238) != 0) {
          do {
            FUN_18022ef70(param_1,0,uVar12);
            uVar14 = (int)uVar12 + 1;
            uVar12 = (ulonglong)uVar14;
          } while (uVar14 < *(uint *)(param_1 + 0x1b238));
        }
        uVar14 = 0;
        FUN_18022ee90(param_1,1,0);
        FUN_18022ee90(param_1,1,1);
        if (*(int *)(param_1 + 0x1b238) != 0) {
          do {
            FUN_18022ef70(param_1,1,uVar14);
            uVar14 = uVar14 + 1;
          } while (uVar14 < *(uint *)(param_1 + 0x1b238));
        }
        *(undefined1 *)(param_1 + 0x7d5) = 0;
        return CONCAT71((int7)(uVar12 >> 8),1);
      }
      pcVar11 = "vkDeviceWaitIdle";
      goto LAB_18022e957;
    }
  }
  return 0;
}



// ===== FUN_180235e20 @ 180235e20 =====

void FUN_180235e20(longlong param_1,uint *param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined8 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  uint *puVar12;
  uint *puVar13;
  undefined8 in_stack_fffffffffffffe28;
  undefined4 uVar16;
  undefined8 uVar14;
  undefined8 *puVar15;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 local_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 *puStack_138;
  undefined8 uStack_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_a8;
  undefined1 local_98 [16];
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 local_78 [40];
  uint *local_50;
  undefined8 local_48;
  
  uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffffe28 >> 0x20);
  local_48 = 0xfffffffffffffffe;
  param_2[2] = param_3;
  puVar1 = (undefined8 *)(param_1 + 0x860);
  puVar2 = (undefined8 *)(param_1 + 0x870);
  if ((char)param_2[0xe48] == '\x01') {
    FUN_18024dcd0(param_2 + 0xe34);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0xe34) = uVar5;
  local_50 = param_2 + 0xe36;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,0x1e4,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x12);
  FUN_18024f390(param_2 + 0xe3e,uVar5,uVar8,0x1e4,uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined8 *)(param_2 + 0xe46) = *(undefined8 *)(param_2 + 0xe3a);
  *(undefined1 *)(param_2 + 0xe48) = 1;
  if ((char)param_2[0xe5e] == '\x01') {
    FUN_18024dcd0(param_2 + 0xe4a);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0xe4a) = uVar5;
  local_50 = param_2 + 0xe4c;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,0x240,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x12);
  FUN_18024f390(param_2 + 0xe54,uVar5,uVar8,0x240,uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined8 *)(param_2 + 0xe5c) = *(undefined8 *)(param_2 + 0xe50);
  *(undefined1 *)(param_2 + 0xe5e) = 1;
  if ((char)param_2[0xe74] == '\x01') {
    FUN_18024dcd0(param_2 + 0xe60);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0xe60) = uVar5;
  local_50 = param_2 + 0xe62;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,0x1e0,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x12);
  FUN_18024f390(param_2 + 0xe6a,uVar5,uVar8,0x1e0,uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined8 *)(param_2 + 0xe72) = *(undefined8 *)(param_2 + 0xe66);
  *(undefined1 *)(param_2 + 0xe74) = 1;
  if ((char)param_2[0xdb6] == '\x01') {
    FUN_18024d280(param_2 + 0xda2);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0xda2) = uVar5;
  *(ulonglong *)(param_2 + 0xda4) = (ulonglong)*param_2 << 2;
  local_50 = param_2 + 0xda6;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,(ulonglong)*param_2 << 2,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x22);
  FUN_18024f390(param_2 + 0xdae,uVar5,uVar8,*(undefined8 *)(param_2 + 0xda4),uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined1 *)(param_2 + 0xdb6) = 1;
  if ((char)param_2[0xdcc] == '\x01') {
    FUN_18024d280(param_2 + 0xdb8);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0xdb8) = uVar5;
  *(ulonglong *)(param_2 + 0xdba) = (ulonglong)*param_2 << 2;
  local_50 = param_2 + 0xdbc;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,(ulonglong)*param_2 << 2,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x22);
  FUN_18024f390(param_2 + 0xdc4,uVar5,uVar8,*(undefined8 *)(param_2 + 0xdba),uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined1 *)(param_2 + 0xdcc) = 1;
  if ((char)param_2[0xe0e] == '\x01') {
    FUN_18024d280(param_2 + 0xdfa);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0xdfa) = uVar5;
  *(ulonglong *)(param_2 + 0xdfc) = (ulonglong)*param_2 * 0x30;
  local_50 = param_2 + 0xdfe;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,(ulonglong)*param_2 * 0x30,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x22);
  FUN_18024f390(param_2 + 0xe06,uVar5,uVar8,*(undefined8 *)(param_2 + 0xdfc),uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined1 *)(param_2 + 0xe0e) = 1;
  if ((char)param_2[0xde2] == '\x01') {
    FUN_18024d280(param_2 + 0xdce);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0xdce) = uVar5;
  *(ulonglong *)(param_2 + 0xdd0) = (ulonglong)*param_2 * 0x50;
  local_50 = param_2 + 0xdd2;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,(ulonglong)*param_2 * 0x50,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x23);
  FUN_18024f390(param_2 + 0xdda,uVar5,uVar8,*(undefined8 *)(param_2 + 0xdd0),uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined1 *)(param_2 + 0xde2) = 1;
  if ((char)param_2[0xdf8] == '\x01') {
    FUN_18024d280(param_2 + 0xde4);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0xde4) = uVar5;
  *(ulonglong *)(param_2 + 0xde6) = (ulonglong)*param_2 * 0x50;
  local_50 = param_2 + 0xde8;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,(ulonglong)*param_2 * 0x50,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x22);
  FUN_18024f390(param_2 + 0xdf0,uVar5,uVar8,*(undefined8 *)(param_2 + 0xde6),uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined1 *)(param_2 + 0xdf8) = 1;
  if ((char)param_2[0xe24] == '\x01') {
    FUN_18024d280(param_2 + 0xe10);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0xe10) = uVar5;
  param_2[0xe12] = 0x3000;
  param_2[0xe13] = 0;
  local_50 = param_2 + 0xe14;
  FUN_18024f390(local_50,uVar5,uVar8,0x3000,CONCAT44(uVar16,1),6,1);
  FUN_18024f390(param_2 + 0xe1c,uVar5,uVar8,*(undefined8 *)(param_2 + 0xe12),0x22,1,0);
  *(undefined1 *)(param_2 + 0xe24) = 1;
  local_168._0_4_ = *param_2 << 4;
  local_98._0_4_ = 0x20;
  FUN_18024f880(param_2 + 0xe26,puVar2,puVar1,local_98,&local_168);
  uVar8 = FUN_180239940(param_1 + 0x10958);
  if (*param_2 != 0) {
    uVar9 = 0;
    do {
      *(undefined4 *)(*(longlong *)(param_2 + 0xdaa) + uVar9 * 4) = 0xffffffff;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *param_2);
  }
  local_168._0_4_ = 0;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0xda4);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0xda4) >> 0x20);
  puVar15 = &local_168;
  vkCmdCopyBuffer(uVar8,*(undefined8 *)(param_2 + 0xda6),*(undefined8 *)(param_2 + 0xdae),1,puVar15)
  ;
  uVar9 = (ulonglong)puVar15 & 0xffffffff00000000;
  vkCmdFillBuffer(uVar8,*(undefined8 *)(param_2 + 0xdc4),0,0xffffffffffffffff,uVar9);
  uVar9 = uVar9 & 0xffffffff00000000;
  vkCmdFillBuffer(uVar8,*(undefined8 *)(param_2 + 0xe06),0,0xffffffffffffffff,uVar9);
  uVar9 = uVar9 & 0xffffffff00000000;
  vkCmdFillBuffer(uVar8,*(undefined8 *)(param_2 + 0xdda),0,0xffffffffffffffff,uVar9);
  vkCmdFillBuffer(uVar8,*(undefined8 *)(param_2 + 0xe1c),0,0xffffffffffffffff,
                  uVar9 & 0xffffffff00000000);
  FUN_180239a00(param_1 + 0x10958,*(undefined8 *)(param_1 + 0x880),uVar8);
  lVar10 = 0;
  puVar12 = param_2 + 0x900;
  do {
    lVar11 = (ulonglong)*(uint *)(param_1 + 0x1be78) << 2;
    local_168._0_4_ = (int)lVar11;
    local_168._4_4_ = (undefined4)((ulonglong)lVar11 >> 0x20);
    local_98._0_4_ = 0x120;
    local_50 = (uint *)lVar10;
    FUN_18024f950(param_2 + lVar10 * 0xe + 0x27a,puVar2,puVar1,local_98,&local_168);
    local_168 = (ulonglong)(*param_2 * *(int *)(param_1 + 0x1be78)) * 0x14;
    local_98._0_4_ = 0x120;
    puVar15 = &local_168;
    FUN_18024f950(param_2 + lVar10 * 0xe + 0x368,puVar2,puVar1,local_98,puVar15);
    lVar11 = 5;
    puVar13 = puVar12;
    do {
      uVar16 = (undefined4)((ulonglong)puVar15 >> 0x20);
      uVar3 = *(uint *)(param_1 + 0x1be78);
      if ((char)puVar13[-0x49e] == '\x01') {
        if (*(longlong *)(puVar13 + -0x4a2) != 0) {
          vkUnmapMemory(*(undefined8 *)(puVar13 + -0x4a0),*(undefined8 *)(puVar13 + -0x4a4));
        }
        if (*(longlong *)(puVar13 + -0x4a6) != 0) {
          vkDestroyBuffer(*(undefined8 *)(puVar13 + -0x4a0),*(longlong *)(puVar13 + -0x4a6),0);
        }
        if (*(longlong *)(puVar13 + -0x4a4) != 0) {
          vkFreeMemory(*(undefined8 *)(puVar13 + -0x4a0),*(longlong *)(puVar13 + -0x4a4),0);
        }
      }
      uVar8 = *(undefined8 *)(param_1 + 0x860);
      uVar5 = *(undefined8 *)(param_1 + 0x870);
      *(undefined8 *)(puVar13 + -0x4aa) = uVar5;
      *(undefined8 *)(puVar13 + -0x4a8) = uVar8;
      uVar14 = CONCAT44(uVar16,0x122);
      FUN_18024f390(puVar13 + -0x4a6,uVar5,uVar8,(ulonglong)uVar3 << 2,uVar14,1,0);
      uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
      *(undefined1 *)(puVar13 + -0x49e) = 1;
      uVar3 = *param_2;
      iVar4 = *(int *)(param_1 + 0x1be78);
      if ((char)puVar13[8] == '\x01') {
        if (*(longlong *)(puVar13 + 4) != 0) {
          vkUnmapMemory(*(undefined8 *)(puVar13 + 6),*(undefined8 *)(puVar13 + 2));
        }
        if (*(longlong *)puVar13 != 0) {
          vkDestroyBuffer(*(undefined8 *)(puVar13 + 6),*(longlong *)puVar13,0);
        }
        if (*(longlong *)(puVar13 + 2) != 0) {
          vkFreeMemory(*(undefined8 *)(puVar13 + 6),*(longlong *)(puVar13 + 2),0);
        }
      }
      uVar8 = *puVar1;
      uVar5 = *puVar2;
      *(undefined8 *)(puVar13 + -4) = uVar5;
      *(undefined8 *)(puVar13 + -2) = uVar8;
      puVar15 = (undefined8 *)CONCAT44(uVar16,0x122);
      FUN_18024f390(puVar13,uVar5,uVar8,(ulonglong)(uVar3 * iVar4) * 0x14,puVar15,1,0);
      uVar16 = (undefined4)((ulonglong)puVar15 >> 0x20);
      *(undefined1 *)(puVar13 + 8) = 1;
      puVar13 = puVar13 + 0xee;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    puVar13 = param_2 + (longlong)local_50 * 0x1a + 0xc0;
    uVar8 = *(undefined8 *)(param_1 + 0x10ea0);
    uStack_160 = *(undefined8 *)(param_1 + 0x10eb0);
    local_148 = *(undefined8 *)(param_1 + 0x10ec8);
    puStack_138 = *(undefined1 **)(param_1 + 0x10ed8);
    uStack_130 = *(undefined8 *)(param_1 + 0x10ee0);
    uStack_120 = *(undefined8 *)(param_1 + 0x10ef0);
    local_128 = (undefined4)*(undefined8 *)(param_1 + 0x10ee8);
    uStack_124 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10ee8) >> 0x20);
    auStack_118 = *(undefined1 (*) [16])(param_1 + 0x10ef8);
    uStack_140 = (undefined4)*(undefined8 *)(param_1 + 0x10ed0);
    uStack_13c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10ed0) >> 0x20);
    local_168._0_4_ = (int)*(undefined8 *)(param_1 + 0x10ea8);
    local_168._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10ea8) >> 0x20);
    uStack_158 = (undefined4)*(undefined8 *)(param_1 + 0x10eb8);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10eb8) >> 0x20);
    uStack_150 = (undefined4)*(undefined8 *)(param_1 + 0x10ec0);
    uStack_14c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10ec0) >> 0x20);
    uVar5 = *(undefined8 *)(param_1 + 0x870);
    if ((char)param_2[(longlong)local_50 * 0x1a + 0xd8] == '\x01') {
      (*(code *)**(undefined8 **)puVar13)(puVar13,0);
    }
    FUN_18024e4b0(puVar13,uVar5,&local_168,uVar8,CONCAT44(uVar16,1));
    auVar6 = _local_98;
    *(undefined1 *)(puVar13 + 0x18) = 1;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x27a + 4);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_150 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x368 + 4);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 1;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0xdae);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 2;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0xdc4);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 3;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0xdda);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 4;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_1 + 0x1b3d0);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 5;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0xe54);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 6;
    local_148 = 0x600000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0xe3e);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 7;
    local_148 = 0x600000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x45a);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 8;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x900);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 9;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x548);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 10;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x9ee);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0xb;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x636);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0xc;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0xadc);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0xd;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x724);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0xe;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0xbca);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0xf;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x812);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0x10;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0xcb8);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0x11;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0xe1c);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0x12;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0xe2a);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0x13;
    local_148 = 0x700000001;
    uVar16 = 0;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    lVar10 = (longlong)local_50 + 1;
    puVar12 = puVar12 + 0xe;
  } while (lVar10 != 0x11);
  puVar12 = param_2 + 0x58;
  uVar8 = *(undefined8 *)(param_1 + 0x10f20);
  uStack_160 = *(undefined8 *)(param_1 + 0x10f30);
  local_148 = *(undefined8 *)(param_1 + 0x10f48);
  puStack_138 = *(undefined1 **)(param_1 + 0x10f58);
  uStack_130 = *(undefined8 *)(param_1 + 0x10f60);
  uStack_120 = *(undefined8 *)(param_1 + 0x10f70);
  local_128 = (undefined4)*(undefined8 *)(param_1 + 0x10f68);
  uStack_124 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10f68) >> 0x20);
  auStack_118 = *(undefined1 (*) [16])(param_1 + 0x10f78);
  uStack_140 = (undefined4)*(undefined8 *)(param_1 + 0x10f50);
  uStack_13c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10f50) >> 0x20);
  local_168._0_4_ = (int)*(undefined8 *)(param_1 + 0x10f28);
  local_168._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10f28) >> 0x20);
  uStack_158 = (undefined4)*(undefined8 *)(param_1 + 0x10f38);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10f38) >> 0x20);
  uStack_150 = (undefined4)*(undefined8 *)(param_1 + 0x10f40);
  uStack_14c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10f40) >> 0x20);
  uVar5 = *(undefined8 *)(param_1 + 0x870);
  if ((char)param_2[0x70] == '\x01') {
    (*(code *)**(undefined8 **)puVar12)(puVar12,0);
  }
  FUN_18024e4b0(puVar12,uVar5,&local_168,uVar8,CONCAT44(uVar16,1));
  auVar6 = _local_98;
  *(undefined1 *)(param_2 + 0x70) = 1;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0xdda);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_150 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  local_148 = 0x700000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0xdf0);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  uStack_150 = 1;
  local_148 = 0x700000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0xe06);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  uStack_150 = 2;
  local_148 = 0x700000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0xe3e);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  uStack_150 = 3;
  local_148 = 0x600000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0xe6a);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  uStack_150 = 4;
  local_148 = 0x600000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  uStack_160 = *(undefined8 *)(param_1 + 0x11858);
  local_148 = *(undefined8 *)(param_1 + 0x11898);
  uStack_130 = *(undefined8 *)(param_1 + 0x118d8);
  puStack_138 = *(undefined1 **)(param_1 + 0x11518);
  local_a8 = 5;
  uStack_154 = 0;
  uStack_13c = 0;
  uStack_124 = 0;
  local_168._0_4_ = (int)puStack_138;
  local_168._4_4_ = (undefined4)((ulonglong)puStack_138 >> 0x20);
  uStack_158 = 5;
  uStack_140 = 5;
  local_128 = 5;
  auStack_118._8_4_ = 5;
  auStack_118._0_8_ = *(undefined8 *)(param_1 + 0x11918);
  auStack_118._12_4_ = 0;
  local_108 = puStack_138;
  local_100 = *(undefined8 *)(param_1 + 0x11958);
  local_f8 = 5;
  stack0xffffffffffffff6c = ZEXT828(SUB128(ZEXT812(0),4));
  local_98._0_4_ = 0x23;
  uStack_88 = *(undefined8 *)(param_2 + 0x5e);
  uStack_80 = 5;
  uStack_7c = 0;
  local_78._0_32_ = ZEXT1632(CONCAT88(&local_168,0x100000005));
  uStack_150 = (int)local_168;
  uStack_14c = local_168._4_4_;
  uStack_120 = puStack_138;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,local_98,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0xe1c);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  uStack_150 = 6;
  local_148 = 0x700000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0xe2a);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  uStack_150 = 7;
  local_148 = 0x700000001;
  uVar16 = 0;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  puVar12 = param_2 + 0xa6;
  uVar8 = *(undefined8 *)(param_1 + 0x11020);
  uStack_160 = *(undefined8 *)(param_1 + 0x11030);
  local_148 = *(undefined8 *)(param_1 + 0x11048);
  puStack_138 = *(undefined1 **)(param_1 + 0x11058);
  uStack_130 = *(undefined8 *)(param_1 + 0x11060);
  uStack_120 = *(undefined8 *)(param_1 + 0x11070);
  local_128 = (undefined4)*(undefined8 *)(param_1 + 0x11068);
  uStack_124 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x11068) >> 0x20);
  uStack_140 = (undefined4)*(undefined8 *)(param_1 + 0x11050);
  uStack_13c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x11050) >> 0x20);
  local_168._0_4_ = (int)*(undefined8 *)(param_1 + 0x11028);
  local_168._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x11028) >> 0x20);
  uStack_158 = (undefined4)*(undefined8 *)(param_1 + 0x11038);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x11038) >> 0x20);
  uStack_150 = (undefined4)*(undefined8 *)(param_1 + 0x11040);
  uStack_14c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x11040) >> 0x20);
  uVar5 = *(undefined8 *)(param_1 + 0x870);
  auStack_118 = *(undefined1 (*) [16])(param_1 + 0x11078);
  if ((char)param_2[0xbe] != '\0') {
    (*(code *)**(undefined8 **)puVar12)(puVar12,0);
  }
  FUN_18024e4b0(puVar12,uVar5,&local_168,uVar8,CONCAT44(uVar16,1));
  auVar6 = _local_98;
  *(undefined1 *)(param_2 + 0xbe) = 1;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0xe3e);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_150 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0xac);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0xac) >> 0x20);
  local_148 = 0x600000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0xa8),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0xe6a);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0xac);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0xac) >> 0x20);
  uStack_150 = 1;
  local_148 = 0x600000001;
  uVar16 = 0;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0xa8),1,&local_168,0,0);
  puVar12 = param_2 + 0x72;
  uVar8 = *(undefined8 *)(param_1 + 0x10fa0);
  uStack_160 = *(undefined8 *)(param_1 + 0x10fb0);
  local_148 = *(undefined8 *)(param_1 + 0x10fc8);
  puStack_138 = *(undefined1 **)(param_1 + 0x10fd8);
  uStack_130 = *(undefined8 *)(param_1 + 0x10fe0);
  uStack_120 = *(undefined8 *)(param_1 + 0x10ff0);
  local_128 = (undefined4)*(undefined8 *)(param_1 + 0x10fe8);
  uStack_124 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10fe8) >> 0x20);
  auStack_118 = *(undefined1 (*) [16])(param_1 + 0x10ff8);
  uStack_140 = (undefined4)*(undefined8 *)(param_1 + 0x10fd0);
  uStack_13c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10fd0) >> 0x20);
  local_168._0_4_ = (int)*(undefined8 *)(param_1 + 0x10fa8);
  local_168._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10fa8) >> 0x20);
  uStack_158 = (undefined4)*(undefined8 *)(param_1 + 0x10fb8);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10fb8) >> 0x20);
  uStack_150 = (undefined4)*(undefined8 *)(param_1 + 0x10fc0);
  uStack_14c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10fc0) >> 0x20);
  uVar5 = *(undefined8 *)(param_1 + 0x870);
  if ((char)param_2[0x8a] == '\x01') {
    (*(code *)**(undefined8 **)puVar12)(puVar12,0);
  }
  FUN_18024e4b0(puVar12,uVar5,&local_168,uVar8,CONCAT44(uVar16,1));
  auVar6 = _local_98;
  *(undefined1 *)(param_2 + 0x8a) = 1;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0xdda);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_150 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x78);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x78) >> 0x20);
  local_148 = 0x700000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x74),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0xe6a);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x78);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x78) >> 0x20);
  uStack_150 = 2;
  local_148 = 0x600000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x74),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0xe3e);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x78);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x78) >> 0x20);
  uStack_150 = 1;
  local_148 = 0x600000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x74),1,&local_168,0,0);
  return;
}



// ===== FUN_180237bb0 @ 180237bb0 =====

void FUN_180237bb0(longlong param_1,uint *param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined8 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  uint *puVar12;
  uint *puVar13;
  undefined8 in_stack_fffffffffffffe28;
  undefined4 uVar16;
  undefined8 uVar14;
  undefined8 *puVar15;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 local_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined1 *puStack_138;
  undefined8 uStack_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_a8;
  undefined1 local_98 [16];
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 local_78 [40];
  uint *local_50;
  undefined8 local_48;
  
  uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffffe28 >> 0x20);
  local_48 = 0xfffffffffffffffe;
  param_2[2] = param_3;
  puVar1 = (undefined8 *)(param_1 + 0x860);
  puVar2 = (undefined8 *)(param_1 + 0x870);
  if ((char)param_2[0x1396] == '\x01') {
    FUN_18024dcd0(param_2 + 0x1382);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0x1382) = uVar5;
  local_50 = param_2 + 0x1384;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,0x1e4,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x12);
  FUN_18024f390(param_2 + 0x138c,uVar5,uVar8,0x1e4,uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined8 *)(param_2 + 0x1394) = *(undefined8 *)(param_2 + 5000);
  *(undefined1 *)(param_2 + 0x1396) = 1;
  if ((char)param_2[0x13ac] == '\x01') {
    FUN_18024dcd0(param_2 + 0x1398);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0x1398) = uVar5;
  local_50 = param_2 + 0x139a;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,0x240,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x12);
  FUN_18024f390(param_2 + 0x13a2,uVar5,uVar8,0x240,uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined8 *)(param_2 + 0x13aa) = *(undefined8 *)(param_2 + 0x139e);
  *(undefined1 *)(param_2 + 0x13ac) = 1;
  if ((char)param_2[0x13c2] == '\x01') {
    FUN_18024dcd0(param_2 + 0x13ae);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0x13ae) = uVar5;
  local_50 = param_2 + 0x13b0;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,0x1e0,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x12);
  FUN_18024f390(param_2 + 0x13b8,uVar5,uVar8,0x1e0,uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined8 *)(param_2 + 0x13c0) = *(undefined8 *)(param_2 + 0x13b4);
  *(undefined1 *)(param_2 + 0x13c2) = 1;
  if ((char)param_2[0x1304] == '\x01') {
    FUN_18024d280(param_2 + 0x12f0);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0x12f0) = uVar5;
  *(ulonglong *)(param_2 + 0x12f2) = (ulonglong)*param_2 << 2;
  local_50 = param_2 + 0x12f4;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,(ulonglong)*param_2 << 2,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x22);
  FUN_18024f390(param_2 + 0x12fc,uVar5,uVar8,*(undefined8 *)(param_2 + 0x12f2),uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined1 *)(param_2 + 0x1304) = 1;
  if ((char)param_2[0x131a] == '\x01') {
    FUN_18024d280(param_2 + 0x1306);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0x1306) = uVar5;
  *(ulonglong *)(param_2 + 0x1308) = (ulonglong)*param_2 << 2;
  local_50 = param_2 + 0x130a;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,(ulonglong)*param_2 << 2,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x22);
  FUN_18024f390(param_2 + 0x1312,uVar5,uVar8,*(undefined8 *)(param_2 + 0x1308),uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined1 *)(param_2 + 0x131a) = 1;
  if ((char)param_2[0x135c] == '\x01') {
    FUN_18024d280(param_2 + 0x1348);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0x1348) = uVar5;
  *(ulonglong *)(param_2 + 0x134a) = (ulonglong)*param_2 * 0x30;
  local_50 = param_2 + 0x134c;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,(ulonglong)*param_2 * 0x30,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x22);
  FUN_18024f390(param_2 + 0x1354,uVar5,uVar8,*(undefined8 *)(param_2 + 0x134a),uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined1 *)(param_2 + 0x135c) = 1;
  if ((char)param_2[0x1330] == '\x01') {
    FUN_18024d280(param_2 + 0x131c);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0x131c) = uVar5;
  *(ulonglong *)(param_2 + 0x131e) = (ulonglong)*param_2 * 0x50;
  local_50 = param_2 + 0x1320;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,(ulonglong)*param_2 * 0x50,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x23);
  FUN_18024f390(param_2 + 0x1328,uVar5,uVar8,*(undefined8 *)(param_2 + 0x131e),uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined1 *)(param_2 + 0x1330) = 1;
  if ((char)param_2[0x1346] == '\x01') {
    FUN_18024d280(param_2 + 0x1332);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0x1332) = uVar5;
  *(ulonglong *)(param_2 + 0x1334) = (ulonglong)*param_2 * 0x50;
  local_50 = param_2 + 0x1336;
  uVar14 = CONCAT44(uVar16,1);
  FUN_18024f390(local_50,uVar5,uVar8,(ulonglong)*param_2 * 0x50,uVar14,6,1);
  uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),0x22);
  FUN_18024f390(param_2 + 0x133e,uVar5,uVar8,*(undefined8 *)(param_2 + 0x1334),uVar14,1,0);
  uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
  *(undefined1 *)(param_2 + 0x1346) = 1;
  if ((char)param_2[0x1372] == '\x01') {
    FUN_18024d280(param_2 + 0x135e);
  }
  uVar8 = *puVar1;
  uVar5 = *puVar2;
  *(undefined8 *)(param_2 + 0x135e) = uVar5;
  param_2[0x1360] = 0x3000;
  param_2[0x1361] = 0;
  local_50 = param_2 + 0x1362;
  FUN_18024f390(local_50,uVar5,uVar8,0x3000,CONCAT44(uVar16,1),6,1);
  FUN_18024f390(param_2 + 0x136a,uVar5,uVar8,*(undefined8 *)(param_2 + 0x1360),0x22,1,0);
  *(undefined1 *)(param_2 + 0x1372) = 1;
  local_168._0_4_ = *param_2 << 4;
  local_98._0_4_ = 0x20;
  FUN_18024f880(param_2 + 0x1374,puVar2,puVar1,local_98,&local_168);
  uVar8 = FUN_180239940(param_1 + 0x10958);
  if (*param_2 != 0) {
    uVar9 = 0;
    do {
      *(undefined4 *)(*(longlong *)(param_2 + 0x12f8) + uVar9 * 4) = 0xffffffff;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *param_2);
  }
  local_168._0_4_ = 0;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x12f2);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x12f2) >> 0x20);
  puVar15 = &local_168;
  vkCmdCopyBuffer(uVar8,*(undefined8 *)(param_2 + 0x12f4),*(undefined8 *)(param_2 + 0x12fc),1,
                  puVar15);
  uVar9 = (ulonglong)puVar15 & 0xffffffff00000000;
  vkCmdFillBuffer(uVar8,*(undefined8 *)(param_2 + 0x1312),0,0xffffffffffffffff,uVar9);
  uVar9 = uVar9 & 0xffffffff00000000;
  vkCmdFillBuffer(uVar8,*(undefined8 *)(param_2 + 0x1354),0,0xffffffffffffffff,uVar9);
  uVar9 = uVar9 & 0xffffffff00000000;
  vkCmdFillBuffer(uVar8,*(undefined8 *)(param_2 + 0x1328),0,0xffffffffffffffff,uVar9);
  vkCmdFillBuffer(uVar8,*(undefined8 *)(param_2 + 0x136a),0,0xffffffffffffffff,
                  uVar9 & 0xffffffff00000000);
  FUN_180239a00(param_1 + 0x10958,*(undefined8 *)(param_1 + 0x880),uVar8);
  lVar10 = 0;
  puVar12 = param_2 + 0xc64;
  do {
    lVar11 = (ulonglong)*(uint *)(param_1 + 0x1be78) << 2;
    local_168._0_4_ = (int)lVar11;
    local_168._4_4_ = (undefined4)((ulonglong)lVar11 >> 0x20);
    local_98._0_4_ = 0x120;
    local_50 = (uint *)lVar10;
    FUN_18024f950(param_2 + lVar10 * 0xe + 0x330,puVar2,puVar1,local_98,&local_168);
    local_168 = (ulonglong)(*param_2 * *(int *)(param_1 + 0x1be78)) * 0x14;
    local_98._0_4_ = 0x120;
    puVar15 = &local_168;
    FUN_18024f950(param_2 + lVar10 * 0xe + 0x480,puVar2,puVar1,local_98,puVar15);
    lVar11 = 5;
    puVar13 = puVar12;
    do {
      uVar16 = (undefined4)((ulonglong)puVar15 >> 0x20);
      uVar3 = *(uint *)(param_1 + 0x1be78);
      if ((char)puVar13[-0x688] == '\x01') {
        if (*(longlong *)(puVar13 + -0x68c) != 0) {
          vkUnmapMemory(*(undefined8 *)(puVar13 + -0x68a),*(undefined8 *)(puVar13 + -0x68e));
        }
        if (*(longlong *)(puVar13 + -0x690) != 0) {
          vkDestroyBuffer(*(undefined8 *)(puVar13 + -0x68a),*(longlong *)(puVar13 + -0x690),0);
        }
        if (*(longlong *)(puVar13 + -0x68e) != 0) {
          vkFreeMemory(*(undefined8 *)(puVar13 + -0x68a),*(longlong *)(puVar13 + -0x68e),0);
        }
      }
      uVar8 = *(undefined8 *)(param_1 + 0x860);
      uVar5 = *(undefined8 *)(param_1 + 0x870);
      *(undefined8 *)(puVar13 + -0x694) = uVar5;
      *(undefined8 *)(puVar13 + -0x692) = uVar8;
      uVar14 = CONCAT44(uVar16,0x122);
      FUN_18024f390(puVar13 + -0x690,uVar5,uVar8,(ulonglong)uVar3 << 2,uVar14,1,0);
      uVar16 = (undefined4)((ulonglong)uVar14 >> 0x20);
      *(undefined1 *)(puVar13 + -0x688) = 1;
      uVar3 = *param_2;
      iVar4 = *(int *)(param_1 + 0x1be78);
      if ((char)puVar13[8] == '\x01') {
        if (*(longlong *)(puVar13 + 4) != 0) {
          vkUnmapMemory(*(undefined8 *)(puVar13 + 6),*(undefined8 *)(puVar13 + 2));
        }
        if (*(longlong *)puVar13 != 0) {
          vkDestroyBuffer(*(undefined8 *)(puVar13 + 6),*(longlong *)puVar13,0);
        }
        if (*(longlong *)(puVar13 + 2) != 0) {
          vkFreeMemory(*(undefined8 *)(puVar13 + 6),*(longlong *)(puVar13 + 2),0);
        }
      }
      uVar8 = *puVar1;
      uVar5 = *puVar2;
      *(undefined8 *)(puVar13 + -4) = uVar5;
      *(undefined8 *)(puVar13 + -2) = uVar8;
      puVar15 = (undefined8 *)CONCAT44(uVar16,0x122);
      FUN_18024f390(puVar13,uVar5,uVar8,(ulonglong)(uVar3 * iVar4) * 0x14,puVar15,1,0);
      uVar16 = (undefined4)((ulonglong)puVar15 >> 0x20);
      *(undefined1 *)(puVar13 + 8) = 1;
      puVar13 = puVar13 + 0x150;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    puVar13 = param_2 + (longlong)local_50 * 0x1a + 0xc0;
    uVar8 = *(undefined8 *)(param_1 + 0x10ea0);
    uStack_160 = *(undefined8 *)(param_1 + 0x10eb0);
    local_148 = *(undefined8 *)(param_1 + 0x10ec8);
    puStack_138 = *(undefined1 **)(param_1 + 0x10ed8);
    uStack_130 = *(undefined8 *)(param_1 + 0x10ee0);
    uStack_120 = *(undefined8 *)(param_1 + 0x10ef0);
    local_128 = (undefined4)*(undefined8 *)(param_1 + 0x10ee8);
    uStack_124 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10ee8) >> 0x20);
    auStack_118 = *(undefined1 (*) [16])(param_1 + 0x10ef8);
    uStack_140 = (undefined4)*(undefined8 *)(param_1 + 0x10ed0);
    uStack_13c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10ed0) >> 0x20);
    local_168._0_4_ = (int)*(undefined8 *)(param_1 + 0x10ea8);
    local_168._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10ea8) >> 0x20);
    uStack_158 = (undefined4)*(undefined8 *)(param_1 + 0x10eb8);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10eb8) >> 0x20);
    uStack_150 = (undefined4)*(undefined8 *)(param_1 + 0x10ec0);
    uStack_14c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10ec0) >> 0x20);
    uVar5 = *(undefined8 *)(param_1 + 0x870);
    if ((char)param_2[(longlong)local_50 * 0x1a + 0xd8] == '\x01') {
      (*(code *)**(undefined8 **)puVar13)(puVar13,0);
    }
    FUN_18024e4b0(puVar13,uVar5,&local_168,uVar8,CONCAT44(uVar16,1));
    auVar6 = _local_98;
    *(undefined1 *)(puVar13 + 0x18) = 1;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x330 + 4);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_150 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x480 + 4);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 1;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0x12fc);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 2;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0x1312);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 3;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0x1328);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 4;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_1 + 0x1b3d0);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 5;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0x13a2);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 6;
    local_148 = 0x600000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0x138c);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 7;
    local_148 = 0x600000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x5d4);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 8;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0xc64);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 9;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x724);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 10;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0xdb4);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0xb;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x874);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0xc;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0xf04);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0xd;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x9c4);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0xe;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x1054);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0xf;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0xb14);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0x10;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + lVar10 * 0xe + 0x11a4);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0x11;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0x136a);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0x12;
    local_148 = 0x700000001;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    auVar6 = _local_98;
    local_98._8_8_ = 0;
    local_98._0_8_ = *(undefined8 *)(param_2 + 0x1378);
    auVar7 = _local_98;
    _uStack_80 = auVar6._24_8_;
    local_98 = auVar7._0_16_;
    uStack_88 = 0xffffffffffffffff;
    local_168._4_4_ = 0;
    uStack_160 = 0;
    uStack_14c = 0;
    uStack_140 = 0;
    uStack_13c = 0;
    uStack_130 = 0;
    local_168._0_4_ = 0x23;
    uStack_158 = (undefined4)*(undefined8 *)(puVar13 + 6);
    uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(puVar13 + 6) >> 0x20);
    uStack_150 = 0x13;
    local_148 = 0x700000001;
    uVar16 = 0;
    puStack_138 = local_98;
    vkUpdateDescriptorSets(*(undefined8 *)(puVar13 + 2),1,&local_168,0,0);
    lVar10 = (longlong)local_50 + 1;
    puVar12 = puVar12 + 0xe;
  } while (lVar10 != 0x18);
  puVar12 = param_2 + 0x58;
  uVar8 = *(undefined8 *)(param_1 + 0x10f20);
  uStack_160 = *(undefined8 *)(param_1 + 0x10f30);
  local_148 = *(undefined8 *)(param_1 + 0x10f48);
  puStack_138 = *(undefined1 **)(param_1 + 0x10f58);
  uStack_130 = *(undefined8 *)(param_1 + 0x10f60);
  uStack_120 = *(undefined8 *)(param_1 + 0x10f70);
  local_128 = (undefined4)*(undefined8 *)(param_1 + 0x10f68);
  uStack_124 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10f68) >> 0x20);
  auStack_118 = *(undefined1 (*) [16])(param_1 + 0x10f78);
  uStack_140 = (undefined4)*(undefined8 *)(param_1 + 0x10f50);
  uStack_13c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10f50) >> 0x20);
  local_168._0_4_ = (int)*(undefined8 *)(param_1 + 0x10f28);
  local_168._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10f28) >> 0x20);
  uStack_158 = (undefined4)*(undefined8 *)(param_1 + 0x10f38);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10f38) >> 0x20);
  uStack_150 = (undefined4)*(undefined8 *)(param_1 + 0x10f40);
  uStack_14c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10f40) >> 0x20);
  uVar5 = *(undefined8 *)(param_1 + 0x870);
  if ((char)param_2[0x70] == '\x01') {
    (*(code *)**(undefined8 **)puVar12)(puVar12,0);
  }
  FUN_18024e4b0(puVar12,uVar5,&local_168,uVar8,CONCAT44(uVar16,1));
  auVar6 = _local_98;
  *(undefined1 *)(param_2 + 0x70) = 1;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0x1328);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_150 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  local_148 = 0x700000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0x133e);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  uStack_150 = 1;
  local_148 = 0x700000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0x1354);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  uStack_150 = 2;
  local_148 = 0x700000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0x138c);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  uStack_150 = 3;
  local_148 = 0x600000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0x13b8);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  uStack_150 = 4;
  local_148 = 0x600000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  uStack_160 = *(undefined8 *)(param_1 + 0x11858);
  local_148 = *(undefined8 *)(param_1 + 0x11898);
  uStack_130 = *(undefined8 *)(param_1 + 0x118d8);
  puStack_138 = *(undefined1 **)(param_1 + 0x11518);
  local_a8 = 5;
  uStack_154 = 0;
  uStack_13c = 0;
  uStack_124 = 0;
  local_168._0_4_ = (int)puStack_138;
  local_168._4_4_ = (undefined4)((ulonglong)puStack_138 >> 0x20);
  uStack_158 = 5;
  uStack_140 = 5;
  local_128 = 5;
  auStack_118._8_4_ = 5;
  auStack_118._0_8_ = *(undefined8 *)(param_1 + 0x11918);
  auStack_118._12_4_ = 0;
  local_108 = puStack_138;
  local_100 = *(undefined8 *)(param_1 + 0x11958);
  local_f8 = 5;
  stack0xffffffffffffff6c = ZEXT828(SUB128(ZEXT812(0),4));
  local_98._0_4_ = 0x23;
  uStack_88 = *(undefined8 *)(param_2 + 0x5e);
  uStack_80 = 5;
  uStack_7c = 0;
  local_78._0_32_ = ZEXT1632(CONCAT88(&local_168,0x100000005));
  uStack_150 = (int)local_168;
  uStack_14c = local_168._4_4_;
  uStack_120 = puStack_138;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,local_98,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0x136a);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  uStack_150 = 6;
  local_148 = 0x700000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0x1378);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x5e);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x5e) >> 0x20);
  uStack_150 = 7;
  local_148 = 0x700000001;
  uVar16 = 0;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x5a),1,&local_168,0,0);
  puVar12 = param_2 + 0xa6;
  uVar8 = *(undefined8 *)(param_1 + 0x11020);
  uStack_160 = *(undefined8 *)(param_1 + 0x11030);
  local_148 = *(undefined8 *)(param_1 + 0x11048);
  puStack_138 = *(undefined1 **)(param_1 + 0x11058);
  uStack_130 = *(undefined8 *)(param_1 + 0x11060);
  uStack_120 = *(undefined8 *)(param_1 + 0x11070);
  local_128 = (undefined4)*(undefined8 *)(param_1 + 0x11068);
  uStack_124 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x11068) >> 0x20);
  uStack_140 = (undefined4)*(undefined8 *)(param_1 + 0x11050);
  uStack_13c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x11050) >> 0x20);
  local_168._0_4_ = (int)*(undefined8 *)(param_1 + 0x11028);
  local_168._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x11028) >> 0x20);
  uStack_158 = (undefined4)*(undefined8 *)(param_1 + 0x11038);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x11038) >> 0x20);
  uStack_150 = (undefined4)*(undefined8 *)(param_1 + 0x11040);
  uStack_14c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x11040) >> 0x20);
  uVar5 = *(undefined8 *)(param_1 + 0x870);
  auStack_118 = *(undefined1 (*) [16])(param_1 + 0x11078);
  if ((char)param_2[0xbe] != '\0') {
    (*(code *)**(undefined8 **)puVar12)(puVar12,0);
  }
  FUN_18024e4b0(puVar12,uVar5,&local_168,uVar8,CONCAT44(uVar16,1));
  auVar6 = _local_98;
  *(undefined1 *)(param_2 + 0xbe) = 1;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0x138c);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_150 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0xac);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0xac) >> 0x20);
  local_148 = 0x600000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0xa8),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0x13b8);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0xac);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0xac) >> 0x20);
  uStack_150 = 1;
  local_148 = 0x600000001;
  uVar16 = 0;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0xa8),1,&local_168,0,0);
  puVar12 = param_2 + 0x72;
  uVar8 = *(undefined8 *)(param_1 + 0x10fa0);
  uStack_160 = *(undefined8 *)(param_1 + 0x10fb0);
  local_148 = *(undefined8 *)(param_1 + 0x10fc8);
  puStack_138 = *(undefined1 **)(param_1 + 0x10fd8);
  uStack_130 = *(undefined8 *)(param_1 + 0x10fe0);
  uStack_120 = *(undefined8 *)(param_1 + 0x10ff0);
  local_128 = (undefined4)*(undefined8 *)(param_1 + 0x10fe8);
  uStack_124 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10fe8) >> 0x20);
  auStack_118 = *(undefined1 (*) [16])(param_1 + 0x10ff8);
  uStack_140 = (undefined4)*(undefined8 *)(param_1 + 0x10fd0);
  uStack_13c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10fd0) >> 0x20);
  local_168._0_4_ = (int)*(undefined8 *)(param_1 + 0x10fa8);
  local_168._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10fa8) >> 0x20);
  uStack_158 = (undefined4)*(undefined8 *)(param_1 + 0x10fb8);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10fb8) >> 0x20);
  uStack_150 = (undefined4)*(undefined8 *)(param_1 + 0x10fc0);
  uStack_14c = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x10fc0) >> 0x20);
  uVar5 = *(undefined8 *)(param_1 + 0x870);
  if ((char)param_2[0x8a] == '\x01') {
    (*(code *)**(undefined8 **)puVar12)(puVar12,0);
  }
  FUN_18024e4b0(puVar12,uVar5,&local_168,uVar8,CONCAT44(uVar16,1));
  auVar6 = _local_98;
  *(undefined1 *)(param_2 + 0x8a) = 1;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0x1328);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_150 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x78);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x78) >> 0x20);
  local_148 = 0x700000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x74),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0x13b8);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x78);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x78) >> 0x20);
  uStack_150 = 2;
  local_148 = 0x600000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x74),1,&local_168,0,0);
  auVar6 = _local_98;
  local_98._8_8_ = 0;
  local_98._0_8_ = *(undefined8 *)(param_2 + 0x138c);
  auVar7 = _local_98;
  _uStack_80 = auVar6._24_8_;
  local_98 = auVar7._0_16_;
  uStack_88 = 0xffffffffffffffff;
  local_168._4_4_ = 0;
  uStack_160 = 0;
  uStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_130 = 0;
  local_168._0_4_ = 0x23;
  uStack_158 = (undefined4)*(undefined8 *)(param_2 + 0x78);
  uStack_154 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x78) >> 0x20);
  uStack_150 = 1;
  local_148 = 0x600000001;
  puStack_138 = local_98;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x74),1,&local_168,0,0);
  return;
}



// ===== FUN_1802faa00 @ 1802faa00 =====

void FUN_1802faa00(longlong *param_1,char param_2,char param_3,ulonglong param_4)

{
  short sVar1;
  longlong lVar2;
  bool bVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  lVar2 = *param_1;
  iVar5 = _Mtx_lock(lVar2 + 0x12a8960);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(lVar2 + 0x12a89ac) == 0x7fffffff) {
    *(undefined4 *)(lVar2 + 0x12a89ac) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  lVar4 = param_1[0x14];
  if (((((*(byte *)(lVar2 + 0x9e4164) & 1) == 0) || ((*(byte *)(param_1 + 0x32164) & 1) == 0)) ||
      ((*(byte *)((longlong)param_1 + 0x190b8b) & 1) != 0)) ||
     (((((*(byte *)(param_1 + 0x32171) & 1) != 0 ||
        ((*(byte *)((longlong)param_1 + 0x190b89) & 1) != 0)) ||
       ((*(int *)((longlong)param_1 + 0x190adc) != 6 ||
        (((int)param_1[0x3215b] != 0 || (*(char *)(lVar2 + 0x12a89e8) != '\x01')))))) ||
      (param_1[0x32158] != lVar2 + 0x11e0720)))) {
LAB_1802faa8e:
    uVar6 = *(uint *)(param_1 + 0x32165);
    uVar8 = 0xffffffff;
LAB_1802faaa1:
    *(undefined4 *)(param_1 + 0x32165) = 0xffffffff;
    auVar9._0_12_ = ZEXT812(0);
    auVar9._12_4_ = 0;
    *(undefined1 (*) [16])(param_1 + 0x32166) = auVar9;
    if ((int)uVar6 < 0) goto LAB_1802fab49;
    bVar3 = false;
    uVar6 = 0xffffffff;
LAB_1802faac7:
    FUN_18025e770(lVar2 + 0x11e0720,uVar6,(param_1[0x32167] * 0x5a + 0x9c4U) / 5000 & 0xffffffff);
    if (!bVar3) goto LAB_1802fab49;
  }
  else {
    iVar5 = _Mtx_lock(lVar2 + 0x10088248);
    if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(5);
    }
    if (*(int *)(lVar2 + 0x10088294) == 0x7fffffff) {
      *(undefined4 *)(lVar2 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    sVar1 = *(short *)(lVar2 + 0x101cb220);
    _Mtx_unlock(lVar2 + 0x10088248);
    if ((((int)lVar4 - 9U < 0xfffffff8) || (uVar8 = (int)lVar4 - 1, uVar8 != (int)sVar1)) ||
       (*(char *)(lVar2 + 0x12a89c4 + (ulonglong)uVar8) == '\0')) goto LAB_1802faa8e;
    uVar6 = *(uint *)(param_1 + 0x32165);
    if (param_3 == '\0') goto LAB_1802faaa1;
    if (param_2 == '\0') {
      uVar7 = param_1[0x32166];
      if (param_4 < uVar7 || uVar6 != uVar8) goto LAB_1802faaa1;
    }
    else {
      param_1[0x32167] = 0;
      *(uint *)(param_1 + 0x32165) = uVar8;
      param_1[0x32166] = param_4;
      uVar7 = param_4;
    }
    param_1[0x32167] = param_4 - uVar7;
    if (param_4 - uVar7 < 5000) {
      bVar3 = false;
      uVar6 = uVar8;
      goto LAB_1802faac7;
    }
    *(undefined4 *)(param_1 + 0x32165) = 0xffffffff;
    auVar10._0_12_ = ZEXT812(0);
    auVar10._12_4_ = 0;
    *(undefined1 (*) [16])(param_1 + 0x32166) = auVar10;
    if (-1 < (int)uVar6) {
      uVar6 = 0xffffffff;
      bVar3 = true;
      goto LAB_1802faac7;
    }
  }
  iVar5 = _Mtx_lock(lVar2 + 0x10088248);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(lVar2 + 0x10088294) == 0x7fffffff) {
    *(undefined4 *)(lVar2 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  *(undefined1 *)(lVar2 + 0x101cb658) = 0xc;
  *(uint *)(lVar2 + 0x101cb65c) = uVar8 & 0xff;
  *(int *)(lVar2 + 0x101cb710) = *(int *)(lVar2 + 0x101cb710) + 1;
  _Mtx_unlock(lVar2 + 0x10088248);
LAB_1802fab49:
  _Mtx_unlock(lVar2 + 0x12a8960);
  return;
}



// ===== __std_atomic_notify_all_direct @ 1804d97c0 =====

void __std_atomic_notify_all_direct(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d97c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __std_atomic_notify_all_direct();
  return;
}



// ===== FUN_18023aef0 @ 18023aef0 =====

undefined4 FUN_18023aef0(undefined8 *param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 *pExceptionObject;
  undefined1 local_68 [24];
  undefined1 local_50 [24];
  undefined1 local_38 [32];
  
  if (*(char *)(param_1 + 9) == '\x01') {
    pcVar4 = "Previous swapchain image was not submitted!";
    pExceptionObject = local_50;
LAB_18023af81:
    FUN_1800a3ca0(pExceptionObject,pcVar4);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(pExceptionObject,(ThrowInfo *)&DAT_1805382b0);
  }
  iVar2 = vkAcquireNextImageKHR
                    (*param_1,param_2,50000000,param_1[3],0,(uint *)((longlong)param_1 + 0x44));
  uVar3 = 2;
  if ((iVar2 != -0x3b9acdec) && (uVar3 = 1, 1 < iVar2 - 1U)) {
    if ((iVar2 != 0) && (iVar2 != 0x3b9acdeb)) {
      FUN_1800a80d0(local_38,iVar2,"vkAcquireNextImageKHR",0);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_38,(ThrowInfo *)&DAT_180538390);
    }
    uVar1 = *(uint *)((longlong)param_1 + 0x44);
    if ((param_3 <= uVar1) || (2 < uVar1)) {
      pcVar4 = "Acquired swapchain image index is out of range!";
      pExceptionObject = local_68;
      goto LAB_18023af81;
    }
    *(undefined1 *)(param_1 + 9) = 1;
    *(bool *)((longlong)param_1 + 0x49) = iVar2 == 0x3b9acdeb;
    uVar3 = 0;
  }
  return uVar3;
}



// ===== FUN_18023afd0 @ 18023afd0 =====

/* WARNING: Removing unreachable block (ram,0x00018023b035) */

void FUN_18023afd0(longlong *param_1,longlong param_2,longlong param_3,longlong *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  void *_Memory;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  uVar3 = param_1[1];
  if (uVar3 != 0) {
    uVar11 = 0;
    do {
      if (uVar3 + 0x3f >> 6 <= uVar11 >> 6) {
        return;
      }
      uVar12 = *(ulonglong *)(*param_1 + (uVar11 >> 6) * 8);
      if (uVar12 != 0) {
        uVar9 = 0;
        for (; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x8000000000000000) {
          uVar9 = uVar9 + 1;
        }
        uVar11 = uVar11 | uVar9;
        if (uVar11 == uVar3) {
          return;
        }
        do {
          lVar7 = uVar11 * param_2 + param_3;
          uVar12 = param_4[1];
          if (uVar12 == 0) {
LAB_18023b0d0:
            uVar9 = param_4[2];
            if (uVar9 <= uVar12) {
              uVar10 = uVar9 * 2;
              if (uVar9 == 0) {
                uVar10 = 4;
              }
              if (uVar9 < uVar10) {
                auVar4._8_8_ = 0;
                auVar4._0_8_ = uVar10;
                uVar5 = SUB168(auVar4 * ZEXT816(0x18),0);
                if (SUB168(auVar4 * ZEXT816(0x18),8) != 0) {
                  uVar5 = 0xffffffffffffffff;
                }
                lVar6 = thunk_FUN_1804d5294(uVar5);
                _Memory = (void *)*param_4;
                if (uVar12 == 0) {
                  if (_Memory != (void *)0x0) goto LAB_18023b1a0;
                  uVar12 = 0;
                }
                else {
                  if (uVar12 == 1) {
                    uVar9 = 0;
                  }
                  else {
                    lVar8 = 0;
                    uVar9 = 0;
                    do {
                      *(undefined8 *)(lVar6 + 0x10 + lVar8) =
                           *(undefined8 *)((longlong)_Memory + lVar8 + 0x10);
                      uVar5 = ((undefined8 *)((longlong)_Memory + lVar8))[1];
                      *(undefined8 *)(lVar6 + lVar8) = *(undefined8 *)((longlong)_Memory + lVar8);
                      ((undefined8 *)(lVar6 + lVar8))[1] = uVar5;
                      puVar1 = (undefined8 *)((longlong)_Memory + lVar8 + 0x18);
                      uVar5 = puVar1[1];
                      puVar2 = (undefined8 *)(lVar6 + 0x18 + lVar8);
                      *puVar2 = *puVar1;
                      puVar2[1] = uVar5;
                      *(undefined8 *)(lVar6 + 0x28 + lVar8) =
                           *(undefined8 *)((longlong)_Memory + lVar8 + 0x28);
                      uVar9 = uVar9 + 2;
                      lVar8 = lVar8 + 0x30;
                    } while ((uVar12 & 0xfffffffffffffffe) != uVar9);
                  }
                  if ((uVar12 & 1) != 0) {
                    lVar8 = uVar9 * 0x18;
                    *(undefined8 *)(lVar6 + 0x10 + lVar8) =
                         *(undefined8 *)((longlong)_Memory + lVar8 + 0x10);
                    uVar5 = ((undefined8 *)((longlong)_Memory + lVar8))[1];
                    *(undefined8 *)(lVar6 + lVar8) = *(undefined8 *)((longlong)_Memory + lVar8);
                    ((undefined8 *)(lVar6 + lVar8))[1] = uVar5;
                  }
LAB_18023b1a0:
                  free(_Memory);
                  uVar12 = param_4[1];
                }
                *param_4 = lVar6;
                param_4[2] = uVar10;
              }
            }
            lVar6 = *param_4;
            param_4[1] = uVar12 + 1;
            *(longlong *)(lVar6 + uVar12 * 0x18) = lVar7;
            *(longlong *)(lVar6 + 8 + uVar12 * 0x18) = lVar7;
            *(longlong *)(lVar6 + 0x10 + uVar12 * 0x18) = param_2;
            uVar12 = param_1[1];
            if (uVar11 + 1 < uVar12) {
LAB_18023b1ed:
              uVar11 = uVar11 + 1;
LAB_18023b200:
              if (uVar11 >> 6 < uVar12 + 0x3f >> 6) {
                uVar9 = (*(ulonglong *)(*param_1 + (uVar11 >> 6) * 8) >> ((byte)uVar11 & 0x3f)) <<
                        ((byte)uVar11 & 0x3f);
                if (uVar9 == 0) goto code_r0x00018023b226;
                uVar12 = 0;
                for (; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x8000000000000000) {
                  uVar12 = uVar12 + 1;
                }
                uVar12 = uVar11 & 0xffffffffffffffc0 | uVar12;
              }
            }
          }
          else {
            lVar6 = *param_4;
            lVar8 = *(longlong *)(lVar6 + -8 + uVar12 * 0x18);
            if (*(longlong *)(lVar6 + -0x10 + uVar12 * 0x18) + lVar8 != lVar7) goto LAB_18023b0d0;
            *(longlong *)(lVar6 + uVar12 * 0x18 + -8) = lVar8 + param_2;
            uVar12 = param_1[1];
            if (uVar11 + 1 < uVar12) goto LAB_18023b1ed;
          }
LAB_18023b080:
          uVar11 = uVar12;
          if (uVar12 == uVar3) {
            return;
          }
        } while( true );
      }
      uVar11 = uVar11 + 0x40;
    } while (uVar11 < uVar3);
  }
  return;
code_r0x00018023b226:
  uVar11 = (uVar11 & 0xffffffffffffffc0) + 0x40;
  if (uVar12 <= uVar11) goto LAB_18023b080;
  goto LAB_18023b200;
}



// ===== FUN_18023b240 @ 18023b240 =====

void FUN_18023b240(longlong *param_1,ulonglong param_2,longlong param_3,longlong param_4,
                  longlong param_5,longlong *param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *_Memory;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  
  uVar6 = param_1[1];
  uVar12 = param_2;
  if (uVar6 < param_2) {
    uVar12 = uVar6;
  }
  uVar7 = param_3 + uVar12;
  if (uVar6 < param_3 + uVar12) {
    uVar7 = uVar6;
  }
  if (uVar7 <= param_2) {
    return;
  }
  uVar9 = uVar6 + 0x3f >> 6;
  uVar6 = uVar12 >> 6;
  if (uVar9 <= uVar6) {
    return;
  }
  do {
    uVar6 = (*(ulonglong *)(*param_1 + uVar6 * 8) >> ((byte)uVar12 & 0x3f)) << ((byte)uVar12 & 0x3f)
    ;
    uVar13 = uVar12 & 0xffffffffffffffc0;
    uVar12 = uVar13 + 0x40;
    if (uVar7 < uVar12) {
      uVar10 = ~(-1L << ((byte)(uVar7 - uVar13) & 0x3f));
      if (uVar7 - uVar13 == 0x40) {
        uVar10 = 0xffffffffffffffff;
      }
      uVar6 = uVar6 & uVar10;
    }
    if (uVar6 != 0) {
      uVar10 = 0;
      for (; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x8000000000000000) {
        uVar10 = uVar10 + 1;
      }
      uVar10 = uVar10 | uVar13;
      if (uVar10 < uVar7) break;
    }
    if (uVar7 <= uVar12) {
      return;
    }
    uVar6 = uVar12 >> 6;
    if (uVar9 <= uVar6) {
      return;
    }
  } while( true );
LAB_18023b315:
  lVar11 = (uVar10 - param_2) * param_4 + param_5;
  uVar12 = param_6[1];
  if (uVar12 != 0) {
    lVar5 = *param_6;
    lVar8 = *(longlong *)(lVar5 + -8 + uVar12 * 0x18);
    if (*(longlong *)(lVar5 + -0x10 + uVar12 * 0x18) + lVar8 == lVar11) {
      *(longlong *)(lVar5 + uVar12 * 0x18 + -8) = lVar8 + param_4;
      goto LAB_18023b469;
    }
  }
  uVar6 = param_6[2];
  if (uVar6 <= uVar12) {
    uVar9 = uVar6 * 2;
    if (uVar6 == 0) {
      uVar9 = 4;
    }
    if (uVar6 < uVar9) {
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar9;
      uVar4 = SUB168(auVar3 * ZEXT816(0x18),0);
      if (SUB168(auVar3 * ZEXT816(0x18),8) != 0) {
        uVar4 = 0xffffffffffffffff;
      }
      lVar5 = thunk_FUN_1804d5294(uVar4);
      _Memory = (void *)*param_6;
      if (uVar12 == 0) {
        if (_Memory != (void *)0x0) goto LAB_18023b42d;
        uVar12 = 0;
      }
      else {
        if (uVar12 == 1) {
          uVar6 = 0;
        }
        else {
          lVar8 = 0;
          uVar6 = 0;
          do {
            *(undefined8 *)(lVar5 + 0x10 + lVar8) =
                 *(undefined8 *)((longlong)_Memory + lVar8 + 0x10);
            uVar4 = ((undefined8 *)((longlong)_Memory + lVar8))[1];
            *(undefined8 *)(lVar5 + lVar8) = *(undefined8 *)((longlong)_Memory + lVar8);
            ((undefined8 *)(lVar5 + lVar8))[1] = uVar4;
            puVar1 = (undefined8 *)((longlong)_Memory + lVar8 + 0x18);
            uVar4 = puVar1[1];
            puVar2 = (undefined8 *)(lVar5 + 0x18 + lVar8);
            *puVar2 = *puVar1;
            puVar2[1] = uVar4;
            *(undefined8 *)(lVar5 + 0x28 + lVar8) =
                 *(undefined8 *)((longlong)_Memory + lVar8 + 0x28);
            uVar6 = uVar6 + 2;
            lVar8 = lVar8 + 0x30;
          } while ((uVar12 & 0xfffffffffffffffe) != uVar6);
        }
        if ((uVar12 & 1) != 0) {
          lVar8 = uVar6 * 0x18;
          *(undefined8 *)(lVar5 + 0x10 + lVar8) = *(undefined8 *)((longlong)_Memory + lVar8 + 0x10);
          uVar4 = ((undefined8 *)((longlong)_Memory + lVar8))[1];
          *(undefined8 *)(lVar5 + lVar8) = *(undefined8 *)((longlong)_Memory + lVar8);
          ((undefined8 *)(lVar5 + lVar8))[1] = uVar4;
        }
LAB_18023b42d:
        free(_Memory);
        uVar12 = param_6[1];
      }
      *param_6 = lVar5;
      param_6[2] = uVar9;
    }
  }
  lVar5 = *param_6;
  param_6[1] = uVar12 + 1;
  *(longlong *)(lVar5 + uVar12 * 0x18) = lVar11;
  *(longlong *)(lVar5 + 8 + uVar12 * 0x18) = lVar11;
  *(longlong *)(lVar5 + 0x10 + uVar12 * 0x18) = param_4;
LAB_18023b469:
  uVar12 = uVar10 + 1;
  if (uVar7 <= uVar12) {
    return;
  }
  do {
    if (param_1[1] + 0x3fU >> 6 <= uVar12 >> 6) {
      return;
    }
    uVar6 = (*(ulonglong *)(*param_1 + (uVar12 >> 6) * 8) >> ((byte)uVar12 & 0x3f)) <<
            ((byte)uVar12 & 0x3f);
    uVar9 = uVar12 & 0xffffffffffffffc0;
    uVar12 = uVar9 + 0x40;
    if (uVar7 < uVar12) {
      uVar13 = ~(-1L << ((byte)(uVar7 - uVar9) & 0x3f));
      if (uVar7 - uVar9 == 0x40) {
        uVar13 = 0xffffffffffffffff;
      }
      uVar6 = uVar6 & uVar13;
    }
    if (uVar6 != 0) {
      uVar10 = 0;
      for (; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x8000000000000000) {
        uVar10 = uVar10 + 1;
      }
      uVar10 = uVar10 | uVar9;
      if (uVar10 < uVar7) goto LAB_18023b315;
    }
    if (uVar7 <= uVar12) {
      return;
    }
  } while( true );
}



// ===== FUN_180251b40 @ 180251b40 =====

void FUN_180251b40(longlong param_1,undefined8 param_2,longlong param_3,longlong *param_4,
                  undefined8 param_5,undefined8 param_6)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  void *_Memory;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  longlong lVar16;
  ulonglong uVar17;
  longlong lVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [64];
  
  if (*(longlong *)(param_3 + 0x5a0) != 0) {
    vkCmdCopyBuffer(param_2,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x28),
                    *(longlong *)(param_3 + 0x5a0),param_3);
    if (*(longlong *)(param_3 + 0x5a0) != 0) {
      lVar1 = param_3 + *(longlong *)(param_3 + 0x5a0) * 0x18;
      do {
        uVar4 = *(undefined8 *)(param_1 + 0x28);
        auVar21 = *(undefined1 (*) [16])(param_3 + 8);
        auVar22 = ZEXT1664(auVar21);
        uVar19 = param_4[1];
        uVar17 = param_4[2];
        if (uVar17 <= uVar19) {
          uVar20 = uVar17 * 2;
          if (uVar17 == 0) {
            uVar20 = 4;
          }
          if (uVar17 < uVar20) {
            auVar21._8_8_ = 0;
            auVar21._0_8_ = uVar20;
            uVar15 = SUB168(auVar21 * ZEXT816(0x50),0);
            if (SUB168(auVar21 * ZEXT816(0x50),8) != 0) {
              uVar15 = 0xffffffffffffffff;
            }
            lVar16 = thunk_FUN_1804d5294(uVar15);
            auVar21 = auVar22._0_16_;
            _Memory = (void *)*param_4;
            if (uVar19 == 0) {
              if (_Memory != (void *)0x0) goto LAB_180251bc3;
              uVar19 = 0;
            }
            else {
              if (uVar19 == 1) {
                uVar17 = 0;
              }
              else {
                lVar18 = 0;
                uVar17 = 0;
                do {
                  puVar2 = (undefined8 *)((longlong)_Memory + lVar18);
                  uVar15 = *puVar2;
                  uVar5 = puVar2[1];
                  uVar6 = puVar2[2];
                  uVar7 = puVar2[3];
                  puVar2 = (undefined8 *)((longlong)_Memory + lVar18 + 0x20);
                  uVar8 = *puVar2;
                  uVar9 = puVar2[1];
                  uVar10 = puVar2[2];
                  uVar11 = puVar2[3];
                  puVar2 = (undefined8 *)((longlong)_Memory + lVar18 + 0x30);
                  uVar12 = puVar2[1];
                  uVar13 = puVar2[2];
                  uVar14 = puVar2[3];
                  puVar3 = (undefined8 *)(lVar16 + 0x30 + lVar18);
                  *puVar3 = *puVar2;
                  puVar3[1] = uVar12;
                  puVar3[2] = uVar13;
                  puVar3[3] = uVar14;
                  puVar2 = (undefined8 *)(lVar16 + 0x20 + lVar18);
                  *puVar2 = uVar8;
                  puVar2[1] = uVar9;
                  puVar2[2] = uVar10;
                  puVar2[3] = uVar11;
                  puVar2 = (undefined8 *)(lVar16 + lVar18);
                  *puVar2 = uVar15;
                  puVar2[1] = uVar5;
                  puVar2[2] = uVar6;
                  puVar2[3] = uVar7;
                  puVar2 = (undefined8 *)((longlong)_Memory + lVar18 + 0x50);
                  uVar15 = puVar2[1];
                  uVar5 = puVar2[2];
                  uVar6 = puVar2[3];
                  puVar3 = (undefined8 *)((longlong)_Memory + lVar18 + 0x70);
                  uVar7 = *puVar3;
                  uVar8 = puVar3[1];
                  uVar9 = puVar3[2];
                  uVar10 = puVar3[3];
                  puVar3 = (undefined8 *)((longlong)_Memory + lVar18 + 0x80);
                  uVar11 = *puVar3;
                  uVar12 = puVar3[1];
                  uVar13 = puVar3[2];
                  uVar14 = puVar3[3];
                  puVar3 = (undefined8 *)(lVar16 + 0x50 + lVar18);
                  *puVar3 = *puVar2;
                  puVar3[1] = uVar15;
                  puVar3[2] = uVar5;
                  puVar3[3] = uVar6;
                  puVar2 = (undefined8 *)(lVar16 + 0x70 + lVar18);
                  *puVar2 = uVar7;
                  puVar2[1] = uVar8;
                  puVar2[2] = uVar9;
                  puVar2[3] = uVar10;
                  puVar2 = (undefined8 *)(lVar16 + 0x80 + lVar18);
                  *puVar2 = uVar11;
                  puVar2[1] = uVar12;
                  puVar2[2] = uVar13;
                  puVar2[3] = uVar14;
                  uVar17 = uVar17 + 2;
                  lVar18 = lVar18 + 0xa0;
                } while ((uVar19 & 0xfffffffffffffffe) != uVar17);
              }
              if ((uVar19 & 1) != 0) {
                lVar18 = uVar17 * 0x50;
                puVar2 = (undefined8 *)((longlong)_Memory + lVar18);
                uVar15 = *puVar2;
                uVar5 = puVar2[1];
                uVar6 = puVar2[2];
                uVar7 = puVar2[3];
                puVar2 = (undefined8 *)((longlong)_Memory + lVar18 + 0x20);
                uVar8 = *puVar2;
                uVar9 = puVar2[1];
                uVar10 = puVar2[2];
                uVar11 = puVar2[3];
                puVar2 = (undefined8 *)((longlong)_Memory + lVar18 + 0x30);
                uVar12 = puVar2[1];
                uVar13 = puVar2[2];
                uVar14 = puVar2[3];
                puVar3 = (undefined8 *)(lVar16 + 0x30 + lVar18);
                *puVar3 = *puVar2;
                puVar3[1] = uVar12;
                puVar3[2] = uVar13;
                puVar3[3] = uVar14;
                puVar2 = (undefined8 *)(lVar16 + 0x20 + lVar18);
                *puVar2 = uVar8;
                puVar2[1] = uVar9;
                puVar2[2] = uVar10;
                puVar2[3] = uVar11;
                puVar2 = (undefined8 *)(lVar16 + lVar18);
                *puVar2 = uVar15;
                puVar2[1] = uVar5;
                puVar2[2] = uVar6;
                puVar2[3] = uVar7;
              }
LAB_180251bc3:
              auVar22 = ZEXT1664(auVar21);
              free(_Memory);
              auVar21 = auVar22._0_16_;
              uVar19 = param_4[1];
            }
            *param_4 = lVar16;
            param_4[2] = uVar20;
          }
        }
        lVar16 = *param_4;
        param_4[1] = uVar19 + 1;
        lVar18 = uVar19 * 0x50;
        *(undefined4 *)(lVar16 + lVar18) = 0x3b9f9491;
        *(undefined8 *)(lVar16 + 4 + lVar18) = 0;
        *(undefined4 *)(lVar16 + 0xc + lVar18) = 0;
        *(undefined8 *)(lVar16 + 0x10 + lVar18) = 0x1000;
        *(undefined8 *)(lVar16 + 0x18 + lVar18) = 0x1000;
        *(undefined8 *)(lVar16 + 0x20 + lVar18) = param_5;
        *(undefined8 *)(lVar16 + 0x28 + lVar18) = param_6;
        *(undefined8 *)(lVar16 + 0x30 + lVar18) = 0xffffffffffffffff;
        *(undefined8 *)(lVar16 + 0x38 + lVar18) = uVar4;
        *(undefined1 (*) [16])(lVar16 + 0x40 + lVar18) = auVar21;
        param_3 = param_3 + 0x18;
      } while (param_3 != lVar1);
    }
  }
  return;
}



// ===== vkBeginCommandBuffer @ 1804d9020 =====

void vkBeginCommandBuffer(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9020. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkBeginCommandBuffer();
  return;
}



// ===== FUN_1802518e0 @ 1802518e0 =====

void FUN_1802518e0(longlong param_1,undefined8 param_2,longlong param_3,longlong *param_4,
                  undefined8 param_5,undefined8 param_6)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  void *_Memory;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  longlong lVar16;
  ulonglong uVar17;
  longlong lVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [64];
  
  if (*(longlong *)(param_3 + 0xc0) != 0) {
    vkCmdCopyBuffer(param_2,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x28),
                    *(longlong *)(param_3 + 0xc0),param_3);
    if (*(longlong *)(param_3 + 0xc0) != 0) {
      lVar1 = param_3 + *(longlong *)(param_3 + 0xc0) * 0x18;
      do {
        uVar4 = *(undefined8 *)(param_1 + 0x28);
        auVar21 = *(undefined1 (*) [16])(param_3 + 8);
        auVar22 = ZEXT1664(auVar21);
        uVar19 = param_4[1];
        uVar17 = param_4[2];
        if (uVar17 <= uVar19) {
          uVar20 = uVar17 * 2;
          if (uVar17 == 0) {
            uVar20 = 4;
          }
          if (uVar17 < uVar20) {
            auVar21._8_8_ = 0;
            auVar21._0_8_ = uVar20;
            uVar15 = SUB168(auVar21 * ZEXT816(0x50),0);
            if (SUB168(auVar21 * ZEXT816(0x50),8) != 0) {
              uVar15 = 0xffffffffffffffff;
            }
            lVar16 = thunk_FUN_1804d5294(uVar15);
            auVar21 = auVar22._0_16_;
            _Memory = (void *)*param_4;
            if (uVar19 == 0) {
              if (_Memory != (void *)0x0) goto LAB_180251963;
              uVar19 = 0;
            }
            else {
              if (uVar19 == 1) {
                uVar17 = 0;
              }
              else {
                lVar18 = 0;
                uVar17 = 0;
                do {
                  puVar2 = (undefined8 *)((longlong)_Memory + lVar18);
                  uVar15 = *puVar2;
                  uVar5 = puVar2[1];
                  uVar6 = puVar2[2];
                  uVar7 = puVar2[3];
                  puVar2 = (undefined8 *)((longlong)_Memory + lVar18 + 0x20);
                  uVar8 = *puVar2;
                  uVar9 = puVar2[1];
                  uVar10 = puVar2[2];
                  uVar11 = puVar2[3];
                  puVar2 = (undefined8 *)((longlong)_Memory + lVar18 + 0x30);
                  uVar12 = puVar2[1];
                  uVar13 = puVar2[2];
                  uVar14 = puVar2[3];
                  puVar3 = (undefined8 *)(lVar16 + 0x30 + lVar18);
                  *puVar3 = *puVar2;
                  puVar3[1] = uVar12;
                  puVar3[2] = uVar13;
                  puVar3[3] = uVar14;
                  puVar2 = (undefined8 *)(lVar16 + 0x20 + lVar18);
                  *puVar2 = uVar8;
                  puVar2[1] = uVar9;
                  puVar2[2] = uVar10;
                  puVar2[3] = uVar11;
                  puVar2 = (undefined8 *)(lVar16 + lVar18);
                  *puVar2 = uVar15;
                  puVar2[1] = uVar5;
                  puVar2[2] = uVar6;
                  puVar2[3] = uVar7;
                  puVar2 = (undefined8 *)((longlong)_Memory + lVar18 + 0x50);
                  uVar15 = puVar2[1];
                  uVar5 = puVar2[2];
                  uVar6 = puVar2[3];
                  puVar3 = (undefined8 *)((longlong)_Memory + lVar18 + 0x70);
                  uVar7 = *puVar3;
                  uVar8 = puVar3[1];
                  uVar9 = puVar3[2];
                  uVar10 = puVar3[3];
                  puVar3 = (undefined8 *)((longlong)_Memory + lVar18 + 0x80);
                  uVar11 = *puVar3;
                  uVar12 = puVar3[1];
                  uVar13 = puVar3[2];
                  uVar14 = puVar3[3];
                  puVar3 = (undefined8 *)(lVar16 + 0x50 + lVar18);
                  *puVar3 = *puVar2;
                  puVar3[1] = uVar15;
                  puVar3[2] = uVar5;
                  puVar3[3] = uVar6;
                  puVar2 = (undefined8 *)(lVar16 + 0x70 + lVar18);
                  *puVar2 = uVar7;
                  puVar2[1] = uVar8;
                  puVar2[2] = uVar9;
                  puVar2[3] = uVar10;
                  puVar2 = (undefined8 *)(lVar16 + 0x80 + lVar18);
                  *puVar2 = uVar11;
                  puVar2[1] = uVar12;
                  puVar2[2] = uVar13;
                  puVar2[3] = uVar14;
                  uVar17 = uVar17 + 2;
                  lVar18 = lVar18 + 0xa0;
                } while ((uVar19 & 0xfffffffffffffffe) != uVar17);
              }
              if ((uVar19 & 1) != 0) {
                lVar18 = uVar17 * 0x50;
                puVar2 = (undefined8 *)((longlong)_Memory + lVar18);
                uVar15 = *puVar2;
                uVar5 = puVar2[1];
                uVar6 = puVar2[2];
                uVar7 = puVar2[3];
                puVar2 = (undefined8 *)((longlong)_Memory + lVar18 + 0x20);
                uVar8 = *puVar2;
                uVar9 = puVar2[1];
                uVar10 = puVar2[2];
                uVar11 = puVar2[3];
                puVar2 = (undefined8 *)((longlong)_Memory + lVar18 + 0x30);
                uVar12 = puVar2[1];
                uVar13 = puVar2[2];
                uVar14 = puVar2[3];
                puVar3 = (undefined8 *)(lVar16 + 0x30 + lVar18);
                *puVar3 = *puVar2;
                puVar3[1] = uVar12;
                puVar3[2] = uVar13;
                puVar3[3] = uVar14;
                puVar2 = (undefined8 *)(lVar16 + 0x20 + lVar18);
                *puVar2 = uVar8;
                puVar2[1] = uVar9;
                puVar2[2] = uVar10;
                puVar2[3] = uVar11;
                puVar2 = (undefined8 *)(lVar16 + lVar18);
                *puVar2 = uVar15;
                puVar2[1] = uVar5;
                puVar2[2] = uVar6;
                puVar2[3] = uVar7;
              }
LAB_180251963:
              auVar22 = ZEXT1664(auVar21);
              free(_Memory);
              auVar21 = auVar22._0_16_;
              uVar19 = param_4[1];
            }
            *param_4 = lVar16;
            param_4[2] = uVar20;
          }
        }
        lVar16 = *param_4;
        param_4[1] = uVar19 + 1;
        lVar18 = uVar19 * 0x50;
        *(undefined4 *)(lVar16 + lVar18) = 0x3b9f9491;
        *(undefined8 *)(lVar16 + 4 + lVar18) = 0;
        *(undefined4 *)(lVar16 + 0xc + lVar18) = 0;
        *(undefined8 *)(lVar16 + 0x10 + lVar18) = 0x1000;
        *(undefined8 *)(lVar16 + 0x18 + lVar18) = 0x1000;
        *(undefined8 *)(lVar16 + 0x20 + lVar18) = param_5;
        *(undefined8 *)(lVar16 + 0x28 + lVar18) = param_6;
        *(undefined8 *)(lVar16 + 0x30 + lVar18) = 0xffffffffffffffff;
        *(undefined8 *)(lVar16 + 0x38 + lVar18) = uVar4;
        *(undefined1 (*) [16])(lVar16 + 0x40 + lVar18) = auVar21;
        param_3 = param_3 + 0x18;
      } while (param_3 != lVar1);
    }
  }
  return;
}



// ===== FUN_1801bab60 @ 1801bab60 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_1801bab60(float *param_1,float *param_2,undefined1 (*param_3) [32])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar22 [32];
  
  auVar22 = _DAT_1804f7600;
  auVar2 = vpermpd_avx2(*param_3,0xed);
  fVar6 = param_2[4];
  fVar7 = param_2[5];
  fVar8 = param_2[6];
  fVar9 = param_2[7];
  fVar10 = *param_2;
  fVar11 = param_2[1];
  fVar12 = param_2[2];
  fVar13 = param_2[3];
  fVar14 = param_2[8];
  fVar15 = param_2[9];
  fVar16 = param_2[10];
  fVar17 = param_2[0xb];
  auVar3 = vpermpd_avx2(*param_3,0xe8);
  fVar18 = param_2[0xc];
  fVar19 = param_2[0xd];
  fVar20 = param_2[0xe];
  fVar21 = param_2[0xf];
  auVar1 = vshufps_avx(*(undefined1 (*) [16])*param_3,*(undefined1 (*) [16])(*param_3 + 0x10),0x55);
  auVar1 = vinsertps_avx(auVar1,ZEXT416(*(uint *)(*param_3 + 4)),0x10);
  auVar1 = vinsertps_avx(auVar1,ZEXT416(*(uint *)(*param_3 + 0x14)),0x30);
  auVar4 = vpermps_avx2(_DAT_1804f7600,ZEXT1632(auVar1));
  auVar1 = vinsertps_avx(auVar3._0_16_,ZEXT416(*(uint *)*param_3),0x10);
  auVar1 = vinsertps_avx(auVar1,ZEXT416(*(uint *)(*param_3 + 0x10)),0x30);
  auVar3 = vpermps_avx2(_DAT_1804f7600,ZEXT1632(auVar1));
  auVar1 = vinsertps_avx(auVar2._0_16_,ZEXT416(*(uint *)(*param_3 + 8)),0x10);
  auVar1 = vinsertps_avx(auVar1,ZEXT416(*(uint *)(*param_3 + 0x18)),0x30);
  auVar2 = vpermps_avx2(_DAT_1804f7600,ZEXT1632(auVar1));
  auVar1 = vshufps_avx(*(undefined1 (*) [16])*param_3,*(undefined1 (*) [16])(*param_3 + 0x10),0xff);
  auVar1 = vinsertps_avx(auVar1,ZEXT416(*(uint *)(*param_3 + 0xc)),0x10);
  auVar1 = vinsertps_avx(auVar1,ZEXT416(*(uint *)(*param_3 + 0x1c)),0x30);
  auVar5 = vpermps_avx2(_DAT_1804f7600,ZEXT1632(auVar1));
  *param_1 = auVar5._0_4_ * fVar18 +
             auVar2._0_4_ * fVar14 + auVar4._0_4_ * fVar6 + auVar3._0_4_ * fVar10;
  param_1[1] = auVar5._4_4_ * fVar19 +
               auVar2._4_4_ * fVar15 + auVar4._4_4_ * fVar7 + auVar3._4_4_ * fVar11;
  param_1[2] = auVar5._8_4_ * fVar20 +
               auVar2._8_4_ * fVar16 + auVar4._8_4_ * fVar8 + auVar3._8_4_ * fVar12;
  param_1[3] = auVar5._12_4_ * fVar21 +
               auVar2._12_4_ * fVar17 + auVar4._12_4_ * fVar9 + auVar3._12_4_ * fVar13;
  param_1[4] = auVar5._16_4_ * fVar18 +
               auVar2._16_4_ * fVar14 + auVar4._16_4_ * fVar6 + auVar3._16_4_ * fVar10;
  param_1[5] = auVar5._20_4_ * fVar19 +
               auVar2._20_4_ * fVar15 + auVar4._20_4_ * fVar7 + auVar3._20_4_ * fVar11;
  param_1[6] = auVar5._24_4_ * fVar20 +
               auVar2._24_4_ * fVar16 + auVar4._24_4_ * fVar8 + auVar3._24_4_ * fVar12;
  param_1[7] = auVar5._28_4_ * fVar21 +
               auVar2._28_4_ * fVar17 + auVar4._28_4_ * fVar9 + auVar3._28_4_ * fVar13;
  auVar2 = vpermpd_avx2(param_3[1],0xed);
  auVar3 = vpermpd_avx2(param_3[1],0xe8);
  auVar1 = vshufps_avx(*(undefined1 (*) [16])param_3[1],*(undefined1 (*) [16])(param_3[1] + 0x10),
                       0x55);
  auVar1 = vinsertps_avx(auVar1,ZEXT416(*(uint *)(param_3[1] + 4)),0x10);
  auVar1 = vinsertps_avx(auVar1,ZEXT416(*(uint *)(param_3[1] + 0x14)),0x30);
  auVar4 = vpermps_avx2(auVar22,ZEXT1632(auVar1));
  auVar1 = vinsertps_avx(auVar3._0_16_,ZEXT416(*(uint *)param_3[1]),0x10);
  auVar1 = vinsertps_avx(auVar1,ZEXT416(*(uint *)(param_3[1] + 0x10)),0x30);
  auVar3 = vpermps_avx2(auVar22,ZEXT1632(auVar1));
  auVar1 = vinsertps_avx(auVar2._0_16_,ZEXT416(*(uint *)(param_3[1] + 8)),0x10);
  auVar1 = vinsertps_avx(auVar1,ZEXT416(*(uint *)(param_3[1] + 0x18)),0x30);
  auVar2 = vpermps_avx2(auVar22,ZEXT1632(auVar1));
  auVar1 = vshufps_avx(*(undefined1 (*) [16])param_3[1],*(undefined1 (*) [16])(param_3[1] + 0x10),
                       0xff);
  auVar1 = vinsertps_avx(auVar1,ZEXT416(*(uint *)(param_3[1] + 0xc)),0x10);
  auVar1 = vinsertps_avx(auVar1,ZEXT416(*(uint *)(param_3[1] + 0x1c)),0x30);
  auVar5 = vpermps_avx2(auVar22,ZEXT1632(auVar1));
  param_1[8] = auVar5._0_4_ * fVar18 +
               auVar2._0_4_ * fVar14 + auVar3._0_4_ * fVar10 + auVar4._0_4_ * fVar6;
  param_1[9] = auVar5._4_4_ * fVar19 +
               auVar2._4_4_ * fVar15 + auVar3._4_4_ * fVar11 + auVar4._4_4_ * fVar7;
  param_1[10] = auVar5._8_4_ * fVar20 +
                auVar2._8_4_ * fVar16 + auVar3._8_4_ * fVar12 + auVar4._8_4_ * fVar8;
  param_1[0xb] = auVar5._12_4_ * fVar21 +
                 auVar2._12_4_ * fVar17 + auVar3._12_4_ * fVar13 + auVar4._12_4_ * fVar9;
  param_1[0xc] = auVar5._16_4_ * fVar18 +
                 auVar2._16_4_ * fVar14 + auVar3._16_4_ * fVar10 + auVar4._16_4_ * fVar6;
  param_1[0xd] = auVar5._20_4_ * fVar19 +
                 auVar2._20_4_ * fVar15 + auVar3._20_4_ * fVar11 + auVar4._20_4_ * fVar7;
  param_1[0xe] = auVar5._24_4_ * fVar20 +
                 auVar2._24_4_ * fVar16 + auVar3._24_4_ * fVar12 + auVar4._24_4_ * fVar8;
  param_1[0xf] = auVar5._28_4_ * fVar21 +
                 auVar2._28_4_ * fVar17 + auVar3._28_4_ * fVar13 + auVar4._28_4_ * fVar9;
  return param_1;
}



// ===== FUN_18023c5c0 @ 18023c5c0 =====

void FUN_18023c5c0(longlong param_1,undefined8 param_2,longlong *param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  void *_Memory;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  longlong lVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  longlong lVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [64];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0x240;
  vkCmdCopyBuffer(param_2,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x28),1,&local_68);
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  auVar21._8_8_ = local_58;
  auVar21._0_8_ = uStack_60;
  auVar22 = ZEXT1664(auVar21);
  uVar20 = param_3[1];
  uVar16 = param_3[2];
  if (uVar20 < uVar16) goto LAB_18023c75e;
  uVar19 = 4;
  if (uVar16 != 0) {
    uVar19 = uVar16 * 2;
  }
  if (uVar19 <= uVar16) goto LAB_18023c75e;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar19;
  uVar17 = 0xffffffffffffffff;
  if (SUB168(auVar4 * ZEXT816(0x50),8) == 0) {
    uVar17 = SUB168(auVar4 * ZEXT816(0x50),0);
  }
  lVar15 = thunk_FUN_1804d5294(uVar17);
  auVar21 = auVar22._0_16_;
  _Memory = (void *)*param_3;
  if (uVar20 == 0) {
    if (_Memory != (void *)0x0) goto LAB_18023c74b;
    uVar20 = 0;
  }
  else {
    if (uVar20 == 1) {
      uVar16 = 0;
    }
    else {
      lVar18 = 0;
      uVar16 = 0;
      do {
        puVar1 = (undefined8 *)((longlong)_Memory + lVar18);
        uVar17 = *puVar1;
        uVar5 = puVar1[1];
        uVar6 = puVar1[2];
        uVar7 = puVar1[3];
        puVar1 = (undefined8 *)((longlong)_Memory + lVar18 + 0x20);
        uVar8 = *puVar1;
        uVar9 = puVar1[1];
        uVar10 = puVar1[2];
        uVar11 = puVar1[3];
        puVar1 = (undefined8 *)((longlong)_Memory + lVar18 + 0x30);
        uVar12 = puVar1[1];
        uVar13 = puVar1[2];
        uVar14 = puVar1[3];
        puVar2 = (undefined8 *)(lVar15 + 0x30 + lVar18);
        *puVar2 = *puVar1;
        puVar2[1] = uVar12;
        puVar2[2] = uVar13;
        puVar2[3] = uVar14;
        puVar1 = (undefined8 *)(lVar15 + 0x20 + lVar18);
        *puVar1 = uVar8;
        puVar1[1] = uVar9;
        puVar1[2] = uVar10;
        puVar1[3] = uVar11;
        puVar1 = (undefined8 *)(lVar15 + lVar18);
        *puVar1 = uVar17;
        puVar1[1] = uVar5;
        puVar1[2] = uVar6;
        puVar1[3] = uVar7;
        puVar1 = (undefined8 *)((longlong)_Memory + lVar18 + 0x50);
        uVar17 = puVar1[1];
        uVar5 = puVar1[2];
        uVar6 = puVar1[3];
        puVar2 = (undefined8 *)((longlong)_Memory + lVar18 + 0x70);
        uVar7 = *puVar2;
        uVar8 = puVar2[1];
        uVar9 = puVar2[2];
        uVar10 = puVar2[3];
        puVar2 = (undefined8 *)((longlong)_Memory + lVar18 + 0x80);
        uVar11 = *puVar2;
        uVar12 = puVar2[1];
        uVar13 = puVar2[2];
        uVar14 = puVar2[3];
        puVar2 = (undefined8 *)(lVar15 + 0x50 + lVar18);
        *puVar2 = *puVar1;
        puVar2[1] = uVar17;
        puVar2[2] = uVar5;
        puVar2[3] = uVar6;
        puVar1 = (undefined8 *)(lVar15 + 0x70 + lVar18);
        *puVar1 = uVar7;
        puVar1[1] = uVar8;
        puVar1[2] = uVar9;
        puVar1[3] = uVar10;
        puVar1 = (undefined8 *)(lVar15 + 0x80 + lVar18);
        *puVar1 = uVar11;
        puVar1[1] = uVar12;
        puVar1[2] = uVar13;
        puVar1[3] = uVar14;
        uVar16 = uVar16 + 2;
        lVar18 = lVar18 + 0xa0;
      } while ((uVar20 & 0xfffffffffffffffe) != uVar16);
    }
    if ((uVar20 & 1) != 0) {
      lVar18 = uVar16 * 0x50;
      puVar1 = (undefined8 *)((longlong)_Memory + lVar18);
      uVar17 = *puVar1;
      uVar5 = puVar1[1];
      uVar6 = puVar1[2];
      uVar7 = puVar1[3];
      puVar1 = (undefined8 *)((longlong)_Memory + lVar18 + 0x20);
      uVar8 = *puVar1;
      uVar9 = puVar1[1];
      uVar10 = puVar1[2];
      uVar11 = puVar1[3];
      puVar1 = (undefined8 *)((longlong)_Memory + lVar18 + 0x30);
      uVar12 = puVar1[1];
      uVar13 = puVar1[2];
      uVar14 = puVar1[3];
      puVar2 = (undefined8 *)(lVar15 + 0x30 + lVar18);
      *puVar2 = *puVar1;
      puVar2[1] = uVar12;
      puVar2[2] = uVar13;
      puVar2[3] = uVar14;
      puVar1 = (undefined8 *)(lVar15 + 0x20 + lVar18);
      *puVar1 = uVar8;
      puVar1[1] = uVar9;
      puVar1[2] = uVar10;
      puVar1[3] = uVar11;
      puVar1 = (undefined8 *)(lVar15 + lVar18);
      *puVar1 = uVar17;
      puVar1[1] = uVar5;
      puVar1[2] = uVar6;
      puVar1[3] = uVar7;
    }
LAB_18023c74b:
    auVar22 = ZEXT1664(auVar21);
    free(_Memory);
    auVar21 = auVar22._0_16_;
    uVar20 = param_3[1];
  }
  *param_3 = lVar15;
  param_3[2] = uVar19;
LAB_18023c75e:
  lVar15 = *param_3;
  param_3[1] = uVar20 + 1;
  lVar18 = uVar20 * 0x50;
  *(undefined4 *)(lVar15 + lVar18) = 0x3b9f9491;
  *(undefined8 *)(lVar15 + 4 + lVar18) = 0;
  *(undefined4 *)(lVar15 + 0xc + lVar18) = 0;
  *(undefined8 *)(lVar15 + 0x10 + lVar18) = 0x1000;
  *(undefined8 *)(lVar15 + 0x18 + lVar18) = 0x1000;
  *(undefined8 *)(lVar15 + 0x20 + lVar18) = param_4;
  *(undefined8 *)(lVar15 + 0x28 + lVar18) = param_5;
  *(undefined8 *)(lVar15 + 0x30 + lVar18) = 0xffffffffffffffff;
  *(undefined8 *)(lVar15 + 0x38 + lVar18) = uVar3;
  *(undefined1 (*) [16])(lVar15 + 0x40 + lVar18) = auVar21;
  return;
}



// ===== vkCmdPipelineBarrier2 @ 1804d9120 =====

void vkCmdPipelineBarrier2(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9120. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkCmdPipelineBarrier2();
  return;
}



// ===== FUN_18023bb20 @ 18023bb20 =====

void FUN_18023bb20(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  if (*(longlong *)(param_1 + 0x5008) != 0) {
    lVar2 = 0;
    auVar5._0_12_ = ZEXT812(0);
    auVar5._12_4_ = 0;
    uVar4 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x5000);
      *(undefined1 (*) [16])(lVar1 + lVar2) = auVar5;
      *(undefined8 *)(lVar1 + 0x10 + lVar2) = 0;
      uVar4 = uVar4 + 1;
      lVar2 = lVar2 + 0x18;
    } while (uVar4 < *(ulonglong *)(param_1 + 0x5008));
  }
  *(undefined8 *)(param_1 + 0x5008) = 0;
  if (*(longlong *)(param_1 + 0x5020) != 0) {
    lVar2 = 0;
    auVar6._0_12_ = ZEXT812(0);
    auVar6._12_4_ = 0;
    uVar4 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x5018);
      *(undefined1 (*) [16])(lVar1 + lVar2) = auVar6;
      *(undefined8 *)(lVar1 + 0x10 + lVar2) = 0;
      uVar4 = uVar4 + 1;
      lVar2 = lVar2 + 0x18;
    } while (uVar4 < *(ulonglong *)(param_1 + 0x5020));
  }
  *(undefined8 *)(param_1 + 0x5020) = 0;
  if (*(longlong *)(param_1 + 0x5038) != 0) {
    lVar2 = 0;
    auVar7._0_12_ = ZEXT812(0);
    auVar7._12_4_ = 0;
    uVar4 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x5030);
      *(undefined1 (*) [16])(lVar1 + lVar2) = auVar7;
      *(undefined8 *)(lVar1 + 0x10 + lVar2) = 0;
      uVar4 = uVar4 + 1;
      lVar2 = lVar2 + 0x18;
    } while (uVar4 < *(ulonglong *)(param_1 + 0x5038));
  }
  *(undefined8 *)(param_1 + 0x5038) = 0;
  if (*(longlong *)(param_1 + 0x5050) != 0) {
    lVar2 = 0;
    auVar8._0_12_ = ZEXT812(0);
    auVar8._12_4_ = 0;
    uVar4 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x5048);
      *(undefined1 (*) [16])(lVar1 + lVar2) = auVar8;
      *(undefined8 *)(lVar1 + 0x10 + lVar2) = 0;
      uVar4 = uVar4 + 1;
      lVar2 = lVar2 + 0x18;
    } while (uVar4 < *(ulonglong *)(param_1 + 0x5050));
  }
  *(undefined8 *)(param_1 + 0x5050) = 0;
  if (*(longlong *)(param_1 + 0x5068) != 0) {
    lVar2 = 0;
    auVar9._0_12_ = ZEXT812(0);
    auVar9._12_4_ = 0;
    uVar4 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x5060);
      *(undefined1 (*) [16])(lVar1 + lVar2) = auVar9;
      *(undefined8 *)(lVar1 + 0x10 + lVar2) = 0;
      uVar4 = uVar4 + 1;
      lVar2 = lVar2 + 0x18;
    } while (uVar4 < *(ulonglong *)(param_1 + 0x5068));
  }
  *(undefined8 *)(param_1 + 0x5068) = 0;
  uVar4 = *(longlong *)(param_1 + 0x4f18) + 0x3f;
  if (0x3f < uVar4) {
    if (uVar4 >> 6 == 1) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0x4f88) + uVar3 * 8) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x4f10) + uVar3 * 8);
        *(undefined8 *)(*(longlong *)(param_1 + 0x4f88) + 8 + uVar3 * 8) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x4f10) + 8 + uVar3 * 8);
        uVar3 = uVar3 + 2;
      } while ((uVar4 >> 6 & 0x3fffffffffffffe) != uVar3);
    }
    if ((uVar4 & 0x40) != 0) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x4f88) + uVar3 * 8) =
           *(undefined8 *)(*(longlong *)(param_1 + 0x4f10) + uVar3 * 8);
    }
  }
  uVar4 = *(longlong *)(param_1 + 0x4f30) + 0x3f;
  if (0x3f < uVar4) {
    if (uVar4 >> 6 == 1) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0x4fa0) + uVar3 * 8) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x4f28) + uVar3 * 8);
        *(undefined8 *)(*(longlong *)(param_1 + 0x4fa0) + 8 + uVar3 * 8) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x4f28) + 8 + uVar3 * 8);
        uVar3 = uVar3 + 2;
      } while ((uVar4 >> 6 & 0x3fffffffffffffe) != uVar3);
    }
    if ((uVar4 & 0x40) != 0) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x4fa0) + uVar3 * 8) =
           *(undefined8 *)(*(longlong *)(param_1 + 0x4f28) + uVar3 * 8);
    }
  }
  uVar4 = *(longlong *)(param_1 + 0x4f48) + 0x3f;
  if (0x3f < uVar4) {
    if (uVar4 >> 6 == 1) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0x4fb8) + uVar3 * 8) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x4f40) + uVar3 * 8);
        *(undefined8 *)(*(longlong *)(param_1 + 0x4fb8) + 8 + uVar3 * 8) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x4f40) + 8 + uVar3 * 8);
        uVar3 = uVar3 + 2;
      } while ((uVar4 >> 6 & 0x3fffffffffffffe) != uVar3);
    }
    if ((uVar4 & 0x40) != 0) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x4fb8) + uVar3 * 8) =
           *(undefined8 *)(*(longlong *)(param_1 + 0x4f40) + uVar3 * 8);
    }
  }
  uVar4 = *(longlong *)(param_1 + 0x4f60) + 0x3f;
  if (0x3f < uVar4) {
    if (uVar4 >> 6 == 1) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0x4fd0) + uVar3 * 8) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x4f58) + uVar3 * 8);
        *(undefined8 *)(*(longlong *)(param_1 + 0x4fd0) + 8 + uVar3 * 8) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x4f58) + 8 + uVar3 * 8);
        uVar3 = uVar3 + 2;
      } while ((uVar4 >> 6 & 0x3fffffffffffffe) != uVar3);
    }
    if ((uVar4 & 0x40) != 0) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x4fd0) + uVar3 * 8) =
           *(undefined8 *)(*(longlong *)(param_1 + 0x4f58) + uVar3 * 8);
    }
  }
  uVar4 = *(longlong *)(param_1 + 0x4f78) + 0x3f;
  if (0x3f < uVar4) {
    if (uVar4 >> 6 == 1) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0x4fe8) + uVar3 * 8) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x4f70) + uVar3 * 8);
        *(undefined8 *)(*(longlong *)(param_1 + 0x4fe8) + 8 + uVar3 * 8) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x4f70) + 8 + uVar3 * 8);
        uVar3 = uVar3 + 2;
      } while ((uVar4 >> 6 & 0x3fffffffffffffe) != uVar3);
    }
    if ((uVar4 & 0x40) != 0) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x4fe8) + uVar3 * 8) =
           *(undefined8 *)(*(longlong *)(param_1 + 0x4f70) + uVar3 * 8);
    }
  }
  FUN_18023afd0(param_1 + 0x4f88,0x50,0);
  FUN_18023afd0(param_1 + 0x4fa0,0x30,0,param_1 + 0x5048);
  FUN_18023afd0(param_1 + 0x4fb8,4,0,param_1 + 0x5000);
  FUN_18023afd0(param_1 + 0x4fd0,4,0,param_1 + 0x5018);
  FUN_18023afd0(param_1 + 0x4fe8,0x30,0,param_1 + 0x5060);
  if (*(longlong *)(param_1 + 0x5020) != 0) {
    FUN_18023c360(param_1 + 0x4c18,param_2,param_1 + 0x5018,param_3,0x800,0x200000000);
  }
  if (*(longlong *)(param_1 + 0x5008) != 0) {
    FUN_18023c360(param_1 + 0x4bc0,param_2,param_1 + 0x5000,param_3,0x808,0x200000000);
  }
  if (*(longlong *)(param_1 + 0x5038) != 0) {
    FUN_18023c360(param_1 + 0x4c70,param_2,param_1 + 0x5030,param_3,0x100000808,0x200000800);
  }
  if (*(longlong *)(param_1 + 0x5050) != 0) {
    FUN_18023c360(param_1 + 0x4d20,param_2,param_1 + 0x5048,param_3,0x88,0x200000000);
  }
  if (*(longlong *)(param_1 + 0x5068) != 0) {
    FUN_18023c360(param_1 + 0x4d78,param_2,param_1 + 0x5060,param_3,0x808,0x200000000);
  }
  return;
}



// ===== FUN_18023ca00 @ 18023ca00 =====

void FUN_18023ca00(longlong param_1)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  bool bVar8;
  
  uVar7 = *(longlong *)(param_1 + 0x39e0) + 0x3f;
  if (0x3f < uVar7) {
    uVar6 = 0;
    do {
      uVar2 = *(ulonglong *)(*(longlong *)(param_1 + 0x3a50) + uVar6 * 8);
      if (uVar2 != 0) {
        lVar3 = *(longlong *)(param_1 + 0x39d8);
        uVar4 = *(ulonglong *)(lVar3 + uVar6 * 8);
        do {
          puVar1 = (ulonglong *)(lVar3 + uVar6 * 8);
          LOCK();
          uVar5 = *puVar1;
          bVar8 = uVar4 == uVar5;
          if (bVar8) {
            *puVar1 = uVar4 & ~uVar2;
            uVar5 = uVar4;
          }
          UNLOCK();
          uVar4 = uVar5;
        } while (!bVar8);
        if ((uVar5 & uVar2) != 0) {
          __std_atomic_notify_all_direct(uVar6 * 8 + *(longlong *)(param_1 + 0x39d8));
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != uVar7 >> 6);
  }
  uVar7 = *(longlong *)(param_1 + 0x39f8) + 0x3f;
  if (0x3f < uVar7) {
    uVar6 = 0;
    do {
      uVar2 = *(ulonglong *)(*(longlong *)(param_1 + 0x3a68) + uVar6 * 8);
      if (uVar2 != 0) {
        lVar3 = *(longlong *)(param_1 + 0x39f0);
        uVar4 = *(ulonglong *)(lVar3 + uVar6 * 8);
        do {
          puVar1 = (ulonglong *)(lVar3 + uVar6 * 8);
          LOCK();
          uVar5 = *puVar1;
          bVar8 = uVar4 == uVar5;
          if (bVar8) {
            *puVar1 = uVar4 & ~uVar2;
            uVar5 = uVar4;
          }
          UNLOCK();
          uVar4 = uVar5;
        } while (!bVar8);
        if ((uVar5 & uVar2) != 0) {
          __std_atomic_notify_all_direct(uVar6 * 8 + *(longlong *)(param_1 + 0x39f0));
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != uVar7 >> 6);
  }
  uVar7 = *(longlong *)(param_1 + 0x3a10) + 0x3f;
  if (0x3f < uVar7) {
    uVar6 = 0;
    do {
      uVar2 = *(ulonglong *)(*(longlong *)(param_1 + 0x3a80) + uVar6 * 8);
      if (uVar2 != 0) {
        lVar3 = *(longlong *)(param_1 + 0x3a08);
        uVar4 = *(ulonglong *)(lVar3 + uVar6 * 8);
        do {
          puVar1 = (ulonglong *)(lVar3 + uVar6 * 8);
          LOCK();
          uVar5 = *puVar1;
          bVar8 = uVar4 == uVar5;
          if (bVar8) {
            *puVar1 = uVar4 & ~uVar2;
            uVar5 = uVar4;
          }
          UNLOCK();
          uVar4 = uVar5;
        } while (!bVar8);
        if ((uVar5 & uVar2) != 0) {
          __std_atomic_notify_all_direct(uVar6 * 8 + *(longlong *)(param_1 + 0x3a08));
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != uVar7 >> 6);
  }
  uVar7 = *(longlong *)(param_1 + 0x3a28) + 0x3f;
  if (0x3f < uVar7) {
    uVar6 = 0;
    do {
      uVar2 = *(ulonglong *)(*(longlong *)(param_1 + 15000) + uVar6 * 8);
      if (uVar2 != 0) {
        lVar3 = *(longlong *)(param_1 + 0x3a20);
        uVar4 = *(ulonglong *)(lVar3 + uVar6 * 8);
        do {
          puVar1 = (ulonglong *)(lVar3 + uVar6 * 8);
          LOCK();
          uVar5 = *puVar1;
          bVar8 = uVar4 == uVar5;
          if (bVar8) {
            *puVar1 = uVar4 & ~uVar2;
            uVar5 = uVar4;
          }
          UNLOCK();
          uVar4 = uVar5;
        } while (!bVar8);
        if ((uVar5 & uVar2) != 0) {
          __std_atomic_notify_all_direct(uVar6 * 8 + *(longlong *)(param_1 + 0x3a20));
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != uVar7 >> 6);
  }
  uVar7 = *(longlong *)(param_1 + 0x3a40) + 0x3f;
  if (0x3f < uVar7) {
    uVar6 = 0;
    do {
      uVar2 = *(ulonglong *)(*(longlong *)(param_1 + 0x3ab0) + uVar6 * 8);
      if (uVar2 != 0) {
        lVar3 = *(longlong *)(param_1 + 0x3a38);
        uVar4 = *(ulonglong *)(lVar3 + uVar6 * 8);
        do {
          puVar1 = (ulonglong *)(lVar3 + uVar6 * 8);
          LOCK();
          uVar5 = *puVar1;
          bVar8 = uVar4 == uVar5;
          if (bVar8) {
            *puVar1 = uVar4 & ~uVar2;
            uVar5 = uVar4;
          }
          UNLOCK();
          uVar4 = uVar5;
        } while (!bVar8);
        if ((uVar5 & uVar2) != 0) {
          __std_atomic_notify_all_direct(uVar6 * 8 + *(longlong *)(param_1 + 0x3a38));
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != uVar7 >> 6);
  }
  return;
}



// ===== vkEndCommandBuffer @ 1804d9370 =====

void vkEndCommandBuffer(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkEndCommandBuffer();
  return;
}



// ===== FUN_18023c7e0 @ 18023c7e0 =====

int FUN_18023c7e0(undefined8 *param_1,undefined8 param_2,longlong param_3,longlong param_4,
                 uint param_5)

{
  ulonglong uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined4 local_108;
  uint local_104;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined1 local_e8 [16];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 *puStack_d0;
  undefined1 local_c8 [8];
  undefined8 *puStack_c0;
  uint *puStack_b8;
  undefined8 uStack_b0;
  undefined1 local_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 *puStack_90;
  undefined1 local_88 [24];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 *local_68;
  undefined1 local_60 [24];
  undefined1 local_48 [24];
  undefined1 local_30 [32];
  
  uVar1 = *(ulonglong *)(param_3 + 0x30);
  local_100 = param_2;
  if ((uVar1 == 0) || (*(longlong *)(param_4 + 0x30) != param_5 * uVar1)) {
    pcVar5 = "Invalid temporal render/present command buffer configuration!";
    puVar4 = local_48;
LAB_18023c9a6:
    FUN_1800a3ca0(puVar4,pcVar5);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(puVar4,(ThrowInfo *)&DAT_1805382b0);
  }
  if (*(char *)(param_1 + 9) == '\0') {
    pcVar5 = "No swapchain image acquired for this frame!";
    puVar4 = local_60;
    goto LAB_18023c9a6;
  }
  local_104 = *(uint *)((longlong)param_1 + 0x44);
  uVar3 = (ulonglong)local_104;
  uVar1 = (ulonglong)*(uint *)(param_1 + 8) % (uVar1 & 0xffffffff);
  local_f8 = *(undefined8 *)(param_3 + uVar1 * 8);
  local_f0 = *(undefined8 *)(param_4 + (ulonglong)(param_5 * (int)uVar1 + local_104) * 8);
  stack0xffffffffffffff5c = ZEXT828(SUB128(ZEXT812(0),4));
  local_a8._0_4_ = 4;
  uStack_98 = 1;
  uStack_94 = 0;
  puStack_90 = param_1 + 3;
  local_108 = 0x400;
  local_88._8_4_ = 2;
  local_88._0_8_ = &local_108;
  local_88._12_4_ = 0;
  local_88._16_8_ = &local_f8;
  uStack_70 = 1;
  uStack_6c = 0;
  local_68 = param_1 + uVar3 + 4;
  iVar2 = vkResetFences(*param_1,1,param_1 + 7);
  if (iVar2 == 0) {
    iVar2 = vkQueueSubmit(param_1[1],1,local_a8,param_1[7]);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 9) = 0;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      stack0xffffffffffffff1c = ZEXT828(SUB128(ZEXT812(0),4));
      local_e8._0_4_ = 0x3b9acde9;
      uStack_d8 = 1;
      uStack_d4 = 0;
      puStack_d0 = param_1 + uVar3 + 4;
      stack0xffffffffffffff3c = ZEXT828(SUB128(ZEXT812(0),4));
      local_c8._0_4_ = 1;
      puStack_c0 = &local_100;
      puStack_b8 = &local_104;
      uStack_b0 = 0;
      iVar2 = vkQueuePresentKHR(param_1[2],local_e8);
      if ((iVar2 == -0x3b9acdec) || (iVar2 == 0x3b9acdeb)) {
        return 2;
      }
      if (iVar2 == 0) {
        return (uint)*(byte *)((longlong)param_1 + 0x49) * 2;
      }
      pcVar5 = "vkQueuePresentKHR";
      puVar4 = local_30;
      goto LAB_18023c9d2;
    }
    pcVar5 = "vkQueueSubmit";
  }
  else {
    pcVar5 = "vkResetFences";
  }
  puVar4 = local_e8;
LAB_18023c9d2:
  FUN_1800a80d0(puVar4,iVar2,pcVar5,0);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(puVar4,(ThrowInfo *)&DAT_180538390);
}



// ===== FUN_18023cca0 @ 18023cca0 =====

void FUN_18023cca0(longlong param_1)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  bool bVar8;
  
  uVar7 = *(longlong *)(param_1 + 0x4f18) + 0x3f;
  if (0x3f < uVar7) {
    uVar6 = 0;
    do {
      uVar2 = *(ulonglong *)(*(longlong *)(param_1 + 0x4f88) + uVar6 * 8);
      if (uVar2 != 0) {
        lVar3 = *(longlong *)(param_1 + 0x4f10);
        uVar4 = *(ulonglong *)(lVar3 + uVar6 * 8);
        do {
          puVar1 = (ulonglong *)(lVar3 + uVar6 * 8);
          LOCK();
          uVar5 = *puVar1;
          bVar8 = uVar4 == uVar5;
          if (bVar8) {
            *puVar1 = uVar4 & ~uVar2;
            uVar5 = uVar4;
          }
          UNLOCK();
          uVar4 = uVar5;
        } while (!bVar8);
        if ((uVar5 & uVar2) != 0) {
          __std_atomic_notify_all_direct(uVar6 * 8 + *(longlong *)(param_1 + 0x4f10));
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != uVar7 >> 6);
  }
  uVar7 = *(longlong *)(param_1 + 0x4f30) + 0x3f;
  if (0x3f < uVar7) {
    uVar6 = 0;
    do {
      uVar2 = *(ulonglong *)(*(longlong *)(param_1 + 0x4fa0) + uVar6 * 8);
      if (uVar2 != 0) {
        lVar3 = *(longlong *)(param_1 + 0x4f28);
        uVar4 = *(ulonglong *)(lVar3 + uVar6 * 8);
        do {
          puVar1 = (ulonglong *)(lVar3 + uVar6 * 8);
          LOCK();
          uVar5 = *puVar1;
          bVar8 = uVar4 == uVar5;
          if (bVar8) {
            *puVar1 = uVar4 & ~uVar2;
            uVar5 = uVar4;
          }
          UNLOCK();
          uVar4 = uVar5;
        } while (!bVar8);
        if ((uVar5 & uVar2) != 0) {
          __std_atomic_notify_all_direct(uVar6 * 8 + *(longlong *)(param_1 + 0x4f28));
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != uVar7 >> 6);
  }
  uVar7 = *(longlong *)(param_1 + 0x4f48) + 0x3f;
  if (0x3f < uVar7) {
    uVar6 = 0;
    do {
      uVar2 = *(ulonglong *)(*(longlong *)(param_1 + 0x4fb8) + uVar6 * 8);
      if (uVar2 != 0) {
        lVar3 = *(longlong *)(param_1 + 0x4f40);
        uVar4 = *(ulonglong *)(lVar3 + uVar6 * 8);
        do {
          puVar1 = (ulonglong *)(lVar3 + uVar6 * 8);
          LOCK();
          uVar5 = *puVar1;
          bVar8 = uVar4 == uVar5;
          if (bVar8) {
            *puVar1 = uVar4 & ~uVar2;
            uVar5 = uVar4;
          }
          UNLOCK();
          uVar4 = uVar5;
        } while (!bVar8);
        if ((uVar5 & uVar2) != 0) {
          __std_atomic_notify_all_direct(uVar6 * 8 + *(longlong *)(param_1 + 0x4f40));
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != uVar7 >> 6);
  }
  uVar7 = *(longlong *)(param_1 + 0x4f60) + 0x3f;
  if (0x3f < uVar7) {
    uVar6 = 0;
    do {
      uVar2 = *(ulonglong *)(*(longlong *)(param_1 + 0x4fd0) + uVar6 * 8);
      if (uVar2 != 0) {
        lVar3 = *(longlong *)(param_1 + 0x4f58);
        uVar4 = *(ulonglong *)(lVar3 + uVar6 * 8);
        do {
          puVar1 = (ulonglong *)(lVar3 + uVar6 * 8);
          LOCK();
          uVar5 = *puVar1;
          bVar8 = uVar4 == uVar5;
          if (bVar8) {
            *puVar1 = uVar4 & ~uVar2;
            uVar5 = uVar4;
          }
          UNLOCK();
          uVar4 = uVar5;
        } while (!bVar8);
        if ((uVar5 & uVar2) != 0) {
          __std_atomic_notify_all_direct(uVar6 * 8 + *(longlong *)(param_1 + 0x4f58));
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != uVar7 >> 6);
  }
  uVar7 = *(longlong *)(param_1 + 0x4f78) + 0x3f;
  if (0x3f < uVar7) {
    uVar6 = 0;
    do {
      uVar2 = *(ulonglong *)(*(longlong *)(param_1 + 0x4fe8) + uVar6 * 8);
      if (uVar2 != 0) {
        lVar3 = *(longlong *)(param_1 + 0x4f70);
        uVar4 = *(ulonglong *)(lVar3 + uVar6 * 8);
        do {
          puVar1 = (ulonglong *)(lVar3 + uVar6 * 8);
          LOCK();
          uVar5 = *puVar1;
          bVar8 = uVar4 == uVar5;
          if (bVar8) {
            *puVar1 = uVar4 & ~uVar2;
            uVar5 = uVar4;
          }
          UNLOCK();
          uVar4 = uVar5;
        } while (!bVar8);
        if ((uVar5 & uVar2) != 0) {
          __std_atomic_notify_all_direct(uVar6 * 8 + *(longlong *)(param_1 + 0x4f70));
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != uVar7 >> 6);
  }
  return;
}



// ===== FUN_18022b8b0 @ 18022b8b0 =====

void FUN_18022b8b0(longlong param_1,int param_2,undefined1 (*param_3) [16])

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  longlong lVar9;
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
  
  lVar9 = (longlong)(param_2 * 6) * 0x10;
  auVar12._8_8_ = 0;
  auVar12._0_8_ = *(ulonglong *)(param_3[1] + 0xc);
  auVar16._8_8_ = 0;
  auVar16._0_8_ = *(ulonglong *)(*param_3 + 0xc);
  auVar8 = vinsertps_avx(auVar16,auVar12,0x1c);
  auVar8 = vmovlhps_avx(auVar8,*(undefined1 (*) [16])(param_3[2] + 0xc));
  auVar8 = vinsertps_avx(auVar8,ZEXT416(*(uint *)(param_3[3] + 0xc)),0x30);
  auVar14 = vinsertps_avx(*param_3,auVar16,0x50);
  auVar14 = vinsertps_avx(auVar14,auVar12,0x68);
  auVar14 = vinsertps_avx(auVar14,*(undefined1 (*) [16])(param_3[2] + 0xc),0x70);
  pfVar1 = (float *)(param_1 + lVar9);
  *pfVar1 = auVar8._0_4_ + auVar14._0_4_;
  pfVar1[1] = auVar8._4_4_ + auVar14._4_4_;
  pfVar1[2] = auVar8._8_4_ + auVar14._8_4_;
  pfVar1[3] = auVar8._12_4_ + auVar14._12_4_;
  auVar13._8_8_ = 0;
  auVar13._0_8_ = *(ulonglong *)(param_3[1] + 0xc);
  auVar17._8_8_ = 0;
  auVar17._0_8_ = *(ulonglong *)(*param_3 + 0xc);
  auVar8 = vinsertps_avx(auVar17,auVar13,0x1c);
  auVar8 = vmovlhps_avx(auVar8,*(undefined1 (*) [16])(param_3[2] + 0xc));
  auVar8 = vinsertps_avx(auVar8,ZEXT416(*(uint *)(param_3[3] + 0xc)),0x30);
  auVar14 = vinsertps_avx(*param_3,auVar17,0x50);
  auVar14 = vinsertps_avx(auVar14,auVar13,0x68);
  auVar14 = vinsertps_avx(auVar14,*(undefined1 (*) [16])(param_3[2] + 0xc),0x70);
  auVar8 = vsubps_avx(auVar8,auVar14);
  *(undefined1 (*) [16])(param_1 + (longlong)(param_2 * 6 + 1) * 0x10) = auVar8;
  fVar2 = *(float *)(param_3[3] + 0xc);
  fVar3 = *(float *)(param_3[3] + 4);
  fVar4 = *(float *)(param_3[2] + 0xc);
  fVar5 = *(float *)(param_3[2] + 4);
  fVar6 = *(float *)(param_3[1] + 0xc);
  fVar7 = *(float *)(param_3[1] + 4);
  *(float *)(param_1 + 0x20 + lVar9) = *(float *)(*param_3 + 0xc) + *(float *)(*param_3 + 4);
  *(float *)(param_1 + 0x24 + lVar9) = fVar6 + fVar7;
  *(float *)(param_1 + 0x28 + lVar9) = fVar4 + fVar5;
  *(float *)(param_1 + 0x2c + lVar9) = fVar2 + fVar3;
  fVar2 = *(float *)(param_3[3] + 0xc);
  fVar3 = *(float *)(param_3[3] + 4);
  fVar4 = *(float *)(param_3[2] + 0xc);
  fVar5 = *(float *)(param_3[2] + 4);
  fVar6 = *(float *)(param_3[1] + 0xc);
  fVar7 = *(float *)(param_3[1] + 4);
  *(float *)(param_1 + 0x30 + lVar9) = *(float *)(*param_3 + 0xc) - *(float *)(*param_3 + 4);
  *(float *)(param_1 + 0x34 + lVar9) = fVar6 - fVar7;
  *(float *)(param_1 + 0x38 + lVar9) = fVar4 - fVar5;
  *(float *)(param_1 + 0x3c + lVar9) = fVar2 - fVar3;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = *(ulonglong *)(param_3[3] + 8);
  auVar14._8_8_ = 0;
  auVar14._0_8_ = *(ulonglong *)(*param_3 + 8);
  auVar18._8_8_ = 0;
  auVar18._0_8_ = *(ulonglong *)(param_3[1] + 8);
  auVar8 = vinsertps_avx(auVar18,auVar14,0x4c);
  auVar8 = vshufps_avx(auVar8,*(undefined1 (*) [16])(param_3[2] + 8),0xd4);
  auVar8 = vinsertps_avx(auVar8,auVar10,0x70);
  auVar14 = vinsertps_avx(auVar14,auVar18,0x1c);
  auVar14 = vmovlhps_avx(auVar14,*(undefined1 (*) [16])(param_3[2] + 8));
  auVar14 = vinsertps_avx(auVar14,auVar10,0x30);
  pfVar1 = (float *)(param_1 + 0x40 + lVar9);
  *pfVar1 = auVar8._0_4_ + auVar14._0_4_;
  pfVar1[1] = auVar8._4_4_ + auVar14._4_4_;
  pfVar1[2] = auVar8._8_4_ + auVar14._8_4_;
  pfVar1[3] = auVar8._12_4_ + auVar14._12_4_;
  auVar11._8_8_ = 0;
  auVar11._0_8_ = *(ulonglong *)(param_3[3] + 8);
  auVar15._8_8_ = 0;
  auVar15._0_8_ = *(ulonglong *)(*param_3 + 8);
  auVar19._8_8_ = 0;
  auVar19._0_8_ = *(ulonglong *)(param_3[1] + 8);
  auVar8 = vinsertps_avx(auVar19,auVar15,0x4c);
  auVar8 = vshufps_avx(auVar8,*(undefined1 (*) [16])(param_3[2] + 8),0xd4);
  auVar8 = vinsertps_avx(auVar8,auVar11,0x70);
  auVar14 = vinsertps_avx(auVar15,auVar19,0x1c);
  auVar14 = vmovlhps_avx(auVar14,*(undefined1 (*) [16])(param_3[2] + 8));
  auVar14 = vinsertps_avx(auVar14,auVar11,0x30);
  auVar8 = vsubps_avx(auVar8,auVar14);
  *(undefined1 (*) [16])(param_1 + 0x50 + lVar9) = auVar8;
  return;
}



// ===== FUN_18023b500 @ 18023b500 =====

void FUN_18023b500(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  if (*(longlong *)(param_1 + 0x3ad0) != 0) {
    lVar2 = 0;
    auVar5._0_12_ = ZEXT812(0);
    auVar5._12_4_ = 0;
    uVar4 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x3ac8);
      *(undefined1 (*) [16])(lVar1 + lVar2) = auVar5;
      *(undefined8 *)(lVar1 + 0x10 + lVar2) = 0;
      uVar4 = uVar4 + 1;
      lVar2 = lVar2 + 0x18;
    } while (uVar4 < *(ulonglong *)(param_1 + 0x3ad0));
  }
  *(undefined8 *)(param_1 + 0x3ad0) = 0;
  if (*(longlong *)(param_1 + 0x3ae8) != 0) {
    lVar2 = 0;
    auVar6._0_12_ = ZEXT812(0);
    auVar6._12_4_ = 0;
    uVar4 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x3ae0);
      *(undefined1 (*) [16])(lVar1 + lVar2) = auVar6;
      *(undefined8 *)(lVar1 + 0x10 + lVar2) = 0;
      uVar4 = uVar4 + 1;
      lVar2 = lVar2 + 0x18;
    } while (uVar4 < *(ulonglong *)(param_1 + 0x3ae8));
  }
  *(undefined8 *)(param_1 + 0x3ae8) = 0;
  if (*(longlong *)(param_1 + 0x3b00) != 0) {
    lVar2 = 0;
    auVar7._0_12_ = ZEXT812(0);
    auVar7._12_4_ = 0;
    uVar4 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x3af8);
      *(undefined1 (*) [16])(lVar1 + lVar2) = auVar7;
      *(undefined8 *)(lVar1 + 0x10 + lVar2) = 0;
      uVar4 = uVar4 + 1;
      lVar2 = lVar2 + 0x18;
    } while (uVar4 < *(ulonglong *)(param_1 + 0x3b00));
  }
  *(undefined8 *)(param_1 + 0x3b00) = 0;
  if (*(longlong *)(param_1 + 0x3b18) != 0) {
    lVar2 = 0;
    auVar8._0_12_ = ZEXT812(0);
    auVar8._12_4_ = 0;
    uVar4 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x3b10);
      *(undefined1 (*) [16])(lVar1 + lVar2) = auVar8;
      *(undefined8 *)(lVar1 + 0x10 + lVar2) = 0;
      uVar4 = uVar4 + 1;
      lVar2 = lVar2 + 0x18;
    } while (uVar4 < *(ulonglong *)(param_1 + 0x3b18));
  }
  *(undefined8 *)(param_1 + 0x3b18) = 0;
  if (*(longlong *)(param_1 + 0x3b30) != 0) {
    lVar2 = 0;
    auVar9._0_12_ = ZEXT812(0);
    auVar9._12_4_ = 0;
    uVar4 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x3b28);
      *(undefined1 (*) [16])(lVar1 + lVar2) = auVar9;
      *(undefined8 *)(lVar1 + 0x10 + lVar2) = 0;
      uVar4 = uVar4 + 1;
      lVar2 = lVar2 + 0x18;
    } while (uVar4 < *(ulonglong *)(param_1 + 0x3b30));
  }
  *(undefined8 *)(param_1 + 0x3b30) = 0;
  uVar4 = *(longlong *)(param_1 + 0x39e0) + 0x3f;
  if (0x3f < uVar4) {
    if (uVar4 >> 6 == 1) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0x3a50) + uVar3 * 8) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x39d8) + uVar3 * 8);
        *(undefined8 *)(*(longlong *)(param_1 + 0x3a50) + 8 + uVar3 * 8) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x39d8) + 8 + uVar3 * 8);
        uVar3 = uVar3 + 2;
      } while ((uVar4 >> 6 & 0x3fffffffffffffe) != uVar3);
    }
    if ((uVar4 & 0x40) != 0) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x3a50) + uVar3 * 8) =
           *(undefined8 *)(*(longlong *)(param_1 + 0x39d8) + uVar3 * 8);
    }
  }
  uVar4 = *(longlong *)(param_1 + 0x39f8) + 0x3f;
  if (0x3f < uVar4) {
    if (uVar4 >> 6 == 1) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0x3a68) + uVar3 * 8) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x39f0) + uVar3 * 8);
        *(undefined8 *)(*(longlong *)(param_1 + 0x3a68) + 8 + uVar3 * 8) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x39f0) + 8 + uVar3 * 8);
        uVar3 = uVar3 + 2;
      } while ((uVar4 >> 6 & 0x3fffffffffffffe) != uVar3);
    }
    if ((uVar4 & 0x40) != 0) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x3a68) + uVar3 * 8) =
           *(undefined8 *)(*(longlong *)(param_1 + 0x39f0) + uVar3 * 8);
    }
  }
  uVar4 = *(longlong *)(param_1 + 0x3a10) + 0x3f;
  if (0x3f < uVar4) {
    if (uVar4 >> 6 == 1) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0x3a80) + uVar3 * 8) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x3a08) + uVar3 * 8);
        *(undefined8 *)(*(longlong *)(param_1 + 0x3a80) + 8 + uVar3 * 8) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x3a08) + 8 + uVar3 * 8);
        uVar3 = uVar3 + 2;
      } while ((uVar4 >> 6 & 0x3fffffffffffffe) != uVar3);
    }
    if ((uVar4 & 0x40) != 0) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x3a80) + uVar3 * 8) =
           *(undefined8 *)(*(longlong *)(param_1 + 0x3a08) + uVar3 * 8);
    }
  }
  uVar4 = *(longlong *)(param_1 + 0x3a28) + 0x3f;
  if (0x3f < uVar4) {
    if (uVar4 >> 6 == 1) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 15000) + uVar3 * 8) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x3a20) + uVar3 * 8);
        *(undefined8 *)(*(longlong *)(param_1 + 15000) + 8 + uVar3 * 8) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x3a20) + 8 + uVar3 * 8);
        uVar3 = uVar3 + 2;
      } while ((uVar4 >> 6 & 0x3fffffffffffffe) != uVar3);
    }
    if ((uVar4 & 0x40) != 0) {
      *(undefined8 *)(*(longlong *)(param_1 + 15000) + uVar3 * 8) =
           *(undefined8 *)(*(longlong *)(param_1 + 0x3a20) + uVar3 * 8);
    }
  }
  uVar4 = *(longlong *)(param_1 + 0x3a40) + 0x3f;
  if (0x3f < uVar4) {
    if (uVar4 >> 6 == 1) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      do {
        *(undefined8 *)(*(longlong *)(param_1 + 0x3ab0) + uVar3 * 8) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x3a38) + uVar3 * 8);
        *(undefined8 *)(*(longlong *)(param_1 + 0x3ab0) + 8 + uVar3 * 8) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x3a38) + 8 + uVar3 * 8);
        uVar3 = uVar3 + 2;
      } while ((uVar4 >> 6 & 0x3fffffffffffffe) != uVar3);
    }
    if ((uVar4 & 0x40) != 0) {
      *(undefined8 *)(*(longlong *)(param_1 + 0x3ab0) + uVar3 * 8) =
           *(undefined8 *)(*(longlong *)(param_1 + 0x3a38) + uVar3 * 8);
    }
  }
  FUN_18023afd0(param_1 + 0x3a50,0x50,0);
  FUN_18023afd0(param_1 + 0x3a68,0x30,0,param_1 + 0x3b10);
  FUN_18023afd0(param_1 + 0x3a80,4,0,param_1 + 0x3ac8);
  FUN_18023afd0(param_1 + 15000,4,0,param_1 + 0x3ae0);
  FUN_18023afd0(param_1 + 0x3ab0,0x30,0,param_1 + 0x3b28);
  if (*(longlong *)(param_1 + 0x3ae8) != 0) {
    FUN_18023c360(param_1 + 0x36e0,param_2,param_1 + 0x3ae0,param_3,0x800,0x200000000);
  }
  if (*(longlong *)(param_1 + 0x3ad0) != 0) {
    FUN_18023c360(param_1 + 0x3688,param_2,param_1 + 0x3ac8,param_3,0x808,0x200000000);
  }
  if (*(longlong *)(param_1 + 0x3b00) != 0) {
    FUN_18023c360(param_1 + 0x3738,param_2,param_1 + 0x3af8,param_3,0x100000808,0x200000800);
  }
  if (*(longlong *)(param_1 + 0x3b18) != 0) {
    FUN_18023c360(param_1 + 0x37e8,param_2,param_1 + 0x3b10,param_3,0x88,0x200000000);
  }
  if (*(longlong *)(param_1 + 0x3b30) != 0) {
    FUN_18023c360(param_1 + 0x3840,param_2,param_1 + 0x3b28,param_3,0x808,0x200000000);
  }
  return;
}



// ===== FUN_18023c140 @ 18023c140 =====

void FUN_18023c140(longlong param_1,undefined8 param_2,longlong *param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  void *_Memory;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  longlong lVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  longlong lVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [64];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0x10;
  vkCmdCopyBuffer(param_2,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x28),1,&local_68);
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  auVar21._8_8_ = local_58;
  auVar21._0_8_ = uStack_60;
  auVar22 = ZEXT1664(auVar21);
  uVar20 = param_3[1];
  uVar16 = param_3[2];
  if (uVar20 < uVar16) goto LAB_18023c2de;
  uVar19 = 4;
  if (uVar16 != 0) {
    uVar19 = uVar16 * 2;
  }
  if (uVar19 <= uVar16) goto LAB_18023c2de;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar19;
  uVar17 = 0xffffffffffffffff;
  if (SUB168(auVar4 * ZEXT816(0x50),8) == 0) {
    uVar17 = SUB168(auVar4 * ZEXT816(0x50),0);
  }
  lVar15 = thunk_FUN_1804d5294(uVar17);
  auVar21 = auVar22._0_16_;
  _Memory = (void *)*param_3;
  if (uVar20 == 0) {
    if (_Memory != (void *)0x0) goto LAB_18023c2cb;
    uVar20 = 0;
  }
  else {
    if (uVar20 == 1) {
      uVar16 = 0;
    }
    else {
      lVar18 = 0;
      uVar16 = 0;
      do {
        puVar1 = (undefined8 *)((longlong)_Memory + lVar18);
        uVar17 = *puVar1;
        uVar5 = puVar1[1];
        uVar6 = puVar1[2];
        uVar7 = puVar1[3];
        puVar1 = (undefined8 *)((longlong)_Memory + lVar18 + 0x20);
        uVar8 = *puVar1;
        uVar9 = puVar1[1];
        uVar10 = puVar1[2];
        uVar11 = puVar1[3];
        puVar1 = (undefined8 *)((longlong)_Memory + lVar18 + 0x30);
        uVar12 = puVar1[1];
        uVar13 = puVar1[2];
        uVar14 = puVar1[3];
        puVar2 = (undefined8 *)(lVar15 + 0x30 + lVar18);
        *puVar2 = *puVar1;
        puVar2[1] = uVar12;
        puVar2[2] = uVar13;
        puVar2[3] = uVar14;
        puVar1 = (undefined8 *)(lVar15 + 0x20 + lVar18);
        *puVar1 = uVar8;
        puVar1[1] = uVar9;
        puVar1[2] = uVar10;
        puVar1[3] = uVar11;
        puVar1 = (undefined8 *)(lVar15 + lVar18);
        *puVar1 = uVar17;
        puVar1[1] = uVar5;
        puVar1[2] = uVar6;
        puVar1[3] = uVar7;
        puVar1 = (undefined8 *)((longlong)_Memory + lVar18 + 0x50);
        uVar17 = puVar1[1];
        uVar5 = puVar1[2];
        uVar6 = puVar1[3];
        puVar2 = (undefined8 *)((longlong)_Memory + lVar18 + 0x70);
        uVar7 = *puVar2;
        uVar8 = puVar2[1];
        uVar9 = puVar2[2];
        uVar10 = puVar2[3];
        puVar2 = (undefined8 *)((longlong)_Memory + lVar18 + 0x80);
        uVar11 = *puVar2;
        uVar12 = puVar2[1];
        uVar13 = puVar2[2];
        uVar14 = puVar2[3];
        puVar2 = (undefined8 *)(lVar15 + 0x50 + lVar18);
        *puVar2 = *puVar1;
        puVar2[1] = uVar17;
        puVar2[2] = uVar5;
        puVar2[3] = uVar6;
        puVar1 = (undefined8 *)(lVar15 + 0x70 + lVar18);
        *puVar1 = uVar7;
        puVar1[1] = uVar8;
        puVar1[2] = uVar9;
        puVar1[3] = uVar10;
        puVar1 = (undefined8 *)(lVar15 + 0x80 + lVar18);
        *puVar1 = uVar11;
        puVar1[1] = uVar12;
        puVar1[2] = uVar13;
        puVar1[3] = uVar14;
        uVar16 = uVar16 + 2;
        lVar18 = lVar18 + 0xa0;
      } while ((uVar20 & 0xfffffffffffffffe) != uVar16);
    }
    if ((uVar20 & 1) != 0) {
      lVar18 = uVar16 * 0x50;
      puVar1 = (undefined8 *)((longlong)_Memory + lVar18);
      uVar17 = *puVar1;
      uVar5 = puVar1[1];
      uVar6 = puVar1[2];
      uVar7 = puVar1[3];
      puVar1 = (undefined8 *)((longlong)_Memory + lVar18 + 0x20);
      uVar8 = *puVar1;
      uVar9 = puVar1[1];
      uVar10 = puVar1[2];
      uVar11 = puVar1[3];
      puVar1 = (undefined8 *)((longlong)_Memory + lVar18 + 0x30);
      uVar12 = puVar1[1];
      uVar13 = puVar1[2];
      uVar14 = puVar1[3];
      puVar2 = (undefined8 *)(lVar15 + 0x30 + lVar18);
      *puVar2 = *puVar1;
      puVar2[1] = uVar12;
      puVar2[2] = uVar13;
      puVar2[3] = uVar14;
      puVar1 = (undefined8 *)(lVar15 + 0x20 + lVar18);
      *puVar1 = uVar8;
      puVar1[1] = uVar9;
      puVar1[2] = uVar10;
      puVar1[3] = uVar11;
      puVar1 = (undefined8 *)(lVar15 + lVar18);
      *puVar1 = uVar17;
      puVar1[1] = uVar5;
      puVar1[2] = uVar6;
      puVar1[3] = uVar7;
    }
LAB_18023c2cb:
    auVar22 = ZEXT1664(auVar21);
    free(_Memory);
    auVar21 = auVar22._0_16_;
    uVar20 = param_3[1];
  }
  *param_3 = lVar15;
  param_3[2] = uVar19;
LAB_18023c2de:
  lVar15 = *param_3;
  param_3[1] = uVar20 + 1;
  lVar18 = uVar20 * 0x50;
  *(undefined4 *)(lVar15 + lVar18) = 0x3b9f9491;
  *(undefined8 *)(lVar15 + 4 + lVar18) = 0;
  *(undefined4 *)(lVar15 + 0xc + lVar18) = 0;
  *(undefined8 *)(lVar15 + 0x10 + lVar18) = 0x1000;
  *(undefined8 *)(lVar15 + 0x18 + lVar18) = 0x1000;
  *(undefined8 *)(lVar15 + 0x20 + lVar18) = param_4;
  *(undefined8 *)(lVar15 + 0x28 + lVar18) = param_5;
  *(undefined8 *)(lVar15 + 0x30 + lVar18) = 0xffffffffffffffff;
  *(undefined8 *)(lVar15 + 0x38 + lVar18) = uVar3;
  *(undefined1 (*) [16])(lVar15 + 0x40 + lVar18) = auVar21;
  return;
}



// ===== vkQueueSubmit @ 1804d94f0 =====

void vkQueueSubmit(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d94f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkQueueSubmit();
  return;
}



// ===== _CxxThrowException @ 1804d9b80 =====

void __stdcall _CxxThrowException(void *pExceptionObject,ThrowInfo *pThrowInfo)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9b80. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  _CxxThrowException(pExceptionObject,pThrowInfo);
  return;
}



// ===== FUN_18023c360 @ 18023c360 =====

void FUN_18023c360(longlong param_1,undefined8 param_2,longlong *param_3,longlong *param_4,
                  undefined8 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  void *_Memory;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  longlong lVar19;
  ulonglong uVar20;
  longlong lVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [64];
  
  if (param_3[1] != 0) {
    vkCmdCopyBuffer(param_2,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x30),
                    param_3[1],*param_3);
    if (param_3[1] != 0) {
      lVar21 = *param_3;
      lVar19 = param_3[1] * 0x18 + lVar21;
      do {
        uVar3 = *(undefined8 *)(param_1 + 0x30);
        auVar22 = *(undefined1 (*) [16])(lVar21 + 8);
        auVar23 = ZEXT1664(auVar22);
        uVar20 = param_4[1];
        uVar16 = param_4[2];
        if (uVar16 <= uVar20) {
          uVar18 = uVar16 * 2;
          if (uVar16 == 0) {
            uVar18 = 4;
          }
          if (uVar16 < uVar18) {
            auVar22._8_8_ = 0;
            auVar22._0_8_ = uVar18;
            uVar14 = SUB168(auVar22 * ZEXT816(0x50),0);
            if (SUB168(auVar22 * ZEXT816(0x50),8) != 0) {
              uVar14 = 0xffffffffffffffff;
            }
            lVar15 = thunk_FUN_1804d5294(uVar14);
            auVar22 = auVar23._0_16_;
            _Memory = (void *)*param_4;
            if (uVar20 == 0) {
              if (_Memory != (void *)0x0) goto LAB_18023c3ea;
              uVar20 = 0;
            }
            else {
              if (uVar20 == 1) {
                uVar16 = 0;
              }
              else {
                lVar17 = 0;
                uVar16 = 0;
                do {
                  puVar1 = (undefined8 *)((longlong)_Memory + lVar17);
                  uVar14 = *puVar1;
                  uVar4 = puVar1[1];
                  uVar5 = puVar1[2];
                  uVar6 = puVar1[3];
                  puVar1 = (undefined8 *)((longlong)_Memory + lVar17 + 0x20);
                  uVar7 = *puVar1;
                  uVar8 = puVar1[1];
                  uVar9 = puVar1[2];
                  uVar10 = puVar1[3];
                  puVar1 = (undefined8 *)((longlong)_Memory + lVar17 + 0x30);
                  uVar11 = puVar1[1];
                  uVar12 = puVar1[2];
                  uVar13 = puVar1[3];
                  puVar2 = (undefined8 *)(lVar15 + 0x30 + lVar17);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar11;
                  puVar2[2] = uVar12;
                  puVar2[3] = uVar13;
                  puVar1 = (undefined8 *)(lVar15 + 0x20 + lVar17);
                  *puVar1 = uVar7;
                  puVar1[1] = uVar8;
                  puVar1[2] = uVar9;
                  puVar1[3] = uVar10;
                  puVar1 = (undefined8 *)(lVar15 + lVar17);
                  *puVar1 = uVar14;
                  puVar1[1] = uVar4;
                  puVar1[2] = uVar5;
                  puVar1[3] = uVar6;
                  puVar1 = (undefined8 *)((longlong)_Memory + lVar17 + 0x50);
                  uVar14 = puVar1[1];
                  uVar4 = puVar1[2];
                  uVar5 = puVar1[3];
                  puVar2 = (undefined8 *)((longlong)_Memory + lVar17 + 0x70);
                  uVar6 = *puVar2;
                  uVar7 = puVar2[1];
                  uVar8 = puVar2[2];
                  uVar9 = puVar2[3];
                  puVar2 = (undefined8 *)((longlong)_Memory + lVar17 + 0x80);
                  uVar10 = *puVar2;
                  uVar11 = puVar2[1];
                  uVar12 = puVar2[2];
                  uVar13 = puVar2[3];
                  puVar2 = (undefined8 *)(lVar15 + 0x50 + lVar17);
                  *puVar2 = *puVar1;
                  puVar2[1] = uVar14;
                  puVar2[2] = uVar4;
                  puVar2[3] = uVar5;
                  puVar1 = (undefined8 *)(lVar15 + 0x70 + lVar17);
                  *puVar1 = uVar6;
                  puVar1[1] = uVar7;
                  puVar1[2] = uVar8;
                  puVar1[3] = uVar9;
                  puVar1 = (undefined8 *)(lVar15 + 0x80 + lVar17);
                  *puVar1 = uVar10;
                  puVar1[1] = uVar11;
                  puVar1[2] = uVar12;
                  puVar1[3] = uVar13;
                  uVar16 = uVar16 + 2;
                  lVar17 = lVar17 + 0xa0;
                } while ((uVar20 & 0xfffffffffffffffe) != uVar16);
              }
              if ((uVar20 & 1) != 0) {
                lVar17 = uVar16 * 0x50;
                puVar1 = (undefined8 *)((longlong)_Memory + lVar17);
                uVar14 = *puVar1;
                uVar4 = puVar1[1];
                uVar5 = puVar1[2];
                uVar6 = puVar1[3];
                puVar1 = (undefined8 *)((longlong)_Memory + lVar17 + 0x20);
                uVar7 = *puVar1;
                uVar8 = puVar1[1];
                uVar9 = puVar1[2];
                uVar10 = puVar1[3];
                puVar1 = (undefined8 *)((longlong)_Memory + lVar17 + 0x30);
                uVar11 = puVar1[1];
                uVar12 = puVar1[2];
                uVar13 = puVar1[3];
                puVar2 = (undefined8 *)(lVar15 + 0x30 + lVar17);
                *puVar2 = *puVar1;
                puVar2[1] = uVar11;
                puVar2[2] = uVar12;
                puVar2[3] = uVar13;
                puVar1 = (undefined8 *)(lVar15 + 0x20 + lVar17);
                *puVar1 = uVar7;
                puVar1[1] = uVar8;
                puVar1[2] = uVar9;
                puVar1[3] = uVar10;
                puVar1 = (undefined8 *)(lVar15 + lVar17);
                *puVar1 = uVar14;
                puVar1[1] = uVar4;
                puVar1[2] = uVar5;
                puVar1[3] = uVar6;
              }
LAB_18023c3ea:
              auVar23 = ZEXT1664(auVar22);
              free(_Memory);
              auVar22 = auVar23._0_16_;
              uVar20 = param_4[1];
            }
            *param_4 = lVar15;
            param_4[2] = uVar18;
          }
        }
        lVar15 = *param_4;
        param_4[1] = uVar20 + 1;
        lVar17 = uVar20 * 0x50;
        *(undefined4 *)(lVar15 + lVar17) = 0x3b9f9491;
        *(undefined8 *)(lVar15 + 4 + lVar17) = 0;
        *(undefined4 *)(lVar15 + 0xc + lVar17) = 0;
        *(undefined8 *)(lVar15 + 0x10 + lVar17) = 0x1000;
        *(undefined8 *)(lVar15 + 0x18 + lVar17) = 0x1000;
        *(undefined8 *)(lVar15 + 0x20 + lVar17) = param_5;
        *(undefined8 *)(lVar15 + 0x28 + lVar17) = param_6;
        *(undefined8 *)(lVar15 + 0x30 + lVar17) = 0xffffffffffffffff;
        *(undefined8 *)(lVar15 + 0x38 + lVar17) = uVar3;
        *(undefined1 (*) [16])(lVar15 + 0x40 + lVar17) = auVar22;
        lVar21 = lVar21 + 0x18;
      } while (lVar21 != lVar19);
    }
  }
  return;
}



// ===== vkWaitForFences @ 1804d9550 =====

void vkWaitForFences(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9550. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkWaitForFences();
  return;
}



// ===== FUN_1800a80d0 @ 1800a80d0 =====

undefined8 * FUN_1800a80d0(undefined8 *param_1,uint param_2,char *param_3,ulonglong param_4)

{
  bool bVar1;
  void *pvVar2;
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined8 uVar5;
  uint uVar6;
  ulonglong uVar7;
  char *pcVar8;
  undefined8 ****ppppuVar9;
  size_t sVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  char *pcVar13;
  undefined1 *puVar14;
  undefined8 ***pppuVar15;
  undefined8 *puVar16;
  longlong lVar17;
  char *_Size;
  undefined8 ****ppppuVar18;
  void *pvVar19;
  char *_Src;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined1 auVar22 [16];
  void *local_1d8 [3];
  ulonglong local_1c0;
  undefined1 *local_1b8;
  undefined1 local_1b0;
  ulonglong local_1a8;
  ulonglong local_1a0;
  void *local_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  ulonglong uStack_180;
  undefined8 **local_178;
  undefined8 **ppuStack_170;
  undefined8 **ppuStack_168;
  undefined8 **ppuStack_160;
  undefined1 local_158;
  undefined7 uStack_157;
  undefined8 local_148;
  ulonglong local_140;
  undefined8 **local_138;
  undefined8 **ppuStack_130;
  undefined8 **ppuStack_128;
  undefined8 **ppuStack_120;
  undefined8 local_118 [2];
  ulonglong uStack_108;
  ulonglong uStack_100;
  undefined8 ***local_f8;
  undefined8 uStack_f0;
  longlong lStack_e8;
  ulonglong uStack_e0;
  undefined8 ***local_d8;
  undefined8 **ppuStack_d0;
  undefined8 **ppuStack_c8;
  undefined8 **ppuStack_c0;
  undefined8 ***local_b8;
  undefined8 uStack_b0;
  longlong lStack_a8;
  ulonglong uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  ulonglong uStack_88;
  ulonglong uStack_80;
  undefined1 local_78 [32];
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  uVar20 = (ulonglong)param_2;
  local_4b = param_4 != 0;
  local_1a8 = param_4;
  if (param_4 == 0) {
    local_138 = (undefined8 ***)0x0;
    ppuStack_130 = (undefined8 ***)0x0;
    ppuStack_128 = (undefined8 ***)0x0;
    ppuStack_120 = (undefined8 ***)0xf;
  }
  else {
    pvVar19 = (void *)((longlong)&local_148 + 5);
    uVar21 = 0;
    do {
      uVar11 = uVar21;
      *(byte *)((longlong)pvVar19 + -1) = (char)param_4 + (char)(param_4 / 10) * -10 | 0x30;
      pvVar19 = (void *)((longlong)pvVar19 + -1);
      uVar21 = uVar11 + 1;
      bVar1 = 9 < param_4;
      param_4 = param_4 / 10;
    } while (bVar1);
    local_98 = (char *)0x0;
    uStack_90 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    if ((longlong)uVar21 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1800a72f0();
    }
    if (uVar21 < 0x10) {
      uStack_80 = 0xf;
      uStack_88 = uVar21;
      memcpy(&local_98,pvVar19,uVar21);
      *(undefined1 *)((longlong)&local_98 + uVar11 + 1) = 0;
    }
    else {
      uVar7 = uVar21 | 0xf;
      uVar11 = 0x16;
      if (0x16 < uVar7) {
        uVar11 = uVar7;
      }
      if (uVar7 < 0xfff) {
        pcVar8 = (char *)FUN_1804d5294(uVar11 + 1);
      }
      else {
        lVar17 = FUN_1804d5294(uVar11 + 0x28);
        pcVar8 = (char *)(lVar17 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)(pcVar8 + -8) = lVar17;
      }
      local_98 = pcVar8;
      uStack_88 = uVar21;
      uStack_80 = uVar11;
      memcpy(pcVar8,pvVar19,uVar21);
      pcVar8[uVar21] = '\0';
    }
    if (uStack_80 - uStack_88 < 0xc) {
      local_4a = 1;
      pcVar8 = (char *)FUN_1800a9370(&local_98,0xc,uStack_88,0,"; requested ",0xc);
    }
    else {
      pcVar8 = (char *)&local_98;
      _Src = pcVar8;
      if (0xf < uStack_80) {
        _Src = local_98;
      }
      _Size = (char *)0xc;
      if (("" < _Src + uStack_88 && _Src < "") &&
         (_Size = _Src + -0x18052c5d4, _Src < "; requested " || _Size == (char *)0x0)) {
        _Size = (char *)0x0;
      }
      sVar10 = uStack_88 + 1;
      pcVar13 = local_98;
      if (uStack_80 < 0x10) {
        pcVar13 = pcVar8;
      }
      local_1a0 = uVar20;
      uStack_88 = uStack_88 + 0xc;
      memmove(pcVar13 + 0xc,_Src,sVar10);
      memcpy(_Src,"; requested ",(size_t)_Size);
      memcpy(_Src + (longlong)_Size,_Size + 0x18052c5e0,0xc - (longlong)_Size);
      uVar20 = local_1a0;
    }
    local_f8 = *(undefined8 ****)pcVar8;
    lVar17 = *(longlong *)(pcVar8 + 0x10);
    uStack_e0 = *(ulonglong *)(pcVar8 + 0x18);
    uStack_f0 = *(undefined8 *)(pcVar8 + 8);
    pcVar8[0x10] = '\0';
    pcVar8[0x11] = '\0';
    pcVar8[0x12] = '\0';
    pcVar8[0x13] = '\0';
    pcVar8[0x14] = '\0';
    pcVar8[0x15] = '\0';
    pcVar8[0x16] = '\0';
    pcVar8[0x17] = '\0';
    pcVar8[0x18] = '\x0f';
    pcVar8[0x19] = '\0';
    pcVar8[0x1a] = '\0';
    pcVar8[0x1b] = '\0';
    pcVar8[0x1c] = '\0';
    pcVar8[0x1d] = '\0';
    pcVar8[0x1e] = '\0';
    pcVar8[0x1f] = '\0';
    *pcVar8 = '\0';
    if (uStack_e0 - lVar17 < 6) {
      local_49 = 1;
      lStack_e8 = lVar17;
      ppppuVar9 = (undefined8 ****)FUN_1800a7d50(&local_f8,6);
    }
    else {
      lStack_e8 = lVar17 + 6;
      ppppuVar9 = &local_f8;
      ppppuVar18 = ppppuVar9;
      if (0xf < uStack_e0) {
        ppppuVar18 = (undefined8 ****)local_f8;
      }
      *(undefined2 *)((longlong)ppppuVar18 + lVar17 + 4) = 0x7365;
      *(undefined4 *)((longlong)ppppuVar18 + lVar17) = 0x74796220;
      *(undefined1 *)((longlong)ppppuVar18 + lVar17 + 6) = 0;
    }
    local_138 = *ppppuVar9;
    ppuStack_130 = ppppuVar9[1];
    ppuStack_128 = ppppuVar9[2];
    ppuStack_120 = ppppuVar9[3];
    ppppuVar9[2] = (undefined8 ***)0x0;
    ppppuVar9[3] = (undefined8 ***)0xf;
    *(undefined1 *)ppppuVar9 = 0;
  }
  FUN_1800a9540(local_1d8,uVar20 & 0xffffffff);
  uVar6 = (int)uVar20 + 10;
  if (uVar6 < 0x10) {
    pcVar8 = (&PTR_s_VK_ERROR_TOO_MANY_OBJECTS_1804e2840)[uVar6];
  }
  else {
    pcVar8 = "Vulkan error";
  }
  local_78 = ZEXT1232(ZEXT812(0));
  sVar10 = strlen(param_3);
  if ((longlong)sVar10 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1800a72f0();
  }
  if (sVar10 < 0x10) {
    local_78._16_8_ = sVar10;
    local_78._24_8_ = 0xf;
    memcpy(local_78,param_3,sVar10);
    local_78[sVar10] = 0;
  }
  else {
    uVar11 = sVar10 | 0xf;
    uVar21 = 0x16;
    if (0x16 < uVar11) {
      uVar21 = uVar11;
    }
    if (uVar11 < 0xfff) {
      pvVar19 = (void *)FUN_1804d5294(uVar21 + 1);
    }
    else {
      lVar17 = FUN_1804d5294(uVar21 + 0x28);
      pvVar19 = (void *)(lVar17 + 0x27U & 0xffffffffffffffe0);
      *(longlong *)((longlong)pvVar19 - 8) = lVar17;
    }
    local_78._0_8_ = pvVar19;
    local_78._16_8_ = sVar10;
    local_78._24_8_ = uVar21;
    memcpy(pvVar19,param_3,sVar10);
    *(undefined1 *)((longlong)pvVar19 + sVar10) = 0;
  }
  auVar3 = local_78;
  uVar21 = local_1a8;
  uVar5 = local_78._16_8_;
  if ((ulonglong)(local_78._24_8_ - local_78._16_8_) < 2) {
    puVar12 = (undefined8 *)FUN_1800a7d50(local_78,2);
  }
  else {
    local_78._16_8_ = local_78._16_8_ + 2;
    auVar4 = local_78;
    puVar12 = (undefined8 *)local_78;
    puVar16 = puVar12;
    if (0xf < (ulonglong)local_78._24_8_) {
      local_78._0_8_ = auVar3._0_8_;
      puVar16 = (undefined8 *)local_78._0_8_;
    }
    local_78 = auVar4;
    *(undefined2 *)((longlong)puVar16 + uVar5) = 0x203a;
    *(undefined1 *)((longlong)puVar16 + uVar5 + 2) = 0;
  }
  local_b8 = (undefined8 ***)*puVar12;
  uStack_b0 = puVar12[1];
  lStack_a8 = puVar12[2];
  uStack_a0 = puVar12[3];
  puVar12[2] = 0;
  puVar12[3] = 0xf;
  *(undefined1 *)puVar12 = 0;
  sVar10 = strlen(pcVar8);
  if (uStack_a0 - lStack_a8 < sVar10) {
    ppppuVar9 = (undefined8 ****)FUN_1800a7d50(&local_b8,sVar10,uStack_a0 - lStack_a8,pcVar8,sVar10)
    ;
  }
  else {
    lVar17 = sVar10 + lStack_a8;
    ppppuVar9 = &local_b8;
    ppppuVar18 = ppppuVar9;
    if (0xf < uStack_a0) {
      ppppuVar18 = (undefined8 ****)local_b8;
    }
    puVar14 = (undefined1 *)(lStack_a8 + (longlong)ppppuVar18);
    lStack_a8 = lVar17;
    memmove(puVar14,pcVar8,sVar10);
    *(undefined1 *)((longlong)ppppuVar18 + lVar17) = 0;
  }
  local_d8 = *ppppuVar9;
  pppuVar15 = ppppuVar9[2];
  ppuStack_c0 = ppppuVar9[3];
  ppuStack_d0 = ppppuVar9[1];
  ppppuVar9[2] = (undefined8 ***)0x0;
  ppppuVar9[3] = (undefined8 ***)0xf;
  *(undefined1 *)ppppuVar9 = 0;
  if ((ulonglong)((longlong)ppuStack_c0 - (longlong)pppuVar15) < 2) {
    ppuStack_c8 = pppuVar15;
    ppppuVar9 = (undefined8 ****)FUN_1800a7d50(&local_d8,2);
  }
  else {
    ppuStack_c8 = (undefined8 ***)((longlong)pppuVar15 + 2);
    ppppuVar9 = &local_d8;
    ppppuVar18 = ppppuVar9;
    if ((undefined8 ***)0xf < ppuStack_c0) {
      ppppuVar18 = (undefined8 ****)local_d8;
    }
    *(undefined2 *)((longlong)ppppuVar18 + (longlong)pppuVar15) = 0x2820;
    *(undefined1 *)((longlong)ppppuVar18 + (longlong)pppuVar15 + 2) = 0;
  }
  local_178 = *ppppuVar9;
  ppuStack_170 = ppppuVar9[1];
  ppuStack_168 = ppppuVar9[2];
  ppuStack_160 = ppppuVar9[3];
  ppppuVar9[2] = (undefined8 ***)0x0;
  ppppuVar9[3] = (undefined8 ***)0xf;
  *(undefined1 *)ppppuVar9 = 0;
  puVar12 = local_118;
  FUN_1800a91b0(puVar12);
  uVar11 = uStack_108;
  if (uStack_100 == uStack_108) {
    puVar12 = (undefined8 *)FUN_1800a7d50(local_118,1);
  }
  else {
    uStack_108 = uStack_108 + 1;
    puVar16 = puVar12;
    if (0xf < uStack_100) {
      puVar16 = (undefined8 *)CONCAT71(local_118[0]._1_7_,(undefined1)local_118[0]);
    }
    *(undefined2 *)((longlong)puVar16 + uVar11) = 0x29;
  }
  local_198 = (void *)*puVar12;
  uStack_190 = puVar12[1];
  uStack_188 = puVar12[2];
  uStack_180 = puVar12[3];
  puVar12[2] = 0;
  puVar12[3] = 0xf;
  *(undefined1 *)puVar12 = 0;
  puVar14 = &local_158;
  FUN_1800a91b0(puVar14);
  if (0xf < local_140) {
    puVar14 = (undefined1 *)CONCAT71(uStack_157,local_158);
  }
  *param_1 = std::exception::vftable;
  auVar22._0_12_ = ZEXT812(0);
  auVar22._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 1) = auVar22;
  local_1b0 = 1;
  local_1b8 = puVar14;
  __std_exception_copy(&local_1b8,param_1 + 1);
  *param_1 = std::runtime_error::vftable;
  if (0xf < local_140) {
    pvVar2 = (void *)CONCAT71(uStack_157,local_158);
    pvVar19 = pvVar2;
    if ((0xfff < local_140 + 1) &&
       (pvVar19 = *(void **)((longlong)pvVar2 + -8),
       0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)pvVar19)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar19);
  }
  local_148 = 0;
  local_140 = 0xf;
  local_158 = 0;
  if (0xf < uStack_180) {
    pvVar19 = local_198;
    if ((0xfff < uStack_180 + 1) &&
       (pvVar19 = *(void **)((longlong)local_198 + -8),
       0x1f < (ulonglong)((longlong)local_198 + (-8 - (longlong)pvVar19)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar19);
  }
  uStack_188 = 0;
  uStack_180 = 0xf;
  local_198 = (void *)((ulonglong)local_198 & 0xffffffffffffff00);
  if (0xf < uStack_100) {
    pvVar2 = (void *)CONCAT71(local_118[0]._1_7_,(undefined1)local_118[0]);
    pvVar19 = pvVar2;
    if ((0xfff < uStack_100 + 1) &&
       (pvVar19 = *(void **)((longlong)pvVar2 + -8),
       0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)pvVar19)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar19);
  }
  uStack_108 = 0;
  uStack_100 = 0xf;
  local_118[0]._0_1_ = 0;
  if ((undefined8 ***)0xf < ppuStack_160) {
    pppuVar15 = (undefined8 ***)local_178;
    if ((0xfff < (longlong)ppuStack_160 + 1U) &&
       (pppuVar15 = (undefined8 ***)local_178[-1],
       0x1f < (ulonglong)((longlong)local_178 + (-8 - (longlong)pppuVar15)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pppuVar15);
  }
  ppuStack_168 = (undefined8 **)0x0;
  ppuStack_160 = (undefined8 **)0xf;
  local_178 = (undefined8 **)((ulonglong)local_178 & 0xffffffffffffff00);
  if ((undefined8 ***)0xf < ppuStack_c0) {
    ppppuVar9 = (undefined8 ****)local_d8;
    if ((0xfff < (longlong)ppuStack_c0 + 1U) &&
       (ppppuVar9 = (undefined8 ****)local_d8[-1],
       (undefined1 *)0x1f < (undefined1 *)((longlong)local_d8 + (-8 - (longlong)ppppuVar9)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(ppppuVar9);
  }
  ppuStack_c8 = (undefined8 **)0x0;
  ppuStack_c0 = (undefined8 **)0xf;
  local_d8 = (undefined8 ***)((ulonglong)local_d8 & 0xffffffffffffff00);
  if (0xf < uStack_a0) {
    ppppuVar9 = (undefined8 ****)local_b8;
    if ((0xfff < uStack_a0 + 1) &&
       (ppppuVar9 = (undefined8 ****)local_b8[-1],
       (undefined1 *)0x1f < (undefined1 *)((longlong)local_b8 + (-8 - (longlong)ppppuVar9)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(ppppuVar9);
  }
  lStack_a8 = 0;
  uStack_a0 = 0xf;
  local_b8 = (undefined8 ***)((ulonglong)local_b8 & 0xffffffffffffff00);
  if (0xf < (ulonglong)local_78._24_8_) {
    pvVar19 = (void *)local_78._0_8_;
    if ((0xfff < local_78._24_8_ + 1) &&
       (pvVar19 = *(void **)(local_78._0_8_ + -8),
       0x1f < (ulonglong)(local_78._0_8_ + (-8 - (longlong)pvVar19)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar19);
  }
  if (0xf < local_1c0) {
    pvVar19 = local_1d8[0];
    if ((0xfff < local_1c0 + 1) &&
       (pvVar19 = *(void **)((longlong)local_1d8[0] + -8),
       0x1f < (ulonglong)((longlong)local_1d8[0] + (-8 - (longlong)pvVar19)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar19);
  }
  if ((undefined8 ***)0xf < ppuStack_120) {
    pppuVar15 = (undefined8 ***)local_138;
    if ((0xfff < (longlong)ppuStack_120 + 1U) &&
       (pppuVar15 = (undefined8 ***)local_138[-1],
       0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)pppuVar15)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pppuVar15);
  }
  ppuStack_128 = (undefined8 **)0x0;
  ppuStack_120 = (undefined8 **)0xf;
  local_138 = (undefined8 **)((ulonglong)local_138 & 0xffffffffffffff00);
  if (uVar21 != 0) {
    if (0xf < uStack_e0) {
      ppppuVar9 = (undefined8 ****)local_f8;
      if ((0xfff < uStack_e0 + 1) &&
         (ppppuVar9 = (undefined8 ****)local_f8[-1],
         (undefined1 *)0x1f < (undefined1 *)((longlong)local_f8 + (-8 - (longlong)ppppuVar9)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(ppppuVar9);
    }
    lStack_e8 = 0;
    uStack_e0 = 0xf;
    local_f8 = (undefined8 ***)((ulonglong)local_f8 & 0xffffffffffffff00);
    if (0xf < uStack_80) {
      pcVar8 = local_98;
      if ((0xfff < uStack_80 + 1) &&
         (pcVar8 = *(char **)(local_98 + -8), (char *)0x1f < local_98 + (-8 - (longlong)pcVar8))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pcVar8);
    }
  }
  *param_1 = vk::error::vftable;
  *(int *)(param_1 + 3) = (int)uVar20;
  return param_1;
}



// ===== vkResetCommandBuffer @ 1804d9510 =====

void vkResetCommandBuffer(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9510. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkResetCommandBuffer();
  return;
}



// ===== vkDeviceWaitIdle @ 1804d9360 =====

void vkDeviceWaitIdle(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9360. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkDeviceWaitIdle();
  return;
}



// ===== vkDestroySwapchainKHR @ 1804d9350 =====

void vkDestroySwapchainKHR(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9350. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkDestroySwapchainKHR();
  return;
}



// ===== FUN_180239a00 @ 180239a00 =====

void FUN_180239a00(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined4 *pExceptionObject;
  char *pcVar2;
  undefined8 local_80;
  undefined4 local_78;
  undefined1 auStack_74 [28];
  undefined1 local_58 [32];
  undefined8 local_38;
  undefined4 local_30 [8];
  
  local_80 = param_3;
  iVar1 = vkEndCommandBuffer(param_3);
  if (iVar1 == 0) {
    local_38 = 0;
    auStack_74 = ZEXT828(SUB128(ZEXT812(0),4));
    local_78 = 4;
    local_58._0_12_ = ZEXT412(1) << 0x40;
    local_58._12_4_ = 0;
    local_58._16_8_ = &local_80;
    local_58._24_8_ = 0;
    iVar1 = vkQueueSubmit(param_2,1,&local_78,0);
    if (iVar1 == 0) {
      iVar1 = vkQueueWaitIdle(param_2);
      if (iVar1 == 0) {
        vkFreeCommandBuffers(*param_1,param_1[1],1,&local_80);
        return;
      }
      pcVar2 = "vkQueueWaitIdle";
    }
    else {
      pcVar2 = "vkQueueSubmit";
    }
    pExceptionObject = local_30;
  }
  else {
    pcVar2 = "vkEndCommandBuffer";
    pExceptionObject = &local_78;
  }
  FUN_1800a80d0(pExceptionObject,iVar1,pcVar2,0);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(pExceptionObject,(ThrowInfo *)&DAT_180538390);
}



// ===== FUN_180252180 @ 180252180 =====

undefined8 *
FUN_180252180(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,char param_6)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  basic_ostream<char,std::char_traits<char>_> *pbVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  longlong lVar8;
  char *pcVar9;
  int iVar10;
  undefined1 *pExceptionObject;
  ulonglong uVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  undefined1 auVar14 [64];
  uint local_278;
  uint local_274;
  undefined4 local_250;
  byte local_248;
  undefined1 local_240 [136];
  int aiStack_1b8 [8];
  longlong local_198;
  undefined1 local_190 [24];
  undefined1 local_178 [24];
  undefined1 local_160 [24];
  undefined1 local_148 [32];
  undefined4 local_128;
  undefined1 auStack_124 [28];
  undefined1 local_108 [32];
  undefined1 local_e8 [32];
  undefined8 local_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 *local_60;
  uint local_54;
  undefined8 local_50;
  
  local_50 = 0xfffffffffffffffe;
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = param_5;
  param_1[7] = 0;
  param_1[0xb] = 0;
  FUN_180252750(&local_278,param_3,param_4);
  uVar4 = FUN_180252a00(local_240);
  local_108._4_4_ = (undefined4)uVar4;
  if (param_6 == '\0') {
    if (local_198 != 0) {
      lVar8 = 0;
      do {
        if (*(int *)((longlong)aiStack_1b8 + lVar8) == 0) {
          *(undefined4 *)(param_1 + 3) = local_108._4_4_;
          goto joined_r0x0001802525f5;
        }
        lVar8 = lVar8 + 4;
      } while (local_198 << 2 != lVar8);
    }
    FUN_1800a4660(cerr_exref,
                  "VSync off is not supported by this surface; falling back to VSync on.\n");
  }
  *(undefined4 *)(param_1 + 3) = local_108._4_4_;
joined_r0x0001802525f5:
  if ((local_248 & 0x10) == 0) {
    pcVar9 = "The Vulkan surface does not support color-attachment presentation.";
    pExceptionObject = local_190;
  }
  else {
    local_54 = 2;
    if (2 < local_278) {
      local_54 = local_278;
    }
    if ((local_274 != 0) && (local_274 < local_54)) {
      local_54 = local_274;
    }
    if (local_54 < 4) {
      local_c8 = 0;
      auStack_124 = ZEXT828(SUB128(ZEXT812(0),4));
      local_128 = 0x3b9acde8;
      auStack_124._20_8_ = param_4;
      local_108._0_4_ = local_54;
      iVar10 = (int)((ulonglong)uVar4 >> 0x20);
      local_108._8_4_ = iVar10;
      local_108._12_8_ = param_1[2];
      local_108._20_8_ = 0x1000000001;
      local_108._28_4_ = 0;
      local_e8 = ZEXT1632(CONCAT412(local_250,CONCAT48(0,SUB128(ZEXT812(0),4)))) << 0x20;
      local_60 = param_1;
      iVar3 = vkCreateSwapchainKHR(*param_1,&local_128,0,param_1 + 1);
      if (iVar3 != 0) {
        FUN_1800a80d0(&local_b8,iVar3,"vkCreateSwapchainKHR",0);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_b8,(ThrowInfo *)&DAT_180538390);
      }
      iVar3 = vkGetSwapchainImagesKHR(*local_60,local_60[1],&local_54,0);
      puVar1 = local_60;
      if (iVar3 != 0) {
        FUN_1800a80d0(&local_b8,iVar3,"vkGetSwapchainImagesKHR (count)",0);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_b8,(ThrowInfo *)&DAT_180538390);
      }
      uVar13 = (ulonglong)local_54;
      if ((uVar13 == 0) || (3 < local_54)) {
        FUN_1800a3ca0(local_160,"The Vulkan driver returned an unsupported swapchain image count.");
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_160,(ThrowInfo *)&DAT_1805382b0);
      }
      puVar12 = local_60 + 4;
      uVar11 = local_60[7];
      if (uVar13 < uVar11 || uVar13 - uVar11 == 0) {
        uVar5 = uVar13;
        if (uVar13 < uVar11) {
          do {
            local_60[uVar5 + 4] = 0;
            uVar5 = uVar5 + 1;
          } while (uVar5 < (ulonglong)local_60[7]);
        }
      }
      else {
        memset(local_60 + uVar11 + 4,0,(uVar13 - uVar11) * 8);
      }
      puVar1[7] = uVar13;
      iVar3 = vkGetSwapchainImagesKHR(*puVar1,puVar1[1],&local_54,puVar12);
      puVar1 = local_60;
      if (iVar3 == 0) {
        uVar11 = (ulonglong)local_54;
        uVar13 = local_60[7];
        if (uVar11 < uVar13 || uVar11 - uVar13 == 0) {
          uVar5 = uVar11;
          if (uVar11 < uVar13) {
            do {
              local_60[uVar5 + 4] = 0;
              uVar5 = uVar5 + 1;
            } while (uVar5 < (ulonglong)local_60[7]);
          }
        }
        else {
          memset(local_60 + uVar13 + 4,0,(uVar11 - uVar13) * 8);
        }
        puVar1[7] = uVar11;
        uVar13 = puVar1[0xb];
        if (uVar11 < uVar13 || uVar11 - uVar13 == 0) {
          uVar5 = uVar11;
          if (uVar11 < uVar13) {
            do {
              puVar1[uVar5 + 8] = 0;
              uVar5 = uVar5 + 1;
            } while (uVar5 < (ulonglong)puVar1[0xb]);
          }
        }
        else {
          memset(puVar1 + uVar13 + 8,0,(uVar11 - uVar13) * 8);
        }
        puVar1[0xb] = uVar11;
        uVar13 = 0;
        auVar14 = ZEXT1264(ZEXT812(0));
        puVar12 = puVar1;
        if (puVar1[7] != 0) {
          do {
            uStack_b0 = 0;
            uStack_a8 = 0;
            local_b8 = 0xf;
            uStack_a0 = puVar12[uVar13 + 4];
            local_98 = CONCAT44(*(undefined4 *)(puVar12 + 3),1);
            auStack_90 = auVar14._0_16_;
            uStack_80 = 1;
            uStack_78 = 1;
            uStack_70 = 1;
            auVar14 = ZEXT1664(auStack_90);
            iVar3 = vkCreateImageView(*puVar12,&local_b8,0,puVar1 + uVar13 + 8);
            if (iVar3 != 0) {
              FUN_1800a80d0(local_148,iVar3,"vkCreateImageView",0);
                    /* WARNING: Subroutine does not return */
              _CxxThrowException(local_148,(ThrowInfo *)&DAT_180538390);
            }
            uVar13 = uVar13 + 1;
            puVar12 = local_60;
          } while (uVar13 < (ulonglong)local_60[7]);
        }
        pbVar6 = (basic_ostream<char,std::char_traits<char>_> *)
                 FUN_1800a4660(cout_exref,"Vulkan swapchain: format=");
        pbVar7 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                           (pbVar6,*(int *)(puVar12 + 3));
        pbVar6 = (basic_ostream<char,std::char_traits<char>_> *)
                 FUN_1800a4660(pbVar7," color_space=");
        pbVar7 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar6,iVar10);
        pbVar6 = (basic_ostream<char,std::char_traits<char>_> *)
                 FUN_1800a4660(pbVar7," usage=COLOR_ATTACHMENT images=");
        pbVar7 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar6,local_54);
        cVar2 = std::basic_ios<char,std::char_traits<char>_>::widen
                          ((basic_ios<char,std::char_traits<char>_> *)
                           (pbVar7 + *(int *)(*(longlong *)pbVar7 + 4)),'\n');
        std::basic_ostream<char,std::char_traits<char>_>::put
                  ((basic_ostream<char,std::char_traits<char>_> *)pbVar7,cVar2);
        std::basic_ostream<char,std::char_traits<char>_>::flush
                  ((basic_ostream<char,std::char_traits<char>_> *)pbVar7);
        return puVar12;
      }
      FUN_1800a80d0(&local_b8,iVar3,"vkGetSwapchainImagesKHR (images)",0);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_b8,(ThrowInfo *)&DAT_180538390);
    }
    pcVar9 = "The Vulkan surface requires more swapchain images than this renderer supports.";
    pExceptionObject = local_178;
  }
  FUN_1800a3ca0(pExceptionObject,pcVar9);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(pExceptionObject,(ThrowInfo *)&DAT_1805382b0);
}



// ===== FUN_18023d340 @ 18023d340 =====

void FUN_18023d340(undefined8 *param_1,undefined8 *param_2,longlong param_3,uint *param_4)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  ulonglong uVar5;
  undefined1 local_78 [32];
  undefined4 local_58;
  undefined1 auStack_54 [12];
  undefined8 local_48;
  undefined4 local_40;
  uint local_3c;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  if ((*(char *)(param_1 + 9) == '\x01') && (param_1[8] != 0)) {
    vkFreeCommandBuffers(*param_1,param_1[1],param_1[8] & 0xffffffff,param_1 + 2);
  }
  uVar1 = *param_4;
  uVar5 = (ulonglong)uVar1;
  uVar2 = *(undefined8 *)(param_3 + 8);
  uVar3 = *param_2;
  *param_1 = uVar3;
  param_1[1] = uVar2;
  param_1[8] = uVar5;
  if (uVar5 != 0) {
    memset(param_1 + 2,0,uVar5 << 3);
  }
  auStack_54._8_4_ = 0;
  auStack_54._0_8_ = SUB128(ZEXT812(0),4);
  local_58 = 0x28;
  local_40 = 0;
  local_48 = uVar2;
  local_3c = uVar1;
  iVar4 = vkAllocateCommandBuffers(uVar3,&local_58,param_1 + 2);
  if (iVar4 == 0) {
    *(undefined1 *)(param_1 + 9) = 1;
    return;
  }
  FUN_1800a80d0(local_78,iVar4,"vkAllocateCommandBuffers",0);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_78,(ThrowInfo *)&DAT_180538390);
}



// ===== vkUpdateDescriptorSets @ 1804d9540 =====

void vkUpdateDescriptorSets(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9540. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkUpdateDescriptorSets();
  return;
}



// ===== FUN_18024e780 @ 18024e780 =====

undefined8 *
FUN_18024e780(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
             longlong param_9,longlong param_10,int param_11)

{
  undefined8 *puVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  uint local_388;
  undefined1 auStack_384 [28];
  undefined4 local_368;
  undefined4 local_364;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined8 local_180 [2];
  uint local_170;
  undefined1 local_168 [16];
  undefined4 uStack_158;
  undefined4 local_148;
  undefined1 auStack_144 [28];
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [16];
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined1 local_e8 [16];
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined1 auStack_c4 [12];
  longlong local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined1 auStack_a4 [28];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined1 auStack_74 [12];
  undefined8 local_68;
  undefined8 local_58;
  undefined8 *local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  *param_1 = vk::image::vftable;
  param_1[1] = param_2;
  param_1[2] = param_3;
  auVar8._0_12_ = ZEXT812(0);
  auVar8._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 3) = auVar8;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = param_4;
  *(undefined4 *)((longlong)param_1 + 0x34) = param_5;
  uStack_10c = 0;
  uStack_114 = 0;
  auStack_108 = ZEXT416(0);
  uStack_f4 = 0;
  auStack_144 = ZEXT428(0);
  local_148 = 0xe;
  auStack_144._16_4_ = 1;
  local_128 = param_5;
  auStack_144._20_4_ = param_6;
  auStack_144._24_4_ = param_4;
  local_f8 = 0;
  uStack_110 = param_7;
  uStack_124 = 1;
  uStack_120 = 1;
  uStack_11c = 1;
  uStack_118 = 1;
  local_50 = param_1;
  iVar4 = vkCreateImage(param_2,&local_148,0,param_1 + 3);
  if (iVar4 != 0) {
    FUN_1800a80d0(&local_388,iVar4,"vkCreateImage",0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_388,(ThrowInfo *)&DAT_180538390);
  }
  vkGetImageMemoryRequirements(local_50[1],local_50[3],local_180);
  stack0xffffffffffffff1c = ZEXT828(SUB128(ZEXT812(0),4));
  local_e8._0_4_ = 5;
  uStack_d8 = local_180[0];
  _uStack_d0 = 0;
  vkGetPhysicalDeviceMemoryProperties(param_3,&local_388);
  auVar2 = _local_e8;
  if ((ulonglong)local_388 != 0) {
    puVar1 = local_50 + 4;
    uVar6 = 0;
    do {
      if (((auStack_384[uVar6 * 8] & 1) != 0) && ((1 << ((byte)uVar6 & 0x1f) & local_170) != 0)) {
        uStack_d0 = (int)uVar6;
        auVar3 = _local_e8;
        uStack_d8 = auVar2._16_8_;
        uVar7 = uStack_d8;
        _local_e8 = auVar3;
        iVar4 = vkAllocateMemory(local_50[1],local_e8,0,local_50 + 5);
        if (iVar4 != 0) {
          FUN_1800a80d0(&local_388,iVar4,"vkAllocateMemory",uVar7);
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&local_388,(ThrowInfo *)&DAT_180538390);
        }
        iVar4 = vkBindImageMemory(local_50[1],local_50[3],local_50[5],0);
        if (iVar4 != 0) {
          FUN_1800a80d0(&local_388,iVar4,"vkBindImageMemory",0);
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&local_388,(ThrowInfo *)&DAT_180538390);
        }
        uStack_344 = 0;
        uStack_33c = 0;
        uStack_360 = 0;
        local_358 = 0;
        uStack_34c = 0;
        auStack_384 = ZEXT828(SUB128(ZEXT812(0),4));
        local_388 = 0xf;
        auStack_384._20_8_ = local_50[3];
        local_368 = 1;
        local_364 = param_6;
        uStack_350 = param_8;
        uStack_348 = 1;
        uStack_340 = 1;
        iVar4 = vkCreateImageView(local_50[1],&local_388,0,puVar1);
        if (iVar4 != 0) {
          FUN_1800a80d0(&local_a8,iVar4,"vkCreateImageView",0);
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&local_a8,(ThrowInfo *)&DAT_180538390);
        }
        if (param_10 != 0 && param_9 != 0) {
          auStack_c4._8_4_ = 0;
          auStack_c4._0_8_ = SUB128(ZEXT812(0),4);
          local_c8 = 0x28;
          local_b0 = 0x100000000;
          local_b8 = param_9;
          iVar4 = vkAllocateCommandBuffers(param_2,&local_c8,&local_58);
          if (iVar4 != 0) {
            FUN_1800a80d0(&local_a8,iVar4,"vkAllocateCommandBuffers",0);
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(&local_a8,(ThrowInfo *)&DAT_180538390);
          }
          stack0xfffffffffffffe9c = ZEXT828(SUB128(ZEXT812(0),4));
          local_168._0_4_ = 0x2a;
          _local_168 = ZEXT2032(CONCAT416(1,local_168));
          iVar4 = vkBeginCommandBuffer(local_58,local_168);
          if (iVar4 != 0) {
            FUN_1800a80d0(&local_a8,iVar4,"vkBeginCommandBuffer",0);
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(&local_a8,(ThrowInfo *)&DAT_180538390);
          }
          auStack_a4 = ZEXT828(SUB128(ZEXT812(0),4));
          local_a8 = 0x2d;
          auVar2 = _local_a8;
          auStack_a4._24_4_ = param_11;
          uStack_80 = param_1[3];
          local_88 = 0xffffffffffffffff;
          auStack_74 = SUB1612((undefined1  [16])0x0,4);
          uStack_78 = param_8;
          auVar3 = _local_88;
          _local_88 = auVar3._0_24_;
          auStack_74._4_4_ = 1;
          local_68 = 1;
          if (param_11 == 3) {
            uVar7 = 0x100;
            uVar5 = 0x600;
          }
          else if (param_11 == 5) {
            uVar7 = 0x80;
            uVar5 = 0x20;
          }
          else {
            uVar5 = 0x1000;
            uVar7 = 0x1000;
            if (param_11 != 7) {
              FUN_1802130d0(&local_c8,"Unsupported layout transition!");
                    /* WARNING: Subroutine does not return */
              _CxxThrowException(&local_c8,(ThrowInfo *)&DAT_180545de0);
            }
          }
          _local_a8 = auVar2._0_20_;
          auStack_a4._16_4_ = uVar5;
          vkCmdPipelineBarrier(local_58,1,uVar7,0,0,0,0,0,1,&local_a8);
          FUN_18024ed20(param_2,param_9,param_10,local_58);
        }
        return local_50;
      }
      uVar6 = uVar6 + 1;
    } while (local_388 != uVar6);
  }
  FUN_1800a3ca0(&local_a8,"Failed to find suitable memory type!");
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(&local_a8,(ThrowInfo *)&DAT_1805382b0);
}



// ===== vkDestroyImageView @ 1804d92d0 =====

void vkDestroyImageView(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d92d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkDestroyImageView();
  return;
}



// ===== FUN_18022b380 @ 18022b380 =====

void FUN_18022b380(longlong param_1)

{
  char cVar1;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1c8;
  undefined8 local_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined8 local_110;
  undefined1 local_108 [12];
  undefined4 uStack_fc;
  undefined1 auStack_f8 [12];
  undefined4 local_ec;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30 [16];
  undefined8 local_20;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  cVar1 = *(char *)(param_1 + 0x1b1f8);
  if (cVar1 == '\x01') {
    vkDestroyPipeline(*(undefined8 *)(param_1 + 0x1b1e8),*(undefined8 *)(param_1 + 0x1b1f0),0);
    *(undefined1 *)(param_1 + 0x1b1f8) = 0;
    cVar1 = '\0';
  }
  local_208 = *(undefined8 *)(param_1 + 0x1abd8);
  local_200 = *(undefined8 *)(param_1 + 0x1ace0);
  local_1c8 = 0;
  local_140 = 0;
  local_138 = 3;
  local_110 = 2;
  local_130 = 1;
  local_30._0_12_ = ZEXT812(0);
  local_30._12_4_ = 0;
  uStack_fc = 0;
  auStack_f8._8_4_ = 0;
  auStack_f8._0_8_ = local_30._4_8_;
  local_ec = 0xf;
  local_88 = 1;
  local_80 = *(undefined4 *)(param_1 + 0x1b218);
  local_70 = 1;
  local_68 = 0;
  uStack_60 = 0x4434000044a00000;
  local_58 = 0x3f80000000000000;
  local_50 = 0;
  uStack_48 = 0x2d000000500;
  local_40 = 0x3f80000000000000;
  uStack_38 = 0x100000000;
  local_20 = 0;
  local_108 = local_30._0_12_;
  if (cVar1 != '\0') {
    vkDestroyPipeline(*(undefined8 *)(param_1 + 0x1b1e8),*(undefined8 *)(param_1 + 0x1b1f0),0);
  }
  FUN_180250c40(param_1 + 0x1b1e8,*(undefined8 *)(param_1 + 0x870),
                *(undefined8 *)(param_1 + 0x114e0),&local_208);
  *(undefined1 *)(param_1 + 0x1b1f8) = 1;
  return;
}



// ===== FUN_180239940 @ 180239940 =====

undefined8 FUN_180239940(undefined8 *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined8 local_70;
  undefined4 local_68;
  undefined1 auStack_64 [12];
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48 [16];
  undefined4 uStack_38;
  undefined1 local_28 [32];
  
  auStack_64._8_4_ = 0;
  auStack_64._0_8_ = SUB128(ZEXT812(0),4);
  local_68 = 0x28;
  local_50 = 0;
  local_58 = param_1[1];
  local_4c = 1;
  iVar1 = vkAllocateCommandBuffers(*param_1,&local_68,&local_70);
  if (iVar1 == 0) {
    stack0xffffffffffffffbc = ZEXT828(SUB128(ZEXT812(0),4));
    local_48._0_4_ = 0x2a;
    _local_48 = ZEXT2032(CONCAT416(1,local_48));
    iVar1 = vkBeginCommandBuffer(local_70,local_48);
    if (iVar1 == 0) {
      return local_70;
    }
    pcVar2 = "vkBeginCommandBuffer";
  }
  else {
    pcVar2 = "vkAllocateCommandBuffers";
  }
  FUN_1800a80d0(local_28,iVar1,pcVar2,0);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_28,(ThrowInfo *)&DAT_180538390);
}



// ===== FUN_18022ee90 @ 18022ee90 =====

void FUN_18022ee90(longlong param_1,uint param_2,char param_3)

{
  undefined8 uVar1;
  int iVar2;
  longlong lVar3;
  char *pcVar4;
  undefined1 *pExceptionObject;
  undefined4 local_78;
  undefined1 auStack_74 [28];
  undefined1 local_50 [24];
  undefined1 local_38 [24];
  
  lVar3 = param_1 + 0x1b278;
  if (param_3 != '\0') {
    lVar3 = param_1 + 0x1b2c8;
  }
  uVar1 = *(undefined8 *)(lVar3 + (ulonglong)param_2 * 8);
  auStack_74 = ZEXT828(SUB128(ZEXT812(0),4));
  local_78 = 0x2a;
  iVar2 = vkBeginCommandBuffer(uVar1,&local_78);
  if (iVar2 == 0) {
    FUN_18023df70(param_1,param_1 + 0x11978,uVar1,param_2,0);
    FUN_180244470(param_1,param_1 + 0x15538,uVar1,param_2,param_3);
    iVar2 = vkEndCommandBuffer(uVar1);
    if (iVar2 == 0) {
      return;
    }
    pcVar4 = "Failed to record render Command Buffer!";
    pExceptionObject = local_50;
  }
  else {
    pcVar4 = "Failed to begin recording Command Buffer!";
    pExceptionObject = local_38;
  }
  FUN_1800a3ca0(pExceptionObject,pcVar4);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(pExceptionObject,(ThrowInfo *)&DAT_1805382b0);
}



// ===== vkGetPhysicalDeviceSurfaceCapabilitiesKHR @ 1804d9480 =====

void vkGetPhysicalDeviceSurfaceCapabilitiesKHR(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9480. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkGetPhysicalDeviceSurfaceCapabilitiesKHR();
  return;
}



// ===== FUN_18023d9e0 @ 18023d9e0 =====

void FUN_18023d9e0(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined1 local_a8 [16];
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 local_88 [8];
  undefined1 auStack_80 [24];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  local_c0 = *(undefined8 *)(param_1 + 0x11530);
  local_b8 = *(undefined8 *)(param_1 + 0x115d8);
  local_b0 = 5;
  stack0xffffffffffffff5c = ZEXT828(SUB128(ZEXT812(0),4));
  local_a8._0_4_ = 0x23;
  uStack_98 = *(undefined8 *)(param_2 + 0x178);
  uStack_90 = 8;
  uStack_8c = 0;
  _local_88 = CONCAT88(&local_c0,0x100000001);
  _local_88 = ZEXT1632(_local_88);
  uVar4 = 0;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x168),1,local_a8,0,0);
  puVar1 = (undefined8 *)(param_2 + 0x90);
  uVar2 = *(undefined8 *)(param_1 + 0x110a0);
  _local_a8 = *(undefined1 (*) [32])(param_1 + 0x110a8);
  _local_88 = *(undefined1 (*) [32])(param_1 + 0x110c8);
  local_68 = *(undefined8 *)(param_1 + 0x110e8);
  uStack_60 = *(undefined8 *)(param_1 + 0x110f0);
  uStack_58 = *(undefined8 *)(param_1 + 0x110f8);
  uStack_50 = *(undefined8 *)(param_1 + 0x11100);
  uVar3 = *(undefined8 *)(param_1 + 0x870);
  if (*(char *)(param_2 + 0xf0) == '\x01') {
    (**(code **)*puVar1)(puVar1,0);
  }
  FUN_18024e4b0(puVar1,uVar3,local_a8,uVar2,CONCAT44(uVar4,1));
  *(undefined1 *)(param_2 + 0xf0) = 1;
  local_c0 = *(undefined8 *)(param_1 + 0x11500);
  local_b8 = *(undefined8 *)(param_1 + 71000);
  local_b0 = 5;
  stack0xffffffffffffff5c = ZEXT828(SUB128(ZEXT812(0),4));
  local_a8._0_4_ = 0x23;
  uStack_98 = *(undefined8 *)(param_2 + 0xa8);
  _uStack_90 = 0;
  _local_88 = CONCAT88(&local_c0,0x100000001);
  _local_88 = ZEXT1632(_local_88);
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x98),1,local_a8,0,0);
  local_b8 = *(undefined8 *)(param_2 + 0x30);
  local_c0 = *(undefined8 *)(param_1 + 0x11500);
  local_b0 = 5;
  stack0xffffffffffffff5c = ZEXT828(SUB128(ZEXT812(0),4));
  local_a8._0_4_ = 0x23;
  uStack_98 = *(undefined8 *)(param_2 + 0xa8);
  uStack_90 = 1;
  uStack_8c = 0;
  _local_88 = CONCAT88(&local_c0,0x100000001);
  _local_88 = ZEXT1632(_local_88);
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x98),1,local_a8,0,0);
  local_c0 = *(undefined8 *)(param_1 + 0x11500);
  local_b8 = *(undefined8 *)(param_1 + 0x11618);
  local_b0 = 5;
  stack0xffffffffffffff5c = ZEXT828(SUB128(ZEXT812(0),4));
  local_a8._0_4_ = 0x23;
  uStack_98 = *(undefined8 *)(param_2 + 0xa8);
  uStack_90 = 2;
  uStack_8c = 0;
  _local_88 = CONCAT88(&local_c0,0x100000001);
  _local_88 = ZEXT1632(_local_88);
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x98),1,local_a8,0,0);
  local_c0 = *(undefined8 *)(param_2 + 0x4e30);
  local_b8 = 0;
  local_b0 = 0xffffffffffffffff;
  stack0xffffffffffffff5c = ZEXT828(SUB128(ZEXT812(0),4));
  local_a8._0_4_ = 0x23;
  uStack_98 = *(undefined8 *)(param_2 + 0xa8);
  uStack_90 = 3;
  uStack_8c = 0;
  auStack_80 = ZEXT424(0);
  local_88 = (undefined1  [8])0x600000001;
  auStack_80._8_8_ = &local_c0;
  auStack_80._16_8_ = 0;
  uVar4 = 0;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x98),1,local_a8,0,0);
  puVar1 = (undefined8 *)(param_2 + 0xf8);
  uVar2 = *(undefined8 *)(param_1 + 0x110a0);
  _local_a8 = *(undefined1 (*) [32])(param_1 + 0x110a8);
  _local_88 = *(undefined1 (*) [32])(param_1 + 0x110c8);
  local_68 = *(undefined8 *)(param_1 + 0x110e8);
  uStack_60 = *(undefined8 *)(param_1 + 0x110f0);
  uStack_58 = *(undefined8 *)(param_1 + 0x110f8);
  uStack_50 = *(undefined8 *)(param_1 + 0x11100);
  uVar3 = *(undefined8 *)(param_1 + 0x870);
  if (*(char *)(param_2 + 0x158) == '\x01') {
    (**(code **)*puVar1)(puVar1,0);
  }
  FUN_18024e4b0(puVar1,uVar3,local_a8,uVar2,CONCAT44(uVar4,1));
  *(undefined1 *)(param_2 + 0x158) = 1;
  local_c0 = *(undefined8 *)(param_1 + 0x11500);
  local_b8 = *(undefined8 *)(param_1 + 71000);
  local_b0 = 5;
  stack0xffffffffffffff5c = ZEXT828(SUB128(ZEXT812(0),4));
  local_a8._0_4_ = 0x23;
  uStack_98 = *(undefined8 *)(param_2 + 0x110);
  _uStack_90 = 0;
  _local_88 = CONCAT88(&local_c0,0x100000001);
  _local_88 = ZEXT1632(_local_88);
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x100),1,local_a8,0,0);
  local_b8 = *(undefined8 *)(param_2 + 0x70);
  local_c0 = *(undefined8 *)(param_1 + 0x11500);
  local_b0 = 5;
  stack0xffffffffffffff5c = ZEXT828(SUB128(ZEXT812(0),4));
  local_a8._0_4_ = 0x23;
  uStack_98 = *(undefined8 *)(param_2 + 0x110);
  uStack_90 = 1;
  uStack_8c = 0;
  _local_88 = CONCAT88(&local_c0,0x100000001);
  _local_88 = ZEXT1632(_local_88);
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x100),1,local_a8,0,0);
  local_c0 = *(undefined8 *)(param_1 + 0x11500);
  local_b8 = *(undefined8 *)(param_1 + 0x11618);
  local_b0 = 5;
  stack0xffffffffffffff5c = ZEXT828(SUB128(ZEXT812(0),4));
  local_a8._0_4_ = 0x23;
  uStack_98 = *(undefined8 *)(param_2 + 0x110);
  uStack_90 = 2;
  uStack_8c = 0;
  _local_88 = CONCAT88(&local_c0,0x100000001);
  _local_88 = ZEXT1632(_local_88);
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x100),1,local_a8,0,0);
  local_c0 = *(undefined8 *)(param_2 + 0x4e30);
  local_b8 = 0;
  local_b0 = 0xffffffffffffffff;
  stack0xffffffffffffff5c = ZEXT828(SUB128(ZEXT812(0),4));
  local_a8._0_4_ = 0x23;
  uStack_98 = *(undefined8 *)(param_2 + 0x110);
  uStack_90 = 3;
  uStack_8c = 0;
  auStack_80 = ZEXT424(0);
  local_88 = (undefined1  [8])0x600000001;
  auStack_80._16_8_ = 0;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x100),1,local_a8,0,0);
  return;
}



// ===== FUN_18023d450 @ 18023d450 =====

void FUN_18023d450(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined1 local_a8 [16];
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 local_88 [8];
  undefined1 auStack_80 [24];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  local_c0 = *(undefined8 *)(param_1 + 0x11530);
  local_b8 = *(undefined8 *)(param_1 + 0x115d8);
  local_b0 = 5;
  stack0xffffffffffffff5c = ZEXT828(SUB128(ZEXT812(0),4));
  local_a8._0_4_ = 0x23;
  uStack_98 = *(undefined8 *)(param_2 + 0x178);
  uStack_90 = 8;
  uStack_8c = 0;
  _local_88 = CONCAT88(&local_c0,0x100000001);
  _local_88 = ZEXT1632(_local_88);
  uVar4 = 0;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x168),1,local_a8,0,0);
  puVar1 = (undefined8 *)(param_2 + 0x90);
  uVar2 = *(undefined8 *)(param_1 + 0x110a0);
  _local_a8 = *(undefined1 (*) [32])(param_1 + 0x110a8);
  _local_88 = *(undefined1 (*) [32])(param_1 + 0x110c8);
  local_68 = *(undefined8 *)(param_1 + 0x110e8);
  uStack_60 = *(undefined8 *)(param_1 + 0x110f0);
  uStack_58 = *(undefined8 *)(param_1 + 0x110f8);
  uStack_50 = *(undefined8 *)(param_1 + 0x11100);
  uVar3 = *(undefined8 *)(param_1 + 0x870);
  if (*(char *)(param_2 + 0xf0) == '\x01') {
    (**(code **)*puVar1)(puVar1,0);
  }
  FUN_18024e4b0(puVar1,uVar3,local_a8,uVar2,CONCAT44(uVar4,1));
  *(undefined1 *)(param_2 + 0xf0) = 1;
  local_c0 = *(undefined8 *)(param_1 + 0x11500);
  local_b8 = *(undefined8 *)(param_1 + 71000);
  local_b0 = 5;
  stack0xffffffffffffff5c = ZEXT828(SUB128(ZEXT812(0),4));
  local_a8._0_4_ = 0x23;
  uStack_98 = *(undefined8 *)(param_2 + 0xa8);
  _uStack_90 = 0;
  _local_88 = CONCAT88(&local_c0,0x100000001);
  _local_88 = ZEXT1632(_local_88);
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x98),1,local_a8,0,0);
  local_b8 = *(undefined8 *)(param_2 + 0x30);
  local_c0 = *(undefined8 *)(param_1 + 0x11500);
  local_b0 = 5;
  stack0xffffffffffffff5c = ZEXT828(SUB128(ZEXT812(0),4));
  local_a8._0_4_ = 0x23;
  uStack_98 = *(undefined8 *)(param_2 + 0xa8);
  uStack_90 = 1;
  uStack_8c = 0;
  _local_88 = CONCAT88(&local_c0,0x100000001);
  _local_88 = ZEXT1632(_local_88);
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x98),1,local_a8,0,0);
  local_c0 = *(undefined8 *)(param_1 + 0x11500);
  local_b8 = *(undefined8 *)(param_1 + 0x11618);
  local_b0 = 5;
  stack0xffffffffffffff5c = ZEXT828(SUB128(ZEXT812(0),4));
  local_a8._0_4_ = 0x23;
  uStack_98 = *(undefined8 *)(param_2 + 0xa8);
  uStack_90 = 2;
  uStack_8c = 0;
  _local_88 = CONCAT88(&local_c0,0x100000001);
  _local_88 = ZEXT1632(_local_88);
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x98),1,local_a8,0,0);
  local_c0 = *(undefined8 *)(param_2 + 0x38f8);
  local_b8 = 0;
  local_b0 = 0xffffffffffffffff;
  stack0xffffffffffffff5c = ZEXT828(SUB128(ZEXT812(0),4));
  local_a8._0_4_ = 0x23;
  uStack_98 = *(undefined8 *)(param_2 + 0xa8);
  uStack_90 = 3;
  uStack_8c = 0;
  auStack_80 = ZEXT424(0);
  local_88 = (undefined1  [8])0x600000001;
  auStack_80._8_8_ = &local_c0;
  auStack_80._16_8_ = 0;
  uVar4 = 0;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x98),1,local_a8,0,0);
  puVar1 = (undefined8 *)(param_2 + 0xf8);
  uVar2 = *(undefined8 *)(param_1 + 0x110a0);
  _local_a8 = *(undefined1 (*) [32])(param_1 + 0x110a8);
  _local_88 = *(undefined1 (*) [32])(param_1 + 0x110c8);
  local_68 = *(undefined8 *)(param_1 + 0x110e8);
  uStack_60 = *(undefined8 *)(param_1 + 0x110f0);
  uStack_58 = *(undefined8 *)(param_1 + 0x110f8);
  uStack_50 = *(undefined8 *)(param_1 + 0x11100);
  uVar3 = *(undefined8 *)(param_1 + 0x870);
  if (*(char *)(param_2 + 0x158) == '\x01') {
    (**(code **)*puVar1)(puVar1,0);
  }
  FUN_18024e4b0(puVar1,uVar3,local_a8,uVar2,CONCAT44(uVar4,1));
  *(undefined1 *)(param_2 + 0x158) = 1;
  local_c0 = *(undefined8 *)(param_1 + 0x11500);
  local_b8 = *(undefined8 *)(param_1 + 71000);
  local_b0 = 5;
  stack0xffffffffffffff5c = ZEXT828(SUB128(ZEXT812(0),4));
  local_a8._0_4_ = 0x23;
  uStack_98 = *(undefined8 *)(param_2 + 0x110);
  _uStack_90 = 0;
  _local_88 = CONCAT88(&local_c0,0x100000001);
  _local_88 = ZEXT1632(_local_88);
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x100),1,local_a8,0,0);
  local_b8 = *(undefined8 *)(param_2 + 0x70);
  local_c0 = *(undefined8 *)(param_1 + 0x11500);
  local_b0 = 5;
  stack0xffffffffffffff5c = ZEXT828(SUB128(ZEXT812(0),4));
  local_a8._0_4_ = 0x23;
  uStack_98 = *(undefined8 *)(param_2 + 0x110);
  uStack_90 = 1;
  uStack_8c = 0;
  _local_88 = CONCAT88(&local_c0,0x100000001);
  _local_88 = ZEXT1632(_local_88);
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x100),1,local_a8,0,0);
  local_c0 = *(undefined8 *)(param_1 + 0x11500);
  local_b8 = *(undefined8 *)(param_1 + 0x11618);
  local_b0 = 5;
  stack0xffffffffffffff5c = ZEXT828(SUB128(ZEXT812(0),4));
  local_a8._0_4_ = 0x23;
  uStack_98 = *(undefined8 *)(param_2 + 0x110);
  uStack_90 = 2;
  uStack_8c = 0;
  _local_88 = CONCAT88(&local_c0,0x100000001);
  _local_88 = ZEXT1632(_local_88);
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x100),1,local_a8,0,0);
  local_c0 = *(undefined8 *)(param_2 + 0x38f8);
  local_b8 = 0;
  local_b0 = 0xffffffffffffffff;
  stack0xffffffffffffff5c = ZEXT828(SUB128(ZEXT812(0),4));
  local_a8._0_4_ = 0x23;
  uStack_98 = *(undefined8 *)(param_2 + 0x110);
  uStack_90 = 3;
  uStack_8c = 0;
  auStack_80 = ZEXT424(0);
  local_88 = (undefined1  [8])0x600000001;
  auStack_80._16_8_ = 0;
  vkUpdateDescriptorSets(*(undefined8 *)(param_2 + 0x100),1,local_a8,0,0);
  return;
}



// ===== vkFreeCommandBuffers @ 1804d93b0 =====

void vkFreeCommandBuffers(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d93b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkFreeCommandBuffers();
  return;
}



// ===== FUN_18024e4b0 @ 18024e4b0 =====

undefined8 *
FUN_18024e4b0(undefined8 *param_1,undefined8 param_2,longlong param_3,ulonglong param_4,uint param_5
             )

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 local_100 [32];
  ulonglong local_e0 [19];
  ulonglong *local_48;
  undefined8 *local_38;
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  *param_1 = vk::descriptor_context::vftable;
  param_1[1] = param_2;
  param_1[2] = 0;
  param_1[0xb] = 0;
  local_e0[10] = 0;
  local_e0[9] = 0x21;
  local_e0[0xc] = (ulonglong)*(uint *)(param_3 + 0x58);
  local_e0[0xb] = (ulonglong)param_5 << 0x20;
  local_e0[0xd] = param_3;
  iVar1 = vkCreateDescriptorPool(param_2,local_e0 + 9,0,param_1 + 2);
  if (iVar1 != 0) {
    FUN_1800a80d0(local_e0,iVar1,"vkCreateDescriptorPool",0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_e0,(ThrowInfo *)&DAT_180538390);
  }
  uVar4 = (ulonglong)param_5;
  local_e0[8] = uVar4;
  if (param_5 == 0) goto LAB_18024e5ed;
  if (param_5 < 4) {
    uVar2 = 0;
  }
  else {
    if (param_5 < 0x10) {
      uVar3 = 0;
    }
    else {
      uVar2 = (ulonglong)(param_5 & 0xfffffff0);
      uVar3 = 0;
      do {
        *(ulonglong *)((longlong)local_e0 + uVar3) = param_4;
        *(ulonglong *)((longlong)local_e0 + uVar3 + 8) = param_4;
        *(ulonglong *)((longlong)local_e0 + uVar3 + 0x10) = param_4;
        *(ulonglong *)((longlong)local_e0 + uVar3 + 0x18) = param_4;
        *(ulonglong *)((longlong)local_e0 + uVar3 + 0x20) = param_4;
        *(ulonglong *)((longlong)local_e0 + uVar3 + 0x28) = param_4;
        *(ulonglong *)((longlong)local_e0 + uVar3 + 0x30) = param_4;
        *(ulonglong *)((longlong)local_e0 + uVar3 + 0x38) = param_4;
        *(ulonglong *)((longlong)local_e0 + uVar3 + 0x40) = param_4;
        *(ulonglong *)((longlong)local_e0 + uVar3 + 0x48) = param_4;
        *(ulonglong *)((longlong)local_e0 + uVar3 + 0x50) = param_4;
        *(ulonglong *)((longlong)local_e0 + uVar3 + 0x58) = param_4;
        *(ulonglong *)((longlong)local_e0 + uVar3 + 0x60) = param_4;
        *(ulonglong *)((longlong)local_e0 + uVar3 + 0x68) = param_4;
        *(ulonglong *)((longlong)local_e0 + uVar3 + 0x70) = param_4;
        *(ulonglong *)((longlong)local_e0 + uVar3 + 0x78) = param_4;
        uVar3 = uVar3 + 0x80;
      } while ((uVar4 * 8 & 0xffffffffffffff80) != uVar3);
      if ((param_5 & 0xfffffff0) == param_5) goto LAB_18024e5ed;
      uVar3 = uVar2;
      if ((param_5 & 0xc) == 0) goto LAB_18024e5e0;
    }
    uVar2 = (ulonglong)(param_5 & 0xfffffffc);
    do {
      local_e0[uVar3] = param_4;
      local_e0[uVar3 + 1] = param_4;
      local_e0[uVar3 + 2] = param_4;
      local_e0[uVar3 + 3] = param_4;
      uVar3 = uVar3 + 4;
    } while (uVar2 != uVar3);
    if ((param_5 & 0xfffffffc) == param_5) goto LAB_18024e5ed;
  }
LAB_18024e5e0:
  do {
    local_e0[uVar2] = param_4;
    uVar2 = uVar2 + 1;
  } while (uVar4 != uVar2);
LAB_18024e5ed:
  local_e0[0x10] = 0;
  local_e0[0xf] = 0x22;
  local_e0[0x11] = param_1[2];
  local_e0[0x12] = (ulonglong)param_5;
  local_48 = local_e0;
  uVar2 = param_1[0xb];
  if (uVar4 < uVar2 || uVar4 - uVar2 == 0) {
    uVar3 = uVar4;
    if (uVar4 < uVar2) {
      do {
        param_1[uVar3 + 3] = 0;
        uVar3 = uVar3 + 1;
      } while (uVar3 < (ulonglong)param_1[0xb]);
    }
  }
  else {
    memset(param_1 + uVar2 + 3,0,(uVar4 - uVar2) * 8);
  }
  param_1[0xb] = uVar4;
  local_38 = param_1;
  iVar1 = vkAllocateDescriptorSets(param_1[1],local_e0 + 0xf,param_1 + 3);
  if (iVar1 != 0) {
    FUN_1800a80d0(local_100,iVar1,"vkAllocateDescriptorSets",0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_100,(ThrowInfo *)&DAT_180538390);
  }
  return local_38;
}



// ===== FUN_18022ef70 @ 18022ef70 =====

void FUN_18022ef70(longlong param_1,uint param_2,uint param_3)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  char *pcVar6;
  undefined1 *pExceptionObject;
  ulonglong uVar7;
  undefined8 local_588;
  float local_580;
  float local_57c;
  undefined8 local_578;
  undefined8 local_570;
  ulonglong local_568;
  undefined4 local_560 [2];
  undefined1 local_558 [16];
  undefined4 local_548;
  undefined4 local_544;
  undefined4 local_540;
  undefined8 local_53c;
  undefined4 local_534;
  undefined4 *local_530;
  undefined1 local_528 [16];
  undefined4 local_518;
  undefined1 auStack_514 [28];
  undefined1 local_4f8 [24];
  undefined1 local_4e0 [24];
  undefined4 local_4c8;
  undefined4 uStack_4c4;
  undefined8 uStack_4c0;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined8 uStack_4a8;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined8 local_488;
  undefined8 local_48;
  
  uVar1 = *(undefined8 *)
           (param_1 + 0x1b318 + (ulonglong)(*(int *)(param_1 + 0x1b238) * param_2 + param_3) * 8);
  uVar2 = *(ulonglong *)(param_1 + 0x1b210);
  auStack_514 = ZEXT828(SUB128(ZEXT812(0),4));
  local_518 = 0x2a;
  iVar5 = vkBeginCommandBuffer(uVar1,&local_518);
  if (iVar5 == 0) {
    local_588 = 0;
    local_580 = (float)(uVar2 & 0xffffffff);
    local_57c = (float)(uVar2 >> 0x20);
    local_578 = 0x3f80000000000000;
    local_570 = 0;
    local_568 = uVar2;
    vkCmdSetViewport(uVar1,0,1,&local_588);
    vkCmdSetScissor(uVar1,0,1,&local_570);
    uVar7 = (ulonglong)param_3;
    uVar3 = *(undefined8 *)(param_1 + 0x1b220 + uVar7 * 8);
    local_4c8 = 0x2d;
    uStack_4c0 = 0;
    uStack_4b8 = 0;
    uStack_4b4 = 0x100;
    uStack_4b0 = 0;
    uStack_4ac = 2;
    uStack_4a8 = 0xffffffffffffffff;
    uStack_4a0 = (undefined4)uVar3;
    uStack_49c = (undefined4)((ulonglong)uVar3 >> 0x20);
    uStack_498 = 1;
    uStack_494 = 0;
    uStack_490 = 1;
    uStack_48c = 0;
    local_488._0_4_ = 1;
    local_48 = 1;
    vkCmdPipelineBarrier(uVar1,1,0x400,0,0,0,0,0,1,&local_4c8);
    uVar3 = *(undefined8 *)(param_1 + 0x1b240 + uVar7 * 8);
    local_48 = 1;
    local_4c8 = 0x3b9b75e1;
    uStack_4c0 = 0;
    uStack_4b8 = (undefined4)uVar3;
    uStack_4b4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    uStack_4b0 = 2;
    local_558._0_12_ = ZEXT812(0);
    local_558._12_4_ = 0;
    uStack_4ac = 0;
    uStack_4a8 = local_558._4_8_;
    uStack_4a0 = 0;
    uStack_49c = 2;
    uStack_494 = 0;
    uStack_490 = 0;
    uStack_48c = 0;
    local_488 = (ulonglong)local_488._4_4_ << 0x20;
    local_560[0] = 0x3b9b75e0;
    local_548 = 0;
    local_540 = (undefined4)(uVar2 >> 0x20);
    local_53c = 1;
    local_534 = 1;
    local_544 = (int)uVar2;
    local_530 = &local_4c8;
    local_528 = local_558;
    uStack_498 = uStack_4ac;
    vkCmdBeginRendering(uVar1,local_560);
    uVar3 = *(undefined8 *)(param_1 + 0x1a648 + (ulonglong)param_2 * 0x68);
    uVar4 = *(undefined8 *)(param_1 + 0x114e0);
    local_4c8 = (undefined4)uVar3;
    uStack_4c4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    vkCmdBindPipeline(uVar1,0,*(undefined8 *)(param_1 + 0x1b1f0));
    vkCmdBindDescriptorSets(uVar1,0,uVar4,0,1,&local_4c8,0,0);
    vkCmdDraw(uVar1,3,1,0,0);
    vkCmdEndRendering(uVar1);
    uStack_4c4 = 0;
    uStack_4c0 = 0;
    uStack_4b4 = 0;
    uStack_494 = 0;
    uStack_48c = 0;
    local_4c8 = 0x2d;
    uStack_4b8 = 0x100;
    uStack_4b0 = 2;
    uStack_4ac = 0x3b9acdea;
    uStack_4a8 = 0xffffffffffffffff;
    uVar3 = *(undefined8 *)(param_1 + 0x1b220 + uVar7 * 8);
    uStack_4a0 = (undefined4)uVar3;
    uStack_49c = (undefined4)((ulonglong)uVar3 >> 0x20);
    uStack_498 = 1;
    uStack_490 = 1;
    local_488 = 1;
    vkCmdPipelineBarrier(uVar1,0x400,0x2000,0,0,0,0,0,1,&local_4c8);
    iVar5 = vkEndCommandBuffer(uVar1);
    if (iVar5 == 0) {
      return;
    }
    pcVar6 = "Failed to record present Command Buffer!";
    pExceptionObject = local_4f8;
  }
  else {
    pcVar6 = "Failed to begin recording present Command Buffer!";
    pExceptionObject = local_4e0;
  }
  FUN_1800a3ca0(pExceptionObject,pcVar6);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(pExceptionObject,(ThrowInfo *)&DAT_1805382b0);
}


