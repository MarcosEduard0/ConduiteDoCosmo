
/* FUNCTION 1403c1640 FUN_1403c1640 */

void FUN_1403c1640(longlong *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined uVar4;
  byte bVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined *local_res8;
  undefined8 *local_res18;
  undefined local_res20 [8];
  
  lVar6 = (**(code **)(*param_1 + 0x150))();
  if (lVar6 != 0) {
    local_res8 = PTR_DAT_141ae73b8;
    uVar4 = FUN_1403c1600(param_1);
    uVar7 = FUN_140892350();
    puVar8 = (undefined8 *)
             FUN_140891dd0(uVar7,local_res20,param_1[0x79],uVar4,*(undefined *)(param_1 + 0x78));
    puVar9 = (undefined8 *)FUN_140b331b0(lVar6,&local_res18,*(undefined *)(param_1 + 0x78));
    uVar7 = FUN_14115c5c0(param_1,0x445f);
    FUN_140f77fa0(&local_res8,uVar7,*puVar9,*puVar8);
    FUN_140f77530(&local_res18);
    FUN_140f77530(local_res20);
    puVar9 = (undefined8 *)thunk_FUN_140f74a80(0x18);
    puVar8 = (undefined8 *)0x0;
    local_res18 = puVar9;
    if (puVar9 != (undefined8 *)0x0) {
      bVar5 = FUN_1403c1600(param_1);
      bVar1 = *(byte *)(param_1 + 0x78);
      uVar2 = *(undefined4 *)(param_1 + 0x72);
      *puVar9 = &PTR_FUN_1414350a8;
      *(undefined4 *)(puVar9 + 1) = uVar2;
      *(uint *)((longlong)puVar9 + 0xc) = (uint)bVar1;
      *(uint *)(puVar9 + 2) = (uint)bVar5;
      puVar8 = puVar9;
    }
    puVar3 = local_res8;
    uVar7 = FUN_140d67170();
    FUN_1409880b0(uVar7,&DAT_141684640,puVar3,4,0xa0ffffff,0,puVar8,0);
    FUN_140f77530(&local_res8);
  }
  return;
}



/* FUNCTION 1403c17b0 FUN_1403c17b0 */

void FUN_1403c17b0(longlong param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar3 = (undefined8 *)thunk_FUN_140f74a80(0x18);
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x3c0);
    uVar2 = *(undefined4 *)(param_1 + 0x390);
    *puVar3 = &PTR_FUN_1414350e0;
    *(uint *)((longlong)puVar3 + 0xc) = (uint)bVar1;
    *(undefined4 *)(puVar3 + 1) = uVar2;
    *(undefined4 *)(puVar3 + 2) = 0;
  }
  uVar4 = FUN_14115c5c0(param_1,0x4462);
  uVar5 = FUN_140d67170();
  FUN_1409880b0(uVar5,&DAT_141684640,uVar4,4,0xa0ffffff,0,puVar3,0);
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



/* FUNCTION 1409880b0 FUN_1409880b0 */

void FUN_1409880b0(longlong param_1)

{
  char cVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  ulonglong uStackX_8;
  uint in_stack_00000028;
  ulonglong *in_stack_00000030;
  ulonglong in_stack_00000038;
  undefined8 in_stack_00000040;
  ulonglong uVar8;
  ulonglong *puVar9;
  undefined8 uVar10;
  ulonglong *apuStack_18 [2];
  
  puVar9 = &uStackX_8;
  uVar8 = (ulonglong)in_stack_00000028;
  uStackX_8 = 0;
  uVar10 = in_stack_00000040;
  FUN_141169810();
  if (in_stack_00000030 != (ulonglong *)0x0) {
    *in_stack_00000030 = uStackX_8;
  }
  puVar2 = *(undefined8 **)(param_1 + 0x1070);
  cVar1 = *(char *)((longlong)(undefined8 *)puVar2[1] + 0x19);
  puVar5 = puVar2;
  puVar4 = (undefined8 *)puVar2[1];
  while (cVar1 == '\0') {
    if ((ulonglong)puVar4[4] < uStackX_8) {
      puVar7 = (undefined8 *)puVar4[2];
      puVar4 = puVar5;
    }
    else {
      puVar7 = (undefined8 *)*puVar4;
    }
    puVar5 = puVar4;
    puVar4 = puVar7;
    cVar1 = *(char *)((longlong)puVar7 + 0x19);
  }
  if ((puVar5 == puVar2) || (uStackX_8 < (ulonglong)puVar5[4])) {
    puVar5 = puVar2;
  }
  if ((puVar5 != puVar2) && (plVar3 = (longlong *)puVar5[5], plVar3 != (longlong *)0x0)) {
    (**(code **)(*plVar3 + 8))(plVar3,1);
  }
  puVar2 = *(undefined8 **)(param_1 + 0x1070);
  cVar1 = *(char *)((longlong)(undefined8 *)puVar2[1] + 0x19);
  puVar5 = puVar2;
  puVar4 = (undefined8 *)puVar2[1];
  while (cVar1 == '\0') {
    if ((ulonglong)puVar4[4] < uStackX_8) {
      puVar7 = (undefined8 *)puVar4[2];
      puVar4 = puVar5;
    }
    else {
      puVar7 = (undefined8 *)*puVar4;
    }
    puVar5 = puVar4;
    puVar4 = puVar7;
    cVar1 = *(char *)((longlong)puVar7 + 0x19);
  }
  if ((puVar5 != puVar2) && ((ulonglong)puVar5[4] <= uStackX_8)) {
    puVar5[5] = in_stack_00000038;
    return;
  }
  apuStack_18[0] = &uStackX_8;
  lVar6 = FUN_140974c60(param_1 + 0x1070,0x141525f00,apuStack_18,&stack0x00000030,uVar8,puVar9,
                        uVar10);
  FUN_140975c70(param_1 + 0x1070,&stack0x00000030,puVar5,lVar6 + 0x20,lVar6);
  in_stack_00000030[5] = in_stack_00000038;
  return;
}



/* FUNCTION 140d67170 FUN_140d67170 */

void FUN_140d67170(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_140d67bb0();
  FUN_140d6fe50(uVar1);
  return;
}


