
/* FUNCTION 1403c14d0 FUN_1403c14d0 */

void FUN_1403c14d0(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_140d67210();
  FUN_140b04f80(*(undefined8 *)(lVar1 + 0x1d68),*(undefined4 *)(param_1 + 0x390),0);
  return;
}



/* FUNCTION 1403c22c0 FUN_1403c22c0 */

void FUN_1403c22c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong *plVar2;
  byte bVar3;
  undefined *local_res10;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  bVar3 = 1;
  do {
    bVar3 = bVar3 + 1;
    local_res10 = PTR_DAT_141ae72a0;
    uVar1 = FUN_140f75920(&local_res10,0x14140b20c,bVar3,param_4,uVar4);
    plVar2 = (longlong *)FUN_14115bcd0(param_1,uVar1);
    FUN_140f74f30(&local_res10);
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x70))(plVar2,0);
    }
  } while (bVar3 < 0x65);
  FUN_1403a3690(param_1);
  return;
}



/* FUNCTION 1403c28c0 FUN_1403c28c0 */

void FUN_1403c28c0(undefined8 param_1,char param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined *puStackX_18;
  undefined auStackX_20 [8];
  
  if (param_2 == '\0') {
    FUN_1403c3e20(param_1,0x141434f30,0,param_4,0xfffffffffffffffe);
    FUN_1403c3e20(param_1,0x141434f44,0);
  }
  else {
    FUN_1403c3e20(param_1,0x141434f30,1,param_4,0xfffffffffffffffe);
    FUN_1403c3e20(param_1,0x141434f44,1);
    puStackX_18 = PTR_DAT_141ae73b8;
    uVar1 = FUN_140f77fa0(&puStackX_18,&DAT_1414081f0,param_2);
    uVar1 = FUN_140f773b0(auStackX_20,uVar1);
    FUN_1403c3e50(param_1,0x141434f30,uVar1);
    FUN_140f77530(&puStackX_18);
  }
  return;
}



/* FUNCTION 1403c3090 FUN_1403c3090 */

void FUN_1403c3090(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined *local_res10;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  bVar2 = 1;
  do {
    bVar2 = bVar2 + 1;
    local_res10 = PTR_DAT_141ae72a0;
    puVar1 = (undefined8 *)FUN_140f75920(&local_res10,0x14140a3d0,bVar2,param_4,uVar3);
    FUN_1403c39e0(param_1,*puVar1,0);
    FUN_140f74f30(&local_res10);
    local_res10 = PTR_DAT_141ae72a0;
    puVar1 = (undefined8 *)FUN_140f75920(&local_res10,0x14143500c,bVar2);
    FUN_1403c39e0(param_1,*puVar1,0);
    FUN_140f74f30(&local_res10);
    local_res10 = PTR_DAT_141ae72a0;
    puVar1 = (undefined8 *)FUN_140f75920(&local_res10,0x141415e14,bVar2);
    FUN_1403c3e20(param_1,*puVar1,0);
    FUN_140f74f30(&local_res10);
  } while (bVar2 < 0x65);
  return;
}



/* FUNCTION 1403c3ef0 FUN_1403c3ef0 */

void FUN_1403c3ef0(longlong param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 0x390) = param_2;
  uVar1 = FUN_140892350();
  uVar1 = FUN_140891840(uVar1,param_2);
  *(undefined8 *)(param_1 + 0x398) = uVar1;
  return;
}



/* FUNCTION 1403c3f30 FUN_1403c3f30 */

void FUN_1403c3f30(longlong param_1,undefined4 param_2,undefined param_3)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 0x390) = param_2;
  *(undefined *)(param_1 + 0x3c0) = param_3;
  uVar1 = FUN_140892350();
  uVar1 = FUN_1408918b0(uVar1,param_2,param_3);
  *(undefined8 *)(param_1 + 0x3c8) = uVar1;
  return;
}


