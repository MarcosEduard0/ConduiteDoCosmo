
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



/* FUNCTION 140a90d40 FUN_140a90d40 */

ulonglong FUN_140a90d40(undefined8 param_1,uint param_2,byte param_3)

{
  uint uVar1;
  ulonglong uVar2;
  
  if ((0x2e < param_2) ||
     (uVar2 = (ulonglong)(int)param_2, (0x6401081f2101U >> (uVar2 & 0x3f) & 1) == 0)) {
    uVar1 = param_2 - 0x90;
    uVar2 = (ulonglong)uVar1;
    if ((1 < uVar1) && (((param_2 != 0x59 && (param_2 != 0x4e)) || ((param_3 & 7) != 0)))) {
      return CONCAT71((uint7)(uint3)(uVar1 >> 8),1);
    }
  }
  return uVar2 & 0xffffffffffffff00;
}


