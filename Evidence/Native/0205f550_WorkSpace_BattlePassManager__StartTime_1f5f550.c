/* IL2CPP: WorkSpace.BattlePassManager$$StartTime
void WorkSpace_BattlePassManager__StartTime (WorkSpace_BattlePassManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: WorkSpace.BattlePassManager$$StartTime
   void WorkSpace_BattlePassManager__StartTime (WorkSpace_BattlePassManager_o* __this, const
   MethodInfo* method); */

void WorkSpace_BattlePassManager__StartTime_1f5f550(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar5 = PTR_DAT_0452cb88;
                    /* catch(type#1 @ 042dd798) { ... } // from try @ 0205f480 with catch @ 0205f550
                        */
  puVar10 = &uStack_50;
                    /* catch(type#1 @ 042dd798) { ... } // from try @ 0205f494 with catch @ 0205f554
                        */
                    /* try { // try from 0205f564 to 0215f567 has its CatchHandler @ 0205f58c */
                    /* try { // try from 0205f568 to 0215f593 has its CatchHandler @ 0205f314 */
  if ((bRam000000000484da20 & 1) == 0) {
    FUN_01d0da28(PTR_DAT_0452cb88);
                    /* catch() { ... } // from try @ 0205f564 with catch @ 0205f58c */
    FUN_01d0da28(PTR_DAT_04522ea0);
                    /* try { // try from 0205f594 to 0215f59b has its CatchHandler @ 0205f5b0 */
                    /* try { // try from 0205f59c to 0215f5a7 has its CatchHandler @ 0205f314 */
    FUN_01d0da28(PTR_DAT_045235f8);
                    /* try { // try from 0205f5a8 to 0215f5af has its CatchHandler @ 0205f5b0 */
    FUN_01d0da28(PTR_DAT_04527a30);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 0205f594 with catch @ 0205f5b0
                       catch(type#2 @ 00000000) { ... } // from try @ 0205f5a8 with catch @ 0205f5b0
                        */
                    /* try { // try from 0205f5b4 to 0215f833 has its CatchHandler @ 0205f5b4
                       catch() { ... } // from try @ 0205f5b4 with catch @ 0205f5b4
                       catch() { ... } // from try @ 0205f8b8 with catch @ 0205f5b4
                       catch() { ... } // from try @ 0205f950 with catch @ 0205f5b4
                       catch() { ... } // from try @ 0205f994 with catch @ 0205f5b4
                       catch() { ... } // from try @ 0205f9c4 with catch @ 0205f5b4 */
    FUN_01d0da28(PTR_DAT_0452c550);
    FUN_01d0da28(PTR_DAT_04522eb8);
    bRam000000000484da20 = 1;
  }
  puVar2 = PTR_DAT_04522eb8;
  uStack_50 = 0;
  uStack_48 = 0;
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
    FUN_01d0db5c();
  }
  puVar4 = PTR_DAT_04527a30;
  puVar3 = PTR_DAT_045235f8;
  puVar1 = PTR_DAT_04522ea0;
  uVar6 = WorkSpace_BattlePassManager__get_DayStart_1f5e8d4();
  uVar7 = System_String__op_Equality_3399828(uVar6,*(undefined8 *)puVar2,0);
  if ((uVar7 & 1) != 0) {
    lVar8 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                      (*(undefined8 *)puVar4);
    if (lVar8 == 0) goto LAB_0205f7fc;
    uStack_50 = SG_Collection_SGTimeManager__get_CurrentTime_1dec8c8(lVar8,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_01d0db5c(*(long *)puVar1);
    }
    uVar6 = System_Globalization_CultureInfo__get_InvariantCulture_34dc840(0);
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_01d0db5c(*(long *)puVar3);
    }
    uVar6 = System_DateTime__ToString_34fbd24(&uStack_50,*(undefined8 *)PTR_DAT_0452c550,uVar6,0);
    if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
      FUN_01d0db5c(*(long *)puVar5);
    }
    WorkSpace_BattlePassManager__set_DayStart_1f5e930(uVar6);
  }
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
    FUN_01d0db5c();
  }
  uVar6 = WorkSpace_BattlePassManager__get_DayStart_1f5e8d4();
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_01d0db5c(*(long *)puVar1);
  }
  uVar9 = System_Globalization_CultureInfo__get_InvariantCulture_34dc840(0);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_01d0db5c(*(long *)puVar3);
  }
  uVar7 = System_DateTime__TryParse_34fc154(uVar6,uVar9,0x80,&uStack_48,0);
  if ((uVar7 & 1) == 0) {
    lVar8 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                      (*(undefined8 *)puVar4);
    if (lVar8 == 0) goto LAB_0205f7fc;
    uStack_50 = SG_Collection_SGTimeManager__get_CurrentTime_1dec8c8(lVar8,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_01d0db5c(*(long *)puVar1);
    }
    uVar6 = System_Globalization_CultureInfo__get_InvariantCulture_34dc840(0);
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_01d0db5c(*(long *)puVar3);
    }
    uVar6 = System_DateTime__ToString_34fbd24(&uStack_50,*(undefined8 *)PTR_DAT_0452c550,uVar6,0);
    if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
      FUN_01d0db5c(*(long *)puVar5);
    }
    WorkSpace_BattlePassManager__set_DayStart_1f5e930(uVar6);
    lVar8 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                      (*(undefined8 *)puVar4);
    if (lVar8 == 0) goto LAB_0205f7fc;
    uStack_50 = SG_Collection_SGTimeManager__get_CurrentTime_1dec8c8(lVar8,0);
  }
  else {
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_01d0db5c();
    }
    puVar10 = &uStack_48;
  }
  uVar6 = System_DateTime__AddSeconds_34f9980(_UNK_00d09458,puVar10,0);
  *(undefined8 *)(param_1 + 0x58) = uVar6;
  if (*(long *)(param_1 + 0x30) != 0) {
    WorkSpace_BattlePassNotification__SetupNotif_1f5f800(*(long *)(param_1 + 0x30));
    return;
  }
LAB_0205f7fc:
                    /* WARNING: Subroutine does not return */
  FUN_01d0dc78();
}

