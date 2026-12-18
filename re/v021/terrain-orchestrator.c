=== FUN_18014fdd0 @ 18014fdd0  (size 2451) === (GhidraScript)

void FUN_18014fdd0(longlong param_1)

{
  longlong lVar1;
  __uint64 _Var2;
  code *pcVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  basic_ostream<char,std::char_traits<char>_> *pbVar8;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 local_48;

  LOCK();
  *(undefined1 *)(param_1 + 0x10087ec4) = 0;
  UNLOCK();
  *(undefined1 *)(param_1 + 0x443838) = 1;
  if ((*(int *)(param_1 + 0x10087ed0) != 0) &&
     (iVar6 = _Thrd_id(), *(int *)(param_1 + 0x10087ed0) == iVar6)) {
    return;
  }
  uVar11 = DAT_180712a98 + 0x3f;
  if (0x3f < uVar11) {
    lVar10 = 0;
    do {
      LOCK();
      lVar1 = *(longlong *)(DAT_180712a90 + lVar10);
      *(longlong *)(DAT_180712a90 + lVar10) = 0;
      UNLOCK();
      if (lVar1 != 0) {
        __std_atomic_notify_all_direct();
      }
      lVar10 = lVar10 + 8;
    } while ((uVar11 >> 6) * 8 != lVar10);
  }
  FUN_1801eb440(&DAT_180713b28);
  FUN_1801eb5a0(&DAT_1807176e8);
  if (*(longlong *)(param_1 + 0x100272c8) != 0) {
    local_68 = *(undefined8 *)(param_1 + 0x100272a8);
    uStack_60 = *(undefined8 *)(param_1 + 0x100272b0);
    uStack_58 = *(undefined8 *)(param_1 + 0x100272b8);
    uStack_50 = *(undefined8 *)(param_1 + 0x100272c0);
    local_48 = 1;
    FUN_1801b2960(*(longlong *)(param_1 + 0x100272c8),&local_68);
  }
  pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)
           FUN_1800a4660(cout_exref,"joining schedule thread");
  cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                    ((basic_ios<char,std::char_traits<char>_> *)
                     (pbVar8 + *(int *)(*(longlong *)pbVar8 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put(pbVar8,cVar5);
  std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar8);
  iVar6 = *(int *)(param_1 + 0x10087ed0);
  if (iVar6 != 0) {
    iVar7 = _Thrd_id();
    if (iVar6 == iVar7) goto LAB_180150740;
    local_78 = *(undefined8 *)(param_1 + 0x10087ec8);
    uStack_70 = *(undefined8 *)(param_1 + 0x10087ed0);
    iVar6 = _Thrd_join(&local_78,0);
    if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(2);
    }
    *(undefined8 *)(param_1 + 0x10087ec8) = 0;
    *(undefined4 *)(param_1 + 0x10087ed0) = 0;
  }
  FUN_180150770(param_1,1);
  uVar11 = DAT_180712a98 + 0x3f;
  if (0x3f < uVar11) {
    lVar10 = 0;
    do {
      LOCK();
      lVar1 = *(longlong *)(DAT_180712a90 + lVar10);
      *(longlong *)(DAT_180712a90 + lVar10) = 0;
      UNLOCK();
      if (lVar1 != 0) {
        __std_atomic_notify_all_direct();
      }
      lVar10 = lVar10 + 8;
    } while ((uVar11 >> 6) * 8 != lVar10);
  }
  FUN_1801eb440(&DAT_180713b28);
  FUN_1801eb5a0(&DAT_1807176e8);
  lVar10 = param_1 + 0x9e38f8;
  pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(cout_exref);
  pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar8,0);
  pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar9," size: ");
  iVar6 = _Mtx_lock(lVar10);
  if (iVar6 != 0) {
LAB_180150740:
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0x9e3944) != 0x7fffffff) {
    _Var2 = *(__uint64 *)(param_1 + 0x9e3ba8);
    _Mtx_unlock(lVar10);
    pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar8,_Var2);
    cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar9 + *(int *)(*(longlong *)pbVar9 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar9,cVar5);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar9);
    pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"thread queue ");
    pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar8,1);
    pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar9," size: ");
    iVar6 = _Mtx_lock(lVar10);
    if (iVar6 != 0) goto LAB_180150740;
    if (*(int *)(param_1 + 0x9e3944) != 0x7fffffff) {
      _Var2 = *(__uint64 *)(param_1 + 0x9e3dc0);
      _Mtx_unlock(lVar10);
      pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar8,_Var2);
      cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar9 + *(int *)(*(longlong *)pbVar9 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar9,cVar5);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar9);
      pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)
               FUN_1800a4660(cout_exref,"thread queue ");
      pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar8,2);
      pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar9," size: ");
      iVar6 = _Mtx_lock(lVar10);
      if (iVar6 != 0) goto LAB_180150740;
      if (*(int *)(param_1 + 0x9e3944) != 0x7fffffff) {
        _Var2 = *(__uint64 *)(param_1 + 0x9e3fd8);
        _Mtx_unlock(lVar10);
        pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar8,_Var2);
        cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                          ((basic_ios<char,std::char_traits<char>_> *)
                           (pbVar9 + *(int *)(*(longlong *)pbVar9 + 4)),'\n');
        std::basic_ostream<char,std::char_traits<char>_>::put
                  ((basic_ostream<char,std::char_traits<char>_> *)pbVar9,cVar5);
        std::basic_ostream<char,std::char_traits<char>_>::flush
                  ((basic_ostream<char,std::char_traits<char>_> *)pbVar9);
        pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)
                 FUN_1800a4660(cout_exref,"stopping thread pool");
        cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                          ((basic_ios<char,std::char_traits<char>_> *)
                           (pbVar8 + *(int *)(*(longlong *)pbVar8 + 4)),'\n');
        std::basic_ostream<char,std::char_traits<char>_>::put(pbVar8,cVar5);
        std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar8);
        pcVar4 = cout_exref;
        iVar6 = *(int *)(param_1 + 0x10026fd8);
        pcVar3 = cout_exref;
        while (iVar6 != 0) {
          cout_exref = pcVar3;
          pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)
                   FUN_1800a4660(pcVar4,"world_map_sprites_generating: ");
          pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                             (pbVar8,*(uint *)(DAT_180601200 + 0x10026fd8));
          cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar9 + *(int *)(*(longlong *)pbVar9 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9,cVar5);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9);
          pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)
                   FUN_1800a4660(pcVar4,"world_map_tiles_generating: ");
          pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                             (pbVar8,*(uint *)(DAT_180601200 + 0x10026fdc));
          cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar9 + *(int *)(*(longlong *)pbVar9 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9,cVar5);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9);
          pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)
                   FUN_1800a4660(pcVar4,"world_map_voxels_generating: ");
          pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                             (pbVar8,*(uint *)(DAT_180601200 + 0x10026fe0));
          cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar9 + *(int *)(*(longlong *)pbVar9 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9,cVar5);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9);
          pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)
                   FUN_1800a4660(pcVar4,"world_map_mesh_updating1: ");
          pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                             (pbVar8,*(uint *)(DAT_180601200 + 0x10026fe4));
          cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar9 + *(int *)(*(longlong *)pbVar9 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9,cVar5);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9);
          pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)
                   FUN_1800a4660(pcVar4,"world_map_mesh_updating2: ");
          pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                             (pbVar8,*(uint *)(DAT_180601200 + 0x10026fe8));
          cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar9 + *(int *)(*(longlong *)pbVar9 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9,cVar5);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9);
          Sleep(1000);
          pcVar3 = cout_exref;
          iVar6 = *(int *)(param_1 + 0x10026fd8);
        }
        iVar6 = *(int *)(param_1 + 0x443a58);
        pcVar4 = pcVar3;
        while (cout_exref = pcVar4, iVar6 != 0) {
          pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)
                   FUN_1800a4660(pcVar3,"gen_meshes1: ");
          pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                             (pbVar8,*(uint *)(param_1 + 0x443a58));
          cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar9 + *(int *)(*(longlong *)pbVar9 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9,cVar5);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9);
          pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)
                   FUN_1800a4660(pcVar3,"gen_meshes2: ");
          pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                             (pbVar8,*(uint *)(param_1 + 0x443a5c));
          cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar9 + *(int *)(*(longlong *)pbVar9 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9,cVar5);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9);
          pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)
                   FUN_1800a4660(pcVar3,"gen_meshes3: ");
          pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                             (pbVar8,*(uint *)(param_1 + 0x443a60));
          cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar9 + *(int *)(*(longlong *)pbVar9 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9,cVar5);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9);
          Sleep(1000);
          pcVar4 = cout_exref;
          iVar6 = *(int *)(param_1 + 0x443a58);
        }
        iVar6 = *(int *)(param_1 + 0x443a64);
        while (iVar6 != 0) {
          pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)
                   FUN_1800a4660(pcVar4,"gen_zone1: ");
          pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                             (pbVar8,*(uint *)(param_1 + 0x443a64));
          cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar9 + *(int *)(*(longlong *)pbVar9 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9,cVar5);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9);
          pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)
                   FUN_1800a4660(pcVar4,"gen_zone2: ");
          pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                             (pbVar8,*(uint *)(param_1 + 0x443a68));
          cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar9 + *(int *)(*(longlong *)pbVar9 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9,cVar5);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9);
          pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)
                   FUN_1800a4660(pcVar4,"gen_zone3: ");
          pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                             (pbVar8,*(uint *)(param_1 + 0x443a6c));
          cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar9 + *(int *)(*(longlong *)pbVar9 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9,cVar5);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9);
          pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)
                   FUN_1800a4660(pcVar4,"gen_zone4: ");
          pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                             (pbVar8,*(uint *)(param_1 + 0x443a70));
          cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar9 + *(int *)(*(longlong *)pbVar9 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9,cVar5);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9);
          pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)
                   FUN_1800a4660(pcVar4,"gen_zone_inner1: ");
          pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                             (pbVar8,*(uint *)(param_1 + 0x443a74));
          cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar9 + *(int *)(*(longlong *)pbVar9 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9,cVar5);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9);
          pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)
                   FUN_1800a4660(pcVar4,"gen_zone_inner2: ");
          pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                             (pbVar8,*(uint *)(param_1 + 0x443a78));
          cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar9 + *(int *)(*(longlong *)pbVar9 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9,cVar5);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9);
          pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)
                   FUN_1800a4660(pcVar4,"gen_zone_inner3: ");
          pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                             (pbVar8,*(uint *)(param_1 + 0x443a7c));
          cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar9 + *(int *)(*(longlong *)pbVar9 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9,cVar5);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9);
          pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)
                   FUN_1800a4660(pcVar4,"gen_zone_z1: ");
          pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                             (pbVar8,*(int *)(param_1 + 0x443a88));
          cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar9 + *(int *)(*(longlong *)pbVar9 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9,cVar5);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9);
          pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)
                   FUN_1800a4660(pcVar4,"gen_zone_z2: ");
          pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                             (pbVar8,*(int *)(param_1 + 0x443a8c));
          cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar9 + *(int *)(*(longlong *)pbVar9 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9,cVar5);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9);
          pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)
                   FUN_1800a4660(pcVar4,"gen_zone_inner4: ");
          pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                             (pbVar8,*(uint *)(param_1 + 0x443a80));
          cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar9 + *(int *)(*(longlong *)pbVar9 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9,cVar5);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9);
          pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)
                   FUN_1800a4660(pcVar4,"gen_zone_inner5: ");
          pbVar9 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                             (pbVar8,*(uint *)(param_1 + 0x443a84));
          cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                            ((basic_ios<char,std::char_traits<char>_> *)
                             (pbVar9 + *(int *)(*(longlong *)pbVar9 + 4)),'\n');
          std::basic_ostream<char,std::char_traits<char>_>::put
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9,cVar5);
          std::basic_ostream<char,std::char_traits<char>_>::flush
                    ((basic_ostream<char,std::char_traits<char>_> *)pbVar9);
          Sleep(1000);
          iVar6 = *(int *)(param_1 + 0x443a64);
        }
        FUN_1801b2a40(param_1 + 0x9e28f0);
        pbVar8 = (basic_ostream<char,std::char_traits<char>_> *)
                 FUN_1800a4660(cout_exref,&DAT_18051d472);
        cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                          ((basic_ios<char,std::char_traits<char>_> *)
                           (pbVar8 + *(int *)(*(longlong *)pbVar8 + 4)),'\n');
        std::basic_ostream<char,std::char_traits<char>_>::put(pbVar8,cVar5);
        std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar8);
        return;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x9e3944) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(6);
}

 (GhidraScript)