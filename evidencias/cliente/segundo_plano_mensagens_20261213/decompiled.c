
/* FUNCTION 14030ad40 FUN_14030ad40 */

void FUN_14030ad40(longlong param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  *(undefined *)(param_1 + 0x450) = 1;
  *(undefined4 *)(param_1 + 0x42c) = *param_2;
  *(undefined4 *)(param_1 + 0x430) = param_2[1];
  *(undefined4 *)(param_1 + 0x43c) = *param_2;
  *(undefined4 *)(param_1 + 0x440) = param_2[1];
  uVar2 = FUN_1403a2e50();
  uVar1 = FUN_14095b070(uVar2,0);
  *(undefined4 *)(param_1 + 0x444) = uVar1;
  *(undefined4 *)(param_1 + 0x434) = *(undefined4 *)(param_1 + 0x418);
  *(undefined4 *)(param_1 + 0x438) = *(undefined4 *)(param_1 + 0x41c);
  lVar3 = FUN_140d67130();
  FUN_140afadc0(*(undefined8 *)(lVar3 + 0x40),1);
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



/* FUNCTION 140870de0 FUN_140870de0 */

undefined4 FUN_140870de0(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = FUN_14086faa0();
  if (iVar2 < 1) {
    return 0;
  }
  while ((((plVar3 = (longlong *)FUN_14086fa60(param_1,iVar4), plVar3 == (longlong *)0x0 ||
           (cVar1 = (**(code **)(*plVar3 + 0x80))(plVar3), cVar1 == '\0')) || (plVar3[0x76] == 0))
         || (iVar2 = FUN_140f0e7d0(param_2,*(undefined8 *)(plVar3[0x76] + 0x210)), iVar2 == 0))) {
    iVar4 = iVar4 + 1;
    iVar2 = FUN_14086faa0(param_1);
    if (iVar2 <= iVar4) {
      return 0;
    }
  }
  return 1;
}



/* FUNCTION 140afb1c0 FUN_140afb1c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_140afb1c0(longlong param_1)

{
  longlong *plVar1;
  
  FUN_140afae40();
  plVar1 = *(longlong **)(param_1 + 0x158);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1,0);
  }
  plVar1 = *(longlong **)(param_1 + 0x160);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1,1);
  }
  if ((*(int *)(param_1 + 0x198) != 0) &&
     (plVar1 = *(longlong **)
                (*(longlong *)(param_1 + 0x180) + -8 + (longlong)*(int *)(param_1 + 0x198) * 8),
     plVar1 != (longlong *)0x0)) {
    (**(code **)(*plVar1 + 8))(plVar1,0);
  }
  if ((*(int *)(param_1 + 0x1d0) != 0) &&
     (plVar1 = *(longlong **)
                (*(longlong *)(param_1 + 0x1b8) + -8 + (longlong)*(int *)(param_1 + 0x1d0) * 8),
     plVar1 != (longlong *)0x0)) {
    (**(code **)(*plVar1 + 8))(plVar1,1);
  }
  FUN_140afb180(param_1 + 8,0);
  FUN_140afb180(param_1 + 0x28,0);
  if (0.0 < *(float *)(param_1 + 0x14c)) {
    *(float *)(param_1 + 0x14c) = *(float *)(param_1 + 0x14c) + _DAT_141571b88;
  }
  return 1;
}


