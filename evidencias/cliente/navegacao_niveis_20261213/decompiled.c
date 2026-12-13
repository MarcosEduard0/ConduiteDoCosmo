
/* FUNCTION 1403c4c80 FUN_1403c4c80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1403c4c80(longlong param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  int *piVar10;
  undefined8 *puVar11;
  int iVar12;
  float fVar13;
  undefined8 uStackX_8;
  undefined *puStackX_10;
  undefined auStackX_18 [8];
  int aiStack_80 [4];
  longlong lStack_70;
  undefined8 uStack_68;
  
  lVar7 = FUN_140d67210();
  uVar8 = *(undefined8 *)(lVar7 + 0x1d68);
  lVar7 = FUN_140b04f80(uVar8,*(undefined4 *)(param_1 + 0x390),0);
  if (lVar7 != 0) {
    iVar4 = FUN_140b050c0(uVar8,0xf580);
    iVar5 = FUN_140b050c0(uVar8,0x134df);
    iVar6 = FUN_140b050c0(uVar8,0x100a5);
    uStackX_8 = (undefined *)CONCAT44(uStackX_8._4_4_,iVar6 + iVar4 + iVar5);
    bVar2 = FUN_1411566d0(*(undefined8 *)(param_1 + 0x3a0),&DAT_141684640);
    iVar5 = FUN_1411566d0(*(undefined8 *)(param_1 + 0x3a8),&DAT_141684640);
    bVar1 = *(byte *)(lVar7 + 0x158);
    iVar4 = *(int *)(lVar7 + 0x15c);
    uVar8 = FUN_140892350();
    iVar6 = FUN_140891b80(uVar8,bVar1,*(undefined8 *)(param_1 + 0x398));
    if (bVar2 == bVar1) {
      if (iVar5 != iVar4) {
        uVar8 = FUN_14115bd20(param_1,0x141434f50);
        lVar9 = __RTDynamicCast(uVar8,0,0x141b596b0,0x141b597a0,0);
        cVar3 = FUN_14118e5d0(lVar9);
        if (((cVar3 != '\0') || (*(int *)(lVar9 + 0xa4) == 2)) &&
           (*(longlong *)(param_1 + 0x3c8) != 0)) {
          *(undefined *)(*(longlong *)(param_1 + 0x3c8) + 0x18) = 1;
        }
      }
    }
    else if (bVar2 != 0) {
      iVar12 = (int)(bVar1 - 1) / 10 + 1;
      if (0 < iVar12) {
        lVar9 = FUN_1403c0820(_DAT_141be887c);
        if (iVar12 != *(int *)(lVar9 + 0x38)) {
          FUN_140bdd130(aiStack_80);
          piVar10 = (int *)FUN_1403a3010();
          aiStack_80[0] = *piVar10 + 4;
          lStack_70 = (longlong)iVar12;
          uStack_68 = 0;
          uVar8 = FUN_140bc0dc0();
          FUN_140bc0bb0(uVar8,aiStack_80);
          FUN_140bdd140(aiStack_80);
        }
      }
      FUN_1403c43e0(param_1,bVar2,bVar1);
      uVar8 = FUN_140892350();
      iVar12 = FUN_140891b80(uVar8,bVar2,*(undefined8 *)(param_1 + 0x398));
      if (iVar5 < iVar12 + -1) {
        FUN_1403c4560(param_1,0x141434f60);
      }
    }
    FUN_141157390(*(undefined8 *)(param_1 + 0x3a0),bVar1,&DAT_141684640);
    FUN_141157390(*(undefined8 *)(param_1 + 0x3a8),(longlong)iVar4,&DAT_141684640);
    FUN_141187ba0(*(undefined8 *)(param_1 + 0x3b0),iVar6 * 1000);
    if (iVar5 < iVar4) {
      FUN_141187700(*(undefined8 *)(param_1 + 0x3b0),0x32,iVar5 * 1000,iVar4 * 1000);
    }
    else {
      FUN_141187700(*(undefined8 *)(param_1 + 0x3b0),0xffffffff,0,0);
      FUN_1411877a0(*(undefined8 *)(param_1 + 0x3b0),*(int *)(lVar7 + 0x15c) * 1000);
      puStackX_10 = PTR_DAT_141ae73b8;
      puVar11 = (undefined8 *)FUN_140f77fa0(&puStackX_10,0x14140bf48,iVar4,iVar6);
      (**(code **)(**(longlong **)(param_1 + 0x3a8) + 0x88))
                (*(longlong **)(param_1 + 0x3a8),*puVar11);
      FUN_140f77530(&puStackX_10);
    }
    puStackX_10 = PTR_DAT_141ae73b8;
    uVar8 = FUN_140f77fa0(&puStackX_10,&DAT_1414081f0,(ulonglong)uStackX_8 & 0xffffffff);
    uVar8 = FUN_140f773b0(auStackX_18,uVar8);
    FUN_1403c3e50(param_1,0x141434f70,uVar8);
    FUN_140f77530(&puStackX_10);
    uStackX_8 = PTR_DAT_141ae73b8;
    fVar13 = _DAT_141695584 / (float)iVar6;
    uVar8 = FUN_14115c5c0(param_1,0x4460);
    uVar8 = FUN_140f77fa0(&uStackX_8,uVar8,(double)fVar13);
    uVar8 = FUN_140f773b0(&puStackX_10,uVar8);
    FUN_1403c3e50(param_1,0x141434f80,uVar8);
    FUN_140f77530(&uStackX_8);
    uVar8 = FUN_140892350();
    iVar4 = FUN_1408921e0(uVar8,*(undefined8 *)(param_1 + 0x398));
    FUN_1403c3e20(param_1,0x141434f90,iVar4 <= (int)(uint)bVar1);
    uVar8 = FUN_140892350();
    iVar4 = FUN_1408921e0(uVar8,*(undefined8 *)(param_1 + 0x398));
    FUN_1403c3e20(param_1,0x141434fa0,iVar4 <= (int)(uint)bVar1);
    uVar8 = FUN_140892350();
    iVar4 = FUN_1408921e0(uVar8,*(undefined8 *)(param_1 + 0x398));
    FUN_1403c3e20(param_1,0x141434fb0,(int)(uint)bVar1 < iVar4);
  }
  return;
}



/* FUNCTION 1403c50d0 FUN_1403c50d0 */

void FUN_1403c50d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined uVar1;
  undefined *local_res10;
  undefined local_res18 [16];
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  local_res10 = PTR_DAT_141ae73b8;
  uVar1 = FUN_1403c15d0();
  uVar2 = FUN_140f77fa0(&local_res10,&DAT_1414081f0,uVar1,param_4,uVar2);
  uVar2 = FUN_140f773b0(local_res18,uVar2);
  FUN_1403c3e50(param_1,0x141434f20,uVar2);
  FUN_140f77530(&local_res10);
  return;
}



/* FUNCTION 1403c53a0 FUN_1403c53a0 */

/* WARNING: Removing unreachable block (ram,0x0001403c5590) */

void FUN_1403c53a0(longlong *param_1,char param_2,char param_3)

{
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong *plVar8;
  undefined8 in_stack_ffffffffffffffa8;
  undefined4 uVar9;
  undefined local_30 [16];
  longlong local_20;
  
  uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
  FUN_1403c1170();
  *(undefined *)((longlong)param_1 + 0x3c1) = 0;
  (**(code **)(*(longlong *)param_1[0x76] + 0x70))((longlong *)param_1[0x76],0);
  lVar2 = FUN_140d67210();
  uVar5 = *(undefined8 *)(lVar2 + 0x1d68);
  uVar3 = FUN_1411566d0(param_1[0x74],&DAT_141684640);
  lVar2 = FUN_140b04f80(uVar5,uVar3,0);
  if (lVar2 == 0) {
    FUN_1403c1240(param_1);
  }
  plVar4 = (longlong *)thunk_FUN_140f74a80(0x20);
  plVar6 = (longlong *)0x0;
  plVar8 = plVar6;
  if (plVar4 != (longlong *)0x0) {
    FUN_140d55cc0(plVar4);
    *plVar4 = (longlong)&PTR_FUN_141435068;
    plVar4[3] = (longlong)param_1;
    plVar8 = plVar4;
  }
  uVar5 = FUN_140d55df0();
  FUN_140d55d60(uVar5,plVar8,2000,0,CONCAT44(uVar9,1),1);
  if (param_2 == param_3) {
    return;
  }
  local_30 = ZEXT816(0);
  local_20 = 0;
  uVar5 = FUN_140892350();
  cVar1 = FUN_140892d30(uVar5,param_3,param_2,param_1[0x79],local_30);
  if (cVar1 != '\0') {
    if (param_1[0x7a] == 0) {
      uVar5 = FUN_14115bd20(param_1,s_Gfx_Point_141435080);
      lVar2 = thunk_FUN_140f74a80(0x68);
      if (lVar2 != 0) {
        uVar3 = (**(code **)(*param_1 + 0x150))(param_1);
        plVar6 = (longlong *)FUN_1403c09b0(lVar2,uVar5,local_30,uVar3,param_1[0x79],500,1000,500);
      }
      param_1[0x7a] = (longlong)plVar6;
      lVar2 = *plVar6;
    }
    else {
      FUN_1403c0dc0(param_1[0x7a],local_30);
      plVar6 = (longlong *)param_1[0x7a];
      if ((plVar6[1] != 0) && (*(char *)(plVar6[1] + 0xa8) != '\0')) goto LAB_1403c5578;
      lVar2 = *plVar6;
    }
    (**(code **)(lVar2 + 8))(plVar6);
  }
LAB_1403c5578:
  if (local_30._0_8_ != 0) {
    uVar7 = local_30._0_8_;
    if (0xfff < (ulonglong)(local_20 - local_30._0_8_)) {
      if ((local_30 & (undefined  [16])0x1f) != (undefined  [16])0x0) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      uVar7 = *(ulonglong *)(local_30._0_8_ - 8);
      if ((ulonglong)local_30._0_8_ <= uVar7) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      if (local_30._0_8_ - uVar7 < 8) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      if (0x27 < local_30._0_8_ - uVar7) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_140f744e0(uVar7);
  }
  return;
}



/* FUNCTION 1408941d0 FUN_1408941d0 */

void FUN_1408941d0(longlong param_1,int param_2,undefined8 param_3,undefined param_4)

{
  longlong *plVar1;
  char cVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined *local_res8;
  undefined local_res20 [8];
  
  if (-1 < *(int *)(param_1 + 0x3c)) {
    if (*(longlong *)(param_1 + 8) != 0) {
      FUN_1403c28c0(*(longlong *)(param_1 + 8),0,param_3,param_4,0xfffffffffffffffe);
    }
    if (*(longlong *)(param_1 + 0x40) != 0) {
      if (param_2 == -1) {
        *(int *)(param_1 + 0x38) =
             (int)(*(byte *)(*(longlong *)(param_1 + 0x40) + 0x158) - 1) / 10 + 1;
      }
      else {
        *(int *)(param_1 + 0x38) = param_2;
      }
      local_res8 = PTR_DAT_141ae72a0;
      uVar3 = FUN_140f75920(&local_res8,s_Win_MedalLvl_d_14150d690,*(undefined4 *)(param_1 + 0x38));
      FUN_140f74e40(local_res20,uVar3);
      FUN_140f74f30(&local_res8);
      plVar4 = (longlong *)FUN_140d67170();
      plVar4 = (longlong *)(**(code **)(*plVar4 + 0x70))(plVar4,local_res20);
      if (plVar4 != (longlong *)0x0) {
        lVar5 = FUN_14115bd20(plVar4,s_Img_bg_14140a060);
        if (lVar5 != 0) {
          *(undefined *)(lVar5 + 0xac) = 0;
        }
        (**(code **)(*plVar4 + 0x148))(plVar4,*(undefined4 *)(param_1 + 0x3c));
        cVar2 = (**(code **)(*plVar4 + 0x80))(plVar4);
        if ((cVar2 == '\0') || ((char)param_3 != '\0')) {
          (**(code **)(*plVar4 + 0x48))(plVar4,1,0);
          FUN_1403c5150(plVar4,1,100);
        }
        plVar1 = *(longlong **)(param_1 + 0x28);
        if ((plVar1 != (longlong *)0x0) && (plVar1 != plVar4)) {
          (**(code **)(*plVar1 + 0x48))(plVar1,0,0,1);
        }
        *(longlong **)(param_1 + 0x28) = plVar4;
      }
      FUN_140f74f30(local_res20);
    }
    plVar4 = *(longlong **)(param_1 + 0x20);
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x148))(plVar4,*(undefined4 *)(param_1 + 0x3c));
      cVar2 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x80))();
      if ((cVar2 == '\0') || ((char)param_3 != '\0')) {
        (**(code **)(**(longlong **)(param_1 + 0x20) + 0x48))(*(longlong **)(param_1 + 0x20),1,0);
      }
      FUN_1403c4c80(*(undefined8 *)(param_1 + 0x20));
      (**(code **)(**(longlong **)(param_1 + 0x20) + 0x158))();
    }
    *(undefined *)(param_1 + 0x4c) = 1;
  }
  return;
}



/* FUNCTION 140894390 FUN_140894390 */

void FUN_140894390(longlong param_1,int param_2,longlong param_3)

{
  char cVar1;
  int *piVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined **ppuVar6;
  int iVar7;
  undefined *local_res20;
  undefined *local_18;
  undefined8 local_10;
  
  local_10 = 0xfffffffffffffffe;
  piVar2 = (int *)FUN_1403a3010();
  if (*piVar2 <= param_2) {
    param_2 = param_2 - *piVar2;
  }
  if (0x2ae < param_2) {
    return;
  }
  switch(param_2) {
  case 0:
    plVar3 = *(longlong **)(param_1 + 0x20);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x48))(plVar3,0,0,1);
    }
    plVar3 = *(longlong **)(param_1 + 0x28);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x48))(plVar3,0,0,1);
    }
    plVar3 = *(longlong **)(param_1 + 0x30);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x48))(plVar3,0,0,1);
    }
    plVar3 = *(longlong **)(param_1 + 8);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x48))(plVar3,0,0,1);
    }
    plVar3 = *(longlong **)(param_1 + 0x10);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x48))(plVar3,0,0,1);
    }
    plVar3 = *(longlong **)(param_1 + 0x18);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x48))(plVar3,0,0,1);
    }
    if (*(longlong *)(param_1 + 0x40) != 0) {
      *(undefined *)(*(longlong *)(param_1 + 0x40) + 0x32) = 0;
      *(undefined8 *)(param_1 + 0x40) = 0;
    }
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    *(undefined *)(param_1 + 0x4c) = 0;
    break;
  case 1:
    iVar7 = *(int *)(param_3 + 0x10);
    lVar4 = FUN_140b55a90();
    lVar4 = FUN_140b04f80(*(undefined8 *)(lVar4 + 0x1d68),iVar7,0);
    if (((*(char *)(lVar4 + 0x32) == '\0') && (*(char *)(lVar4 + 0x33) == '\0')) &&
       (*(int *)(param_1 + 0x3c) != iVar7)) {
      *(int *)(param_1 + 0x3c) = iVar7;
      if (*(longlong *)(param_1 + 0x40) != 0) {
        *(undefined *)(*(longlong *)(param_1 + 0x40) + 0x32) = 0;
      }
      *(longlong *)(param_1 + 0x40) = lVar4;
      *(undefined *)(lVar4 + 0x32) = 1;
      if ((*(longlong **)(param_1 + 0x30) != (longlong *)0x0) &&
         (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x80))(), cVar1 != '\0')) {
        (**(code **)(**(longlong **)(param_1 + 0x30) + 0x48))(*(longlong **)(param_1 + 0x30),0,0,1);
      }
      if ((*(longlong **)(param_1 + 0x10) != (longlong *)0x0) &&
         (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x80))(), cVar1 != '\0')) {
        (**(code **)(**(longlong **)(param_1 + 0x10) + 0x48))(*(longlong **)(param_1 + 0x10),0,0,1);
      }
      if (*(longlong *)(param_1 + 0x18) == 0) {
        plVar3 = (longlong *)FUN_140d67170();
        lVar4 = (**(code **)(*plVar3 + 0x78))(plVar3,s_Win_MedalBg_14150d680);
        *(longlong *)(param_1 + 0x18) = lVar4;
        *(undefined *)(lVar4 + 0x1a) = 0;
      }
      plVar3 = *(longlong **)(param_1 + 0x18);
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x48))(plVar3,1,0);
      }
      FUN_1408941d0(param_1,0xffffffff,1);
      plVar3 = *(longlong **)(param_1 + 8);
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x148))(plVar3,*(undefined4 *)(param_1 + 0x3c));
        (**(code **)(**(longlong **)(param_1 + 8) + 0x48))(*(longlong **)(param_1 + 8),1,0);
        FUN_1403c50d0(*(undefined8 *)(param_1 + 8));
      }
    }
    break;
  case 2:
    if ((*(longlong **)(param_1 + 0x20) != (longlong *)0x0) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x80))(), cVar1 != '\0')) {
      FUN_1403c4c80(*(undefined8 *)(param_1 + 0x20));
    }
    if ((*(longlong **)(param_1 + 8) != (longlong *)0x0) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 8) + 0x80))(), cVar1 != '\0')) {
      FUN_1403c50d0(*(undefined8 *)(param_1 + 8));
    }
    break;
  case 3:
    if ((*(longlong **)(param_1 + 0x28) != (longlong *)0x0) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x80))(), cVar1 != '\0')) {
      FUN_1403c5150(*(undefined8 *)(param_1 + 0x28),*(undefined *)(param_3 + 0x10),
                    *(undefined *)(param_3 + 0x18));
    }
    break;
  case 4:
    if (*(longlong *)(param_3 + 0x10) == 0) {
      return;
    }
    local_res20 = PTR_DAT_141ae72a0;
    uVar5 = FUN_140f75920(&local_res20,s_Win_MedalLvl_d_14150d690);
    FUN_140f74e40(&local_18,uVar5);
    FUN_140f74f30(&local_res20);
    plVar3 = (longlong *)FUN_140d67170();
    plVar3 = (longlong *)(**(code **)(*plVar3 + 0x70))(plVar3,&local_18);
    if (plVar3 != (longlong *)0x0) {
      if ((*(longlong **)(param_1 + 0x28) != (longlong *)0x0) &&
         (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x80))(), cVar1 != '\0')) {
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0x48))(*(longlong **)(param_1 + 0x28),0,0,1);
        *(undefined8 *)(param_1 + 0x28) = 0;
      }
      (**(code **)(*plVar3 + 0x148))(plVar3,*(undefined4 *)(param_1 + 0x3c));
      lVar4 = FUN_14115bd20(plVar3,s_Img_bg_14140a060);
      if (lVar4 != 0) {
        *(undefined *)(lVar4 + 0xac) = 0;
      }
      (**(code **)(*plVar3 + 0x48))(plVar3,1,0);
      if (*(longlong *)(param_3 + 0x18) != 0) {
        FUN_1403c5150(plVar3,1,100);
      }
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_3 + 0x10);
      *(longlong **)(param_1 + 0x28) = plVar3;
    }
    ppuVar6 = &local_18;
    goto LAB_140894b25;
  case 5:
    if ((*(longlong **)(param_1 + 0x20) != (longlong *)0x0) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x80))(), cVar1 != '\0')) {
      (**(code **)(**(longlong **)(param_1 + 0x20) + 0x48))(*(longlong **)(param_1 + 0x20),0,0,1);
    }
    if ((*(longlong **)(param_1 + 0x28) != (longlong *)0x0) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x80))(), cVar1 != '\0')) {
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x48))(*(longlong **)(param_1 + 0x28),0,0,1);
    }
    plVar3 = (longlong *)FUN_140d67170();
    lVar4 = (**(code **)(*plVar3 + 0x78))(plVar3,s_Win_MedalBgSub_14150d670);
    *(longlong *)(param_1 + 0x10) = lVar4;
    if (lVar4 != 0) {
      iVar7 = 1;
      do {
        iVar7 = iVar7 + 1;
        local_res20 = PTR_DAT_141ae72a0;
        uVar5 = FUN_140f75920(&local_res20,s_Bg__d_141434f18,iVar7);
        plVar3 = (longlong *)FUN_14115bcd0(*(undefined8 *)(param_1 + 0x10),uVar5);
        FUN_140f74f30(&local_res20);
        if (plVar3 != (longlong *)0x0) {
          *(undefined *)((longlong)plVar3 + 0xac) = 0;
          (**(code **)(*plVar3 + 0x70))(plVar3,iVar7 == *(int *)(param_1 + 0x38));
        }
      } while (iVar7 < 0xb);
      (**(code **)(**(longlong **)(param_1 + 0x10) + 0x48))(*(longlong **)(param_1 + 0x10),1,0);
    }
    if ((-1 < *(int *)(param_1 + 0x3c)) && (*(longlong *)(param_3 + 0x18) != 0)) {
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_3 + 0x18);
      lVar4 = FUN_140b55a90();
      lVar4 = FUN_140b04f80(*(undefined8 *)(lVar4 + 0x1d68),*(undefined4 *)(param_1 + 0x3c),0);
      if (lVar4 != 0) {
        uVar5 = *(undefined8 *)(param_3 + 0x10);
        plVar3 = (longlong *)FUN_140d67170();
        plVar3 = (longlong *)(**(code **)(*plVar3 + 0x78))(plVar3,uVar5);
        if (plVar3 != (longlong *)0x0) {
          if ((*(longlong **)(param_1 + 0x30) != (longlong *)0x0) &&
             (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x80))(), cVar1 != '\0')) {
            (**(code **)(**(longlong **)(param_1 + 0x30) + 0x48))
                      (*(longlong **)(param_1 + 0x30),0,0,1);
          }
          FUN_1403c3f30(plVar3,*(undefined4 *)(param_1 + 0x3c),*(undefined *)(param_3 + 0x18));
          (**(code **)(*plVar3 + 0x48))(plVar3,1,0);
          *(longlong **)(param_1 + 0x30) = plVar3;
          if (*(longlong *)(param_1 + 8) != 0) {
            FUN_1403c28c0(*(longlong *)(param_1 + 8),*(undefined *)(param_3 + 0x18));
          }
        }
      }
    }
    *(undefined *)(param_1 + 0x4c) = 2;
    break;
  case 6:
    if ((*(longlong **)(param_1 + 0x30) != (longlong *)0x0) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x80))(), cVar1 != '\0')) {
      (**(code **)(**(longlong **)(param_1 + 0x30) + 0x48))(*(longlong **)(param_1 + 0x30),0,0,1);
    }
    if ((*(longlong **)(param_1 + 0x10) != (longlong *)0x0) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x80))(), cVar1 != '\0')) {
      (**(code **)(**(longlong **)(param_1 + 0x10) + 0x48))(*(longlong **)(param_1 + 0x10),0,0,1);
    }
    if (*(longlong *)(param_3 + 0x10) == -1) {
      FUN_1408941d0(param_1,*(undefined4 *)(param_1 + 0x38),1);
    }
    else {
      FUN_1408941d0(param_1,*(undefined4 *)(param_3 + 0x10),1);
    }
    break;
  case 7:
    cVar1 = FUN_140894190(param_1,*(undefined8 *)(param_3 + 0x28),*(undefined4 *)(param_3 + 0x10));
    if (((cVar1 != '\0') && (*(longlong **)(param_1 + 0x30) != (longlong *)0x0)) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x80))(), cVar1 != '\0')) {
      FUN_1403c53a0(*(undefined8 *)(param_1 + 0x30),*(undefined *)(param_3 + 0x18),
                    *(undefined *)(param_3 + 0x20));
    }
    break;
  case 8:
    cVar1 = FUN_140894190(param_1,*(undefined8 *)(param_3 + 0x28),*(undefined4 *)(param_3 + 0x10));
    if (((cVar1 != '\0') && (*(longlong **)(param_1 + 0x30) != (longlong *)0x0)) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x80))(), cVar1 != '\0')) {
      FUN_1403c5140(*(undefined8 *)(param_1 + 0x30),*(undefined *)(param_3 + 0x18),
                    *(undefined *)(param_3 + 0x20));
      FUN_1403c13f0(*(undefined8 *)(param_1 + 0x30));
    }
    cVar1 = FUN_140894090(param_1,*(undefined8 *)(param_3 + 0x28));
    if (((cVar1 != '\0') && (*(longlong **)(param_1 + 0x20) != (longlong *)0x0)) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x80))(), cVar1 != '\0')) {
      (**(code **)(**(longlong **)(param_1 + 0x20) + 0x158))();
    }
    cVar1 = FUN_1408940e0(param_1,*(undefined8 *)(param_3 + 0x28),*(undefined4 *)(param_3 + 0x10));
    if (((cVar1 != '\0') && (*(longlong **)(param_1 + 0x28) != (longlong *)0x0)) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x80))(), cVar1 != '\0')) {
      FUN_1403c5150(*(undefined8 *)(param_1 + 0x28),1,100);
    }
    break;
  case 9:
    cVar1 = FUN_140894190(param_1,*(undefined8 *)(param_3 + 0x28),*(undefined4 *)(param_3 + 0x10));
    if (((cVar1 != '\0') && (*(longlong **)(param_1 + 0x30) != (longlong *)0x0)) &&
       (cVar1 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0x80))(), cVar1 != '\0')) {
      FUN_1403c13f0(*(undefined8 *)(param_1 + 0x30));
    }
    break;
  case -0x452e541f:
    return;
  default:
    FUN_140f74ec0(&local_res20,s_Win_medal_trans_14140b900);
    uVar5 = FUN_140d67170();
    FUN_140871650(uVar5,&local_res20,1,0,1);
    FUN_140f74f30(&local_res20);
    FUN_140f74ec0(&local_res20,s_Win_Inventory_141411370);
    uVar5 = FUN_140d67170();
    FUN_140871650(uVar5,&local_res20,1,0,1);
    ppuVar6 = &local_res20;
LAB_140894b25:
    FUN_140f74f30(ppuVar6);
  }
  return;
}


