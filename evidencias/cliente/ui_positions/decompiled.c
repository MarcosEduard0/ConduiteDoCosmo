
/* FUNCTION 1403c1040 FUN_1403c1040 */

undefined8 FUN_1403c1040(longlong *param_1)

{
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  
  lVar3 = (**(code **)(*param_1 + 0x150))();
  if (lVar3 == 0) {
    return 0;
  }
  bVar1 = FUN_140b2f440(lVar3,*(undefined *)(param_1 + 0x78));
  bVar2 = FUN_140b2f370(lVar3,*(undefined *)(param_1 + 0x78));
  if ((*(int *)(param_1[0x79] + 0x54 + (ulonglong)bVar1 * 0x18) != 0) && (bVar1 != bVar2)) {
    return 1;
  }
  return 0;
}



/* FUNCTION 1403c10d0 FUN_1403c10d0 */

undefined8 FUN_1403c10d0(longlong *param_1)

{
  char cVar1;
  byte bVar2;
  longlong lVar3;
  
  lVar3 = (**(code **)(*param_1 + 0x150))();
  if (lVar3 == 0) {
    return 0;
  }
  cVar1 = FUN_140b2f440(lVar3,*(undefined *)(param_1 + 0x78));
  bVar2 = FUN_140b2f370(lVar3,*(undefined *)(param_1 + 0x78));
  if ((*(int *)(param_1[0x79] + 0x54 + (ulonglong)bVar2 * 0x18) != 0) && (cVar1 == '\x01')) {
    return 1;
  }
  return 0;
}



/* FUNCTION 1403c1600 FUN_1403c1600 */

void FUN_1403c1600(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(*param_1 + 0x150))();
  if (lVar1 != 0) {
    FUN_140b2f440(lVar1,*(undefined *)(param_1 + 0x78));
    return;
  }
  return;
}



/* FUNCTION 1403c1bd0 FUN_1403c1bd0 */

/* WARNING: Removing unreachable block (ram,0x0001403c1d67) */
/* WARNING: Removing unreachable block (ram,0x0001403c1d70) */
/* WARNING: Removing unreachable block (ram,0x0001403c1d79) */
/* WARNING: Removing unreachable block (ram,0x0001403c1d9e) */
/* WARNING: Removing unreachable block (ram,0x0001403c1da8) */
/* WARNING: Removing unreachable block (ram,0x0001403c1dae) */
/* WARNING: Removing unreachable block (ram,0x0001403c1dbb) */
/* WARNING: Removing unreachable block (ram,0x0001403c1d83) */
/* WARNING: Removing unreachable block (ram,0x0001403c1d90) */
/* WARNING: Removing unreachable block (ram,0x0001403c1d9c) */
/* WARNING: Removing unreachable block (ram,0x0001403c1dbe) */

void FUN_1403c1bd0(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  byte bVar4;
  undefined uVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *local_20;
  undefined8 local_18;
  
  if (((*(longlong *)(param_1 + 0x3a0) != 0) &&
      (((*(longlong *)(param_1 + 0x3d0) == 0 ||
        (param_3 = *(longlong *)(*(longlong *)(param_1 + 0x3d0) + 8), param_3 == 0)) ||
       (*(char *)(param_3 + 0xa8) == '\0')))) &&
     (lVar6 = FUN_141156790(*(longlong *)(param_1 + 0x3a0),&DAT_141684640,param_3,param_4,
                            0xfffffffffffffffe), lVar6 != 0)) {
    bVar4 = atoi(param_2 + 6);
    lVar6 = FUN_140d67210();
    lVar6 = FUN_140b04f80(*(undefined8 *)(lVar6 + 0x1d68),*(undefined4 *)(param_1 + 0x390),0);
    if (lVar6 != 0) {
      uVar5 = FUN_140b2f440(lVar6,*(undefined *)(param_1 + 0x3c0));
      local_20 = (undefined8 *)0x0;
      local_18 = 0;
      local_20 = (undefined8 *)FUN_1403c56a0(&local_20);
      uVar7 = FUN_140892350();
      FUN_140891780(uVar7,uVar5,*(undefined8 *)(param_1 + 0x3c8),&local_20);
      puVar8 = (undefined8 *)local_20[1];
      puVar10 = local_20;
      if (*(char *)((longlong)(undefined8 *)local_20[1] + 0x19) == '\0') {
        do {
          if (*(byte *)((longlong)puVar8 + 0x1a) < bVar4) {
            puVar9 = (undefined8 *)puVar8[2];
          }
          else {
            puVar9 = (undefined8 *)*puVar8;
            puVar10 = puVar8;
          }
          puVar8 = puVar9;
        } while (*(char *)((longlong)puVar9 + 0x19) == '\0');
        if ((puVar10 != local_20) && (*(byte *)((longlong)puVar10 + 0x1a) <= bVar4)) {
          FUN_1403c2ae0(param_1,bVar4,&local_20);
        }
      }
      cVar1 = *(char *)((longlong)(longlong *)local_20[1] + 0x19);
      plVar3 = (longlong *)local_20[1];
      while (cVar1 == '\0') {
        FUN_1403c5700(&local_20,plVar3[2]);
        plVar2 = (longlong *)*plVar3;
        FUN_140f744e0(plVar3);
        plVar3 = plVar2;
        cVar1 = *(char *)((longlong)plVar2 + 0x19);
      }
      local_20[1] = local_20;
      *local_20 = local_20;
      local_20[2] = local_20;
      local_18 = 0;
      FUN_140f744e0(local_20);
    }
  }
  return;
}



/* FUNCTION 1403c1e00 FUN_1403c1e00 */

void FUN_1403c1e00(longlong param_1)

{
  char cVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  cVar1 = *(char *)(param_1 + 0x3c1);
  uVar2 = FUN_1411566d0(*(undefined8 *)(param_1 + 0x3a0),&DAT_141684640);
  FUN_140ced1f0(1,4,*(undefined4 *)(param_1 + 0x390),*(undefined *)(param_1 + 0x3c0),uVar2,
                (int)cVar1,uVar5);
  *(undefined *)(param_1 + 0x3c1) = 0;
  lVar3 = FUN_14115bd20(param_1,0x141435018);
  if (lVar3 != 0) {
    FUN_1411563d0(lVar3,0);
    puVar4 = (undefined8 *)thunk_FUN_140f74a80(0x20);
    if (puVar4 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)0x0;
    }
    else {
      FUN_140d55cc0(puVar4);
      *puVar4 = &PTR_FUN_1414350c0;
      puVar4[3] = lVar3;
    }
    uVar5 = FUN_140d55df0();
    FUN_140d55d60(uVar5,puVar4,2000,0,1,1);
  }
  return;
}



/* FUNCTION 1403c1f00 FUN_1403c1f00 */

void FUN_1403c1f00(longlong param_1)

{
  undefined uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  FUN_140ced1f0(0,2,*(undefined4 *)(param_1 + 0x390));
  lVar2 = FUN_140d67210();
  lVar2 = FUN_140b04f80(*(undefined8 *)(lVar2 + 0x1d68),*(undefined4 *)(param_1 + 0x390),0);
  if (lVar2 != 0) {
    uVar1 = *(undefined *)(lVar2 + 0x158);
    uVar3 = FUN_140892350();
    FUN_140891b80(uVar3,uVar1,*(undefined8 *)(param_1 + 0x398));
    puVar4 = (undefined8 *)thunk_FUN_140f74a80(0x30);
    if (puVar4 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)0x0;
    }
    else {
      FUN_140d55cc0(puVar4);
      *puVar4 = 0x141434bf8;
      *(undefined *)(puVar4 + 3) = 0;
      *(undefined4 *)((longlong)puVar4 + 0x1c) = 0;
      *(undefined4 *)(puVar4 + 4) = 1;
    }
    *(undefined8 **)(param_1 + 0x3c8) = puVar4;
    *(undefined4 *)((longlong)puVar4 + 0x1c) = *(undefined4 *)(param_1 + 0x390);
    *(undefined4 *)(*(longlong *)(param_1 + 0x3c8) + 0x20) = 1;
    uVar3 = FUN_14115bd20(param_1,0x141434f50);
    uVar3 = __RTDynamicCast(uVar3,0,0x141b596b0,0x141b597a0,0);
    *(undefined8 *)(*(longlong *)(param_1 + 0x3c8) + 0x28) = uVar3;
    uVar3 = FUN_140d55df0();
    FUN_140d55d60(uVar3,*(undefined8 *)(param_1 + 0x3c8),1000,1,1,1);
  }
  return;
}



/* FUNCTION 1403c2680 FUN_1403c2680 */

void FUN_1403c2680(longlong param_1,char param_2)

{
  if (param_2 != '\0') {
    FUN_140ced1f0(3,3,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                  *(undefined4 *)(param_1 + 0x10));
  }
  return;
}



/* FUNCTION 1403c26b0 FUN_1403c26b0 */

void FUN_1403c26b0(longlong param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  
  if (param_2 != '\0') {
    lVar4 = FUN_140d67210();
    uVar6 = *(undefined8 *)(lVar4 + 0x1d68);
    iVar1 = FUN_140b050c0(uVar6,0xf580);
    iVar2 = FUN_140b050c0(uVar6,0x134df);
    iVar3 = FUN_140b050c0(uVar6,0x100a5);
    if (iVar3 + iVar1 + iVar2 < 0x14) {
      plVar5 = (longlong *)FUN_140d67170();
      lVar4 = *plVar5;
      uVar6 = FUN_140d67170();
      uVar6 = FUN_1411674d0(uVar6,0x4466);
      (**(code **)(lVar4 + 0xa0))(plVar5,&DAT_141684640,uVar6,0,0xa0ffffff,0,0);
      return;
    }
    FUN_140ced1f0(4,2,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  }
  return;
}



/* FUNCTION 1403c2790 FUN_1403c2790 */

void FUN_1403c2790(longlong param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_2 == '\0') {
    return;
  }
  lVar6 = FUN_140d67210();
  uVar8 = *(undefined8 *)(lVar6 + 0x1d68);
  iVar1 = FUN_140b050c0(uVar8,0xf582);
  iVar2 = FUN_140b050c0(uVar8,0x10a32);
  iVar3 = FUN_140b050c0(uVar8,0xf583);
  iVar4 = FUN_140b050c0(uVar8,0x134e0);
  iVar5 = FUN_140b050c0(uVar8,0x100a7);
  if ((iVar1 + iVar2 < 1) && (*(int *)(param_1 + 0x10) == 1)) {
    plVar7 = (longlong *)FUN_140d67170();
    lVar6 = *plVar7;
    uVar8 = FUN_140d67170();
    uVar9 = 0x4463;
  }
  else {
    if ((0 < iVar5 + iVar3 + iVar4) || (*(int *)(param_1 + 0x10) != 0)) {
      FUN_140ced1f0(2,3,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                    *(undefined4 *)(param_1 + 0x10));
      return;
    }
    plVar7 = (longlong *)FUN_140d67170();
    lVar6 = *plVar7;
    uVar8 = FUN_140d67170();
    uVar9 = 0x4464;
  }
  uVar8 = FUN_1411674d0(uVar8,uVar9);
  (**(code **)(lVar6 + 0xa0))(plVar7,&DAT_141684640,uVar8,0,0xa0ffffff,0,0);
  return;
}



/* FUNCTION 1403c3b30 FUN_1403c3b30 */

void FUN_1403c3b30(longlong *param_1,byte param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined4 uVar11;
  undefined auStackX_18 [8];
  undefined *puStackX_20;
  undefined *puStack_48;
  undefined8 uStack_40;
  
  uStack_40 = 0xfffffffffffffffe;
  puStackX_20 = PTR_DAT_141ae72a0;
  uVar5 = FUN_140f75920(&puStackX_20,0x14140a3d0,param_2);
  FUN_140f74e40(auStackX_18,uVar5);
  FUN_140f74f30(&puStackX_20);
  plVar6 = (longlong *)FUN_14115bcd0(param_1,auStackX_18);
  if (param_2 != 1) {
    puStack_48 = PTR_DAT_141ae72a0;
    uVar5 = FUN_140f75920(&puStack_48,s_Point__d_141435170,param_2);
    FUN_140f74fe0(auStackX_18,uVar5);
    FUN_140f74f30(&puStack_48);
    plVar7 = (longlong *)FUN_14115bcd0(param_1,auStackX_18);
    puStack_48 = PTR_DAT_141ae72a0;
    uVar5 = FUN_140f75920(&puStack_48,0x141435180,param_2);
    FUN_140f74fe0(auStackX_18,uVar5);
    FUN_140f74f30(&puStack_48);
    plVar8 = (longlong *)FUN_14115bcd0(param_1,auStackX_18);
    puStack_48 = PTR_DAT_141ae72a0;
    uVar5 = FUN_140f75920(&puStack_48,0x14140b20c,param_2);
    FUN_140f74fe0(auStackX_18,uVar5);
    FUN_140f74f30(&puStack_48);
    plVar9 = (longlong *)FUN_14115bcd0(param_1,auStackX_18);
    if (param_2 < 0x80) {
      uVar5 = FUN_140892350();
      cVar1 = FUN_1408923d0(uVar5,1,param_2,param_1[0x79]);
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x70))(plVar7,cVar1);
      }
      if (plVar8 != (longlong *)0x0) {
        (**(code **)(*plVar8 + 0x70))(plVar8,cVar1);
      }
      if (plVar9 != (longlong *)0x0) {
        (**(code **)(*plVar9 + 0x70))(plVar9,cVar1);
      }
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x70))(plVar6,cVar1);
      }
      if (cVar1 == '\0') goto LAB_1403c3dff;
    }
  }
  uVar11 = 0;
  uVar4 = 0;
  lVar10 = (**(code **)(*param_1 + 0x150))(param_1);
  if (lVar10 == 0) goto LAB_1403c3dff;
  bVar2 = FUN_140b2f440(lVar10,*(undefined *)(param_1 + 0x78));
  if (bVar2 == param_2) {
LAB_1403c3d4e:
    uVar4 = 1;
  }
  else {
    bVar3 = FUN_140b2f370(lVar10,*(undefined *)(param_1 + 0x78));
    if (bVar3 == param_2) goto LAB_1403c3d4e;
    uVar5 = FUN_140892350();
    cVar1 = FUN_1408923d0(uVar5,param_2,bVar2,param_1[0x79]);
    if (cVar1 != '\0') goto LAB_1403c3d4e;
  }
  if (plVar6 != (longlong *)0x0) {
    uVar5 = FUN_140892350();
    uVar4 = FUN_140891ff0(uVar5,param_2,param_1[0x79],uVar4);
    FUN_14116c880(plVar6,uVar4);
  }
  puStack_48 = PTR_DAT_141ae72a0;
  uVar5 = FUN_140f75920(&puStack_48,0x141435180,param_2);
  FUN_140f74fe0(auStackX_18,uVar5);
  FUN_140f74f30(&puStack_48);
  lVar10 = FUN_14115bcd0(param_1,auStackX_18);
  if (lVar10 == 0) goto LAB_1403c3dff;
  if (bVar2 == param_2) {
LAB_1403c3ded:
    uVar11 = 1;
  }
  else {
    uVar5 = FUN_140892350();
    cVar1 = FUN_1408923d0(uVar5,param_2,bVar2,param_1[0x79]);
    if (cVar1 != '\0') goto LAB_1403c3ded;
  }
  FUN_14116c880(lVar10,uVar11);
LAB_1403c3dff:
  FUN_140f74f30(auStackX_18);
  return;
}



/* FUNCTION 1403c3f80 FUN_1403c3f80 */

/* WARNING: Removing unreachable block (ram,0x0001403c4087) */
/* WARNING: Removing unreachable block (ram,0x0001403c4090) */
/* WARNING: Removing unreachable block (ram,0x0001403c4099) */
/* WARNING: Removing unreachable block (ram,0x0001403c40be) */
/* WARNING: Removing unreachable block (ram,0x0001403c40c8) */
/* WARNING: Removing unreachable block (ram,0x0001403c40ce) */
/* WARNING: Removing unreachable block (ram,0x0001403c40db) */
/* WARNING: Removing unreachable block (ram,0x0001403c40a3) */
/* WARNING: Removing unreachable block (ram,0x0001403c40b0) */
/* WARNING: Removing unreachable block (ram,0x0001403c40bc) */
/* WARNING: Removing unreachable block (ram,0x0001403c40de) */

void FUN_1403c3f80(longlong *param_1)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong local_20;
  undefined8 local_18;
  
  uVar7 = 0xfffffffffffffffe;
  lVar5 = (**(code **)(*param_1 + 0x150))();
  if (lVar5 != 0) {
    cVar1 = *(char *)((longlong)param_1 + 0x3c1);
    if (cVar1 == '\0') {
      local_20 = 0;
      local_18 = 0;
      local_20 = FUN_1403c56a0(&local_20);
      uVar4 = FUN_140b2f440(lVar5,*(undefined *)(param_1 + 0x78));
      uVar6 = FUN_140892350();
      FUN_140891780(uVar6,uVar4,param_1[0x79],&local_20,uVar7);
      FUN_1403c4140(param_1,&local_20);
      cVar1 = *(char *)((longlong)*(longlong **)(local_20 + 8) + 0x19);
      plVar3 = *(longlong **)(local_20 + 8);
      while (cVar1 == '\0') {
        FUN_1403c5700(&local_20,plVar3[2]);
        plVar2 = (longlong *)*plVar3;
        FUN_140f744e0(plVar3);
        plVar3 = plVar2;
        cVar1 = *(char *)((longlong)plVar2 + 0x19);
      }
      *(longlong *)(local_20 + 8) = local_20;
      *(longlong *)local_20 = local_20;
      *(longlong *)(local_20 + 0x10) = local_20;
      local_18 = 0;
      FUN_140f744e0(local_20);
    }
    else {
      *(undefined *)((longlong)param_1 + 0x3c1) = 0;
      (**(code **)(*(longlong *)param_1[0x76] + 0x70))((longlong *)param_1[0x76],0);
      FUN_1403c2980(param_1,cVar1);
    }
  }
  return;
}



/* FUNCTION 1403c4c30 FUN_1403c4c30 */

void FUN_1403c4c30(longlong *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x10))();
  if (((cVar1 == '\0') && (*(char *)(param_1 + 3) != '\0')) && (0 < *(int *)(param_1 + 4))) {
    FUN_140ced1f0(0,2,*(undefined4 *)((longlong)param_1 + 0x1c));
    *(undefined *)(param_1 + 3) = 0;
    if (*(int *)(param_1 + 1) == 1000) {
      *(undefined4 *)(param_1 + 1) = 0x32;
    }
  }
  return;
}



/* FUNCTION 1403c5150 FUN_1403c5150 */

void FUN_1403c5150(longlong *param_1,byte param_2,byte param_3)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined *puStackX_20;
  undefined *puStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined auStack_40 [24];
  
  if (param_2 <= param_3) {
    uStack_48 = 0xfffffffffffffffe;
    do {
      puStackX_20 = PTR_DAT_141ae72a0;
      uVar3 = FUN_140f75920(&puStackX_20,0x14140a3d0,param_2);
      lVar4 = FUN_14115bcd0(param_1,uVar3);
      FUN_140f74f30(&puStackX_20);
      puStack_58 = PTR_DAT_141ae72a0;
      uVar3 = FUN_140f75920(&puStack_58,0x141415e14,param_2);
      plVar5 = (longlong *)FUN_14115bcd0(param_1,uVar3);
      FUN_140f74f30(&puStack_58);
      lVar6 = (**(code **)(*param_1 + 0x150))(param_1);
      if (lVar6 != 0) {
        if ((lVar4 != 0) && (plVar5 != (longlong *)0x0)) {
          cVar1 = FUN_140b2f370(lVar6,param_2);
          if (cVar1 == '\0') {
            cVar1 = FUN_140b2f440(lVar6,param_2);
            if (cVar1 == '\0') {
              FUN_14116c880(lVar4,0);
              uVar3 = 0;
            }
            else {
              FUN_14116c880(lVar4,1);
              uVar3 = 1;
            }
          }
          else {
            FUN_14116c880(lVar4,2);
            uVar3 = 1;
          }
          (**(code **)(*plVar5 + 0x70))(plVar5,uVar3);
        }
        cVar1 = FUN_140b2f370(lVar6,param_2);
        if (cVar1 == '\0') {
          puStackX_20 = PTR_DAT_141ae72a0;
          puVar7 = (undefined8 *)FUN_140f75920(&puStackX_20,0x14143500c,param_2);
          FUN_1403c39e0(param_1,*puVar7,0);
        }
        else {
          iVar2 = FUN_140b33290(lVar6,param_2);
          puStackX_20 = PTR_DAT_141ae72a0;
          puVar7 = (undefined8 *)FUN_140f75920(&puStackX_20,0x14143500c,param_2);
          FUN_1403c39e0(param_1,*puVar7,iVar2 + 1);
        }
        FUN_140f74f30(&puStackX_20);
        if ((plVar5 != (longlong *)0x0) && (*(char *)(plVar5 + 0x15) != '\0')) {
          FUN_140b331b0(lVar6,&uStack_50,param_2);
          FUN_1411780f0(auStack_40);
          uVar3 = FUN_1411782e0(auStack_40,uStack_50);
          FUN_140f776d0(plVar5 + 0x1e,uVar3);
          FUN_141178110(auStack_40);
          FUN_140f77530(&uStack_50);
        }
      }
      param_2 = param_2 + 1;
    } while (param_2 <= param_3);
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



/* FUNCTION 141156790 FUN_141156790 */

undefined8 FUN_141156790(longlong param_1)

{
  char cVar1;
  
  if (*(longlong *)(param_1 + 0x148) != 0) {
    cVar1 = FUN_140f75180(param_1 + 0x168);
    if (cVar1 == '\0') {
      FUN_141147600(0x2f0,1,0x14164f828);
    }
    return *(undefined8 *)(param_1 + 0x148);
  }
  return *(undefined8 *)(param_1 + 0x148);
}



/* FUNCTION 141156850 FUN_141156850 */

int * FUN_141156850(longlong param_1,int *param_2,char param_3)

{
  int iStackX_8;
  int iStackX_c;
  
  *param_2 = *(int *)(param_1 + 0xb4);
  param_2[1] = *(int *)(param_1 + 0xb8);
  if (param_3 == '\0') {
    FUN_14115bdd0(*(undefined8 *)(param_1 + 0x18),&iStackX_8);
    *param_2 = *param_2 + iStackX_8;
    param_2[1] = param_2[1] + iStackX_c;
  }
  return param_2;
}



/* FUNCTION 141156df0 FUN_141156df0 */

undefined4 * FUN_141156df0(longlong param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0xbc);
  param_2[1] = *(undefined4 *)(param_1 + 0xc0);
  return param_2;
}



/* FUNCTION 14115bd20 FUN_14115bd20 */

undefined8
FUN_14115bd20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined auStackX_18 [16];
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  uVar1 = FUN_140f74ec0(auStackX_18);
  uVar1 = FUN_14115bcd0(param_1,uVar1,param_3,param_4,uVar2);
  FUN_140f74f30(auStackX_18);
  return uVar1;
}



/* FUNCTION 141163e60 FUN_141163e60 */

void FUN_141163e60(longlong param_1,int param_2,int param_3,int param_4,int param_5,longlong param_6
                  )

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 uStack_58;
  
  lVar7 = param_6;
  lVar5 = *(longlong *)(param_1 + 0x50);
  iVar1 = *(int *)(lVar5 + 0x44);
  iVar2 = *(int *)(lVar5 + 0x48);
  iVar3 = *(int *)(lVar5 + 0x4c);
  iVar4 = *(int *)(lVar5 + 0x50);
  if (param_6 == 0) {
    iVar13 = 0;
    iVar10 = iVar3 - iVar1;
    iVar11 = iVar4 - iVar2;
    iVar12 = 0;
  }
  else {
    plVar8 = (longlong *)FUN_14115bdd0(param_6,&param_6);
    param_6 = *plVar8;
    puVar9 = (undefined8 *)FUN_14115c5a0(lVar7,&uStack_58);
    uVar6 = *puVar9;
    iVar10 = (int)uVar6;
    uStack_58._4_4_ = (int)((ulonglong)uVar6 >> 0x20);
    iVar13 = param_6._4_4_;
    iVar12 = (int)param_6;
    iVar11 = uStack_58._4_4_;
    uStack_58 = uVar6;
  }
  FUN_14115c5a0(param_1,&param_6);
  if (param_4 == 0) {
LAB_141163f6b:
    *(int *)(param_1 + 0xe0) = param_2;
  }
  else if (param_4 == 1) {
    *(int *)(param_1 + 0xe0) = iVar12;
  }
  else if (param_4 == 2) {
    *(int *)(param_1 + 0xe0) = (iVar10 - (int)param_6) + iVar12;
  }
  else if (param_4 == 3) {
    param_2 = (iVar10 / 2 - (int)param_6 / 2) + iVar12;
    goto LAB_141163f6b;
  }
  if (param_5 != 0) {
    if (param_5 == 1) {
      *(int *)(param_1 + 0xe4) = iVar13;
      goto LAB_141163fde;
    }
    if (param_5 == 2) {
      *(int *)(param_1 + 0xe4) = (iVar11 - param_6._4_4_) + iVar13;
      goto LAB_141163fde;
    }
    if (param_5 != 3) goto LAB_141163fde;
    param_3 = (iVar11 / 2 - param_6._4_4_ / 2) + iVar13;
  }
  *(int *)(param_1 + 0xe4) = param_3;
LAB_141163fde:
  FUN_1411593a0(param_1,iVar3 - iVar1,iVar4 - iVar2);
  return;
}


