
/* FUNCTION 1406d3200 FUN_1406d3200 */

undefined8 FUN_1406d3200(longlong param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int aiStack_48 [2];
  undefined8 uStack_40;
  undefined *puStack_38;
  undefined auStack_30 [8];
  undefined8 uStack_28;
  
  uStack_28 = 0xfffffffffffffffe;
  lVar4 = FUN_1403a2e60();
  uVar6 = *(undefined8 *)(lVar4 + 0x48);
  cVar1 = FUN_140a90d40(uVar6,param_3,param_4);
  if (cVar1 == '\0') {
    plVar5 = (longlong *)FUN_1403a2ea0(param_1);
    lVar4 = *plVar5;
    uVar6 = FUN_14115c5c0(param_1,0x206d);
  }
  else {
    aiStack_48[0] = 0;
    cVar1 = FUN_140a90ce0(uVar6,param_3,param_4,aiStack_48);
    if (cVar1 == '\0') {
      FUN_140a8e210(uVar6,param_2,param_3,param_4);
      uVar2 = FUN_1406d3430(param_1,param_2);
      FUN_1406d38e0(param_1,uVar2);
      FUN_1406d3b50(param_1);
      return 1;
    }
    cVar1 = FUN_140a90e40(uVar6,aiStack_48[0]);
    if (cVar1 != '\0') {
      if (aiStack_48[0] == param_2) {
        return 1;
      }
      puStack_38 = PTR_DAT_141ae73b8;
      iVar3 = FUN_140a8e160(uVar6);
      uVar6 = FUN_14115c5c0(param_1,iVar3 + 0x1fd5);
      uVar7 = FUN_14115c5c0(param_1,0x206c);
      FUN_140f77fa0(&puStack_38,uVar7,uVar6);
      uStack_40 = 0;
      plVar5 = (longlong *)FUN_1403a2ea0(param_1);
      (**(code **)(*plVar5 + 0xa0))(plVar5,0x1414cb3d8,puStack_38,4,0xa0ffffff,&uStack_40,0);
      uVar6 = FUN_140f74ec0(auStack_30,&DAT_141684640);
      FUN_141163940(uStack_40,(longlong)param_2,uVar6);
      uVar6 = FUN_140f74ec0(auStack_30,&DAT_141684640);
      FUN_141163a00(uStack_40,(longlong)aiStack_48[0],uVar6);
      *(int *)(param_1 + 0x3c4) = param_2;
      *(int *)(param_1 + 0x3c8) = aiStack_48[0];
      *(undefined4 *)(param_1 + 0x3cc) = param_3;
      *(undefined4 *)(param_1 + 0x3d0) = param_4;
      FUN_140f77530(&puStack_38);
      return 1;
    }
    plVar5 = (longlong *)FUN_1403a2ea0(param_1);
    lVar4 = *plVar5;
    uVar6 = FUN_14115c5c0(param_1,0x206d);
  }
  (**(code **)(lVar4 + 0xa0))(plVar5,&DAT_141684640,uVar6,0,0xa0ffffff,0,0);
  return 1;
}



/* FUNCTION 140a91ca0 FUN_140a91ca0 */

undefined4 FUN_140a91ca0(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined4 auStackX_10 [2];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  auStackX_10[0] = param_2;
  cVar1 = FUN_140a90d40(param_1,param_3,param_4);
  if ((cVar1 != '\0') && (cVar1 = FUN_140a90ce0(param_1,param_3,param_4,0), cVar1 == '\0')) {
    FUN_140a8fd00(param_1,param_2);
    uVar2 = FUN_140a8e200(param_1,param_3,param_4);
    uStack_10 = 0;
    uStack_18 = uVar2;
    uStack_14 = param_2;
    lVar3 = FUN_140a92cc0(param_1 + 0x10,auStackX_10,&uStack_14);
    uStack_10 = 0;
    *(undefined4 *)(lVar3 + 4) = uVar2;
    uStack_14 = uVar2;
    lVar3 = FUN_140a92d80(param_1 + 0x40,&uStack_18,&uStack_14);
    *(undefined4 *)(lVar3 + 4) = param_2;
    return 1;
  }
  return 0;
}


