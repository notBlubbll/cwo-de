// build c5c08b24 cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17 ; RVA 1925a0 ; item-use dispatcher callee: place-item path (kinds 149/150) - writes a world ground row

void FUN_1801925a0(longlong param_1,uint param_2,int *param_3)

{
  int iVar1;
  float fVar2;
  char cVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [32];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 in_register_00001304 [12];
  float fVar16;
  undefined8 in_stack_fffffffffffffee8;
  float *pfVar17;
  ulonglong local_f0;
  uint local_e8;
  char local_e4;
  undefined8 local_e0;
  uint local_d8;
  undefined4 uStack_d4;
  float fStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined8 local_a8;
  undefined8 uStack_a0;
  int local_98;
  float local_94 [7];
  undefined **local_78;
  longlong local_70;
  uint local_68;
  undefined8 local_64;
  undefined8 uStack_5c;
  int local_54;
  undefined ***local_40;
  
  if (*(longlong *)
       (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 8) ==
      param_1) {
    if (param_2 < 200) {
      iVar1 = *(int *)(param_1 + 0x1029ee14 + (ulonglong)param_2 * 0x18);
      if (iVar1 == *param_3) {
        lVar5 = param_1 + (ulonglong)param_2 * 0x18;
        if ((((((*(int *)(lVar5 + 0x1029ee18) == param_3[1]) &&
               (*(int *)(lVar5 + 0x1029ee24) == param_3[4])) &&
              (*(int *)(lVar5 + 0x1029ee1c) == param_3[2])) &&
             ((*(int *)(lVar5 + 0x1029ee20) == param_3[3] && (iVar1 - 0x95U < 2)))) &&
            ((*(int *)(lVar5 + 0x1029ee10) != 0 &&
             ((0.0 < *(float *)(param_1 + 0x443b84) && (*(char *)(param_1 + 0x12a90c8) == '\0'))))))
           && ((*(byte *)(param_1 + 0x100f08b8) & 1) == 0)) {
          auVar8 = ZEXT416((uint)(*(float *)(param_1 + 0x443b44) / DAT_1804fe670 + DAT_1804fb6e8));
          auVar8 = vroundss_avx(auVar8,auVar8,9);
          pfVar17 = (float *)CONCAT71((int7)((ulonglong)in_stack_fffffffffffffee8 >> 8),
                                      (*param_3 == 0x96) + ']');
          FUN_180192a00(&local_f0,param_1 + 0x443af0,*(undefined4 *)(param_1 + 0x443b38),
                        (int *)(lVar5 + 0x1029ee10),pfVar17,(byte)(int)auVar8._0_4_ & 3,param_1,
                        param_3[1]);
          local_94[1] = 0.0;
          local_94[2] = 0.0;
          local_94[3] = 0.0;
          local_94[4] = 0.0;
          local_94[5] = 0.0;
          local_94[6] = 0.0;
          if (local_e4 == '\x01') {
            lVar5 = (longlong)(*(float *)(param_1 + 0x443b38) * DAT_1804fb6e8 * DAT_1804fede4) +
                    ((ulonglong)local_e8 << 0x20);
            auVar9._8_8_ = 0;
            auVar9._0_8_ = local_f0;
            auVar9 = vpmovzxdq_avx(auVar9);
            auVar9 = vpsllq_avx(auVar9,0x20);
            auVar9 = vpor_avx(auVar9,_DAT_180501e90);
            lVar6 = *(longlong *)(param_1 + 0x443b00);
            auVar10 = *(undefined1 (*) [16])(param_1 + 0x443af0);
          }
          else {
            auVar9 = *(undefined1 (*) [16])(param_1 + 0x443af0);
            lVar5 = *(longlong *)(param_1 + 0x443b00);
            lVar6 = lVar5;
            auVar10 = auVar9;
          }
          auVar9 = vpsubq_avx(auVar9,auVar10);
          lVar7 = vpextrq_avx(auVar9,1);
          auVar13._0_4_ = (float)lVar7;
          auVar13._4_12_ = in_register_00001304;
          auVar10._0_4_ = (float)auVar9._0_8_;
          auVar10._4_12_ = in_register_00001304;
          auVar9 = vinsertps_avx(auVar10,auVar13,0x1c);
          auVar11._0_4_ = auVar9._0_4_ * DAT_1804fe4e4;
          auVar11._4_4_ = auVar9._4_4_ * DAT_1804fe4e4;
          auVar11._8_4_ = auVar9._8_4_ * DAT_1804fe4e4;
          auVar11._12_4_ = auVar9._12_4_ * DAT_1804fe4e4;
          fVar2 = (float)(lVar5 - lVar6) * DAT_1804fe4e4;
          auVar14._0_4_ = auVar11._0_4_ * auVar11._0_4_;
          auVar14._4_4_ = auVar11._4_4_ * auVar11._4_4_;
          auVar14._8_4_ = auVar11._8_4_ * auVar11._8_4_;
          auVar14._12_4_ = auVar11._12_4_ * auVar11._12_4_;
          auVar9 = vmovshdup_avx(auVar14);
          auVar9 = ZEXT416((uint)(fVar2 * fVar2 + auVar11._0_4_ * auVar11._0_4_ + auVar9._0_4_));
          auVar9 = vsqrtss_avx(auVar9,auVar9);
          fVar16 = auVar9._0_4_;
          if (DAT_1804fb6e0 <= fVar16 && local_e4 == '\x01') {
            auVar15._4_4_ = fVar16;
            auVar15._0_4_ = fVar16;
            auVar15._8_4_ = fVar16;
            auVar15._12_4_ = fVar16;
            auVar10 = vdivps_avx(auVar11,auVar15);
            fStack_d0 = fVar2 / fVar16;
            uVar4 = vmovlps_avx(auVar10);
            local_d8 = (uint)uVar4;
            uStack_d4 = (undefined4)((ulonglong)uVar4 >> 0x20);
            pfVar17 = local_94;
            cVar3 = FUN_1801de470(param_1 + 0x443850,param_1 + 0x443af0,&local_d8,auVar9._0_8_,
                                  pfVar17);
            if ((cVar3 != '\0') && (fVar16 + DAT_180504554 <= local_94[0])) {
              FUN_1801bc430(&local_e0,param_1 + 0x101518a0);
              local_98 = param_3[4];
              local_a8 = *(undefined8 *)param_3;
              uStack_a0 = *(undefined8 *)(param_3 + 2);
              uStack_d4 = 0;
              fStack_d0 = 0.0;
              uStack_cc = 0;
              uStack_c8 = 0;
              uStack_c0 = 0;
              local_b8 = 0;
              *(undefined1 *)(param_1 + 0x102952a0) = 0x27;
              *(uint *)(param_1 + 0x102952a4) = param_2;
              *(uint *)(param_1 + 0x102952a8) = (int)auVar8._0_4_ & 3;
              *(uint *)(param_1 + 0x102952ac) = local_e8;
              *(undefined4 *)(param_1 + 0x102952b0) = 0;
              *(undefined8 *)(param_1 + 0x102952b4) = local_a8;
              *(undefined8 *)(param_1 + 0x102952bc) = uStack_a0;
              *(int *)(param_1 + 0x102952c4) = local_98;
              *(undefined1 (*) [32])(param_1 + 0x102952c8) = ZEXT832(0) << 0x20;
              auVar12 = ZEXT832(0) << 0x20;
              *(undefined1 (*) [32])(param_1 + 0x102952e8) = auVar12;
              *(undefined1 (*) [32])(param_1 + 0x10295308) = auVar12;
              *(undefined1 (*) [32])(param_1 + 0x10295328) = auVar12;
              *(undefined2 *)(param_1 + 0x10295348) = 0;
              *(ulonglong *)(param_1 + 0x1029534c) = local_f0;
              *(undefined4 *)(param_1 + 0x10295354) = 0;
              *(int *)(param_1 + 0x10295358) = *(int *)(param_1 + 0x10295358) + 1;
              *(ulonglong *)(param_1 + 0x1029535c) = (ulonglong)local_d8;
              *(undefined8 *)(param_1 + 0x10295364) = 0;
              *(undefined8 *)(param_1 + 0x1029536c) = 0;
              *(undefined8 *)(param_1 + 0x10295374) = 0;
              *(undefined4 *)(param_1 + 0x1029537c) = 0;
              *(undefined8 *)(param_1 + 0x10295380) = 0;
              _Mtx_unlock(local_e0);
              return;
            }
          }
          FUN_180157800(param_1,0x41,DAT_1804fb290,DAT_1804fb290);
          uVar4 = FUN_1801c4840();
          local_d8 = (uint)PTR_s_NO_SUITABLE_GROUND_HERE__18050d200;
          uStack_d4 = (undefined4)((ulonglong)PTR_s_NO_SUITABLE_GROUND_HERE__18050d200 >> 0x20);
          fStack_d0 = (float)_UNK_18050d208;
          uStack_cc = (undefined4)((ulonglong)_UNK_18050d208 >> 0x20);
          uStack_c8 = _UNK_18050d210;
          uStack_c0 = _UNK_18050d218;
          FUN_1801fd590(param_1 + 0x5b44728,&local_d8,1,uVar4,
                        (ulonglong)pfVar17 & 0xffffffffffffff00);
        }
      }
    }
  }
  else {
    local_78 = std::
               _Func_impl_no_alloc<class_`public:_void___cdecl_plasma::game::action_place_item(unsigned_int,struct_plasma::item)___ptr64'::`1'::<lambda_24>,void>
               ::vftable;
    local_64 = *(undefined8 *)param_3;
    uStack_5c = *(undefined8 *)(param_3 + 2);
    local_54 = param_3[4];
    local_40 = &local_78;
    local_70 = param_1;
    local_68 = param_2;
    FUN_1801580e0();
  }
  return;
}

 (GhidraScript)  
