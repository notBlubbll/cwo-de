// plasma::controller_ui::collect lambda bodies - decompiled Sun Nov 01 04:14:02 CET 2026

// ===== FUN_180228e60 @ 180228e60 =====

/* WARNING: Type propagation algorithm not settling */

void FUN_180228e60(undefined8 *param_1)

{
  undefined8 *puVar1;
  char cVar2;
  void *pvVar3;
  longlong lVar4;
  longlong *plVar5;
  
  *param_1 = plasma::graphics::vftable;
  vkDeviceWaitIdle(param_1[0x10e]);
  if (*(char *)(param_1 + 0x37ce) == '\x01') {
    FUN_18024d280(param_1 + 0x37c4);
    *(undefined1 *)(param_1 + 0x37ce) = 0;
    cVar2 = *(char *)(param_1 + 0x37c3);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x37c3);
  }
  if (cVar2 == '\x01') {
    FUN_18024d280(param_1 + 0x37b9);
    *(undefined1 *)(param_1 + 0x37c3) = 0;
    cVar2 = *(char *)(param_1 + 0x37b8);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x37b8);
  }
  if (cVar2 == '\x01') {
    FUN_18024d280(param_1 + 0x37ae);
    *(undefined1 *)(param_1 + 0x37b8) = 0;
    pvVar3 = (void *)param_1[0x37ab];
  }
  else {
    pvVar3 = (void *)param_1[0x37ab];
  }
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  if ((void *)param_1[0x37a8] != (void *)0x0) {
    free((void *)param_1[0x37a8]);
  }
  if ((void *)param_1[0x37a5] != (void *)0x0) {
    free((void *)param_1[0x37a5]);
  }
  if (*(char *)(param_1 + 0x37a4) == '\x01') {
    FUN_18024d280(param_1 + 0x379a);
    *(undefined1 *)(param_1 + 0x37a4) = 0;
    cVar2 = *(char *)(param_1 + 0x3799);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x3799);
  }
  if (cVar2 == '\x01') {
    FUN_18024d280(param_1 + 0x378f);
    *(undefined1 *)(param_1 + 0x3799) = 0;
    cVar2 = *(char *)(param_1 + 0x378e);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x378e);
  }
  if (cVar2 == '\x01') {
    FUN_18024d280(param_1 + 0x3784);
    *(undefined1 *)(param_1 + 0x378e) = 0;
    pvVar3 = (void *)param_1[0x3781];
  }
  else {
    pvVar3 = (void *)param_1[0x3781];
  }
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  if ((void *)param_1[0x377e] != (void *)0x0) {
    free((void *)param_1[0x377e]);
  }
  if ((void *)param_1[0x377b] != (void *)0x0) {
    free((void *)param_1[0x377b]);
  }
  if (*(char *)(param_1 + 0x377a) == '\x01') {
    FUN_18024d280(param_1 + 0x3770);
    *(undefined1 *)(param_1 + 0x377a) = 0;
    cVar2 = *(char *)(param_1 + 0x376f);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x376f);
  }
  if (cVar2 == '\x01') {
    FUN_18024d280(param_1 + 0x3765);
    *(undefined1 *)(param_1 + 0x376f) = 0;
    cVar2 = *(char *)(param_1 + 0x3764);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x3764);
  }
  if (cVar2 == '\x01') {
    FUN_18024d280(param_1 + 0x375a);
    *(undefined1 *)(param_1 + 0x3764) = 0;
    pvVar3 = (void *)param_1[0x3757];
  }
  else {
    pvVar3 = (void *)param_1[0x3757];
  }
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  if ((void *)param_1[0x3754] != (void *)0x0) {
    free((void *)param_1[0x3754]);
  }
  if ((void *)param_1[0x3751] != (void *)0x0) {
    free((void *)param_1[0x3751]);
  }
  if (*(char *)(param_1 + 0x3750) == '\x01') {
    FUN_18024d280(param_1 + 0x3746);
    *(undefined1 *)(param_1 + 0x3750) = 0;
    cVar2 = *(char *)(param_1 + 0x3745);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x3745);
  }
  if (cVar2 == '\x01') {
    FUN_18024d280(param_1 + 0x373b);
    *(undefined1 *)(param_1 + 0x3745) = 0;
    cVar2 = *(char *)(param_1 + 0x373a);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x373a);
  }
  if (cVar2 == '\x01') {
    FUN_18024d280(param_1 + 0x3730);
    *(undefined1 *)(param_1 + 0x373a) = 0;
    pvVar3 = (void *)param_1[0x372d];
  }
  else {
    pvVar3 = (void *)param_1[0x372d];
  }
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  if ((void *)param_1[0x372a] != (void *)0x0) {
    free((void *)param_1[0x372a]);
  }
  if ((void *)param_1[0x3727] != (void *)0x0) {
    free((void *)param_1[0x3727]);
  }
  if (*(char *)(param_1 + 0x3726) == '\x01') {
    FUN_18024d280(param_1 + 0x371c);
    *(undefined1 *)(param_1 + 0x3726) = 0;
    cVar2 = *(char *)(param_1 + 0x371b);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x371b);
  }
  if (cVar2 == '\x01') {
    FUN_18024d280(param_1 + 0x3711);
    *(undefined1 *)(param_1 + 0x371b) = 0;
    cVar2 = *(char *)(param_1 + 0x3710);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x3710);
  }
  if (cVar2 == '\x01') {
    FUN_18024d280(param_1 + 0x3706);
    *(undefined1 *)(param_1 + 0x3710) = 0;
    pvVar3 = (void *)param_1[0x3703];
  }
  else {
    pvVar3 = (void *)param_1[0x3703];
  }
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  if ((void *)param_1[0x3700] != (void *)0x0) {
    free((void *)param_1[0x3700]);
  }
  if ((void *)param_1[0x36fd] != (void *)0x0) {
    free((void *)param_1[0x36fd]);
  }
  if (*(char *)(param_1 + 0x36fc) == '\x01') {
    FUN_18024d280(param_1 + 0x36f2);
    *(undefined1 *)(param_1 + 0x36fc) = 0;
    cVar2 = *(char *)(param_1 + 0x36f1);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x36f1);
  }
  if (cVar2 == '\x01') {
    FUN_18024d280(param_1 + 0x36e7);
    *(undefined1 *)(param_1 + 0x36f1) = 0;
    cVar2 = *(char *)(param_1 + 0x36e6);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x36e6);
  }
  if (cVar2 == '\x01') {
    FUN_18024d280(param_1 + 0x36dc);
    *(undefined1 *)(param_1 + 0x36e6) = 0;
    pvVar3 = (void *)param_1[0x36d9];
  }
  else {
    pvVar3 = (void *)param_1[0x36d9];
  }
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  if ((void *)param_1[0x36d6] != (void *)0x0) {
    free((void *)param_1[0x36d6]);
  }
  if ((void *)param_1[0x36d3] != (void *)0x0) {
    free((void *)param_1[0x36d3]);
  }
  if (*(char *)(param_1 + 0x36d2) == '\x01') {
    FUN_18024d280(param_1 + 0x36c8);
    *(undefined1 *)(param_1 + 0x36d2) = 0;
    cVar2 = *(char *)(param_1 + 0x36c7);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x36c7);
  }
  if (cVar2 == '\x01') {
    FUN_18024d280(param_1 + 0x36bd);
    *(undefined1 *)(param_1 + 0x36c7) = 0;
    cVar2 = *(char *)(param_1 + 0x36bc);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x36bc);
  }
  if (cVar2 == '\x01') {
    FUN_18024d280(param_1 + 0x36b2);
    *(undefined1 *)(param_1 + 0x36bc) = 0;
    pvVar3 = (void *)param_1[13999];
  }
  else {
    pvVar3 = (void *)param_1[13999];
  }
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  if ((void *)param_1[0x36ac] != (void *)0x0) {
    free((void *)param_1[0x36ac]);
  }
  if ((void *)param_1[0x36a9] != (void *)0x0) {
    free((void *)param_1[0x36a9]);
  }
  if (*(char *)(param_1 + 0x36a8) == '\x01') {
    FUN_18024d280(param_1 + 0x369e);
    *(undefined1 *)(param_1 + 0x36a8) = 0;
    cVar2 = *(char *)(param_1 + 0x369d);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x369d);
  }
  if (cVar2 == '\x01') {
    FUN_18024d280(param_1 + 0x3693);
    *(undefined1 *)(param_1 + 0x369d) = 0;
    cVar2 = *(char *)(param_1 + 0x3692);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x3692);
  }
  if (cVar2 == '\x01') {
    FUN_18024d280(param_1 + 0x3688);
    *(undefined1 *)(param_1 + 0x3692) = 0;
    pvVar3 = (void *)param_1[0x3685];
  }
  else {
    pvVar3 = (void *)param_1[0x3685];
  }
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  if ((void *)param_1[0x3682] != (void *)0x0) {
    free((void *)param_1[0x3682]);
  }
  if ((void *)param_1[0x367f] != (void *)0x0) {
    free((void *)param_1[0x367f]);
  }
  if (*(char *)(param_1 + 0x367e) == '\x01') {
    FUN_18024d280(param_1 + 0x3674);
    *(undefined1 *)(param_1 + 0x367e) = 0;
  }
  if (param_1[0x3673] != 0) {
    vkFreeCommandBuffers(param_1[0x366b],param_1[0x366c],param_1[0x3673],param_1 + 0x366d);
  }
  if (*(char *)(param_1 + 0x366a) == '\x01') {
    if (param_1[0x3669] != 0) {
      vkFreeCommandBuffers(param_1[0x3661],param_1[0x3662],param_1[0x3669],param_1 + 0x3663);
    }
    *(undefined1 *)(param_1 + 0x366a) = 0;
  }
  if (*(char *)(param_1 + 0x3660) == '\x01') {
    if (param_1[0x365f] != 0) {
      vkFreeCommandBuffers(param_1[0x3657],param_1[0x3658],param_1[0x365f],param_1 + 0x3659);
    }
    *(undefined1 *)(param_1 + 0x3660) = 0;
  }
  if (*(char *)(param_1 + 0x3656) == '\x01') {
    if (param_1[0x3655] != 0) {
      vkFreeCommandBuffers(param_1[0x364d],param_1[0x364e],param_1[0x3655],param_1 + 0x364f);
    }
    *(undefined1 *)(param_1 + 0x3656) = 0;
  }
  if (*(char *)(param_1 + 0x364c) == '\x01') {
    puVar1 = param_1 + 0x3640;
    lVar4 = param_1[0x364b];
    if (lVar4 != 0) {
      plVar5 = param_1 + 0x3648;
      do {
        if (*plVar5 != 0) {
          vkDestroyImageView(*puVar1,*plVar5,0);
        }
        plVar5 = plVar5 + 1;
      } while (plVar5 != puVar1 + lVar4 + 8);
    }
    if (param_1[0x3641] != 0) {
      vkDestroySwapchainKHR(*puVar1,param_1[0x3641],0);
    }
    param_1[0x3641] = 0;
    *(undefined1 *)(param_1 + 0x364c) = 0;
  }
  if (*(char *)(param_1 + 0x363f) == '\x01') {
    vkDestroyPipeline(param_1[0x363d],param_1[0x363e],0);
    *(undefined1 *)(param_1 + 0x363f) = 0;
  }
  if (*(char *)(param_1 + 0x363c) == '\x01') {
    vkDestroyPipeline(param_1[0x363a],param_1[0x363b],0);
    *(undefined1 *)(param_1 + 0x363c) = 0;
  }
  if (*(char *)(param_1 + 0x3639) == '\x01') {
    vkDestroyPipeline(param_1[0x3637],param_1[0x3638],0);
    *(undefined1 *)(param_1 + 0x3639) = 0;
  }
  if (*(char *)(param_1 + 0x3636) == '\x01') {
    vkDestroyPipeline(param_1[0x3634],param_1[0x3635],0);
    *(undefined1 *)(param_1 + 0x3636) = 0;
  }
  if (*(char *)(param_1 + 0x3633) == '\x01') {
    vkDestroyPipeline(param_1[0x3631],param_1[0x3632],0);
    *(undefined1 *)(param_1 + 0x3633) = 0;
  }
  if (*(char *)(param_1 + 0x3630) == '\x01') {
    vkDestroyPipeline(param_1[0x362e],param_1[0x362f],0);
    *(undefined1 *)(param_1 + 0x3630) = 0;
  }
  if (*(char *)(param_1 + 0x362d) == '\x01') {
    vkDestroyPipeline(param_1[0x362b],param_1[0x362c],0);
    *(undefined1 *)(param_1 + 0x362d) = 0;
  }
  if (*(char *)(param_1 + 0x362a) == '\x01') {
    vkDestroyPipeline(param_1[0x3628],param_1[0x3629],0);
    *(undefined1 *)(param_1 + 0x362a) = 0;
  }
  if (*(char *)(param_1 + 0x3627) == '\x01') {
    vkDestroyPipeline(param_1[0x3625],param_1[0x3626],0);
    *(undefined1 *)(param_1 + 0x3627) = 0;
  }
  if (*(char *)(param_1 + 0x3624) == '\x01') {
    vkDestroyPipeline(param_1[0x3622],param_1[0x3623],0);
    *(undefined1 *)(param_1 + 0x3624) = 0;
  }
  if (*(char *)(param_1 + 0x3621) == '\x01') {
    vkDestroyPipeline(param_1[0x361f],param_1[0x3620],0);
    *(undefined1 *)(param_1 + 0x3621) = 0;
  }
  if (*(char *)(param_1 + 0x361e) == '\x01') {
    vkDestroyPipeline(param_1[0x361c],param_1[0x361d],0);
    *(undefined1 *)(param_1 + 0x361e) = 0;
  }
  if (*(char *)(param_1 + 0x361b) == '\x01') {
    vkDestroyPipeline(param_1[0x3619],param_1[0x361a],0);
    *(undefined1 *)(param_1 + 0x361b) = 0;
  }
  if (*(char *)(param_1 + 0x3618) == '\x01') {
    vkDestroyPipeline(param_1[0x3616],param_1[0x3617],0);
    *(undefined1 *)(param_1 + 0x3618) = 0;
  }
  if (*(char *)(param_1 + 0x3615) == '\x01') {
    vkDestroyPipeline(param_1[0x3613],param_1[0x3614],0);
    *(undefined1 *)(param_1 + 0x3615) = 0;
  }
  if (*(char *)(param_1 + 0x3612) == '\x01') {
    vkDestroyPipeline(param_1[0x3610],param_1[0x3611],0);
    *(undefined1 *)(param_1 + 0x3612) = 0;
  }
  if (*(char *)(param_1 + 0x360f) == '\x01') {
    vkDestroyPipeline(param_1[0x360d],param_1[0x360e],0);
    *(undefined1 *)(param_1 + 0x360f) = 0;
  }
  if (*(char *)(param_1 + 0x360c) == '\x01') {
    vkDestroyPipeline(param_1[0x360a],param_1[0x360b],0);
    *(undefined1 *)(param_1 + 0x360c) = 0;
  }
  if (*(char *)(param_1 + 0x3609) == '\x01') {
    vkDestroyPipeline(param_1[0x3607],param_1[0x3608],0);
    *(undefined1 *)(param_1 + 0x3609) = 0;
  }
  if (*(char *)(param_1 + 0x3606) == '\x01') {
    vkDestroyPipeline(param_1[0x3604],param_1[0x3605],0);
    *(undefined1 *)(param_1 + 0x3606) = 0;
  }
  if (*(char *)(param_1 + 0x3603) == '\x01') {
    vkDestroyPipeline(param_1[0x3601],param_1[0x3602],0);
    *(undefined1 *)(param_1 + 0x3603) = 0;
  }
  if (*(char *)(param_1 + 0x3600) == '\x01') {
    vkDestroyPipeline(param_1[0x35fe],param_1[0x35ff],0);
    *(undefined1 *)(param_1 + 0x3600) = 0;
  }
  if (*(char *)(param_1 + 0x35fd) == '\x01') {
    vkDestroyPipeline(param_1[0x35fb],param_1[0x35fc],0);
    *(undefined1 *)(param_1 + 0x35fd) = 0;
  }
  if (*(char *)(param_1 + 0x35fa) == '\x01') {
    vkDestroyPipeline(param_1[0x35f8],param_1[0x35f9],0);
    *(undefined1 *)(param_1 + 0x35fa) = 0;
  }
  if (*(char *)(param_1 + 0x35f7) == '\x01') {
    vkDestroyPipeline(param_1[0x35f5],param_1[0x35f6],0);
    *(undefined1 *)(param_1 + 0x35f7) = 0;
  }
  if (*(char *)(param_1 + 0x35f4) == '\x01') {
    vkDestroyPipeline(param_1[0x35f2],param_1[0x35f3],0);
    *(undefined1 *)(param_1 + 0x35f4) = 0;
  }
  if (*(char *)(param_1 + 0x35f1) == '\x01') {
    vkDestroyPipeline(param_1[0x35ef],param_1[0x35f0],0);
    *(undefined1 *)(param_1 + 0x35f1) = 0;
  }
  if (*(char *)(param_1 + 0x35ee) == '\x01') {
    vkDestroyPipeline(param_1[0x35ec],param_1[0x35ed],0);
    *(undefined1 *)(param_1 + 0x35ee) = 0;
  }
  if (*(char *)(param_1 + 0x35eb) == '\x01') {
    vkDestroyPipeline(param_1[0x35e9],param_1[0x35ea],0);
    *(undefined1 *)(param_1 + 0x35eb) = 0;
  }
  if (*(char *)(param_1 + 0x35e8) == '\x01') {
    vkDestroyPipeline(param_1[0x35e6],param_1[0x35e7],0);
    *(undefined1 *)(param_1 + 0x35e8) = 0;
  }
  if (*(char *)(param_1 + 0x35e5) == '\x01') {
    vkDestroyPipeline(param_1[0x35e3],param_1[0x35e4],0);
    *(undefined1 *)(param_1 + 0x35e5) = 0;
  }
  if (*(char *)(param_1 + 0x35e2) == '\x01') {
    vkDestroyPipeline(param_1[0x35e0],param_1[0x35e1],0);
    *(undefined1 *)(param_1 + 0x35e2) = 0;
  }
  if (*(char *)(param_1 + 0x35df) == '\x01') {
    vkDestroyPipeline(param_1[0x35dd],param_1[0x35de],0);
    *(undefined1 *)(param_1 + 0x35df) = 0;
  }
  if (*(char *)(param_1 + 0x35dc) == '\x01') {
    vkDestroyPipeline(param_1[0x35da],param_1[0x35db],0);
    *(undefined1 *)(param_1 + 0x35dc) = 0;
  }
  if (*(char *)(param_1 + 0x35d9) == '\x01') {
    vkDestroyPipeline(param_1[0x35d7],param_1[0x35d8],0);
    *(undefined1 *)(param_1 + 0x35d9) = 0;
  }
  if (*(char *)(param_1 + 0x35d6) == '\x01') {
    vkDestroyPipeline(param_1[0x35d4],param_1[0x35d5],0);
    *(undefined1 *)(param_1 + 0x35d6) = 0;
  }
  if (*(char *)(param_1 + 0x35d3) == '\x01') {
    vkDestroyPipeline(param_1[0x35d1],param_1[0x35d2],0);
    *(undefined1 *)(param_1 + 0x35d3) = 0;
  }
  if (*(char *)(param_1 + 0x35d0) == '\x01') {
    vkDestroyPipeline(param_1[0x35ce],param_1[0x35cf],0);
    *(undefined1 *)(param_1 + 0x35d0) = 0;
  }
  if (*(char *)(param_1 + 0x35cd) == '\x01') {
    vkDestroyPipeline(param_1[0x35cb],param_1[0x35cc],0);
    *(undefined1 *)(param_1 + 0x35cd) = 0;
  }
  if (*(char *)(param_1 + 0x35ca) == '\x01') {
    vkDestroyPipeline(param_1[0x35c8],param_1[0x35c9],0);
    *(undefined1 *)(param_1 + 0x35ca) = 0;
  }
  if (*(char *)(param_1 + 0x35c7) == '\x01') {
    vkDestroyPipeline(param_1[0x35c5],param_1[0x35c6],0);
    *(undefined1 *)(param_1 + 0x35c7) = 0;
  }
  if (*(char *)(param_1 + 0x35c4) == '\x01') {
    vkDestroyPipeline(param_1[0x35c2],param_1[0x35c3],0);
    *(undefined1 *)(param_1 + 0x35c4) = 0;
  }
  if (*(char *)(param_1 + 0x35c1) == '\x01') {
    vkDestroyPipeline(param_1[0x35bf],param_1[0x35c0],0);
    *(undefined1 *)(param_1 + 0x35c1) = 0;
  }
  if (*(char *)(param_1 + 0x35be) == '\x01') {
    vkDestroyPipeline(param_1[0x35bc],param_1[0x35bd],0);
    *(undefined1 *)(param_1 + 0x35be) = 0;
  }
  if (*(char *)(param_1 + 0x35bb) == '\x01') {
    vkDestroyPipeline(param_1[0x35b9],param_1[0x35ba],0);
    *(undefined1 *)(param_1 + 0x35bb) = 0;
  }
  if (*(char *)(param_1 + 0x35b8) == '\x01') {
    vkDestroyPipeline(param_1[0x35b6],param_1[0x35b7],0);
    *(undefined1 *)(param_1 + 0x35b8) = 0;
  }
  if (*(char *)(param_1 + 0x35b5) == '\x01') {
    vkDestroyPipeline(param_1[0x35b3],param_1[0x35b4],0);
    *(undefined1 *)(param_1 + 0x35b5) = 0;
  }
  if (*(char *)(param_1 + 0x35b2) == '\x01') {
    vkDestroyPipeline(param_1[0x35b0],param_1[0x35b1],0);
    *(undefined1 *)(param_1 + 0x35b2) = 0;
  }
  if (*(char *)(param_1 + 0x35af) == '\x01') {
    vkDestroyPipeline(param_1[0x35ad],param_1[0x35ae],0);
    *(undefined1 *)(param_1 + 0x35af) = 0;
  }
  if (*(char *)(param_1 + 0x35ac) == '\x01') {
    vkDestroyPipeline(param_1[0x35aa],param_1[0x35ab],0);
    *(undefined1 *)(param_1 + 0x35ac) = 0;
  }
  if (*(char *)(param_1 + 0x35a9) == '\x01') {
    vkDestroyPipeline(param_1[0x35a7],param_1[0x35a8],0);
    *(undefined1 *)(param_1 + 0x35a9) = 0;
  }
  if (*(char *)(param_1 + 0x35a6) == '\x01') {
    vkDestroyPipeline(param_1[0x35a4],param_1[0x35a5],0);
    *(undefined1 *)(param_1 + 0x35a6) = 0;
  }
  if (*(char *)(param_1 + 0x35a3) == '\x01') {
    vkDestroyPipeline(param_1[0x35a1],param_1[0x35a2],0);
    *(undefined1 *)(param_1 + 0x35a3) = 0;
  }
  if (*(char *)(param_1 + 0x35a0) == '\x01') {
    vkDestroyPipeline(param_1[0x359e],param_1[0x359f],0);
    *(undefined1 *)(param_1 + 0x35a0) = 0;
  }
  if (*(char *)(param_1 + 0x359d) == '\x01') {
    if (param_1[0x359c] != 0) {
      vkDestroyShaderModule(param_1[0x359b],param_1[0x359c],0);
    }
    *(undefined1 *)(param_1 + 0x359d) = 0;
  }
  if (*(char *)(param_1 + 0x359a) == '\x01') {
    if (param_1[0x3599] != 0) {
      vkDestroyShaderModule(param_1[0x3598],param_1[0x3599],0);
    }
    *(undefined1 *)(param_1 + 0x359a) = 0;
  }
  if (*(char *)(param_1 + 0x3597) == '\x01') {
    if (param_1[0x3596] != 0) {
      vkDestroyShaderModule(param_1[0x3595],param_1[0x3596],0);
    }
    *(undefined1 *)(param_1 + 0x3597) = 0;
  }
  if (*(char *)(param_1 + 0x3594) == '\x01') {
    if (param_1[0x3593] != 0) {
      vkDestroyShaderModule(param_1[0x3592],param_1[0x3593],0);
    }
    *(undefined1 *)(param_1 + 0x3594) = 0;
  }
  if (*(char *)(param_1 + 0x3591) == '\x01') {
    if (param_1[0x3590] != 0) {
      vkDestroyShaderModule(param_1[0x358f],param_1[0x3590],0);
    }
    *(undefined1 *)(param_1 + 0x3591) = 0;
  }
  if (*(char *)(param_1 + 0x358e) == '\x01') {
    if (param_1[0x358d] != 0) {
      vkDestroyShaderModule(param_1[0x358c],param_1[0x358d],0);
    }
    *(undefined1 *)(param_1 + 0x358e) = 0;
  }
  if (*(char *)(param_1 + 0x358b) == '\x01') {
    if (param_1[0x358a] != 0) {
      vkDestroyShaderModule(param_1[0x3589],param_1[0x358a],0);
    }
    *(undefined1 *)(param_1 + 0x358b) = 0;
  }
  if (*(char *)(param_1 + 0x3588) == '\x01') {
    if (param_1[0x3587] != 0) {
      vkDestroyShaderModule(param_1[0x3586],param_1[0x3587],0);
    }
    *(undefined1 *)(param_1 + 0x3588) = 0;
  }
  if (*(char *)(param_1 + 0x3585) == '\x01') {
    if (param_1[0x3584] != 0) {
      vkDestroyShaderModule(param_1[0x3583],param_1[0x3584],0);
    }
    *(undefined1 *)(param_1 + 0x3585) = 0;
  }
  if (*(char *)(param_1 + 0x3582) == '\x01') {
    if (param_1[0x3581] != 0) {
      vkDestroyShaderModule(param_1[0x3580],param_1[0x3581],0);
    }
    *(undefined1 *)(param_1 + 0x3582) = 0;
  }
  if (*(char *)(param_1 + 0x357f) == '\x01') {
    if (param_1[0x357e] != 0) {
      vkDestroyShaderModule(param_1[0x357d],param_1[0x357e],0);
    }
    *(undefined1 *)(param_1 + 0x357f) = 0;
  }
  if (*(char *)(param_1 + 0x357c) == '\x01') {
    if (param_1[0x357b] != 0) {
      vkDestroyShaderModule(param_1[0x357a],param_1[0x357b],0);
    }
    *(undefined1 *)(param_1 + 0x357c) = 0;
  }
  if (*(char *)(param_1 + 0x3579) == '\x01') {
    if (param_1[0x3578] != 0) {
      vkDestroyShaderModule(param_1[0x3577],param_1[0x3578],0);
    }
    *(undefined1 *)(param_1 + 0x3579) = 0;
  }
  if (*(char *)(param_1 + 0x3576) == '\x01') {
    if (param_1[0x3575] != 0) {
      vkDestroyShaderModule(param_1[0x3574],param_1[0x3575],0);
    }
    *(undefined1 *)(param_1 + 0x3576) = 0;
  }
  if (*(char *)(param_1 + 0x3573) == '\x01') {
    if (param_1[0x3572] != 0) {
      vkDestroyShaderModule(param_1[0x3571],param_1[0x3572],0);
    }
    *(undefined1 *)(param_1 + 0x3573) = 0;
  }
  if (*(char *)(param_1 + 0x3570) == '\x01') {
    if (param_1[0x356f] != 0) {
      vkDestroyShaderModule(param_1[0x356e],param_1[0x356f],0);
    }
    *(undefined1 *)(param_1 + 0x3570) = 0;
  }
  if (*(char *)(param_1 + 0x356d) == '\x01') {
    if (param_1[0x356c] != 0) {
      vkDestroyShaderModule(param_1[0x356b],param_1[0x356c],0);
    }
    *(undefined1 *)(param_1 + 0x356d) = 0;
  }
  if (*(char *)(param_1 + 0x356a) == '\x01') {
    if (param_1[0x3569] != 0) {
      vkDestroyShaderModule(param_1[0x3568],param_1[0x3569],0);
    }
    *(undefined1 *)(param_1 + 0x356a) = 0;
  }
  if (*(char *)(param_1 + 0x3567) == '\x01') {
    if (param_1[0x3566] != 0) {
      vkDestroyShaderModule(param_1[0x3565],param_1[0x3566],0);
    }
    *(undefined1 *)(param_1 + 0x3567) = 0;
  }
  if (*(char *)(param_1 + 0x3564) == '\x01') {
    if (param_1[0x3563] != 0) {
      vkDestroyShaderModule(param_1[0x3562],param_1[0x3563],0);
    }
    *(undefined1 *)(param_1 + 0x3564) = 0;
  }
  if (*(char *)(param_1 + 0x3561) == '\x01') {
    if (param_1[0x3560] != 0) {
      vkDestroyShaderModule(param_1[0x355f],param_1[0x3560],0);
    }
    *(undefined1 *)(param_1 + 0x3561) = 0;
  }
  if (*(char *)(param_1 + 0x355e) == '\x01') {
    if (param_1[0x355d] != 0) {
      vkDestroyShaderModule(param_1[0x355c],param_1[0x355d],0);
    }
    *(undefined1 *)(param_1 + 0x355e) = 0;
  }
  if (*(char *)(param_1 + 0x355b) == '\x01') {
    if (param_1[0x355a] != 0) {
      vkDestroyShaderModule(param_1[0x3559],param_1[0x355a],0);
    }
    *(undefined1 *)(param_1 + 0x355b) = 0;
  }
  if (*(char *)(param_1 + 0x3558) == '\x01') {
    if (param_1[0x3557] != 0) {
      vkDestroyShaderModule(param_1[0x3556],param_1[0x3557],0);
    }
    *(undefined1 *)(param_1 + 0x3558) = 0;
  }
  if (*(char *)(param_1 + 0x3555) == '\x01') {
    if (param_1[0x3554] != 0) {
      vkDestroyShaderModule(param_1[0x3553],param_1[0x3554],0);
    }
    *(undefined1 *)(param_1 + 0x3555) = 0;
  }
  if (*(char *)(param_1 + 0x3552) == '\x01') {
    (**(code **)param_1[0x3546])(param_1 + 0x3546,0);
    *(undefined1 *)(param_1 + 0x3552) = 0;
    cVar2 = *(char *)(param_1 + 0x3545);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x3545);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x3539])(param_1 + 0x3539,0);
    *(undefined1 *)(param_1 + 0x3545) = 0;
    cVar2 = *(char *)(param_1 + 0x3538);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x3538);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x352c])(param_1 + 0x352c,0);
    *(undefined1 *)(param_1 + 0x3538) = 0;
    cVar2 = *(char *)(param_1 + 0x352b);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x352b);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x351f])(param_1 + 0x351f,0);
    *(undefined1 *)(param_1 + 0x352b) = 0;
    cVar2 = *(char *)(param_1 + 0x351e);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x351e);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x3512])(param_1 + 0x3512,0);
    *(undefined1 *)(param_1 + 0x351e) = 0;
    cVar2 = *(char *)(param_1 + 0x3511);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x3511);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x3505])(param_1 + 0x3505,0);
    *(undefined1 *)(param_1 + 0x3511) = 0;
    cVar2 = *(char *)(param_1 + 0x3504);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x3504);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x34f8])(param_1 + 0x34f8,0);
    *(undefined1 *)(param_1 + 0x3504) = 0;
    cVar2 = *(char *)(param_1 + 0x34f7);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x34f7);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x34eb])(param_1 + 0x34eb,0);
    *(undefined1 *)(param_1 + 0x34f7) = 0;
    cVar2 = *(char *)(param_1 + 0x34ea);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x34ea);
  }
  if (cVar2 == '\x01') {
    FUN_18024dcd0(param_1 + 0x34e0);
    *(undefined1 *)(param_1 + 0x34ea) = 0;
    cVar2 = *(char *)(param_1 + 0x34df);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x34df);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x34d3])(param_1 + 0x34d3,0);
    *(undefined1 *)(param_1 + 0x34df) = 0;
    cVar2 = *(char *)(param_1 + 0x34d2);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x34d2);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x34c6])(param_1 + 0x34c6,0);
    *(undefined1 *)(param_1 + 0x34d2) = 0;
  }
  FUN_180239d30(param_1 + 0x2aa7);
  FUN_18023a380(param_1 + 0x232f);
  if (*(char *)(param_1 + 0x232e) == '\x01') {
    (**(code **)param_1[8999])(param_1 + 8999,0);
    *(undefined1 *)(param_1 + 0x232e) = 0;
    cVar2 = *(char *)(param_1 + 0x2326);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x2326);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x231f])(param_1 + 0x231f,0);
    *(undefined1 *)(param_1 + 0x2326) = 0;
    cVar2 = *(char *)(param_1 + 0x231e);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x231e);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x2317])(param_1 + 0x2317,0);
    *(undefined1 *)(param_1 + 0x231e) = 0;
    cVar2 = *(char *)(param_1 + 0x2316);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x2316);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x230f])(param_1 + 0x230f,0);
    *(undefined1 *)(param_1 + 0x2316) = 0;
    cVar2 = *(char *)(param_1 + 0x230e);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x230e);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x2307])(param_1 + 0x2307,0);
    *(undefined1 *)(param_1 + 0x230e) = 0;
    cVar2 = *(char *)(param_1 + 0x2306);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x2306);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x22ff])(param_1 + 0x22ff,0);
    *(undefined1 *)(param_1 + 0x2306) = 0;
    cVar2 = *(char *)(param_1 + 0x22fe);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x22fe);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x22f7])(param_1 + 0x22f7,0);
    *(undefined1 *)(param_1 + 0x22fe) = 0;
    cVar2 = *(char *)(param_1 + 0x22f6);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x22f6);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x22ef])(param_1 + 0x22ef,0);
    *(undefined1 *)(param_1 + 0x22f6) = 0;
    cVar2 = *(char *)(param_1 + 0x22ee);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x22ee);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x22e7])(param_1 + 0x22e7,0);
    *(undefined1 *)(param_1 + 0x22ee) = 0;
    cVar2 = *(char *)(param_1 + 0x22e6);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x22e6);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x22df])(param_1 + 0x22df,0);
    *(undefined1 *)(param_1 + 0x22e6) = 0;
    cVar2 = *(char *)(param_1 + 0x22de);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x22de);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x22d7])(param_1 + 0x22d7,0);
    *(undefined1 *)(param_1 + 0x22de) = 0;
    cVar2 = *(char *)(param_1 + 0x22d6);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x22d6);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x22cf])(param_1 + 0x22cf,0);
    *(undefined1 *)(param_1 + 0x22d6) = 0;
    cVar2 = *(char *)(param_1 + 0x22ce);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x22ce);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x22c7])(param_1 + 0x22c7,0);
    *(undefined1 *)(param_1 + 0x22ce) = 0;
    cVar2 = *(char *)(param_1 + 0x22c6);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x22c6);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x22bf])(param_1 + 0x22bf,0);
    *(undefined1 *)(param_1 + 0x22c6) = 0;
    cVar2 = *(char *)(param_1 + 0x22be);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x22be);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x22b7])(param_1 + 0x22b7,0);
    *(undefined1 *)(param_1 + 0x22be) = 0;
    cVar2 = *(char *)(param_1 + 0x22b6);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x22b6);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x22af])(param_1 + 0x22af,0);
    *(undefined1 *)(param_1 + 0x22b6) = 0;
    cVar2 = *(char *)(param_1 + 0x22ae);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x22ae);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x22a7])(param_1 + 0x22a7,0);
    *(undefined1 *)(param_1 + 0x22ae) = 0;
  }
  param_1[0x22a4] = vk::sampler::vftable;
  vkDestroySampler(param_1[0x22a5],param_1[0x22a6],0);
  param_1[0x22a1] = vk::sampler::vftable;
  vkDestroySampler(param_1[0x22a2],param_1[0x22a3],0);
  param_1[0x229e] = vk::sampler::vftable;
  vkDestroySampler(param_1[0x229f],param_1[0x22a0],0);
  if (*(char *)(param_1 + 0x229d) == '\x01') {
    (**(code **)param_1[0x229a])(param_1 + 0x229a,0);
    *(undefined1 *)(param_1 + 0x229d) = 0;
    cVar2 = *(char *)(param_1 + 0x2299);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x2299);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x2296])(param_1 + 0x2296,0);
    *(undefined1 *)(param_1 + 0x2299) = 0;
    cVar2 = *(char *)(param_1 + 0x2295);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x2295);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x2292])(param_1 + 0x2292,0);
    *(undefined1 *)(param_1 + 0x2295) = 0;
    cVar2 = *(char *)(param_1 + 0x2291);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x2291);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x228e])(param_1 + 0x228e,0);
    *(undefined1 *)(param_1 + 0x2291) = 0;
    cVar2 = *(char *)(param_1 + 0x228d);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x228d);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x228a])(param_1 + 0x228a,0);
    *(undefined1 *)(param_1 + 0x228d) = 0;
    cVar2 = *(char *)(param_1 + 0x2289);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x2289);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x2286])(param_1 + 0x2286,0);
    *(undefined1 *)(param_1 + 0x2289) = 0;
    cVar2 = *(char *)(param_1 + 0x2285);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x2285);
  }
  if (cVar2 == '\x01') {
    FUN_18024dcd0(param_1 + 0x227b);
    *(undefined1 *)(param_1 + 0x2285) = 0;
    cVar2 = *(char *)(param_1 + 0x227a);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x227a);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x226e])(param_1 + 0x226e,0);
    *(undefined1 *)(param_1 + 0x227a) = 0;
    cVar2 = *(char *)(param_1 + 0x226d);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x226d);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x225e])(param_1 + 0x225e,0);
    *(undefined1 *)(param_1 + 0x226d) = 0;
    cVar2 = *(char *)(param_1 + 0x225d);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x225d);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x225a])(param_1 + 0x225a,0);
    *(undefined1 *)(param_1 + 0x225d) = 0;
    cVar2 = *(char *)(param_1 + 0x2259);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x2259);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x2256])(param_1 + 0x2256,0);
    *(undefined1 *)(param_1 + 0x2259) = 0;
    cVar2 = *(char *)(param_1 + 0x2255);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x2255);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x2252])(param_1 + 0x2252,0);
    *(undefined1 *)(param_1 + 0x2255) = 0;
    cVar2 = *(char *)(param_1 + 0x2251);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x2251);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x2242])(param_1 + 0x2242,0);
    *(undefined1 *)(param_1 + 0x2251) = 0;
    cVar2 = *(char *)(param_1 + 0x2241);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x2241);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x2232])(param_1 + 0x2232,0);
    *(undefined1 *)(param_1 + 0x2241) = 0;
    cVar2 = *(char *)(param_1 + 0x2231);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x2231);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x2222])(param_1 + 0x2222,0);
    *(undefined1 *)(param_1 + 0x2231) = 0;
    cVar2 = *(char *)(param_1 + 0x2221);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x2221);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x2212])(param_1 + 0x2212,0);
    *(undefined1 *)(param_1 + 0x2221) = 0;
    cVar2 = *(char *)(param_1 + 0x2211);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x2211);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x2202])(param_1 + 0x2202,0);
    *(undefined1 *)(param_1 + 0x2211) = 0;
    cVar2 = *(char *)(param_1 + 0x2201);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x2201);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x21f2])(param_1 + 0x21f2,0);
    *(undefined1 *)(param_1 + 0x2201) = 0;
    cVar2 = *(char *)(param_1 + 0x21f1);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x21f1);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x21e2])(param_1 + 0x21e2,0);
    *(undefined1 *)(param_1 + 0x21f1) = 0;
    cVar2 = *(char *)(param_1 + 0x21e1);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x21e1);
  }
  if (cVar2 == '\x01') {
    (**(code **)param_1[0x21d2])(param_1 + 0x21d2,0);
    *(undefined1 *)(param_1 + 0x21e1) = 0;
    pvVar3 = (void *)param_1[0x2144];
  }
  else {
    pvVar3 = (void *)param_1[0x2144];
  }
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  if ((void *)param_1[0x2141] != (void *)0x0) {
    free((void *)param_1[0x2141]);
  }
  FUN_18023aa60(param_1 + 0x212d);
  if (param_1[0x212c] != 0) {
    vkDestroyCommandPool(param_1[0x212b],param_1[0x212c],0);
  }
  if (param_1[0x212a] != 0) {
    vkDestroyCommandPool(param_1[0x2129],param_1[0x212a],0);
  }
  if ((void *)param_1[0x2125] != (void *)0x0) {
    free((void *)param_1[0x2125]);
  }
  if ((void *)param_1[0x2122] != (void *)0x0) {
    free((void *)param_1[0x2122]);
  }
  if ((void *)param_1[0x211f] != (void *)0x0) {
    free((void *)param_1[0x211f]);
  }
  if ((void *)param_1[0x211c] != (void *)0x0) {
    free((void *)param_1[0x211c]);
  }
  if (param_1[0x10e] != 0) {
    vkDestroyDevice(param_1[0x10e],0);
  }
  return;
}



// ===== FUN_180124210 @ 180124210 =====

ulonglong FUN_180124210(uint *param_1,LPCWSTR param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  void *pvVar5;
  bool bVar6;
  BOOL BVar7;
  LPCWSTR *****ppppppWVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int *piVar11;
  undefined8 *puVar12;
  basic_ostream<char,std::char_traits<char>_> *pbVar13;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar14;
  ulonglong uVar15;
  int *piVar16;
  void *pvVar17;
  LPCWSTR ******pppppppWVar18;
  longlong lVar19;
  LPCWSTR _Src;
  undefined4 uVar20;
  size_t _Size;
  undefined8 uVar21;
  undefined1 *_Size_00;
  int *_Src_00;
  locale local_1b8 [8];
  undefined8 local_1b0;
  void *local_1a8;
  undefined **ppuStack_1a0;
  longlong lStack_198;
  ulonglong uStack_190;
  longlong *local_188;
  longlong *local_168;
  int *local_150;
  undefined1 local_130 [12];
  char local_124;
  longlong local_120;
  longlong local_118;
  int local_110;
  ios_base local_100 [104];
  int local_98;
  undefined4 uStack_94;
  undefined **ppuStack_90;
  longlong lStack_88;
  ulonglong uStack_80;
  LPCWSTR *****local_78;
  longlong lStack_70;
  ulonglong uStack_68;
  ulonglong uStack_60;
  LPCWSTR *****local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  if (7 < *param_1) {
    return 0;
  }
  dVar1 = *(double *)(param_1 + 2);
  if (((longlong)dVar1 < 0 ||
      0x3fe < (uint)((ulonglong)((longlong)ABS(dVar1) + -0x10000000000000) >> 0x35)) &&
      (ABS(dVar1) != 0.0 && 0xffffffffffffe < (longlong)dVar1 - 1U)) {
    return 0;
  }
  if (4294967295.0 < dVar1) {
    return 0;
  }
  dVar2 = *(double *)(param_1 + 4);
  if (((longlong)dVar2 < 0 ||
      0x3fe < (uint)((ulonglong)((longlong)ABS(dVar2) + -0x10000000000000) >> 0x35)) &&
      (ABS(dVar2) != 0.0 && 0xffffffffffffe < (longlong)dVar2 - 1U)) {
    return 0;
  }
  if (4294967295.0 < dVar2) {
    return 0;
  }
  dVar3 = *(double *)(param_1 + 6);
  if (((longlong)dVar3 < 0 ||
      0x3fe < (uint)((ulonglong)((longlong)ABS(dVar3) + -0x10000000000000) >> 0x35)) &&
      (ABS(dVar3) != 0.0 && 0xffffffffffffe < (longlong)dVar3 - 1U)) {
    return 0;
  }
  if (4294967295.0 < dVar3) {
    return 0;
  }
  if ((char)param_1[1] == '\x01') {
    if (dVar1 <= 1024.0) {
      return 0;
    }
    if (4294966271.0 <= dVar2) {
      return 0;
    }
    if (4294966271.0 <= dVar1) {
      return 0;
    }
    if (dVar2 <= 1024.0) {
      return 0;
    }
    if (dVar3 <= 0.0) {
      return 0;
    }
  }
  local_78 = (LPCWSTR *****)0x0;
  lStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  uVar10 = *(ulonglong *)(param_2 + 8);
  _Src = param_2;
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    _Src = *(LPCWSTR *)param_2;
  }
  if (0x7ffffffffffffffe < uVar10) {
                    /* WARNING: Subroutine does not return */
    FUN_1800a72f0();
  }
  if (uVar10 < 8) {
    uStack_60 = 7;
    local_78 = *(LPCWSTR ******)_Src;
    lStack_70 = *(longlong *)(_Src + 4);
    uStack_68 = uVar10;
  }
  else {
    uVar9 = uVar10 | 7;
    if (0x7ffffffffffffffe < uVar9) {
LAB_180124ae3:
                    /* WARNING: Subroutine does not return */
      FUN_1800a56e0();
    }
    uVar15 = 10;
    if (10 < uVar9) {
      uVar15 = uVar9;
    }
    if (uVar9 < 0x7ff) {
      local_78 = (LPCWSTR *****)FUN_1804d5294(uVar15 * 2 + 2);
    }
    else {
      if (0x7fffffffffffffeb < uVar9) goto LAB_180124ae3;
      ppppppWVar8 = (LPCWSTR *****)FUN_1804d5294(uVar15 * 2 + 0x29);
      local_78 = (LPCWSTR *****)((longlong)ppppppWVar8 + 0x27U & 0xffffffffffffffe0);
      local_78[-1] = (LPCWSTR ****)ppppppWVar8;
    }
    uStack_68 = uVar10;
    uStack_60 = uVar15;
    memcpy(local_78,_Src,uVar10 * 2 + 2);
  }
  uVar9 = _Query_perf_frequency();
  uVar10 = _Query_perf_counter();
  if (uVar9 == 10000000) {
    lVar19 = uVar10 * 100;
  }
  else if (uVar9 == 24000000) {
    lVar19 = (((longlong)uVar10 % 24000000) * 1000000000) / 24000000 +
             ((longlong)uVar10 / 24000000) * 1000000000;
  }
  else {
    if ((uVar10 | uVar9) >> 0x20 == 0) {
      uVar15 = (uVar10 & 0xffffffff) / (uVar9 & 0xffffffff);
      uVar10 = (uVar10 & 0xffffffff) % (uVar9 & 0xffffffff);
    }
    else {
      uVar15 = (longlong)uVar10 / (longlong)uVar9;
      uVar10 = (longlong)uVar10 % (longlong)uVar9;
    }
    uVar10 = uVar10 * 1000000000;
    if ((uVar9 | uVar10) >> 0x20 == 0) {
      uVar10 = (uVar10 & 0xffffffff) / (uVar9 & 0xffffffff);
    }
    else {
      uVar10 = (longlong)uVar10 / (longlong)uVar9;
    }
    lVar19 = uVar10 + uVar15 * 1000000000;
  }
  piVar11 = &local_98;
  FUN_18011e850(piVar11,lVar19);
  if (uStack_80 - lStack_88 < 5) {
    piVar11 = (int *)FUN_1800a9370(&local_98,5,lStack_88,0,&DAT_18052be71,5);
  }
  else {
    _Src_00 = piVar11;
    if (0xf < uStack_80) {
      _Src_00 = (int *)CONCAT44(uStack_94,local_98);
    }
    _Size_00 = (undefined1 *)0x5;
    if (("" < (char *)((longlong)_Src_00 + lStack_88) && _Src_00 < &DAT_18052be76) &&
       (_Size_00 = (undefined1 *)((longlong)_Src_00 + -0x18052be71),
       _Src_00 < &DAT_18052be71 || _Size_00 == (undefined1 *)0x0)) {
      _Size_00 = (undefined1 *)0x0;
    }
    _Size = lStack_88 + 1;
    piVar16 = (int *)CONCAT44(uStack_94,local_98);
    if (uStack_80 < 0x10) {
      piVar16 = piVar11;
    }
    lStack_88 = lStack_88 + 5;
    memmove((undefined1 *)((longlong)piVar16 + 5),_Src_00,_Size);
    memcpy(_Src_00,&DAT_18052be71,(size_t)_Size_00);
    memcpy((undefined1 *)((longlong)_Src_00 + (longlong)_Size_00),_Size_00 + 0x18052be76,
           5 - (longlong)_Size_00);
  }
  local_1a8 = *(void **)piVar11;
  ppuStack_1a0 = *(undefined ***)(piVar11 + 2);
  lStack_198 = *(longlong *)(piVar11 + 4);
  uStack_190 = *(ulonglong *)(piVar11 + 6);
  piVar11[4] = 0;
  piVar11[5] = 0;
  piVar11[6] = 0xf;
  piVar11[7] = 0;
  *(undefined1 *)piVar11 = 0;
  FUN_18011d130(&local_78,&local_1a8);
  if (0xf < uStack_190) {
    pvVar17 = local_1a8;
    if ((0xfff < uStack_190 + 1) &&
       (pvVar17 = *(void **)((longlong)local_1a8 + -8),
       0x1f < (ulonglong)((longlong)local_1a8 + (-8 - (longlong)pvVar17)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar17);
  }
  lStack_198 = 0;
  uStack_190 = 0xf;
  local_1a8 = (void *)((ulonglong)local_1a8 & 0xffffffffffffff00);
  if (0xf < uStack_80) {
    pvVar5 = (void *)CONCAT44(uStack_94,local_98);
    pvVar17 = pvVar5;
    if ((0xfff < uStack_80 + 1) &&
       (pvVar17 = *(void **)((longlong)pvVar5 + -8),
       0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)pvVar17)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar17);
  }
  local_50 = (LPCWSTR *****)&local_78;
  FUN_18011d290(param_2,&local_1a8);
  lVar19 = lStack_198;
  if (7 < uStack_190) {
    pvVar17 = local_1a8;
    if ((0xfff < uStack_190 * 2 + 2) &&
       (pvVar17 = *(void **)((longlong)local_1a8 + -8),
       0x1f < (ulonglong)((longlong)local_1a8 + (-8 - (longlong)pvVar17)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar17);
  }
  if (lVar19 != 0) {
    FUN_18011d290(param_2,&local_1a8);
    local_98 = 0;
    ppuStack_90 = &PTR_vftable_1804e8ea0;
    FUN_18011eea0(&local_1a8,&local_98);
    if (local_98 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18011f200("create_directories",&local_98,&local_1a8);
    }
    if (7 < uStack_190) {
      pvVar17 = local_1a8;
      if ((0xfff < uStack_190 * 2 + 2) &&
         (pvVar17 = *(void **)((longlong)local_1a8 + -8),
         0x1f < (ulonglong)((longlong)local_1a8 + (-8 - (longlong)pvVar17)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar17);
    }
  }
  pppppppWVar18 = (LPCWSTR ******)local_78;
  if (uStack_60 < 8) {
    pppppppWVar18 = &local_78;
  }
  FUN_180121210(&local_1a8,pppppppWVar18,2,0x40,1);
  iVar4 = *(int *)((longlong)local_1a8 + 4);
  std::locale::classic();
  std::basic_ios<char,std::char_traits<char>_>::imbue
            ((basic_ios<char,std::char_traits<char>_> *)((longlong)&local_1a8 + (longlong)iVar4),
             local_1b8);
  if ((local_1b0 != (longlong *)0x0) &&
     (puVar12 = (undefined8 *)(**(code **)(*local_1b0 + 0x10))(), puVar12 != (undefined8 *)0x0)) {
    (**(code **)*puVar12)(puVar12,1);
  }
  pbVar13 = (basic_ostream<char,std::char_traits<char>_> *)
            FUN_1800a4660(&local_1a8,"WOLLAY_LAST_CHARACTER 1\n");
  pbVar14 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar13,*param_1);
  pbVar13 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(pbVar14,0x20);
  pbVar14 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                      (pbVar13,(uint)(byte)param_1[1]);
  pbVar13 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(pbVar14,10);
  std::setprecision((__int64)&local_98);
  (*(code *)CONCAT44(uStack_94,local_98))(pbVar13 + *(int *)(*(longlong *)pbVar13 + 4),ppuStack_90);
  pbVar14 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                      (pbVar13,*(double *)(param_1 + 2));
  pbVar13 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(pbVar14,0x20);
  pbVar14 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                      (pbVar13,*(double *)(param_1 + 4));
  pbVar13 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(pbVar14,0x20);
  pbVar14 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                      (pbVar13,*(double *)(param_1 + 6));
  FUN_1800a4970(pbVar14,10);
  lVar19 = FUN_1800a7540((basic_streambuf<char,std::char_traits<char>_> *)&ppuStack_1a0);
  if (lVar19 == 0) {
    std::basic_ios<char,std::char_traits<char>_>::clear
              ((basic_ios<char,std::char_traits<char>_> *)
               ((longlong)&local_1a8 + (longlong)*(int *)((longlong)local_1a8 + 4)),
               *(uint *)((longlong)&lStack_198 + (longlong)*(int *)((longlong)local_1a8 + 4)) | 2,
               false);
  }
  bVar6 = std::ios_base::fail((ios_base *)
                              ((longlong)&local_1a8 + (longlong)*(int *)((longlong)local_1a8 + 4)));
  if (!bVar6) {
    if (7 < *(ulonglong *)(param_2 + 0xc)) {
      param_2 = *(LPCWSTR *)param_2;
    }
    pppppppWVar18 = (LPCWSTR ******)local_78;
    if (uStack_60 < 8) {
      pppppppWVar18 = &local_78;
    }
    uVar21 = 0;
    BVar7 = MoveFileExW((LPCWSTR)pppppppWVar18,param_2,9);
    uVar20 = (undefined4)CONCAT71((int7)((ulonglong)uVar21 >> 8),1);
    if (BVar7 != 0) goto LAB_18012494a;
  }
  pppppppWVar18 = (LPCWSTR ******)local_78;
  if (uStack_60 < 8) {
    pppppppWVar18 = &local_78;
  }
  FUN_1804d7c1c(pppppppWVar18);
  uVar20 = 0;
LAB_18012494a:
  *(undefined ***)((longlong)&local_1a8 + (longlong)*(int *)((longlong)local_1a8 + 4)) =
       std::basic_ofstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)&local_1b0 + (longlong)*(int *)((longlong)local_1a8 + 4) + 4) =
       *(int *)((longlong)local_1a8 + 4) + -0xa8;
  ppuStack_1a0 = std::basic_filebuf<char,std::char_traits<char>_>::vftable;
  if ((local_120 != 0) && ((undefined1 *)*local_188 == local_130)) {
    *local_188 = local_118;
    *local_168 = local_118;
    *local_150 = local_110 - (int)local_118;
  }
  local_50 = (LPCWSTR *****)CONCAT44(local_50._4_4_,uVar20);
  if (local_124 == '\x01') {
    FUN_1800a7540((basic_streambuf<char,std::char_traits<char>_> *)&ppuStack_1a0);
  }
  std::basic_streambuf<char,std::char_traits<char>_>::~basic_streambuf<char,std::char_traits<char>_>
            ((basic_streambuf<char,std::char_traits<char>_> *)&ppuStack_1a0);
  std::ios_base::~ios_base(local_100);
  uVar10 = (ulonglong)local_50 & 0xffffffff;
  if (7 < uStack_60) {
    pppppppWVar18 = (LPCWSTR ******)local_78;
    if ((0xfff < uStack_60 * 2 + 2) &&
       (pppppppWVar18 = (LPCWSTR ******)local_78[-1],
       0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)pppppppWVar18)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pppppppWVar18);
  }
  return uVar10;
}



// ===== FUN_1801239d0 @ 1801239d0 =====

undefined8 FUN_1801239d0(undefined8 param_1)

{
  undefined4 uVar1;
  char *_Memory;
  void *pvVar2;
  void *local_78 [3];
  ulonglong local_60;
  void *local_58 [3];
  ulonglong local_40;
  char *local_38;
  undefined8 local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  local_38 = "last-character.cfg";
  local_30 = 0x12;
  uVar1 = FUN_1804d78a0();
  FUN_180120cf0(local_78,uVar1,&local_38);
  FUN_1801187e0(local_58);
  FUN_18011d290(local_58,&local_38);
  FUN_18011cf20(param_1,&local_38,local_78);
  if (7 < local_20) {
    _Memory = local_38;
    if ((0xfff < local_20 * 2 + 2) &&
       (_Memory = *(char **)(local_38 + -8), (char *)0x1f < local_38 + (-8 - (longlong)_Memory))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  local_28 = 0;
  local_20 = 7;
  local_38 = (char *)((ulonglong)local_38 & 0xffffffffffff0000);
  if (7 < local_40) {
    pvVar2 = local_58[0];
    if ((0xfff < local_40 * 2 + 2) &&
       (pvVar2 = *(void **)((longlong)local_58[0] + -8),
       0x1f < (ulonglong)((longlong)local_58[0] + (-8 - (longlong)pvVar2)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar2);
  }
  if (7 < local_60) {
    pvVar2 = local_78[0];
    if ((0xfff < local_60 * 2 + 2) &&
       (pvVar2 = *(void **)((longlong)local_78[0] + -8),
       0x1f < (ulonglong)((longlong)local_78[0] + (-8 - (longlong)pvVar2)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar2);
  }
  return param_1;
}



// ===== FUN_1801218f0 @ 1801218f0 =====

undefined8 FUN_1801218f0(undefined8 param_1)

{
  undefined4 uVar1;
  char *_Memory;
  void *pvVar2;
  void *local_78 [3];
  ulonglong local_60;
  void *local_58 [3];
  ulonglong local_40;
  char *local_38;
  undefined8 local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  local_38 = "preferences.cfg";
  local_30 = 0xf;
  uVar1 = FUN_1804d78a0();
  FUN_180120cf0(local_78,uVar1,&local_38);
  FUN_1801187e0(local_58);
  FUN_18011d290(local_58,&local_38);
  FUN_18011cf20(param_1,&local_38,local_78);
  if (7 < local_20) {
    _Memory = local_38;
    if ((0xfff < local_20 * 2 + 2) &&
       (_Memory = *(char **)(local_38 + -8), (char *)0x1f < local_38 + (-8 - (longlong)_Memory))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  local_28 = 0;
  local_20 = 7;
  local_38 = (char *)((ulonglong)local_38 & 0xffffffffffff0000);
  if (7 < local_40) {
    pvVar2 = local_58[0];
    if ((0xfff < local_40 * 2 + 2) &&
       (pvVar2 = *(void **)((longlong)local_58[0] + -8),
       0x1f < (ulonglong)((longlong)local_58[0] + (-8 - (longlong)pvVar2)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar2);
  }
  if (7 < local_60) {
    pvVar2 = local_78[0];
    if ((0xfff < local_60 * 2 + 2) &&
       (pvVar2 = *(void **)((longlong)local_78[0] + -8),
       0x1f < (ulonglong)((longlong)local_78[0] + (-8 - (longlong)pvVar2)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar2);
  }
  return param_1;
}



// ===== FUN_1803084a0 @ 1803084a0 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803084a0(longlong param_1,undefined1 (*param_2) [16],float *param_3,undefined8 param_4,
                  int param_5)

{
  longlong lVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  longlong lVar7;
  uint *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 extraout_XMM0_Db;
  undefined1 auVar13 [16];
  undefined4 extraout_XMM0_Db_00;
  undefined4 extraout_XMM0_Db_01;
  undefined4 extraout_XMM0_Db_02;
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
  float fVar26;
  float fVar27;
  undefined1 in_ZMM3 [64];
  undefined1 auVar28 [16];
  undefined1 in_ZMM4 [64];
  float fVar29;
  float fVar31;
  float fVar32;
  undefined1 auVar30 [16];
  float fVar33;
  float fVar34;
  float fVar37;
  float fVar38;
  undefined1 auVar35 [16];
  float fVar39;
  undefined1 auVar36 [16];
  float fVar43;
  undefined8 uVar40;
  undefined1 auVar41 [16];
  float fVar44;
  undefined1 auVar42 [64];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 in_ZMM8 [64];
  undefined1 auVar47 [64];
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar57;
  undefined1 auVar53 [16];
  float fVar55;
  float fVar56;
  undefined1 auVar54 [64];
  float fVar58;
  undefined1 auVar59 [16];
  float fVar64;
  undefined1 auVar60 [16];
  float fVar62;
  float fVar63;
  undefined1 auVar61 [64];
  undefined4 local_264;
  undefined4 local_260;
  uint local_25c;
  undefined1 local_258 [16];
  undefined8 local_248;
  undefined8 local_240;
  undefined4 local_238;
  longlong local_228;
  longlong local_220;
  undefined1 local_218 [16];
  undefined1 local_208 [16];
  undefined1 local_1f8 [16];
  undefined1 local_1e8 [16];
  undefined1 local_1d8 [16];
  undefined1 local_1c8 [16];
  undefined8 local_1b8;
  undefined8 local_1a8;
  undefined1 local_198 [16];
  undefined8 local_188;
  undefined8 local_178;
  undefined1 local_168 [16];
  undefined1 local_158 [16];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  longlong local_128;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  longlong local_f8;
  undefined1 local_c8 [16];
  
  local_c8 = in_ZMM8._0_16_;
  auVar54 = ZEXT1664(in_ZMM3._0_16_);
  iVar6 = _Mtx_lock(param_1 + 0xc8198);
  if (iVar6 == 0) {
    if (*(int *)(param_1 + 0xc81e4) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0xc81e4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    local_f8 = *(longlong *)(param_1 + 0xc8160);
    local_118 = *(undefined8 *)(param_1 + 0xc8140);
    uStack_110 = *(undefined8 *)(param_1 + 0xc8148);
    uStack_108 = *(undefined8 *)(param_1 + 0xc8150);
    uStack_100 = *(undefined8 *)(param_1 + 0xc8158);
    auVar42 = ZEXT1664(in_ZMM4._0_16_);
    auVar47 = ZEXT1664(in_ZMM8._0_16_);
    auVar54 = ZEXT1664(auVar54._0_16_);
    _Mtx_unlock(param_1 + 0xc8198);
    iVar6 = _Mtx_lock(param_1 + 0x640d8);
    if (iVar6 == 0) {
      if (*(int *)(param_1 + 0x64124) == 0x7fffffff) {
        *(undefined4 *)(param_1 + 0x64124) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      local_128 = *(longlong *)(param_1 + 0x640a0);
      local_148 = *(undefined8 *)(param_1 + 0x64080);
      uStack_140 = *(undefined8 *)(param_1 + 0x64088);
      uStack_138 = *(undefined8 *)(param_1 + 0x64090);
      uStack_130 = *(undefined8 *)(param_1 + 0x64098);
      auVar42 = ZEXT1664(auVar42._0_16_);
      auVar47 = ZEXT1664(auVar47._0_16_);
      auVar54 = ZEXT1664(auVar54._0_16_);
      _Mtx_unlock(param_1 + 0x640d8);
      local_220 = *(longlong *)(param_1 + 0xc8238);
      if ((local_220 == local_f8) &&
         (local_228 = *(longlong *)(param_1 + 0xc8210), local_228 == local_128)) {
        bVar2 = *(byte *)(param_1 + 0x25);
        auVar13._8_8_ = 0;
        auVar13._0_8_ = DAT_18070273c;
        auVar17._8_8_ = 0;
        auVar17._0_8_ = _DAT_180702378;
        auVar20._1_3_ = 0;
        auVar20[0] = bVar2;
        auVar20[4] = bVar2;
        auVar20._5_3_ = 0;
        auVar20[8] = bVar2;
        auVar20._9_3_ = 0;
        auVar20[0xc] = bVar2;
        auVar20._13_3_ = 0;
        auVar20 = vpslld_avx(auVar20,0x1f);
        auVar13 = vblendvps_avx(auVar17,auVar13,auVar20);
        auVar61 = ZEXT1664(auVar13);
        puVar8 = &DAT_180702380;
        if (bVar2 != 0) {
          puVar8 = &DAT_180702744;
        }
        uVar3 = *puVar8;
        if (param_5 == 0) {
          local_168._0_4_ = (undefined4)-*(int *)(param_1 + 0x78);
          local_168._4_12_ = auVar42._4_12_;
        }
        else {
          local_168 = SUB6416(ZEXT864(0),0) << 0x20;
          if (param_5 == 1) {
            local_168 = ZEXT416((uint)((float)-*(int *)(param_1 + 0x78) * 0.5));
          }
        }
        local_158 = ZEXT416((uint)((float)-*(int *)(param_1 + 0x74) * 0.5));
        fVar43 = 0.017453292;
        fVar9 = (*param_3 + 180.0) * 0.017453292;
        auVar42 = ZEXT464((uint)fVar9);
        fVar9 = cosf(fVar9);
        local_178 = CONCAT44(extraout_XMM0_Db,fVar9);
        fVar9 = sinf(auVar42._0_4_);
        local_188 = CONCAT44(extraout_XMM0_Db_00,fVar9);
        auVar42 = ZEXT464((uint)(fVar43 * param_3[1]));
        fVar9 = cosf(fVar43 * param_3[1]);
        local_1b8 = CONCAT44(extraout_XMM0_Db_01,fVar9);
        fVar9 = sinf(auVar42._0_4_);
        local_1a8 = CONCAT44(extraout_XMM0_Db_02,fVar9);
        auVar42 = ZEXT464((uint)(fVar43 * param_3[2]));
        fVar10 = cosf(fVar43 * param_3[2]);
        fVar11 = sinf(auVar42._0_4_);
        fVar44 = (float)(longlong)(*(longlong *)param_2[1] - ((ulonglong)uVar3 << 0x20)) *
                 2.3283064e-10;
        auVar59 = auVar61._0_16_;
        auVar13 = vunpcklps_avx(ZEXT416(0) << 0x20,auVar59);
        auVar13 = vpsubq_avx(*param_2,auVar13);
        fVar9 = auVar54._0_4_ * 0.0 + 0.0;
        auVar23._0_4_ = (float)auVar13._8_8_;
        auVar23._4_12_ = auVar47._4_12_;
        auVar18._0_4_ = (float)auVar13._0_8_;
        auVar18._4_12_ = auVar47._4_12_;
        auVar13 = vinsertps_avx(auVar18,auVar23,0x1c);
        fVar58 = auVar13._0_4_ * 2.3283064e-10;
        fVar62 = auVar13._4_4_ * 2.3283064e-10;
        fVar63 = auVar13._8_4_ * 2.3283064e-10;
        fVar64 = auVar13._12_4_ * 2.3283064e-10;
        local_208._4_4_ = fVar9;
        local_208._0_4_ = fVar9;
        local_208._8_4_ = fVar9;
        local_208._12_4_ = fVar9;
        auVar13 = vblendps_avx(auVar54._0_16_,local_208,2);
        auVar45._0_4_ = auVar13._0_4_ + 0.0;
        auVar45._4_4_ = auVar13._4_4_ + 0.0;
        auVar45._8_4_ = auVar13._8_4_ + 0.0;
        auVar45._12_4_ = auVar13._12_4_ + 0.0;
        fVar12 = fVar44 * 0.0;
        local_1e8 = ZEXT416((uint)(fVar12 + fVar9));
        auVar13 = vmovshdup_avx(auVar45);
        fVar26 = auVar13._0_4_;
        local_1f8 = ZEXT416((uint)(fVar26 + fVar12));
        fVar43 = auVar45._0_4_ + fVar12;
        local_1d8 = ZEXT416((uint)fVar43);
        auVar14._4_4_ = auVar45._0_4_;
        auVar14._0_4_ = auVar45._0_4_;
        auVar14._8_4_ = auVar45._0_4_;
        auVar14._12_4_ = auVar45._0_4_;
        auVar13 = vblendps_avx(auVar14,local_208,1);
        fVar52 = fVar58 * 0.0;
        fVar55 = fVar62 * 0.0;
        fVar56 = fVar63 * 0.0;
        fVar57 = fVar64 * 0.0;
        auVar21._0_4_ = fVar52 + auVar13._0_4_;
        auVar21._4_4_ = fVar55 + auVar13._4_4_;
        auVar21._8_4_ = fVar56 + auVar13._8_4_;
        auVar21._12_4_ = fVar57 + auVar13._12_4_;
        auVar35._0_4_ = fVar52 + auVar45._0_4_;
        auVar35._4_4_ = fVar55 + auVar45._4_4_;
        auVar35._8_4_ = fVar56 + auVar45._8_4_;
        auVar35._12_4_ = fVar57 + auVar45._12_4_;
        auVar53._0_4_ = fVar52 + fVar9;
        auVar53._4_4_ = fVar55 + fVar9;
        auVar53._8_4_ = fVar56 + fVar9;
        auVar53._12_4_ = fVar57 + fVar9;
        auVar60._0_4_ = fVar58 + 0.0;
        auVar60._4_4_ = fVar62 + 0.0;
        auVar60._8_4_ = fVar63 + 0.0;
        auVar60._12_4_ = fVar64 + 0.0;
        local_1c8 = ZEXT416((uint)(auVar60._0_4_ * 0.0 +
                                  auVar53._0_4_ * 0.0 +
                                  (fVar10 * auVar21._0_4_ - fVar11 * auVar35._0_4_)));
        fVar44 = fVar44 + 0.0;
        fVar52 = fVar26 * 0.0 + (fVar10 * fVar9 - fVar26 * fVar11) + 0.0;
        local_218 = ZEXT416((uint)fVar52);
        auVar28._0_4_ =
             auVar60._0_4_ * 0.0 +
             auVar53._0_4_ * 0.0 + fVar10 * auVar35._0_4_ + fVar11 * auVar21._0_4_;
        auVar28._4_4_ =
             auVar60._4_4_ * 0.0 +
             auVar53._4_4_ * 0.0 + fVar10 * auVar35._4_4_ + fVar11 * auVar21._4_4_;
        auVar28._8_4_ =
             auVar60._8_4_ * 0.0 +
             auVar53._8_4_ * 0.0 + fVar10 * auVar35._8_4_ + fVar11 * auVar21._8_4_;
        auVar28._12_4_ =
             auVar60._12_4_ * 0.0 +
             auVar53._12_4_ * 0.0 + fVar10 * auVar35._12_4_ + fVar11 * auVar21._12_4_;
        auVar13 = vinsertps_avx(auVar28,ZEXT416((uint)(fVar44 * 0.0 +
                                                      fVar10 * (fVar26 + fVar12) +
                                                      fVar11 * (fVar12 + fVar9) + fVar43 * 0.0)),
                                0x20);
        auVar20 = vinsertps_avx(auVar13,ZEXT416((uint)(fVar26 * 0.0 +
                                                       fVar10 * fVar26 + fVar9 * fVar11 + 0.0)),0x30
                               );
        auVar13 = vmovshdup_avx(auVar21);
        auVar13 = vinsertps_avx(auVar13,local_1e8,0x10);
        auVar15._0_4_ = fVar10 * auVar13._0_4_;
        auVar15._4_4_ = fVar10 * auVar13._4_4_;
        auVar15._8_4_ = fVar10 * auVar13._8_4_;
        auVar15._12_4_ = fVar10 * auVar13._12_4_;
        auVar13 = vmovshdup_avx(auVar35);
        auVar13 = vinsertps_avx(auVar13,local_1f8,0x10);
        auVar24._0_4_ = fVar11 * auVar13._0_4_;
        auVar24._4_4_ = fVar11 * auVar13._4_4_;
        auVar24._8_4_ = fVar11 * auVar13._8_4_;
        auVar24._12_4_ = fVar11 * auVar13._12_4_;
        auVar14 = vsubps_avx(auVar15,auVar24);
        auVar13 = vmovshdup_avx(auVar53);
        auVar13 = vinsertps_avx(auVar13,local_1d8,0x10);
        auVar17 = vmovshdup_avx(auVar60);
        auVar17 = vinsertps_avx(auVar17,ZEXT416((uint)fVar44),0x10);
        auVar25._0_4_ = auVar17._0_4_ * 0.0 + auVar13._0_4_ * 0.0 + auVar14._0_4_;
        auVar25._4_4_ = auVar17._4_4_ * 0.0 + auVar13._4_4_ * 0.0 + auVar14._4_4_;
        auVar25._8_4_ = auVar17._8_4_ * 0.0 + auVar13._8_4_ * 0.0 + auVar14._8_4_;
        auVar25._12_4_ = auVar17._12_4_ * 0.0 + auVar13._12_4_ * 0.0 + auVar14._12_4_;
        auVar13 = vinsertps_avx(auVar21,local_1e8,0x20);
        auVar13 = vblendps_avx(auVar13,local_208,8);
        auVar17 = vmovlhps_avx(auVar35,auVar45);
        auVar17 = vinsertps_avx(auVar17,local_1f8,0x20);
        auVar16._0_4_ = auVar17._0_4_ * 0.0 + auVar13._0_4_ * 0.0;
        auVar16._4_4_ = auVar17._4_4_ * 0.0 + auVar13._4_4_ * 0.0;
        auVar16._8_4_ = auVar17._8_4_ * 0.0 + auVar13._8_4_ * 0.0;
        auVar16._12_4_ = auVar17._12_4_ * 0.0 + auVar13._12_4_ * 0.0;
        auVar13 = vblendps_avx(auVar16,auVar53,2);
        auVar17 = vblendps_avx(auVar53,auVar16,2);
        auVar19._0_4_ = auVar60._0_4_ * 0.0 + auVar13._0_4_ + auVar17._0_4_;
        auVar19._4_4_ = auVar60._4_4_ * 0.0 + auVar13._4_4_ + auVar17._4_4_;
        auVar19._8_4_ = auVar60._8_4_ * 0.0 + auVar13._8_4_ + auVar17._8_4_;
        auVar19._12_4_ = auVar60._12_4_ * 0.0 + auVar13._12_4_ + auVar17._12_4_;
        auVar13 = vshufpd_avx(auVar16,auVar16,1);
        fVar9 = fVar44 * 0.0 + fVar43 + auVar13._0_4_;
        auVar14 = vshufps_avx(auVar16,auVar16,0xff);
        auVar13 = vmovlhps_avx(auVar53,auVar45);
        auVar13 = vinsertps_avx(auVar13,local_1d8,0x20);
        auVar17 = vinsertps_avx(auVar60,ZEXT416((uint)fVar44),0x20);
        auVar17 = vinsertps_avx(auVar17,ZEXT416(0x3f800000),0x30);
        fVar12 = auVar13._0_4_ * 0.0 + auVar16._0_4_ + auVar17._0_4_;
        fVar10 = auVar13._4_4_ * 0.0 + auVar16._4_4_ + auVar17._4_4_;
        fVar11 = auVar13._8_4_ * 0.0 + auVar16._8_4_ + auVar17._8_4_;
        fVar55 = auVar13._12_4_ * 0.0 + auVar16._12_4_ + auVar17._12_4_;
        auVar13 = vmovlhps_avx(local_1c8,auVar25);
        auVar13 = vshufps_avx(auVar13,auVar25,0xd8);
        auVar17 = vinsertps_avx(auVar13,ZEXT416((uint)fVar52),0x30);
        fVar34 = auVar17._0_4_ * 0.0;
        fVar37 = auVar17._4_4_ * 0.0;
        fVar38 = auVar17._8_4_ * 0.0;
        fVar39 = auVar17._12_4_ * 0.0;
        auVar22._4_4_ = 0;
        auVar22._0_4_ = fVar9;
        auVar22._8_4_ = fVar9;
        auVar22._12_4_ = 0;
        auVar13 = vinsertps_avx(auVar22,ZEXT416((uint)(fVar26 + auVar14._0_4_)),0x30);
        fVar48 = auVar20._0_4_;
        fVar49 = auVar20._4_4_;
        fVar50 = auVar20._8_4_;
        fVar51 = auVar20._12_4_;
        auVar30._0_4_ = fVar48 * (float)local_1b8 + fVar34;
        auVar30._4_4_ = fVar49 * (float)local_1b8 + fVar37;
        auVar30._8_4_ = fVar50 * (float)local_1b8 + fVar38;
        auVar30._12_4_ = fVar51 * (float)local_1b8 + fVar39;
        auVar13 = vblendps_avx(auVar13,auVar19,3);
        fVar9 = auVar13._0_4_;
        auVar46._0_4_ = (float)local_1a8 * fVar9;
        fVar43 = auVar13._4_4_;
        auVar46._4_4_ = (float)local_1a8 * fVar43;
        fVar44 = auVar13._8_4_;
        auVar46._8_4_ = (float)local_1a8 * fVar44;
        fVar52 = auVar13._12_4_;
        auVar46._12_4_ = (float)local_1a8 * fVar52;
        auVar13 = vsubps_avx(auVar30,auVar46);
        fVar56 = fVar12 * 0.0;
        fVar57 = fVar10 * 0.0;
        fVar58 = fVar11 * 0.0;
        fVar62 = fVar55 * 0.0;
        fVar29 = fVar56 + auVar13._0_4_;
        fVar31 = fVar57 + auVar13._4_4_;
        fVar32 = fVar58 + auVar13._8_4_;
        fVar33 = fVar62 + auVar13._12_4_;
        fVar63 = fVar56 + fVar9 * 0.0 + fVar48 * 0.0 + auVar17._0_4_;
        fVar64 = fVar57 + fVar43 * 0.0 + fVar49 * 0.0 + auVar17._4_4_;
        fVar26 = fVar58 + fVar44 * 0.0 + fVar50 * 0.0 + auVar17._8_4_;
        fVar27 = fVar62 + fVar52 * 0.0 + fVar51 * 0.0 + auVar17._12_4_;
        fVar56 = fVar56 + (float)local_1b8 * fVar9 + fVar48 * (float)local_1a8 + fVar34;
        fVar57 = fVar57 + (float)local_1b8 * fVar43 + fVar49 * (float)local_1a8 + fVar37;
        fVar58 = fVar58 + (float)local_1b8 * fVar44 + fVar50 * (float)local_1a8 + fVar38;
        fVar62 = fVar62 + (float)local_1b8 * fVar52 + fVar51 * (float)local_1a8 + fVar39;
        fVar12 = fVar12 + fVar9 * 0.0 + fVar48 * 0.0 + fVar34;
        fVar10 = fVar10 + fVar43 * 0.0 + fVar49 * 0.0 + fVar37;
        fVar11 = fVar11 + fVar44 * 0.0 + fVar50 * 0.0 + fVar38;
        fVar55 = fVar55 + fVar52 * 0.0 + fVar51 * 0.0 + fVar39;
        auVar36._0_4_ = fVar29 * 0.0;
        auVar36._4_4_ = fVar31 * 0.0;
        auVar36._8_4_ = fVar32 * 0.0;
        auVar36._12_4_ = fVar33 * 0.0;
        auVar41._0_4_ = fVar63 * (float)local_188;
        auVar41._4_4_ = fVar64 * (float)local_188;
        auVar41._8_4_ = fVar26 * (float)local_188;
        auVar41._12_4_ = fVar27 * (float)local_188;
        auVar13 = vsubps_avx(auVar36,auVar41);
        fVar9 = fVar12 * 0.0;
        fVar43 = fVar10 * 0.0;
        fVar44 = fVar11 * 0.0;
        fVar52 = fVar55 * 0.0;
        fVar34 = fVar9 + fVar56 * 0.0 + fVar29 + fVar63 * 0.0;
        fVar37 = fVar43 + fVar57 * 0.0 + fVar31 + fVar64 * 0.0;
        fVar38 = fVar44 + fVar58 * 0.0 + fVar32 + fVar26 * 0.0;
        fVar39 = fVar52 + fVar62 * 0.0 + fVar33 + fVar27 * 0.0;
        fVar29 = fVar9 + (float)local_188 * fVar56 + auVar36._0_4_ + (float)local_178 * fVar63;
        fVar31 = fVar43 + (float)local_188 * fVar57 + auVar36._4_4_ + (float)local_178 * fVar64;
        fVar32 = fVar44 + (float)local_188 * fVar58 + auVar36._8_4_ + (float)local_178 * fVar26;
        fVar33 = fVar52 + (float)local_188 * fVar62 + auVar36._12_4_ + (float)local_178 * fVar27;
        fVar9 = fVar9 + (float)local_178 * fVar56 + auVar13._0_4_;
        fVar43 = fVar43 + (float)local_178 * fVar57 + auVar13._4_4_;
        fVar44 = fVar44 + (float)local_178 * fVar58 + auVar13._8_4_;
        fVar52 = fVar52 + (float)local_178 * fVar62 + auVar13._12_4_;
        fVar12 = fVar12 + fVar56 * 0.0 + auVar36._0_4_ + fVar63 * 0.0;
        fVar10 = fVar10 + fVar57 * 0.0 + auVar36._4_4_ + fVar64 * 0.0;
        fVar11 = fVar11 + fVar58 * 0.0 + auVar36._8_4_ + fVar26 * 0.0;
        fVar55 = fVar55 + fVar62 * 0.0 + auVar36._12_4_ + fVar27 * 0.0;
        *(float *)(param_1 + 0x30) = fVar12 * 0.0 + fVar9 * 0.0 + fVar34 + fVar29 * 0.0;
        *(float *)(param_1 + 0x34) = fVar10 * 0.0 + fVar43 * 0.0 + fVar37 + fVar31 * 0.0;
        *(float *)(param_1 + 0x38) = fVar11 * 0.0 + fVar44 * 0.0 + fVar38 + fVar32 * 0.0;
        *(float *)(param_1 + 0x3c) = fVar55 * 0.0 + fVar52 * 0.0 + fVar39 + fVar33 * 0.0;
        *(float *)(param_1 + 0x40) = fVar12 * 0.0 + fVar9 * 0.0 + fVar34 * 0.0 + fVar29;
        *(float *)(param_1 + 0x44) = fVar10 * 0.0 + fVar43 * 0.0 + fVar37 * 0.0 + fVar31;
        *(float *)(param_1 + 0x48) = fVar11 * 0.0 + fVar44 * 0.0 + fVar38 * 0.0 + fVar32;
        *(float *)(param_1 + 0x4c) = fVar55 * 0.0 + fVar52 * 0.0 + fVar39 * 0.0 + fVar33;
        *(float *)(param_1 + 0x50) = fVar12 * 0.0 + fVar9 + fVar34 * 0.0 + fVar29 * 0.0;
        *(float *)(param_1 + 0x54) = fVar10 * 0.0 + fVar43 + fVar37 * 0.0 + fVar31 * 0.0;
        *(float *)(param_1 + 0x58) = fVar11 * 0.0 + fVar44 + fVar38 * 0.0 + fVar32 * 0.0;
        *(float *)(param_1 + 0x5c) = fVar55 * 0.0 + fVar52 + fVar39 * 0.0 + fVar33 * 0.0;
        *(float *)(param_1 + 0x60) =
             fVar12 + fVar9 * 0.0 +
                      (float)local_158._0_4_ * fVar34 + (float)local_168._0_4_ * fVar29;
        *(float *)(param_1 + 100) =
             fVar10 + fVar43 * 0.0 +
                      (float)local_158._0_4_ * fVar37 + (float)local_168._0_4_ * fVar31;
        *(float *)(param_1 + 0x68) =
             fVar11 + fVar44 * 0.0 +
                      (float)local_158._0_4_ * fVar38 + (float)local_168._0_4_ * fVar32;
        *(float *)(param_1 + 0x6c) =
             fVar55 + fVar52 * 0.0 +
                      (float)local_158._0_4_ * fVar39 + (float)local_168._0_4_ * fVar33;
        local_198._0_4_ = auVar61._0_4_;
        uVar4 = local_198._0_4_;
        local_198._4_4_ = auVar61._4_4_;
        uVar5 = local_198._4_4_;
        lVar1 = param_1 + 0x30;
        local_198 = auVar59;
        if (local_228 != 0) {
          lVar7 = 0;
          auVar54 = ZEXT1664(CONCAT412(0x3f800000,CONCAT48(0x3f800000,0x3f8000003f800000)));
          uVar40 = 0x3e99999a00000000;
          do {
            while (local_258 = auVar54._0_16_, local_248 = uVar40,
                  *(char *)(param_1 + 0x25) != '\x01') {
              local_240 = *(undefined8 *)(param_1 + 0x28);
              local_238 = 0x3f800000;
              local_264 = uVar4;
              local_260 = uVar5;
              auVar54 = ZEXT1664(local_258);
              local_25c = uVar3;
              FUN_1800df240(&DAT_180713b28,*(undefined4 *)(param_1 + 0xc81f0 + lVar7 * 4),lVar1,
                            &local_264,*(undefined4 *)((longlong)&local_148 + lVar7 * 4),9,local_258
                           );
              lVar7 = lVar7 + 1;
              if (local_228 == lVar7) goto LAB_180308c42;
            }
            local_240 = *(undefined8 *)(param_1 + 0x28);
            local_238 = 0x3f800000;
            local_264 = uVar4;
            local_260 = uVar5;
            auVar54 = ZEXT1664(local_258);
            local_25c = uVar3;
            FUN_180207bf0(&DAT_1807176e8,*(undefined4 *)(param_1 + 0xc81f0 + lVar7 * 4),lVar1,
                          &local_264,*(undefined4 *)((longlong)&local_148 + lVar7 * 4),9,local_258);
            lVar7 = lVar7 + 1;
          } while (local_228 != lVar7);
        }
LAB_180308c42:
        if (local_220 != 0) {
          lVar7 = 0;
          auVar54 = ZEXT1664(CONCAT412(0x3f800000,CONCAT48(0x3f800000,0x3f8000003f800000)));
          uVar40 = 0x3e99999a00000000;
          do {
            while (local_258 = auVar54._0_16_, local_248 = uVar40,
                  *(char *)(param_1 + 0x25) == '\x01') {
              local_240 = *(undefined8 *)(param_1 + 0x28);
              local_238 = 0x3f800000;
              local_264 = uVar4;
              local_260 = uVar5;
              auVar54 = ZEXT1664(local_258);
              local_25c = uVar3;
              FUN_180207bf0(&DAT_1807176e8,*(undefined4 *)(param_1 + 0xc8218 + lVar7 * 4),lVar1,
                            &local_264,*(undefined4 *)((longlong)&local_118 + lVar7 * 4),5,local_258
                           );
              lVar7 = lVar7 + 1;
              if (local_220 == lVar7) {
                return;
              }
            }
            local_240 = *(undefined8 *)(param_1 + 0x28);
            local_238 = 0x3f800000;
            local_264 = uVar4;
            local_260 = uVar5;
            auVar54 = ZEXT1664(local_258);
            local_25c = uVar3;
            FUN_1800df240(&DAT_180713b28,*(undefined4 *)(param_1 + 0xc8218 + lVar7 * 4),lVar1,
                          &local_264,*(undefined4 *)((longlong)&local_118 + lVar7 * 4),5,local_258);
            lVar7 = lVar7 + 1;
          } while (local_220 != lVar7);
        }
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(5);
}



// ===== FUN_180308e00 @ 180308e00 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180308e00(longlong param_1,float *param_2,float *param_3,undefined8 param_4,int param_5)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  float fVar14;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar15;
  undefined1 auVar13 [16];
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 in_ZMM3 [64];
  float fVar20;
  float fVar22;
  float fVar23;
  undefined1 auVar21 [16];
  float fVar24;
  undefined1 auVar25 [16];
  float fVar26;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined1 auVar38 [64];
  undefined1 auVar43 [16];
  float fVar45;
  float fVar46;
  undefined1 auVar44 [64];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  
  auVar44 = ZEXT1664(in_ZMM3._0_16_);
  iVar4 = _Mtx_lock(param_1 + 0xc8198);
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0xc81e4) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0xc81e4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    lVar1 = *(longlong *)(param_1 + 0xc8160);
    _Mtx_unlock(param_1 + 0xc8198);
    iVar4 = _Mtx_lock(param_1 + 0x640d8);
    if (iVar4 == 0) {
      if (*(int *)(param_1 + 0x64124) == 0x7fffffff) {
        *(undefined4 *)(param_1 + 0x64124) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      lVar2 = *(longlong *)(param_1 + 0x640a0);
      _Mtx_unlock(param_1 + 0x640d8);
      if ((*(longlong *)(param_1 + 0xc8238) == lVar1) && (*(longlong *)(param_1 + 0xc8210) == lVar2)
         ) {
        if (param_5 == 0) {
          fVar5 = (float)-*(int *)(param_1 + 0x78);
        }
        else {
          fVar5 = 0.0;
          if (param_5 == 1) {
            fVar5 = (float)-*(int *)(param_1 + 0x78) * 0.5;
          }
        }
        fVar3 = (float)-*(int *)(param_1 + 0x74) * 0.5;
        fVar26 = (*param_3 + 180.0) * 0.017453292;
        auVar38 = ZEXT464((uint)fVar26);
        fVar6 = cosf(fVar26);
        fVar7 = sinf(auVar38._0_4_);
        auVar38 = ZEXT464((uint)(param_3[2] * -0.017453292));
        fVar8 = cosf(param_3[2] * -0.017453292);
        fVar9 = sinf(auVar38._0_4_);
        fVar32 = auVar44._0_4_ * 0.0;
        fVar26 = fVar32 + 0.0;
        fVar33 = *param_2 * 0.0;
        fVar31 = fVar33 + fVar26;
        auVar37 = vinsertps_avx(auVar44._0_16_,ZEXT416((uint)fVar32),0x10);
        auVar11._0_4_ = auVar37._0_4_ + 0.0;
        auVar11._4_4_ = auVar37._4_4_ + 0.0;
        auVar11._8_4_ = auVar37._8_4_ + 0.0;
        auVar11._12_4_ = auVar37._12_4_ + 0.0;
        fVar32 = fVar33 + auVar11._0_4_;
        auVar18 = vmovshdup_avx(auVar11);
        fVar33 = auVar18._0_4_ + fVar33;
        fVar16 = fVar26 + 0.0;
        auVar37 = vinsertps_avx(ZEXT416((uint)fVar26),auVar11,0x1c);
        fVar34 = (float)*(undefined8 *)(param_2 + 1);
        fVar26 = fVar34 * 0.0;
        fVar39 = (float)((ulonglong)*(undefined8 *)(param_2 + 1) >> 0x20);
        fVar30 = fVar39 * 0.0;
        auVar43._0_4_ = fVar26 + auVar37._0_4_;
        auVar43._4_4_ = fVar30 + auVar37._4_4_;
        auVar43._8_4_ = auVar37._8_4_ + 0.0;
        auVar43._12_4_ = auVar37._12_4_ + 0.0;
        auVar47._4_4_ = fVar16;
        auVar47._0_4_ = fVar16;
        auVar47._8_4_ = fVar16;
        auVar47._12_4_ = fVar16;
        auVar51._0_4_ = fVar16 + fVar26;
        auVar51._4_4_ = fVar16 + fVar30;
        auVar51._8_4_ = fVar16 + 0.0;
        auVar51._12_4_ = fVar16 + 0.0;
        auVar27._0_4_ = fVar26 + auVar11._0_4_;
        auVar27._4_4_ = fVar30 + auVar11._4_4_;
        auVar27._8_4_ = auVar11._8_4_ + 0.0;
        auVar27._12_4_ = auVar11._12_4_ + 0.0;
        auVar37 = vmovlhps_avx(ZEXT416((uint)fVar33),auVar27);
        auVar37 = vshufps_avx(auVar37,auVar27,0xd8);
        auVar37 = vinsertps_avx(auVar37,auVar11,0x70);
        auVar49._0_4_ = auVar37._0_4_ * 0.0;
        auVar49._4_4_ = auVar37._4_4_ * 0.0;
        auVar49._8_4_ = auVar37._8_4_ * 0.0;
        auVar49._12_4_ = auVar37._12_4_ * 0.0;
        fVar26 = *param_2 + 0.0;
        fVar30 = fVar26 * 0.0;
        auVar37 = vshufps_avx(auVar49,auVar49,0xe9);
        auVar50._0_4_ = auVar51._0_4_ * fVar8 + auVar37._0_4_;
        auVar50._4_4_ = auVar51._4_4_ * fVar8 + auVar37._4_4_;
        auVar50._8_4_ = auVar51._8_4_ * fVar8 + auVar37._8_4_;
        auVar50._12_4_ = auVar51._12_4_ * fVar8 + auVar37._12_4_;
        auVar28._0_4_ = auVar43._0_4_ * fVar9;
        auVar28._4_4_ = auVar43._4_4_ * fVar9;
        auVar28._8_4_ = auVar43._8_4_ * fVar9;
        auVar28._12_4_ = auVar43._12_4_ * fVar9;
        auVar11 = vsubps_avx(auVar50,auVar28);
        auVar12._0_4_ = fVar34 + 0.0;
        auVar12._4_4_ = fVar39 + 0.0;
        auVar12._8_8_ = 0;
        fVar34 = auVar12._0_4_ * 0.0;
        fVar39 = auVar12._4_4_ * 0.0;
        auVar48._0_4_ = fVar34 + auVar43._0_4_ * 0.0 + auVar51._0_4_ * 0.0 + auVar27._0_4_;
        auVar48._4_4_ = fVar39 + auVar43._4_4_ * 0.0 + auVar51._4_4_ * 0.0 + auVar27._4_4_;
        auVar48._8_4_ = auVar43._8_4_ * 0.0 + auVar51._8_4_ * 0.0 + auVar27._8_4_ + 0.0;
        auVar48._12_4_ = auVar43._12_4_ * 0.0 + auVar51._12_4_ * 0.0 + auVar27._12_4_ + 0.0;
        auVar21._0_4_ = fVar34 + auVar11._0_4_;
        auVar21._4_4_ = fVar39 + auVar11._4_4_;
        auVar21._8_4_ = auVar11._8_4_ + 0.0;
        auVar21._12_4_ = auVar11._12_4_ + 0.0;
        auVar36._0_4_ = fVar34 + auVar43._0_4_ * fVar8 + auVar37._0_4_ + auVar51._0_4_ * fVar9;
        auVar36._4_4_ = fVar39 + auVar43._4_4_ * fVar8 + auVar37._4_4_ + auVar51._4_4_ * fVar9;
        auVar36._8_4_ = auVar43._8_4_ * fVar8 + auVar37._8_4_ + auVar51._8_4_ * fVar9 + 0.0;
        auVar36._12_4_ = auVar43._12_4_ * fVar8 + auVar37._12_4_ + auVar51._12_4_ * fVar9 + 0.0;
        auVar17 = vshufps_avx(auVar49,auVar49,0xff);
        auVar37 = vmovlhps_avx(ZEXT416((uint)fVar32),auVar51);
        auVar37 = vshufps_avx(auVar37,auVar51,0xd8);
        auVar37 = vblendps_avx(auVar37,auVar47,8);
        auVar11 = vblendps_avx(auVar47,ZEXT416((uint)fVar31),3);
        auVar11 = vshufps_avx(auVar11,auVar43,0x4c);
        auVar10 = vshufps_avx(auVar11,auVar11,0x78);
        auVar11 = vblendps_avx(ZEXT416((uint)fVar26),_DAT_1804e4540,0xc);
        auVar11 = vshufps_avx(auVar11,auVar12,0x4c);
        auVar11 = vshufps_avx(auVar11,auVar11,0x78);
        fVar34 = auVar10._0_4_ * 0.0 + auVar49._0_4_ + auVar37._0_4_ * 0.0 + auVar11._0_4_;
        fVar39 = auVar10._4_4_ * 0.0 + auVar49._4_4_ + auVar37._4_4_ * 0.0 + auVar11._4_4_;
        fVar14 = auVar10._8_4_ * 0.0 + auVar49._8_4_ + auVar37._8_4_ * 0.0 + auVar11._8_4_;
        fVar15 = auVar10._12_4_ * 0.0 + auVar49._12_4_ + auVar37._12_4_ * 0.0 + auVar11._12_4_;
        auVar37 = vmovlhps_avx(ZEXT416((uint)(fVar30 + fVar31 * 0.0 + fVar33 + fVar32 * 0.0)),
                               auVar48);
        auVar37 = vshufps_avx(auVar37,auVar48,0xd8);
        auVar37 = vinsertps_avx(auVar37,ZEXT416((uint)(auVar18._0_4_ + fVar16 * 0.0 + fVar16 * 0.0 +
                                                      0.0)),0x30);
        auVar11 = vmovlhps_avx(ZEXT416((uint)(((auVar49._0_4_ + fVar8 * fVar32) - fVar31 * fVar9) +
                                             fVar30)),auVar21);
        auVar11 = vshufps_avx(auVar11,auVar21,0xd8);
        auVar11 = vinsertps_avx(auVar11,ZEXT416((uint)(((fVar8 * fVar16 + auVar17._0_4_) -
                                                       fVar16 * fVar9) + 0.0)),0x30);
        auVar18 = vmovlhps_avx(ZEXT416((uint)(fVar8 * fVar31 + auVar49._0_4_ + fVar9 * fVar32 +
                                             fVar30)),auVar36);
        auVar18 = vshufps_avx(auVar18,auVar36,0xd8);
        auVar18 = vinsertps_avx(auVar18,ZEXT416((uint)(fVar8 * fVar16 +
                                                       fVar16 * fVar9 + auVar17._0_4_ + 0.0)),0x30);
        fVar16 = auVar37._0_4_;
        fVar30 = auVar37._4_4_;
        fVar8 = auVar37._8_4_;
        fVar9 = auVar37._12_4_;
        auVar29._0_4_ = auVar11._0_4_ * 0.0;
        auVar29._4_4_ = auVar11._4_4_ * 0.0;
        auVar29._8_4_ = auVar11._8_4_ * 0.0;
        auVar29._12_4_ = auVar11._12_4_ * 0.0;
        fVar26 = auVar18._0_4_;
        fVar31 = auVar18._4_4_;
        fVar32 = auVar18._8_4_;
        fVar33 = auVar18._12_4_;
        auVar37._0_4_ = fVar16 * fVar7;
        auVar37._4_4_ = fVar30 * fVar7;
        auVar37._8_4_ = fVar8 * fVar7;
        auVar37._12_4_ = fVar9 * fVar7;
        auVar37 = vsubps_avx(auVar29,auVar37);
        fVar35 = fVar34 * 0.0;
        fVar40 = fVar39 * 0.0;
        fVar41 = fVar14 * 0.0;
        fVar42 = fVar15 * 0.0;
        auVar10._0_4_ = fVar35 + fVar26 * 0.0 + fVar16 * 0.0 + auVar11._0_4_;
        auVar10._4_4_ = fVar40 + fVar31 * 0.0 + fVar30 * 0.0 + auVar11._4_4_;
        auVar10._8_4_ = fVar41 + fVar32 * 0.0 + fVar8 * 0.0 + auVar11._8_4_;
        auVar10._12_4_ = fVar42 + fVar33 * 0.0 + fVar9 * 0.0 + auVar11._12_4_;
        fVar20 = fVar35 + fVar7 * fVar26 + auVar29._0_4_ + fVar16 * fVar6;
        fVar22 = fVar40 + fVar7 * fVar31 + auVar29._4_4_ + fVar30 * fVar6;
        fVar23 = fVar41 + fVar7 * fVar32 + auVar29._8_4_ + fVar8 * fVar6;
        fVar24 = fVar42 + fVar7 * fVar33 + auVar29._12_4_ + fVar9 * fVar6;
        auVar25._0_4_ = fVar35 + fVar6 * fVar26 + auVar37._0_4_;
        auVar25._4_4_ = fVar40 + fVar6 * fVar31 + auVar37._4_4_;
        auVar25._8_4_ = fVar41 + fVar6 * fVar32 + auVar37._8_4_;
        auVar25._12_4_ = fVar42 + fVar6 * fVar33 + auVar37._12_4_;
        fVar34 = fVar34 + fVar26 * 0.0 + auVar29._0_4_ + fVar16 * 0.0;
        fVar39 = fVar39 + fVar31 * 0.0 + auVar29._4_4_ + fVar30 * 0.0;
        fVar14 = fVar14 + fVar32 * 0.0 + auVar29._8_4_ + fVar8 * 0.0;
        fVar15 = fVar15 + fVar33 * 0.0 + auVar29._12_4_ + fVar9 * 0.0;
        auVar13._0_4_ = fVar20 * 0.0;
        auVar13._4_4_ = fVar22 * 0.0;
        auVar13._8_4_ = fVar23 * 0.0;
        auVar13._12_4_ = fVar24 * 0.0;
        auVar37 = vshufps_avx(auVar10,auVar10,0xe9);
        auVar11 = vshufps_avx(auVar13,auVar13,0xe9);
        auVar17._0_4_ = auVar37._0_4_ * 0.0 + auVar11._0_4_;
        auVar17._4_4_ = auVar37._4_4_ * 0.0 + auVar11._4_4_;
        auVar17._8_4_ = auVar37._8_4_ * 0.0 + auVar11._8_4_;
        auVar17._12_4_ = auVar37._12_4_ * 0.0 + auVar11._12_4_;
        auVar11 = vshufps_avx(auVar10,auVar10,0xff);
        auVar18 = vshufps_avx(auVar13,auVar13,0xff);
        auVar37 = vblendps_avx(auVar25,ZEXT416((uint)(auVar10._0_4_ * 0.0 + auVar13._0_4_)),3);
        auVar17 = vshufps_avx(auVar37,auVar17,0x4c);
        fVar41 = auVar25._0_4_ * 0.0;
        fVar42 = auVar25._4_4_ * 0.0;
        fVar45 = auVar25._8_4_ * 0.0;
        fVar46 = auVar25._12_4_ * 0.0;
        auVar37 = vinsertps_avx(auVar25,ZEXT416((uint)(auVar11._0_4_ * 0.0 + auVar18._0_4_)),0x30);
        fVar26 = fVar34 * 0.0;
        fVar31 = fVar39 * 0.0;
        fVar32 = fVar14 * 0.0;
        fVar33 = fVar15 * 0.0;
        fVar16 = fVar26 + fVar41 + auVar10._0_4_ + auVar13._0_4_;
        fVar30 = fVar31 + fVar42 + auVar10._4_4_ + auVar13._4_4_;
        fVar6 = fVar32 + fVar45 + auVar10._8_4_ + auVar13._8_4_;
        fVar7 = fVar33 + fVar46 + auVar10._12_4_ + auVar13._12_4_;
        auVar11 = vshufps_avx(auVar17,auVar17,0x78);
        fVar8 = fVar26 + fVar41 + auVar10._0_4_ * 0.0 + fVar20;
        fVar9 = fVar31 + fVar42 + auVar10._4_4_ * 0.0 + fVar22;
        fVar35 = fVar32 + fVar45 + auVar10._8_4_ * 0.0 + fVar23;
        fVar40 = fVar33 + fVar46 + auVar10._12_4_ * 0.0 + fVar24;
        fVar26 = fVar26 + auVar11._0_4_ + auVar37._0_4_;
        fVar31 = fVar31 + auVar11._4_4_ + auVar37._4_4_;
        fVar32 = fVar32 + auVar11._8_4_ + auVar37._8_4_;
        fVar33 = fVar33 + auVar11._12_4_ + auVar37._12_4_;
        fVar34 = fVar34 + fVar41 + fVar3 * auVar10._0_4_ + fVar5 * fVar20;
        fVar39 = fVar39 + fVar42 + fVar3 * auVar10._4_4_ + fVar5 * fVar22;
        fVar14 = fVar14 + fVar45 + fVar3 * auVar10._8_4_ + fVar5 * fVar23;
        fVar15 = fVar15 + fVar46 + fVar3 * auVar10._12_4_ + fVar5 * fVar24;
        *(float *)(param_1 + 0x40) = fVar8;
        *(float *)(param_1 + 0x44) = fVar9;
        *(float *)(param_1 + 0x48) = fVar35;
        *(float *)(param_1 + 0x4c) = fVar40;
        *(float *)(param_1 + 0x30) = fVar16;
        *(float *)(param_1 + 0x34) = fVar30;
        *(float *)(param_1 + 0x38) = fVar6;
        *(float *)(param_1 + 0x3c) = fVar7;
        *(float *)(param_1 + 0x60) = fVar34;
        *(float *)(param_1 + 100) = fVar39;
        *(float *)(param_1 + 0x68) = fVar14;
        *(float *)(param_1 + 0x6c) = fVar15;
        *(float *)(param_1 + 0x50) = fVar26;
        *(float *)(param_1 + 0x54) = fVar31;
        *(float *)(param_1 + 0x58) = fVar32;
        *(float *)(param_1 + 0x5c) = fVar33;
        if (*(char *)(param_1 + 0x24) == '\x01') {
          *(float *)(param_1 + 0x30) = fVar34 * 0.0 + fVar26 * 0.0 + fVar16 + fVar8 * 0.0;
          *(float *)(param_1 + 0x34) = fVar39 * 0.0 + fVar31 * 0.0 + fVar30 + fVar9 * 0.0;
          *(float *)(param_1 + 0x38) = fVar14 * 0.0 + fVar32 * 0.0 + fVar6 + fVar35 * 0.0;
          *(float *)(param_1 + 0x3c) = fVar15 * 0.0 + fVar33 * 0.0 + fVar7 + fVar40 * 0.0;
          *(float *)(param_1 + 0x40) = fVar34 * 0.0 + fVar26 * 0.0 + fVar16 * 0.0 + fVar8;
          *(float *)(param_1 + 0x44) = fVar39 * 0.0 + fVar31 * 0.0 + fVar30 * 0.0 + fVar9;
          *(float *)(param_1 + 0x48) = fVar14 * 0.0 + fVar32 * 0.0 + fVar6 * 0.0 + fVar35;
          *(float *)(param_1 + 0x4c) = fVar15 * 0.0 + fVar33 * 0.0 + fVar7 * 0.0 + fVar40;
          auVar18._0_4_ = fVar16 * 0.0 + fVar8 * 0.0;
          auVar18._4_4_ = fVar30 * 0.0 + fVar9 * 0.0;
          auVar18._8_4_ = fVar6 * 0.0 + fVar35 * 0.0;
          auVar18._12_4_ = fVar7 * 0.0 + fVar40 * 0.0;
          auVar19._0_4_ = fVar26 + fVar26;
          auVar19._4_4_ = fVar31 + fVar31;
          auVar19._8_4_ = fVar32 + fVar32;
          auVar19._12_4_ = fVar33 + fVar33;
          auVar37 = vsubps_avx(auVar18,auVar19);
          *(float *)(param_1 + 0x50) = fVar34 * 0.0 + fVar26 + auVar18._0_4_;
          *(float *)(param_1 + 0x54) = fVar39 * 0.0 + fVar31 + auVar18._4_4_;
          *(float *)(param_1 + 0x58) = fVar14 * 0.0 + fVar32 + auVar18._8_4_;
          *(float *)(param_1 + 0x5c) = fVar15 * 0.0 + fVar33 + auVar18._12_4_;
          *(float *)(param_1 + 0x60) = fVar34 + auVar37._0_4_;
          *(float *)(param_1 + 100) = fVar39 + auVar37._4_4_;
          *(float *)(param_1 + 0x68) = fVar14 + auVar37._8_4_;
          *(float *)(param_1 + 0x6c) = fVar15 + auVar37._12_4_;
        }
        FUN_180309460(param_1,param_1 + 0x30);
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(5);
}



// ===== FUN_18030a150 @ 18030a150 =====

void FUN_18030a150(longlong param_1)

{
  ulonglong *puVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint *puVar8;
  ulonglong uVar9;
  ulonglong local_48;
  
  lVar3 = *(longlong *)(param_1 + 0xc8238);
  if (lVar3 != 0) {
    puVar8 = (uint *)(param_1 + 0xc8218);
    do {
      uVar2 = *puVar8;
      uVar6 = (ulonglong)uVar2;
      if (*(char *)(param_1 + 0x25) == '\x01') {
        if ((uVar2 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar6 * 4) != -1)) {
          uVar7 = 1L << ((byte)uVar2 & 0x3f);
          uVar9 = (ulonglong)(uVar2 >> 6);
          local_48 = *(ulonglong *)(DAT_18071c628 + uVar9 * 8);
          uVar4 = local_48 >> (uVar6 & 0x3f) & 1;
          while (uVar4 != 0) {
            if (local_48 == *(ulonglong *)(DAT_18071c628 + uVar9 * 8)) {
              puVar1 = (ulonglong *)(DAT_18071c628 + uVar9 * 8);
              do {
                __std_atomic_wait_direct(puVar1,&local_48,8,0xffffffff);
              } while (local_48 == *puVar1);
            }
            local_48 = *(ulonglong *)(DAT_18071c628 + uVar9 * 8);
            uVar4 = local_48 & uVar7;
          }
          *(undefined4 *)(DAT_18071c2c8 + uVar6 * 4) = 0xffffffff;
          lVar5 = DAT_18071c628;
LAB_18030a1a1:
          LOCK();
          puVar1 = (ulonglong *)(lVar5 + uVar9 * 8);
          *puVar1 = *puVar1 | uVar7;
          UNLOCK();
        }
      }
      else if ((uVar2 < DAT_180713b28) && (*(int *)(DAT_1807171d0 + uVar6 * 4) != -1)) {
        uVar7 = 1L << ((byte)uVar2 & 0x3f);
        uVar9 = (ulonglong)(uVar2 >> 6);
        local_48 = *(ulonglong *)(DAT_180717530 + uVar9 * 8);
        uVar4 = local_48 >> (uVar6 & 0x3f) & 1;
        while (uVar4 != 0) {
          if (local_48 == *(ulonglong *)(DAT_180717530 + uVar9 * 8)) {
            puVar1 = (ulonglong *)(DAT_180717530 + uVar9 * 8);
            do {
              __std_atomic_wait_direct(puVar1,&local_48,8,0xffffffff);
            } while (local_48 == *puVar1);
          }
          local_48 = *(ulonglong *)(DAT_180717530 + uVar9 * 8);
          uVar4 = local_48 & uVar7;
        }
        *(undefined4 *)(DAT_1807171d0 + uVar6 * 4) = 0xffffffff;
        lVar5 = DAT_180717530;
        goto LAB_18030a1a1;
      }
      puVar8 = puVar8 + 1;
    } while (puVar8 != (uint *)(param_1 + lVar3 * 4 + 0xc8218));
  }
  lVar3 = *(longlong *)(param_1 + 0xc8210);
  if (lVar3 != 0) {
    puVar8 = (uint *)(param_1 + 0xc81f0);
    do {
      uVar2 = *puVar8;
      uVar6 = (ulonglong)uVar2;
      if (*(char *)(param_1 + 0x25) == '\x01') {
        if ((uVar2 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar6 * 4) != -1)) {
          uVar7 = 1L << ((byte)uVar2 & 0x3f);
          uVar9 = (ulonglong)(uVar2 >> 6);
          local_48 = *(ulonglong *)(DAT_18071c628 + uVar9 * 8);
          uVar4 = local_48 >> (uVar6 & 0x3f) & 1;
          while (uVar4 != 0) {
            if (local_48 == *(ulonglong *)(DAT_18071c628 + uVar9 * 8)) {
              puVar1 = (ulonglong *)(DAT_18071c628 + uVar9 * 8);
              do {
                __std_atomic_wait_direct(puVar1,&local_48,8,0xffffffff);
              } while (local_48 == *puVar1);
            }
            local_48 = *(ulonglong *)(DAT_18071c628 + uVar9 * 8);
            uVar4 = local_48 & uVar7;
          }
          *(undefined4 *)(DAT_18071c2c8 + uVar6 * 4) = 0xffffffff;
          lVar5 = DAT_18071c628;
LAB_18030a351:
          LOCK();
          puVar1 = (ulonglong *)(lVar5 + uVar9 * 8);
          *puVar1 = *puVar1 | uVar7;
          UNLOCK();
        }
      }
      else if ((uVar2 < DAT_180713b28) && (*(int *)(DAT_1807171d0 + uVar6 * 4) != -1)) {
        uVar7 = 1L << ((byte)uVar2 & 0x3f);
        uVar9 = (ulonglong)(uVar2 >> 6);
        local_48 = *(ulonglong *)(DAT_180717530 + uVar9 * 8);
        uVar4 = local_48 >> (uVar6 & 0x3f) & 1;
        while (uVar4 != 0) {
          if (local_48 == *(ulonglong *)(DAT_180717530 + uVar9 * 8)) {
            puVar1 = (ulonglong *)(DAT_180717530 + uVar9 * 8);
            do {
              __std_atomic_wait_direct(puVar1,&local_48,8,0xffffffff);
            } while (local_48 == *puVar1);
          }
          local_48 = *(ulonglong *)(DAT_180717530 + uVar9 * 8);
          uVar4 = local_48 & uVar7;
        }
        *(undefined4 *)(DAT_1807171d0 + uVar6 * 4) = 0xffffffff;
        lVar5 = DAT_180717530;
        goto LAB_18030a351;
      }
      puVar8 = puVar8 + 1;
    } while (puVar8 != (uint *)(param_1 + lVar3 * 4 + 0xc81f0));
  }
  return;
}



// ===== FUN_18024ac30 @ 18024ac30 =====

void * FUN_18024ac30(void *param_1,int param_2)

{
  FUN_180228e60();
  if (param_2 != 0) {
    free(param_1);
  }
  return param_1;
}



// ===== FUN_18023a380 @ 18023a380 =====

/* WARNING: Type propagation algorithm not settling */

void FUN_18023a380(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (*(void **)(param_1 + 0x3ba8) != (void *)0x0) {
    free(*(void **)(param_1 + 0x3ba8));
  }
  if (*(void **)(param_1 + 0x3b90) != (void *)0x0) {
    free(*(void **)(param_1 + 0x3b90));
  }
  if (*(void **)(param_1 + 0x3b28) != (void *)0x0) {
    free(*(void **)(param_1 + 0x3b28));
  }
  if (*(void **)(param_1 + 0x3b10) != (void *)0x0) {
    free(*(void **)(param_1 + 0x3b10));
  }
  if (*(void **)(param_1 + 0x3af8) != (void *)0x0) {
    free(*(void **)(param_1 + 0x3af8));
  }
  if (*(void **)(param_1 + 0x3ae0) != (void *)0x0) {
    free(*(void **)(param_1 + 0x3ae0));
  }
  if (*(void **)(param_1 + 0x3ac8) != (void *)0x0) {
    free(*(void **)(param_1 + 0x3ac8));
  }
  if (*(void **)(param_1 + 0x3ab0) != (void *)0x0) {
    free(*(void **)(param_1 + 0x3ab0));
  }
  if (*(void **)(param_1 + 15000) != (void *)0x0) {
    free(*(void **)(param_1 + 15000));
  }
  if (*(void **)(param_1 + 0x3a80) != (void *)0x0) {
    free(*(void **)(param_1 + 0x3a80));
  }
  if (*(void **)(param_1 + 0x3a68) != (void *)0x0) {
    free(*(void **)(param_1 + 0x3a68));
  }
  if (*(void **)(param_1 + 0x3a50) != (void *)0x0) {
    free(*(void **)(param_1 + 0x3a50));
  }
  if (*(void **)(param_1 + 0x3a38) != (void *)0x0) {
    free(*(void **)(param_1 + 0x3a38));
  }
  if (*(void **)(param_1 + 0x3a20) != (void *)0x0) {
    free(*(void **)(param_1 + 0x3a20));
  }
  if (*(void **)(param_1 + 0x3a08) != (void *)0x0) {
    free(*(void **)(param_1 + 0x3a08));
  }
  if (*(void **)(param_1 + 0x39f0) != (void *)0x0) {
    free(*(void **)(param_1 + 0x39f0));
  }
  if (*(void **)(param_1 + 0x39d8) != (void *)0x0) {
    free(*(void **)(param_1 + 0x39d8));
  }
  if (*(char *)(param_1 + 0x39d0) == '\x01') {
    FUN_18024dcd0(param_1 + 0x3980);
    *(undefined1 *)(param_1 + 0x39d0) = 0;
    cVar1 = *(char *)(param_1 + 0x3978);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x3978);
  }
  if (cVar1 == '\x01') {
    FUN_18024dcd0(param_1 + 0x3928);
    *(undefined1 *)(param_1 + 0x3978) = 0;
    cVar1 = *(char *)(param_1 + 0x3920);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x3920);
  }
  if (cVar1 == '\x01') {
    FUN_18024dcd0(param_1 + 0x38d0);
    *(undefined1 *)(param_1 + 0x3920) = 0;
    cVar1 = *(char *)(param_1 + 0x38c8);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x38c8);
  }
  if (cVar1 == '\x01') {
    if (*(longlong *)(param_1 + 0x38b8) != 0) {
      vkUnmapMemory(*(undefined8 *)(param_1 + 0x38c0),*(undefined8 *)(param_1 + 0x38b0));
    }
    if (*(longlong *)(param_1 + 0x38a8) != 0) {
      vkDestroyBuffer(*(undefined8 *)(param_1 + 0x38c0),*(longlong *)(param_1 + 0x38a8),0);
    }
    if (*(longlong *)(param_1 + 0x38b0) != 0) {
      vkFreeMemory(*(undefined8 *)(param_1 + 0x38c0),*(longlong *)(param_1 + 0x38b0),0);
    }
    *(undefined1 *)(param_1 + 0x38c8) = 0;
    cVar1 = *(char *)(param_1 + 0x3890);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x3890);
  }
  if (cVar1 == '\x01') {
    FUN_18024d280(param_1 + 0x3840);
    *(undefined1 *)(param_1 + 0x3890) = 0;
    cVar1 = *(char *)(param_1 + 0x3838);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x3838);
  }
  if (cVar1 == '\x01') {
    FUN_18024d280(param_1 + 0x37e8);
    *(undefined1 *)(param_1 + 0x3838) = 0;
    cVar1 = *(char *)(param_1 + 0x37e0);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x37e0);
  }
  if (cVar1 == '\x01') {
    FUN_18024d280(param_1 + 0x3790);
    *(undefined1 *)(param_1 + 0x37e0) = 0;
    cVar1 = *(char *)(param_1 + 0x3788);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x3788);
  }
  if (cVar1 == '\x01') {
    FUN_18024d280(param_1 + 0x3738);
    *(undefined1 *)(param_1 + 0x3788) = 0;
    cVar1 = *(char *)(param_1 + 0x3730);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x3730);
  }
  if (cVar1 == '\x01') {
    FUN_18024d280(param_1 + 0x36e0);
    *(undefined1 *)(param_1 + 0x3730) = 0;
    cVar1 = *(char *)(param_1 + 0x36d8);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x36d8);
  }
  if (cVar1 == '\x01') {
    FUN_18024d280(param_1 + 0x3688);
    *(undefined1 *)(param_1 + 0x36d8) = 0;
  }
  FUN_18024ddb0(param_1 + 0x23f0);
  FUN_18024ddb0(param_1 + 0x1158);
  lVar3 = 0;
  do {
    if (*(char *)(param_1 + 0x1150 + lVar3) == '\x01') {
      if (*(longlong *)(param_1 + 0x1140 + lVar3) != 0) {
        vkUnmapMemory(*(undefined8 *)(param_1 + 0x1148 + lVar3),
                      *(undefined8 *)(param_1 + 0x1138 + lVar3));
      }
      lVar2 = *(longlong *)(param_1 + 0x1130 + lVar3);
      if (lVar2 != 0) {
        vkDestroyBuffer(*(undefined8 *)(param_1 + 0x1148 + lVar3),lVar2,0);
      }
      if (*(longlong *)(param_1 + 0x1138 + lVar3) != 0) {
        vkFreeMemory(*(undefined8 *)(param_1 + 0x1148 + lVar3));
      }
      *(undefined1 *)(param_1 + 0x1150 + lVar3) = 0;
    }
    lVar3 = lVar3 + -0x38;
  } while (lVar3 != -0x3b8);
  lVar3 = 0;
  do {
    if (*(char *)(param_1 + 0xd98 + lVar3) == '\x01') {
      if (*(longlong *)(param_1 + 0xd88 + lVar3) != 0) {
        vkUnmapMemory(*(undefined8 *)(param_1 + 0xd90 + lVar3),
                      *(undefined8 *)(param_1 + 0xd80 + lVar3));
      }
      lVar2 = *(longlong *)(param_1 + 0xd78 + lVar3);
      if (lVar2 != 0) {
        vkDestroyBuffer(*(undefined8 *)(param_1 + 0xd90 + lVar3),lVar2,0);
      }
      if (*(longlong *)(param_1 + 0xd80 + lVar3) != 0) {
        vkFreeMemory(*(undefined8 *)(param_1 + 0xd90 + lVar3));
      }
      *(undefined1 *)(param_1 + 0xd98 + lVar3) = 0;
    }
    lVar3 = lVar3 + -0x38;
  } while (lVar3 != -0x3b8);
  FUN_18024e150(param_1 + 0x300);
  if (*(char *)(param_1 + 0x2f8) == '\x01') {
    (*(code *)**(undefined8 **)(param_1 + 0x298))(param_1 + 0x298,0);
    *(undefined1 *)(param_1 + 0x2f8) = 0;
    cVar1 = *(char *)(param_1 + 0x290);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x290);
  }
  if (cVar1 == '\x01') {
    (*(code *)**(undefined8 **)(param_1 + 0x230))(param_1 + 0x230,0);
    *(undefined1 *)(param_1 + 0x290) = 0;
    cVar1 = *(char *)(param_1 + 0x228);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x228);
  }
  if (cVar1 == '\x01') {
    (*(code *)**(undefined8 **)(param_1 + 0x1c8))(param_1 + 0x1c8,0);
    *(undefined1 *)(param_1 + 0x228) = 0;
    cVar1 = *(char *)(param_1 + 0x1c0);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x1c0);
  }
  if (cVar1 == '\x01') {
    (*(code *)**(undefined8 **)(param_1 + 0x160))(param_1 + 0x160,0);
    *(undefined1 *)(param_1 + 0x1c0) = 0;
    cVar1 = *(char *)(param_1 + 0x158);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x158);
  }
  if (cVar1 == '\x01') {
    (*(code *)**(undefined8 **)(param_1 + 0xf8))(param_1 + 0xf8,0);
    *(undefined1 *)(param_1 + 0x158) = 0;
    cVar1 = *(char *)(param_1 + 0xf0);
  }
  else {
    cVar1 = *(char *)(param_1 + 0xf0);
  }
  if (cVar1 == '\x01') {
    (*(code *)**(undefined8 **)(param_1 + 0x90))(param_1 + 0x90,0);
    *(undefined1 *)(param_1 + 0xf0) = 0;
    cVar1 = *(char *)(param_1 + 0x88);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x88);
  }
  if (cVar1 == '\x01') {
    (*(code *)**(undefined8 **)(param_1 + 0x50))(param_1 + 0x50,0);
    *(undefined1 *)(param_1 + 0x88) = 0;
    cVar1 = *(char *)(param_1 + 0x48);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x48);
  }
  if (cVar1 == '\x01') {
    (*(code *)**(undefined8 **)(param_1 + 0x10))(param_1 + 0x10,0);
    *(undefined1 *)(param_1 + 0x48) = 0;
  }
  return;
}



// ===== vkDestroyCommandPool @ 1804d9270 =====

void vkDestroyCommandPool(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9270. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkDestroyCommandPool();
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



// ===== vkDestroyPipeline @ 1804d92f0 =====

void vkDestroyPipeline(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d92f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkDestroyPipeline();
  return;
}



// ===== vkDestroyShaderModule @ 1804d9330 =====

void vkDestroyShaderModule(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkDestroyShaderModule();
  return;
}



// ===== vkDestroyImageView @ 1804d92d0 =====

void vkDestroyImageView(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d92d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkDestroyImageView();
  return;
}



// ===== FUN_180239d30 @ 180239d30 =====

/* WARNING: Type propagation algorithm not settling */

void FUN_180239d30(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (*(void **)(param_1 + 0x50e0) != (void *)0x0) {
    free(*(void **)(param_1 + 0x50e0));
  }
  if (*(void **)(param_1 + 0x50c8) != (void *)0x0) {
    free(*(void **)(param_1 + 0x50c8));
  }
  if (*(void **)(param_1 + 0x5060) != (void *)0x0) {
    free(*(void **)(param_1 + 0x5060));
  }
  if (*(void **)(param_1 + 0x5048) != (void *)0x0) {
    free(*(void **)(param_1 + 0x5048));
  }
  if (*(void **)(param_1 + 0x5030) != (void *)0x0) {
    free(*(void **)(param_1 + 0x5030));
  }
  if (*(void **)(param_1 + 0x5018) != (void *)0x0) {
    free(*(void **)(param_1 + 0x5018));
  }
  if (*(void **)(param_1 + 0x5000) != (void *)0x0) {
    free(*(void **)(param_1 + 0x5000));
  }
  if (*(void **)(param_1 + 0x4fe8) != (void *)0x0) {
    free(*(void **)(param_1 + 0x4fe8));
  }
  if (*(void **)(param_1 + 0x4fd0) != (void *)0x0) {
    free(*(void **)(param_1 + 0x4fd0));
  }
  if (*(void **)(param_1 + 0x4fb8) != (void *)0x0) {
    free(*(void **)(param_1 + 0x4fb8));
  }
  if (*(void **)(param_1 + 0x4fa0) != (void *)0x0) {
    free(*(void **)(param_1 + 0x4fa0));
  }
  if (*(void **)(param_1 + 0x4f88) != (void *)0x0) {
    free(*(void **)(param_1 + 0x4f88));
  }
  if (*(void **)(param_1 + 0x4f70) != (void *)0x0) {
    free(*(void **)(param_1 + 0x4f70));
  }
  if (*(void **)(param_1 + 0x4f58) != (void *)0x0) {
    free(*(void **)(param_1 + 0x4f58));
  }
  if (*(void **)(param_1 + 0x4f40) != (void *)0x0) {
    free(*(void **)(param_1 + 0x4f40));
  }
  if (*(void **)(param_1 + 0x4f28) != (void *)0x0) {
    free(*(void **)(param_1 + 0x4f28));
  }
  if (*(void **)(param_1 + 0x4f10) != (void *)0x0) {
    free(*(void **)(param_1 + 0x4f10));
  }
  if (*(char *)(param_1 + 0x4f08) == '\x01') {
    FUN_18024dcd0(param_1 + 0x4eb8);
    *(undefined1 *)(param_1 + 0x4f08) = 0;
    cVar1 = *(char *)(param_1 + 0x4eb0);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x4eb0);
  }
  if (cVar1 == '\x01') {
    FUN_18024dcd0(param_1 + 0x4e60);
    *(undefined1 *)(param_1 + 0x4eb0) = 0;
    cVar1 = *(char *)(param_1 + 0x4e58);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x4e58);
  }
  if (cVar1 == '\x01') {
    FUN_18024dcd0(param_1 + 0x4e08);
    *(undefined1 *)(param_1 + 0x4e58) = 0;
    cVar1 = *(char *)(param_1 + 0x4e00);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x4e00);
  }
  if (cVar1 == '\x01') {
    if (*(longlong *)(param_1 + 0x4df0) != 0) {
      vkUnmapMemory(*(undefined8 *)(param_1 + 0x4df8),*(undefined8 *)(param_1 + 0x4de8));
    }
    if (*(longlong *)(param_1 + 0x4de0) != 0) {
      vkDestroyBuffer(*(undefined8 *)(param_1 + 0x4df8),*(longlong *)(param_1 + 0x4de0),0);
    }
    if (*(longlong *)(param_1 + 0x4de8) != 0) {
      vkFreeMemory(*(undefined8 *)(param_1 + 0x4df8),*(longlong *)(param_1 + 0x4de8),0);
    }
    *(undefined1 *)(param_1 + 0x4e00) = 0;
    cVar1 = *(char *)(param_1 + 0x4dc8);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x4dc8);
  }
  if (cVar1 == '\x01') {
    FUN_18024d280(param_1 + 0x4d78);
    *(undefined1 *)(param_1 + 0x4dc8) = 0;
    cVar1 = *(char *)(param_1 + 0x4d70);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x4d70);
  }
  if (cVar1 == '\x01') {
    FUN_18024d280(param_1 + 0x4d20);
    *(undefined1 *)(param_1 + 0x4d70) = 0;
    cVar1 = *(char *)(param_1 + 0x4d18);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x4d18);
  }
  if (cVar1 == '\x01') {
    FUN_18024d280(param_1 + 0x4cc8);
    *(undefined1 *)(param_1 + 0x4d18) = 0;
    cVar1 = *(char *)(param_1 + 0x4cc0);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x4cc0);
  }
  if (cVar1 == '\x01') {
    FUN_18024d280(param_1 + 0x4c70);
    *(undefined1 *)(param_1 + 0x4cc0) = 0;
    cVar1 = *(char *)(param_1 + 0x4c68);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x4c68);
  }
  if (cVar1 == '\x01') {
    FUN_18024d280(param_1 + 0x4c18);
    *(undefined1 *)(param_1 + 0x4c68) = 0;
    cVar1 = *(char *)(param_1 + 0x4c10);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x4c10);
  }
  if (cVar1 == '\x01') {
    FUN_18024d280(param_1 + 0x4bc0);
    *(undefined1 *)(param_1 + 0x4c10) = 0;
  }
  FUN_18024d470(param_1 + 0x3180);
  FUN_18024d470(param_1 + 0x1740);
  lVar3 = 0;
  do {
    if (*(char *)(param_1 + 0x1738 + lVar3) == '\x01') {
      if (*(longlong *)(param_1 + 0x1728 + lVar3) != 0) {
        vkUnmapMemory(*(undefined8 *)(param_1 + 0x1730 + lVar3),
                      *(undefined8 *)(param_1 + 0x1720 + lVar3));
      }
      lVar2 = *(longlong *)(param_1 + 0x1718 + lVar3);
      if (lVar2 != 0) {
        vkDestroyBuffer(*(undefined8 *)(param_1 + 0x1730 + lVar3),lVar2,0);
      }
      if (*(longlong *)(param_1 + 0x1720 + lVar3) != 0) {
        vkFreeMemory(*(undefined8 *)(param_1 + 0x1730 + lVar3));
      }
      *(undefined1 *)(param_1 + 0x1738 + lVar3) = 0;
    }
    lVar3 = lVar3 + -0x38;
  } while (lVar3 != -0x540);
  lVar3 = 0;
  do {
    if (*(char *)(param_1 + 0x11f8 + lVar3) == '\x01') {
      if (*(longlong *)(param_1 + 0x11e8 + lVar3) != 0) {
        vkUnmapMemory(*(undefined8 *)(param_1 + 0x11f0 + lVar3),
                      *(undefined8 *)(param_1 + 0x11e0 + lVar3));
      }
      lVar2 = *(longlong *)(param_1 + 0x11d8 + lVar3);
      if (lVar2 != 0) {
        vkDestroyBuffer(*(undefined8 *)(param_1 + 0x11f0 + lVar3),lVar2,0);
      }
      if (*(longlong *)(param_1 + 0x11e0 + lVar3) != 0) {
        vkFreeMemory(*(undefined8 *)(param_1 + 0x11f0 + lVar3));
      }
      *(undefined1 *)(param_1 + 0x11f8 + lVar3) = 0;
    }
    lVar3 = lVar3 + -0x38;
  } while (lVar3 != -0x540);
  FUN_18024d810(param_1 + 0x300);
  if (*(char *)(param_1 + 0x2f8) == '\x01') {
    (*(code *)**(undefined8 **)(param_1 + 0x298))(param_1 + 0x298,0);
    *(undefined1 *)(param_1 + 0x2f8) = 0;
    cVar1 = *(char *)(param_1 + 0x290);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x290);
  }
  if (cVar1 == '\x01') {
    (*(code *)**(undefined8 **)(param_1 + 0x230))(param_1 + 0x230,0);
    *(undefined1 *)(param_1 + 0x290) = 0;
    cVar1 = *(char *)(param_1 + 0x228);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x228);
  }
  if (cVar1 == '\x01') {
    (*(code *)**(undefined8 **)(param_1 + 0x1c8))(param_1 + 0x1c8,0);
    *(undefined1 *)(param_1 + 0x228) = 0;
    cVar1 = *(char *)(param_1 + 0x1c0);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x1c0);
  }
  if (cVar1 == '\x01') {
    (*(code *)**(undefined8 **)(param_1 + 0x160))(param_1 + 0x160,0);
    *(undefined1 *)(param_1 + 0x1c0) = 0;
    cVar1 = *(char *)(param_1 + 0x158);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x158);
  }
  if (cVar1 == '\x01') {
    (*(code *)**(undefined8 **)(param_1 + 0xf8))(param_1 + 0xf8,0);
    *(undefined1 *)(param_1 + 0x158) = 0;
    cVar1 = *(char *)(param_1 + 0xf0);
  }
  else {
    cVar1 = *(char *)(param_1 + 0xf0);
  }
  if (cVar1 == '\x01') {
    (*(code *)**(undefined8 **)(param_1 + 0x90))(param_1 + 0x90,0);
    *(undefined1 *)(param_1 + 0xf0) = 0;
    cVar1 = *(char *)(param_1 + 0x88);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x88);
  }
  if (cVar1 == '\x01') {
    (*(code *)**(undefined8 **)(param_1 + 0x50))(param_1 + 0x50,0);
    *(undefined1 *)(param_1 + 0x88) = 0;
    cVar1 = *(char *)(param_1 + 0x48);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x48);
  }
  if (cVar1 == '\x01') {
    (*(code *)**(undefined8 **)(param_1 + 0x10))(param_1 + 0x10,0);
    *(undefined1 *)(param_1 + 0x48) = 0;
  }
  return;
}



// ===== free @ 1804d5340 =====

void __cdecl free(void *_Memory)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9c60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(_Memory);
  return;
}



// ===== vkDestroySampler @ 1804d9310 =====

void vkDestroySampler(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9310. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkDestroySampler();
  return;
}



// ===== vkDestroyDevice @ 1804d92a0 =====

void vkDestroyDevice(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d92a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  vkDestroyDevice();
  return;
}



// ===== FUN_18024d280 @ 18024d280 =====

void FUN_18024d280(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(longlong *)(param_1 + 0x40) != 0) {
    vkUnmapMemory(*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 0x38),param_3,param_4,
                  0xfffffffffffffffe);
  }
  if (*(longlong *)(param_1 + 0x30) != 0) {
    vkDestroyBuffer(*(undefined8 *)(param_1 + 0x48),*(longlong *)(param_1 + 0x30),0);
  }
  if (*(longlong *)(param_1 + 0x38) != 0) {
    vkFreeMemory(*(undefined8 *)(param_1 + 0x48),*(longlong *)(param_1 + 0x38),0);
  }
  if (*(longlong *)(param_1 + 0x20) != 0) {
    vkUnmapMemory(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x18));
  }
  if (*(longlong *)(param_1 + 0x10) != 0) {
    vkDestroyBuffer(*(undefined8 *)(param_1 + 0x28),*(longlong *)(param_1 + 0x10),0);
  }
  if (*(longlong *)(param_1 + 0x18) != 0) {
    vkFreeMemory(*(undefined8 *)(param_1 + 0x28),*(longlong *)(param_1 + 0x18),0);
  }
  return;
}



// ===== FUN_18024dcd0 @ 18024dcd0 =====

void FUN_18024dcd0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(longlong *)(param_1 + 0x38) != 0) {
    vkUnmapMemory(*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x30),param_3,param_4,
                  0xfffffffffffffffe);
  }
  if (*(longlong *)(param_1 + 0x28) != 0) {
    vkDestroyBuffer(*(undefined8 *)(param_1 + 0x40),*(longlong *)(param_1 + 0x28),0);
  }
  if (*(longlong *)(param_1 + 0x30) != 0) {
    vkFreeMemory(*(undefined8 *)(param_1 + 0x40),*(longlong *)(param_1 + 0x30),0);
  }
  if (*(longlong *)(param_1 + 0x18) != 0) {
    vkUnmapMemory(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x10));
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    vkDestroyBuffer(*(undefined8 *)(param_1 + 0x20),*(longlong *)(param_1 + 8),0);
  }
  if (*(longlong *)(param_1 + 0x10) != 0) {
    vkFreeMemory(*(undefined8 *)(param_1 + 0x20),*(longlong *)(param_1 + 0x10),0);
  }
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



// ===== FUN_18023aa60 @ 18023aa60 =====

void FUN_18023aa60(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  vkDestroySemaphore(*param_1,param_1[3],0,param_4,0xfffffffffffffffe);
  vkDestroySemaphore(*param_1,param_1[4],0);
  vkDestroySemaphore(*param_1,param_1[5],0);
  vkDestroySemaphore(*param_1,param_1[6],0);
  vkDestroyFence(*param_1,param_1[7],0);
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



// ===== FUN_18011d290 @ 18011d290 =====

undefined1 (*) [32] FUN_18011d290(undefined8 *param_1,undefined1 (*param_2) [32])

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  size_t _Size;
  ulonglong uVar6;
  void *_Dst;
  ulonglong uVar7;
  
  plVar1 = param_1 + 2;
  if (7 < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  lVar4 = (longlong)param_1 + *plVar1 * 2;
  lVar2 = FUN_18011ed70(param_1,lVar4);
  do {
    lVar5 = lVar4;
    lVar4 = lVar2;
    if (lVar5 == lVar2) goto LAB_18011d2fc;
  } while ((*(short *)(lVar5 + -2) != 0x5c) && (lVar4 = lVar5 + -2, *(short *)(lVar5 + -2) != 0x2f))
  ;
  do {
    if ((*(short *)(lVar5 + -2) != 0x5c) && (lVar4 = lVar5, *(short *)(lVar5 + -2) != 0x2f)) break;
    lVar5 = lVar5 + -2;
    lVar4 = lVar2;
  } while (lVar5 != lVar2);
LAB_18011d2fc:
  _Size = lVar4 - (longlong)param_1;
  uVar7 = (longlong)_Size >> 1;
  *param_2 = ZEXT1232(ZEXT812(0));
  if (0x7ffffffffffffffe < uVar7) {
                    /* WARNING: Subroutine does not return */
    FUN_1800a72f0();
  }
  if (uVar7 < 8) {
    *(ulonglong *)((longlong)*param_2 + 0x10) = uVar7;
    *(undefined8 *)((longlong)*param_2 + 0x18) = 7;
    memcpy(param_2,param_1,_Size);
    *(undefined2 *)((longlong)*param_2 + uVar7 * 2) = 0;
  }
  else {
    uVar3 = uVar7 | 7;
    uVar6 = 10;
    if (10 < uVar3) {
      uVar6 = uVar3;
    }
    if (uVar3 < 0x7ff) {
      _Dst = (void *)FUN_1804d5294(uVar6 * 2 + 2);
    }
    else {
      lVar4 = FUN_1804d5294(uVar6 * 2 + 0x29);
      _Dst = (void *)(lVar4 + 0x27U & 0xffffffffffffffe0);
      *(longlong *)((longlong)_Dst - 8) = lVar4;
    }
    *(void **)*param_2 = _Dst;
    *(ulonglong *)((longlong)*param_2 + 0x10) = uVar7;
    *(ulonglong *)((longlong)*param_2 + 0x18) = uVar6;
    memcpy(_Dst,param_1,_Size);
    *(undefined2 *)((longlong)_Dst + _Size) = 0;
  }
  return param_2;
}



// ===== MoveFileExW @ EXTERNAL:000000c9 =====
// decompile failed

// ===== _Query_perf_frequency @ 1804d9770 =====

void _Query_perf_frequency(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9770. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Query_perf_frequency();
  return;
}



// ===== operator<< @ EXTERNAL:000000f5 =====
// decompile failed

// ===== memcpy @ 1804d9c30 =====

void * __cdecl memcpy(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001804d9c30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memcpy(_Dst,_Src,_Size);
  return pvVar1;
}



// ===== FUN_1800a4970 @ 1800a4970 =====

basic_ostream<char,std::char_traits<char>_> *
FUN_1800a4970(basic_ostream<char,std::char_traits<char>_> *param_1,char param_2)

{
  longlong *plVar1;
  basic_ostream<char,std::char_traits<char>_> *this;
  bool bVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  uint local_34;
  
  lVar5 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  plVar1 = *(longlong **)(param_1 + lVar5 + 0x48);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1);
    lVar5 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  }
  bVar2 = std::ios_base::good((ios_base *)(param_1 + lVar5));
  if (!bVar2) {
    local_34 = 0;
    goto LAB_1800a49f6;
  }
  this = *(basic_ostream<char,std::char_traits<char>_> **)
          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x50);
  if (this != (basic_ostream<char,std::char_traits<char>_> *)0x0 && this != param_1) {
    std::basic_ostream<char,std::char_traits<char>_>::flush(this);
    bVar2 = std::ios_base::good((ios_base *)(param_1 + *(int *)(*(longlong *)param_1 + 4)));
    local_34 = 0;
    if (!bVar2) goto LAB_1800a49f6;
  }
  lVar4 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  lVar5 = 1;
  if (1 < *(longlong *)(param_1 + lVar4 + 0x28)) {
    lVar5 = *(longlong *)(param_1 + lVar4 + 0x28);
  }
  lVar5 = lVar5 + -1;
  if ((*(uint *)(param_1 + lVar4 + 0x18) & 0x1c0) == 0x40) {
LAB_1800a4b1f:
    iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                      (*(basic_streambuf<char,std::char_traits<char>_> **)(param_1 + lVar4 + 0x48),
                       param_2);
    local_34 = (uint)(iVar3 == -1) << 2;
  }
  else {
    local_34 = 0;
    lVar4 = lVar5;
    do {
      lVar5 = lVar4;
      if (lVar4 == 0) break;
      iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                        (*(basic_streambuf<char,std::char_traits<char>_> **)
                          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48),
                         (char)param_1[(longlong)*(int *)(*(longlong *)param_1 + 4) + 0x58]);
      local_34 = (uint)(iVar3 == -1) << 2;
      lVar5 = lVar4 + -1;
      lVar4 = lVar4 + -1;
    } while (iVar3 != -1);
    if (local_34 == 0) {
      lVar4 = (longlong)*(int *)(*(longlong *)param_1 + 4);
      goto LAB_1800a4b1f;
    }
  }
  if (local_34 == 0) {
    do {
      if (lVar5 < 1) break;
      iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                        (*(basic_streambuf<char,std::char_traits<char>_> **)
                          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48),
                         (char)param_1[(longlong)*(int *)(*(longlong *)param_1 + 4) + 0x58]);
      local_34 = (uint)(iVar3 == -1) << 2;
      lVar5 = lVar5 + -1;
    } while (iVar3 != -1);
  }
LAB_1800a49f6:
  *(undefined8 *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x28) = 0;
  std::basic_ios<char,std::char_traits<char>_>::clear
            ((basic_ios<char,std::char_traits<char>_> *)
             (param_1 + *(int *)(*(longlong *)param_1 + 4)),
             local_34 | *(uint *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x10),
             false);
  iVar3 = std::uncaught_exceptions();
  if (iVar3 == 0) {
    std::basic_ostream<char,std::char_traits<char>_>::_Osfx(param_1);
  }
  if (*(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) !=
      (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) +
                0x10))();
  }
  return param_1;
}



// ===== ~basic_streambuf<char,std::char_traits<char>_> @ EXTERNAL:000000ec =====
// decompile failed

// ===== FUN_1804d5294 @ 1804d5294 =====

void FUN_1804d5294(size_t param_1)

{
  int iVar1;
  void *pvVar2;
  
  do {
    pvVar2 = malloc(param_1);
    if (pvVar2 != (void *)0x0) {
      return;
    }
    iVar1 = _callnewh(param_1);
  } while (iVar1 != 0);
  if (param_1 == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1804d8048();
  }
                    /* WARNING: Subroutine does not return */
  FUN_1804d8028();
}



// ===== FUN_18011d130 @ 18011d130 =====

undefined8 * FUN_18011d130(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined8 *****pppppuVar3;
  undefined8 *puVar4;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 ****local_50 [2];
  ulonglong local_40;
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  local_58 = param_2[2];
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  local_60 = param_2;
  uVar2 = FUN_1804d78a0();
  FUN_180120cf0(local_50,uVar2,&local_60);
  pppppuVar3 = local_50;
  if (7 < local_38) {
    pppppuVar3 = (undefined8 *****)local_50[0];
  }
  lVar1 = param_1[2];
  if ((ulonglong)(param_1[3] - lVar1) < local_40) {
    FUN_18011e550(param_1,local_40,local_40,pppppuVar3,local_40);
  }
  else {
    param_1[2] = lVar1 + local_40;
    puVar4 = param_1;
    if (7 < (ulonglong)param_1[3]) {
      puVar4 = (undefined8 *)*param_1;
    }
    memmove((void *)((longlong)puVar4 + lVar1 * 2),pppppuVar3,local_40 * 2);
    *(undefined2 *)((longlong)puVar4 + (lVar1 + local_40) * 2) = 0;
  }
  if (7 < local_38) {
    pppppuVar3 = (undefined8 *****)local_50[0];
    if ((0xfff < local_38 * 2 + 2) &&
       (pppppuVar3 = (undefined8 *****)local_50[0][-1],
       0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)pppppuVar3)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pppppuVar3);
  }
  return param_1;
}



// ===== _invalid_parameter_noinfo_noreturn @ EXTERNAL:000001ab =====
// decompile failed

// ===== FUN_1800a7540 @ 1800a7540 =====

longlong * FUN_1800a7540(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  size_t sVar5;
  size_t _Count;
  longlong *plVar6;
  undefined1 auVar7 [16];
  longlong local_40;
  undefined1 local_38 [32];
  
  if (param_1[0x10] == 0) {
    plVar4 = (longlong *)0x0;
    goto LAB_1800a763d;
  }
  if (*(longlong **)param_1[3] == param_1 + 0xe) {
    lVar2 = param_1[0x12];
    lVar1 = param_1[0x11];
    *(longlong *)param_1[3] = lVar1;
    *(longlong *)param_1[7] = lVar1;
    *(int *)param_1[10] = (int)lVar2 - (int)lVar1;
    lVar1 = param_1[0xd];
  }
  else {
    lVar1 = param_1[0xd];
  }
  plVar6 = param_1;
  if ((lVar1 != 0) && (*(char *)((longlong)param_1 + 0x71) == '\x01')) {
    iVar3 = (**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
    if (iVar3 == -1) {
LAB_1800a761b:
      plVar6 = (longlong *)0x0;
    }
    else {
      iVar3 = (**(code **)(*(longlong *)param_1[0xd] + 0x40))
                        ((longlong *)param_1[0xd],(longlong)param_1 + 0x74,local_38,
                         &stack0xffffffffffffffe8,&local_40);
      if (iVar3 == 3) {
        *(undefined1 *)((longlong)param_1 + 0x71) = 0;
      }
      else {
        if (iVar3 != 1) {
          if (iVar3 != 0) goto LAB_1800a761b;
          *(undefined1 *)((longlong)param_1 + 0x71) = 0;
        }
        _Count = local_40 - (longlong)local_38;
        if (((_Count != 0) &&
            (sVar5 = fwrite(local_38,1,_Count,(FILE *)param_1[0x10]), _Count != sVar5)) ||
           (*(char *)((longlong)param_1 + 0x71) != '\0')) goto LAB_1800a761b;
      }
    }
  }
  iVar3 = fclose((FILE *)param_1[0x10]);
  plVar4 = (longlong *)0x0;
  if (iVar3 == 0) {
    plVar4 = plVar6;
  }
LAB_1800a763d:
  *(undefined1 *)((longlong)param_1 + 0x7c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x71) = 0;
  param_1[3] = (longlong)(param_1 + 1);
  param_1[4] = (longlong)(param_1 + 2);
  param_1[7] = (longlong)(param_1 + 5);
  param_1[8] = (longlong)(param_1 + 6);
  param_1[10] = (longlong)(param_1 + 9);
  param_1[0xb] = (longlong)param_1 + 0x4c;
  param_1[9] = 0;
  auVar7._0_12_ = ZEXT812(0);
  auVar7._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 1) = auVar7;
  *(undefined1 (*) [16])(param_1 + 5) = auVar7;
  param_1[0x10] = 0;
  *(undefined8 *)((longlong)param_1 + 0x74) = DAT_18057f720;
  param_1[0xd] = 0;
  return plVar4;
}



// ===== FUN_1804d7c1c @ 1804d7c1c =====

void FUN_1804d7c1c(undefined8 param_1)

{
  bool bVar1;
  BOOL BVar2;
  int iVar3;
  undefined1 auStack_78 [32];
  undefined1 local_58;
  DWORD DStack_54;
  undefined1 *local_50;
  undefined4 local_48 [2];
  undefined1 local_40 [32];
  uint local_20;
  ulonglong local_18;
  
  local_18 = DAT_18057f040 ^ (ulonglong)auStack_78;
  bVar1 = false;
  DStack_54 = __std_fs_open_handle(&local_50,param_1,0x10180,0x2200000);
  if (DStack_54 == 0) {
    bVar1 = true;
LAB_1804d7c6a:
    local_48[0] = 0x13;
    BVar2 = SetFileInformationByHandle(local_50,0x15,local_48,4);
    if (BVar2 == 0) {
      DStack_54 = GetLastError();
      if (((DStack_54 == 1) || (DStack_54 == 0x32)) || (DStack_54 == 0x57)) {
        DStack_54 = FUN_1804d7e6c(local_50);
        if (DStack_54 != 0) {
          if ((DStack_54 != 5) || (!bVar1)) goto LAB_1804d7d23;
          BVar2 = GetFileInformationByHandleEx(local_50,FileBasicInfo,local_40,0x28);
          if (BVar2 == 0) {
LAB_1804d7d66:
            local_58 = 0;
            DStack_54 = GetLastError();
          }
          else {
            if ((local_20 & 1) != 0) {
              local_20 = local_20 ^ 1;
              BVar2 = SetFileInformationByHandle(local_50,FileBasicInfo,local_40,0x28);
              if (BVar2 == 0) goto LAB_1804d7d66;
              iVar3 = FUN_1804d7e6c(local_50);
              if (iVar3 == 0) {
                local_58 = 1;
                DStack_54 = 0;
                goto LAB_1804d7d6f;
              }
              if (iVar3 == 5) {
                local_20 = local_20 | 1;
                BVar2 = SetFileInformationByHandle(local_50,FileBasicInfo,local_40,0x28);
                if (BVar2 != 0) goto LAB_1804d7df0;
                goto LAB_1804d7d66;
              }
              local_58 = 0;
              DStack_54 = GetLastError();
              goto LAB_1804d7c97;
            }
LAB_1804d7df0:
            local_58 = 0;
            DStack_54 = 5;
          }
LAB_1804d7d6f:
          if ((local_50 != &DAT_ffffffffffffffff) && (BVar2 = CloseHandle(local_50), BVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          goto LAB_1804d7ce6;
        }
        goto LAB_1804d7c90;
      }
LAB_1804d7d23:
      local_58 = 0;
    }
    else {
LAB_1804d7c90:
      local_58 = 1;
      DStack_54 = 0;
    }
LAB_1804d7c97:
    if (local_50 == &DAT_ffffffffffffffff) goto LAB_1804d7ce6;
  }
  else {
    if (DStack_54 == 5) {
      DStack_54 = __std_fs_open_handle(&local_50,param_1,0x10000,0x2200000);
      if (DStack_54 == 0) goto LAB_1804d7c6a;
    }
    else if ((((DStack_54 == 2) || (DStack_54 == 3)) || (DStack_54 == 0x35)) ||
            ((DStack_54 == 0x7b || (DStack_54 == 0x10b)))) {
      DStack_54 = 0;
    }
    local_58 = 0;
    if (local_50 == &DAT_ffffffffffffffff) goto LAB_1804d7ce6;
  }
  BVar2 = CloseHandle(local_50);
  if (BVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
LAB_1804d7ce6:
  FUN_1804d8530(local_18 ^ (ulonglong)auStack_78);
  return;
}



// ===== FUN_1800a56e0 @ 1800a56e0 =====

void FUN_1800a56e0(void)

{
  undefined **local_18;
  char *local_10;
  undefined8 local_8;
  
  local_8 = 0;
  local_10 = "bad array new length";
  local_18 = std::bad_array_new_length::vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(&local_18,(ThrowInfo *)&DAT_180538310);
}



// ===== clear @ EXTERNAL:00000110 =====
// decompile failed

// ===== operator<< @ EXTERNAL:000000f8 =====
// decompile failed

// ===== _Query_perf_counter @ 1804d9760 =====

void _Query_perf_counter(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9760. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Query_perf_counter();
  return;
}



// ===== FUN_18011e850 @ 18011e850 =====

undefined8 * FUN_18011e850(undefined8 *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  byte *_Src;
  ulonglong uVar4;
  void *_Dst;
  ulonglong uVar5;
  bool bVar6;
  byte abStack_37 [15];
  
  _Src = abStack_37 + 4;
  if ((longlong)param_2 < 0) {
    lVar2 = 0;
    uVar4 = -param_2;
    do {
      lVar3 = lVar2;
      abStack_37[lVar3 + 3] = (char)uVar4 + (char)(uVar4 / 10) * -10 | 0x30;
      bVar6 = 9 < uVar4;
      lVar2 = lVar3 + -1;
      uVar4 = uVar4 / 10;
    } while (bVar6);
    abStack_37[lVar3 + 2] = 0x2d;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    if (lVar3 + -1 == 1) {
      param_1[3] = 0xf;
      return param_1;
    }
    _Src = abStack_37 + lVar3 + 2;
  }
  else {
    do {
      _Src[-1] = (char)param_2 + (char)(param_2 / 10) * -10 | 0x30;
      _Src = _Src + -1;
      bVar6 = 9 < param_2;
      param_2 = param_2 / 10;
    } while (bVar6);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  uVar4 = (longlong)(abStack_37 + 4) - (longlong)_Src;
  if (-1 < (longlong)uVar4) {
    if (uVar4 < 0x10) {
      param_1[2] = uVar4;
      param_1[3] = 0xf;
      memcpy(param_1,_Src,uVar4);
      *(undefined1 *)((longlong)param_1 + uVar4) = 0;
    }
    else {
      uVar1 = uVar4 | 0xf;
      uVar5 = 0x16;
      if (0x16 < uVar1) {
        uVar5 = uVar1;
      }
      if (uVar1 < 0xfff) {
        _Dst = (void *)FUN_1804d5294(uVar5 + 1);
      }
      else {
        lVar2 = FUN_1804d5294(uVar5 + 0x28);
        _Dst = (void *)(lVar2 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)((longlong)_Dst - 8) = lVar2;
      }
      *param_1 = _Dst;
      param_1[2] = uVar4;
      param_1[3] = uVar5;
      memcpy(_Dst,_Src,uVar4);
      *(undefined1 *)((longlong)_Dst + uVar4) = 0;
    }
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1800a72f0();
}



// ===== setprecision @ 1804d9680 =====

void __cdecl std::setprecision(__int64 param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9680. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  setprecision(param_1);
  return;
}



// ===== FUN_18011eea0 @ 18011eea0 =====

ulonglong FUN_18011eea0(uint *param_1,int *param_2)

{
  longlong lVar1;
  uint *puVar2;
  undefined1 auVar3 [16];
  uint *puVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  uint *puVar9;
  size_t sVar10;
  int iVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined1 local_68 [16];
  longlong local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  if (*(longlong *)(param_1 + 4) == 0) {
    *param_2 = 3;
    *(undefined ***)(param_2 + 2) = &PTR_vftable_1804e8ea0;
    uVar12 = 0;
LAB_18011f182:
    return uVar12 & 0xffffffffffffff01;
  }
  *param_2 = 0;
  *(undefined ***)(param_2 + 2) = &PTR_vftable_1804e8ea0;
  local_68._0_12_ = ZEXT812(0);
  local_68._12_4_ = 0;
  local_58 = 0;
  local_50 = 7;
  uVar12 = *(ulonglong *)(param_1 + 4);
  if (7 < uVar12) {
    FUN_18011df00(local_68);
    uVar12 = *(ulonglong *)(param_1 + 4);
  }
  local_58 = 0;
  if (7 < *(ulonglong *)(param_1 + 6)) {
    param_1 = *(uint **)param_1;
  }
  puVar2 = (uint *)((longlong)param_1 + uVar12 * 2);
  puVar4 = (uint *)FUN_18011ed70(param_1,puVar2);
  puVar9 = puVar4;
  if (((puVar4 != param_1) && (4 < (longlong)puVar2 - (longlong)puVar4)) &&
     ((*puVar4 & 0xffffffdf) - 0x3a0041 < 0x1a)) {
    if ((short)puVar4[1] == 0x2f) {
      puVar9 = puVar4 + 1;
    }
    if ((short)puVar4[1] == 0x5c) {
      puVar9 = puVar4 + 1;
    }
  }
  sVar10 = (longlong)puVar9 - (longlong)param_1;
  uVar12 = (longlong)sVar10 >> 1;
  if (local_50 - local_58 < uVar12) {
    FUN_18011e550(local_68,uVar12,sVar10,param_1,uVar12);
  }
  else {
    lVar13 = uVar12 + local_58;
    if (local_50 < 8) {
      puVar8 = local_68;
    }
    else {
      puVar8 = (undefined1 *)local_68._0_8_;
    }
    lVar1 = local_58 * 2;
    local_58 = lVar13;
    memmove(puVar8 + lVar1,param_1,sVar10);
    *(undefined2 *)(puVar8 + lVar13 * 2) = 0;
  }
  uVar7 = 0;
  uVar12 = 0;
  do {
    iVar11 = (int)uVar7;
    puVar4 = puVar9;
    do {
      puVar9 = puVar4;
      if (puVar4 == puVar2) {
        iVar6 = (int)uVar7;
        if (iVar11 == 0) {
          iVar11 = iVar6;
        }
        if (iVar6 == 0) {
          iVar11 = iVar6;
        }
        *param_2 = iVar11;
        *(undefined ***)(param_2 + 2) = &PTR_vftable_1804e8ea0;
        if (7 < local_50) {
          puVar8 = (undefined1 *)local_68._0_8_;
          if ((0xfff < local_50 * 2 + 2) &&
             (puVar8 = *(undefined1 **)(local_68._0_8_ + -8),
             (undefined1 *)0x1f < (undefined1 *)(local_68._0_8_ + (-8 - (longlong)puVar8)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(puVar8);
        }
        goto LAB_18011f182;
      }
      do {
        if (((short)*puVar9 != 0x5c) && ((short)*puVar9 != 0x2f)) break;
        puVar9 = (uint *)((longlong)puVar9 + 2);
      } while (puVar9 != puVar2);
      for (; ((puVar9 != puVar2 && ((short)*puVar9 != 0x2f)) && ((short)*puVar9 != 0x5c));
          puVar9 = (uint *)((longlong)puVar9 + 2)) {
      }
      sVar10 = (longlong)puVar9 - (longlong)puVar4;
      uVar12 = (longlong)sVar10 >> 1;
      if (local_50 - local_58 < uVar12) {
        FUN_18011e550(local_68,uVar12,sVar10,puVar4,uVar12);
        auVar3 = local_68;
      }
      else {
        lVar13 = uVar12 + local_58;
        puVar8 = local_68;
        if (7 < local_50) {
          puVar8 = (undefined1 *)local_68._0_8_;
        }
        lVar1 = local_58 * 2;
        local_58 = lVar13;
        memmove(puVar8 + lVar1,puVar4,sVar10);
        *(undefined2 *)(puVar8 + lVar13 * 2) = 0;
        auVar3 = local_68;
      }
      local_68._0_8_ = local_68;
      if (7 < local_50) {
        local_68._0_8_ = auVar3._0_8_;
      }
      puVar8 = (undefined1 *)local_68._0_8_;
      local_68 = auVar3;
      uVar12 = __std_fs_create_directory(puVar8);
      uVar7 = uVar12 >> 0x20;
      puVar4 = puVar9;
    } while ((((uVar7 == 0) ||
              ((uVar5 = (uint)(uVar12 >> 0x20), uVar5 < 0x36 &&
               ((0x2000000000000cU >> (uVar7 & 0x3f) & 1) != 0)))) || (uVar5 == 0x7b)) ||
            (uVar5 == 0x10b));
  } while( true );
}



// ===== fail @ EXTERNAL:00000115 =====
// decompile failed

// ===== classic @ 1804d9650 =====

locale * __cdecl std::locale::classic(void)

{
  locale *plVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001804d9650. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar1 = classic();
  return plVar1;
}



// ===== FUN_180121210 @ 180121210 =====

longlong *
FUN_180121210(longlong *param_1,undefined8 param_2,uint param_3,undefined4 param_4,int param_5)

{
  basic_streambuf<char,std::char_traits<char>_> *this;
  longlong lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  if (param_5 != 0) {
    *param_1 = (longlong)&DAT_1804e91f8;
    std::ios_base::ios_base((ios_base *)(param_1 + 0x15));
    param_1[0x15] = (longlong)std::basic_ios<char,std::char_traits<char>_>::vftable;
    auVar2._0_12_ = ZEXT812(0);
    auVar2._12_4_ = 0;
    *(undefined1 (*) [16])(param_1 + 0x1e) = auVar2;
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  *(undefined ***)((longlong)param_1 + (longlong)*(int *)(*param_1 + 4)) =
       std::basic_ofstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)param_1 + (longlong)*(int *)(*param_1 + 4) + -4) =
       *(int *)(*param_1 + 4) + -0xa8;
  this = (basic_streambuf<char,std::char_traits<char>_> *)(param_1 + 1);
  *(undefined ***)((longlong)param_1 + (longlong)*(int *)(*param_1 + 4)) =
       std::basic_ostream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)param_1 + (longlong)*(int *)(*param_1 + 4) + -4) =
       *(int *)(*param_1 + 4) + -0x10;
  std::basic_ios<char,std::char_traits<char>_>::init
            ((basic_ios<char,std::char_traits<char>_> *)
             ((longlong)*(int *)(*param_1 + 4) + (longlong)param_1),this,false);
  *(undefined ***)((longlong)param_1 + (longlong)*(int *)(*param_1 + 4)) =
       std::basic_ofstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)param_1 + (longlong)*(int *)(*param_1 + 4) + -4) =
       *(int *)(*param_1 + 4) + -0xa8;
  std::basic_streambuf<char,std::char_traits<char>_>::basic_streambuf<char,std::char_traits<char>_>
            (this);
  param_1[1] = (longlong)std::basic_filebuf<char,std::char_traits<char>_>::vftable;
  *(undefined1 *)((longlong)param_1 + 0x84) = 0;
  *(undefined1 *)((longlong)param_1 + 0x79) = 0;
  param_1[4] = (longlong)(param_1 + 2);
  param_1[5] = (longlong)(param_1 + 3);
  param_1[8] = (longlong)(param_1 + 6);
  param_1[9] = (longlong)(param_1 + 7);
  param_1[0xb] = (longlong)(param_1 + 10);
  param_1[0xc] = (longlong)param_1 + 0x54;
  param_1[10] = 0;
  auVar3._0_12_ = ZEXT812(0);
  auVar3._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 2) = auVar3;
  *(undefined1 (*) [16])(param_1 + 6) = auVar3;
  param_1[0x11] = 0;
  *(undefined8 *)((longlong)param_1 + 0x7c) = DAT_18057f720;
  param_1[0xe] = 0;
  lVar1 = FUN_180121440(this,param_2,param_3 | 2,param_4);
  if (lVar1 == 0) {
    std::basic_ios<char,std::char_traits<char>_>::clear
              ((basic_ios<char,std::char_traits<char>_> *)
               ((longlong)param_1 + (longlong)*(int *)(*param_1 + 4)),
               *(uint *)((longlong)param_1 + (longlong)*(int *)(*param_1 + 4) + 0x10) | 2,false);
  }
  return param_1;
}



// ===== ~ios_base @ EXTERNAL:000000ee =====
// decompile failed

// ===== imbue @ EXTERNAL:0000011d =====
// decompile failed

// ===== FUN_1800a9370 @ 1800a9370 =====

undefined8 *
FUN_1800a9370(undefined8 *param_1,ulonglong param_2,undefined8 param_3,size_t param_4,void *param_5,
             size_t param_6)

{
  ulonglong uVar1;
  ulonglong uVar2;
  void *_Src;
  longlong lVar3;
  ulonglong uVar4;
  void *_Dst;
  void *_Memory;
  
  uVar1 = param_1[2];
  uVar4 = 0x7fffffffffffffff;
  if ((uVar1 ^ 0x7fffffffffffffff) < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_1800a72f0();
  }
  param_2 = param_2 + uVar1;
  uVar2 = param_1[3];
  if ((-1 < (longlong)param_2) && (uVar2 <= (uVar2 >> 1 ^ 0x7fffffffffffffff))) {
    uVar4 = (uVar2 >> 1) + uVar2;
    if (uVar4 < (param_2 | 0xf)) {
      uVar4 = param_2 | 0xf;
    }
    if (uVar4 == 0xffffffffffffffff) {
      _Dst = (void *)0x0;
      uVar4 = 0xffffffffffffffff;
      goto LAB_1800a93e6;
    }
    if (uVar4 + 1 < 0x1000) {
      _Dst = (void *)FUN_1804d5294();
      goto LAB_1800a93e6;
    }
    if (0xffffffffffffffd8 < uVar4 + 1) {
                    /* WARNING: Subroutine does not return */
      FUN_1800a56e0();
    }
  }
  lVar3 = FUN_1804d5294(uVar4 + 0x28);
  _Dst = (void *)(lVar3 + 0x27U & 0xffffffffffffffe0);
  *(longlong *)((longlong)_Dst - 8) = lVar3;
LAB_1800a93e6:
  param_1[2] = param_2;
  param_1[3] = uVar4;
  if (uVar2 < 0x10) {
    memcpy(_Dst,param_1,param_4);
    memcpy((void *)((longlong)_Dst + param_4),param_5,param_6);
    memcpy((void *)((longlong)((longlong)_Dst + param_4) + param_6),
           (void *)(param_4 + (longlong)param_1),(uVar1 - param_4) + 1);
  }
  else {
    _Src = (void *)*param_1;
    memcpy(_Dst,_Src,param_4);
    memcpy((void *)((longlong)_Dst + param_4),param_5,param_6);
    memcpy((void *)((longlong)((longlong)_Dst + param_4) + param_6),
           (void *)(param_4 + (longlong)_Src),(uVar1 - param_4) + 1);
    _Memory = _Src;
    if ((0xfff < uVar2 + 1) &&
       (_Memory = *(void **)((longlong)_Src + -8),
       0x1f < (ulonglong)((longlong)_Src + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  *param_1 = _Dst;
  return param_1;
}



// ===== FUN_1800a4660 @ 1800a4660 =====

basic_ostream<char,std::char_traits<char>_> *
FUN_1800a4660(basic_ostream<char,std::char_traits<char>_> *param_1,char *param_2)

{
  longlong *plVar1;
  basic_ostream<char,std::char_traits<char>_> *this;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  longlong lVar5;
  size_t sVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  
  sVar4 = strlen(param_2);
  lVar7 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  lVar5 = *(longlong *)(param_1 + lVar7 + 0x28);
  lVar10 = lVar5 - sVar4;
  lVar9 = 0;
  if (lVar10 != 0 && (longlong)sVar4 <= lVar5) {
    lVar9 = lVar10;
  }
  if (lVar5 < 1) {
    lVar9 = 0;
  }
  plVar1 = *(longlong **)(param_1 + lVar7 + 0x48);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1);
    lVar7 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  }
  bVar2 = std::ios_base::good((ios_base *)(param_1 + lVar7));
  if (!bVar2) {
    uVar8 = 4;
    goto LAB_1800a482a;
  }
  this = *(basic_ostream<char,std::char_traits<char>_> **)
          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x50);
  if (this != (basic_ostream<char,std::char_traits<char>_> *)0x0 && this != param_1) {
    std::basic_ostream<char,std::char_traits<char>_>::flush(this);
    bVar2 = std::ios_base::good((ios_base *)(param_1 + *(int *)(*(longlong *)param_1 + 4)));
    uVar8 = 4;
    if (!bVar2) goto LAB_1800a482a;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  if (((*(uint *)(param_1 + lVar5 + 0x18) & 0x1c0) != 0x40) && (0 < lVar9)) {
    do {
      iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                        (*(basic_streambuf<char,std::char_traits<char>_> **)
                          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48),
                         (char)param_1[(longlong)*(int *)(*(longlong *)param_1 + 4) + 0x58]);
      if (iVar3 == -1) goto LAB_1800a4810;
      bVar2 = 1 < lVar10;
      lVar10 = lVar10 + -1;
    } while (bVar2);
    lVar5 = (longlong)*(int *)(*(longlong *)param_1 + 4);
    lVar9 = 0;
  }
  sVar6 = (**(code **)(**(longlong **)(param_1 + lVar5 + 0x48) + 0x48))
                    (*(longlong **)(param_1 + lVar5 + 0x48),param_2);
  uVar8 = (uint)(sVar6 != sVar4) << 2;
  if ((sVar6 == sVar4) && (0 < lVar9)) {
    do {
      iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                        (*(basic_streambuf<char,std::char_traits<char>_> **)
                          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48),
                         (char)param_1[(longlong)*(int *)(*(longlong *)param_1 + 4) + 0x58]);
      if (iVar3 == -1) goto LAB_1800a4810;
      bVar2 = 1 < lVar9;
      lVar9 = lVar9 + -1;
    } while (bVar2);
  }
LAB_1800a4819:
  *(undefined8 *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x28) = 0;
LAB_1800a482a:
  std::basic_ios<char,std::char_traits<char>_>::clear
            ((basic_ios<char,std::char_traits<char>_> *)
             (param_1 + *(int *)(*(longlong *)param_1 + 4)),
             uVar8 | *(uint *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x10),false)
  ;
  iVar3 = std::uncaught_exceptions();
  if (iVar3 == 0) {
    std::basic_ostream<char,std::char_traits<char>_>::_Osfx(param_1);
  }
  if (*(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) !=
      (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) +
                0x10))();
  }
  return param_1;
LAB_1800a4810:
  uVar8 = 4;
  goto LAB_1800a4819;
}



// ===== FUN_1800a72f0 @ 1800a72f0 =====

void FUN_1800a72f0(void)

{
                    /* WARNING: Subroutine does not return */
  std::_Xlength_error("string too long");
}



// ===== memmove @ 1804d9c40 =====

void * __cdecl memmove(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001804d9c40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memmove(_Dst,_Src,_Size);
  return pvVar1;
}



// ===== FUN_18011f200 @ 18011f200 =====

void FUN_18011f200(char *param_1,undefined8 *param_2,undefined8 param_3)

{
  size_t _Size;
  ulonglong uVar1;
  longlong lVar2;
  void *_Dst;
  ulonglong uVar3;
  undefined1 local_f0 [136];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58 [32];
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  local_68 = *param_2;
  uStack_60 = param_2[1];
  local_58 = ZEXT832(0) << 0x20;
  _Size = strlen(param_1);
  if ((longlong)_Size < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1800a72f0();
  }
  if (_Size < 0x10) {
    local_58._16_8_ = _Size;
    local_58._24_8_ = 0xf;
    memcpy(local_58,param_1,_Size);
    local_58[_Size] = 0;
  }
  else {
    uVar1 = _Size | 0xf;
    uVar3 = 0x16;
    if (0x16 < uVar1) {
      uVar3 = uVar1;
    }
    if (uVar1 < 0xfff) {
      _Dst = (void *)FUN_1804d5294(uVar3 + 1);
    }
    else {
      lVar2 = FUN_1804d5294(uVar3 + 0x28);
      _Dst = (void *)(lVar2 + 0x27U & 0xffffffffffffffe0);
      *(longlong *)((longlong)_Dst - 8) = lVar2;
    }
    local_58._0_8_ = _Dst;
    local_58._16_8_ = _Size;
    local_58._24_8_ = uVar3;
    memcpy(_Dst,param_1,_Size);
    *(undefined1 *)((longlong)_Dst + _Size) = 0;
  }
  FUN_18011f370(local_f0,local_58,param_3,&local_68);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_f0,(ThrowInfo *)&DAT_18053c1f8);
}


