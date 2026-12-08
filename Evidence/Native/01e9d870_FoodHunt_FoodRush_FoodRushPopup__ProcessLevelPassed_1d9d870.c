/* IL2CPP: FoodHunt.FoodRush.FoodRushPopup$$ProcessLevelPassed
void FoodHunt_FoodRush_FoodRushPopup__ProcessLevelPassed (FoodHunt_FoodRush_FoodRushPopup_o* __this, int32_t currentPlayer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: FoodHunt.FoodRush.FoodRushPopup$$ProcessLevelPassed
   void FoodHunt_FoodRush_FoodRushPopup__ProcessLevelPassed (FoodHunt_FoodRush_FoodRushPopup_o*
   __this, int32_t currentPlayer, const MethodInfo* method); */

void FoodHunt_FoodRush_FoodRushPopup__ProcessLevelPassed_1d9d870(long param_1,undefined4 param_2)

{
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  long *plVar16;
  double dVar17;
  double dVar18;
  double dStack_48;
  
  puVar2 = PTR_DAT_045277f0;
  if ((bRam000000000484c8f2 & 1) == 0) {
    FUN_01d0da28(PTR_DAT_04522c90);
    FUN_01d0da28(PTR_DAT_045277f8);
    FUN_01d0da28(PTR_DAT_04522568);
    FUN_01d0da28(PTR_DAT_04527758);
    FUN_01d0da28(PTR_DAT_04527590);
    FUN_01d0da28(PTR_DAT_04527800);
    FUN_01d0da28(PTR_DAT_04527808);
    FUN_01d0da28(PTR_DAT_04527810);
                    /* try { // try from 01e9d904 to 01f9d963 has its CatchHandler @ 01e9d5d8 */
    FUN_01d0da28(PTR_DAT_045277f0);
    FUN_01d0da28(PTR_DAT_04527818);
                    /* catch() { ... } // from try @ 01e9d63c with catch @ 01e9d91c */
                    /* catch() { ... } // from try @ 01e9d828 with catch @ 01e9d920 */
                    /* catch() { ... } // from try @ 01e9d724 with catch @ 01e9d924 */
    FUN_01d0da28(PTR_DAT_04527820);
                    /* catch() { ... } // from try @ 01e9d6c0 with catch @ 01e9d928
                       catch() { ... } // from try @ 01e9d788 with catch @ 01e9d928 */
    bRam000000000484c8f2 = 1;
  }
  lVar9 = thunk_FUN_01d5a378(*(undefined8 *)puVar2);
  System_Object___ctor_355d9cc(lVar9,0);
  puVar5 = PTR_DAT_04527818;
  puVar4 = PTR_DAT_04527808;
  puVar3 = PTR_DAT_04522c90;
  puVar2 = PTR_DAT_04522568;
  if (lVar9 == 0) goto LAB_01e9dcd8;
                    /* catch() { ... } // from try @ 01e9dd40 with catch @ 01e9d964 */
  *(long *)(lVar9 + 0x10) = param_1;
  FUN_01d0d9d4((long *)(lVar9 + 0x10),param_1);
  *(undefined4 *)(lVar9 + 0x18) = param_2;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_01d0db5c();
  }
  UnityEngine_Debug__Log_3f6db8c(*(undefined8 *)puVar5,0);
  lVar15 = *(long *)(param_1 + 0x68);
  uVar10 = thunk_FUN_01d5a378(*(undefined8 *)puVar3);
                    /* try { // try from 01e9d9b0 to 01f9d9b7 has its CatchHandler @ 01e9dd74 */
  System_Action___ctor_3483488(uVar10,lVar9,*(undefined8 *)puVar4,0);
  puVar2 = PTR_DAT_04527758;
  if (lVar15 == 0) goto LAB_01e9dcd8;
  FoodHunt_FoodRush_Player_PlayerGraphicController__JumpToNextStep_1d9dda8(lVar15,uVar10);
  lVar15 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100(*(undefined8 *)puVar2)
  ;
  if (lVar15 == 0) goto LAB_01e9dcd8;
  iVar6 = FoodHunt_FoodRush_FoodRushManager__GetCurrentState_2076d20(lVar15,0);
  if (iVar6 == 3) {
                    /* try { // try from 01e9d9f0 to 01f9da43 has its CatchHandler @ 01e9dd88 */
    lVar15 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                       (*(undefined8 *)puVar2);
    if ((lVar15 == 0) || (*(long *)(lVar15 + 0x30) == 0)) goto LAB_01e9dcd8;
    iVar6 = FoodHunt_FoodRush_Data_FoodRushData__get_CurrentPlayerRemaining_1d9d778();
    fVar1 = _UNK_00d4f568;
    if (cRam000000000484c854 == '\0') {
      FUN_01d0da28(PTR_DAT_045233d8);
      cRam000000000484c854 = '\x01';
    }
    if (*(int *)(*(long *)PTR_DAT_045233d8 + 0xe0) == 0) {
      FUN_01d0db5c();
    }
    dVar18 = (double)(fVar1 / (float)iVar6);
                    /* try { // try from 01e9da5c to 01f9da6f has its CatchHandler @ 01e9dd70 */
    dVar17 = (double)FUN_042d7430(dVar18,&dStack_48);
    if (0.0 <= fVar1 / (float)iVar6) {
      if (dVar17 == 0.5) {
        dVar17 = 1.0;
        goto LAB_01e9da94;
      }
      dStack_48 = (double)(long)(dVar18 + 0.5);
    }
    else if (dVar17 == -0.5) {
      dVar17 = -1.0;
LAB_01e9da94:
      if (((long)dStack_48 & 1U) != 0) {
        dStack_48 = dStack_48 + dVar17;
      }
    }
    else {
      dStack_48 = (double)(long)(dVar18 + -0.5);
    }
    iVar6 = -0x80000000;
                    /* try { // try from 01e9dad4 to 01f9dafb has its CatchHandler @ 01e9dda8 */
    if (dStack_48 != INFINITY) {
      iVar6 = (int)dStack_48;
    }
    iVar7 = WorkSpace_AllResources__get_Coin_1e1a8e8(0);
    WorkSpace_AllResources__set_Coin_1e20298(iVar6 + iVar7,0);
    iVar7 = WorkSpace_AllResources__get_CoinDisplay_1e2100c(0);
    WorkSpace_AllResources__set_CoinDisplay_1e20398(iVar7 + iVar6,0);
    uVar8 = WorkSpace_AllResources__get_Coin_1e1a8e8(0);
    WorkSpace_GameEventLogs__CoinTransaction_1e1debc(iVar6,uVar8,*(undefined8 *)PTR_DAT_04527820,0);
  }
  puVar2 = PTR_DAT_04527800;
  if (*(long *)(param_1 + 0x70) != 0) {
                    /* try { // try from 01e9db38 to 01f9db67 has its CatchHandler @ 01e9dda4 */
    lVar15 = UnityEngine_Component__GetComponent_object__22e1d48
                       (*(long *)(param_1 + 0x70),*(undefined8 *)PTR_DAT_045277f8);
    plVar16 = (long *)(lVar9 + 0x20);
    *plVar16 = lVar15;
    FUN_01d0d9d4(plVar16,lVar15);
    plVar14 = (long *)*plVar16;
    plVar11 = (long *)FUN_01d0dacc(*(undefined8 *)puVar2,3);
    plVar13 = (long *)*plVar16;
    if ((plVar13 != (long *)0x0) &&
       (lVar15 = (**(code **)(*plVar13 + 0x758))
                           (0x3fe0000000000000,plVar13,*(undefined8 *)(*plVar13 + 0x760)),
       plVar11 != (long *)0x0)) {
                    /* try { // try from 01e9db9c to 01f9dbe7 has its CatchHandler @ 01e9dda8 */
      if ((lVar15 != 0) &&
         (lVar12 = thunk_FUN_01d5a27c(lVar15,*(undefined8 *)(*plVar11 + 0x40)), lVar12 == 0)) {
LAB_01e9dce0:
        uVar10 = thunk_FUN_01d7198c();
                    /* WARNING: Subroutine does not return */
        FUN_01d0db4c(uVar10,0);
      }
      if ((int)plVar11[3] == 0) {
LAB_01e9dcdc:
                    /* WARNING: Subroutine does not return */
        FUN_01d0dc80();
      }
      plVar11[4] = lVar15;
      FUN_01d0d9d4(plVar11 + 4,lVar15);
      plVar16 = (long *)*plVar16;
      if (plVar16 != (long *)0x0) {
        lVar15 = (**(code **)(*plVar16 + 0x9a8))
                           (_UNK_00d09250,_UNK_00d08ad8,plVar16,*(undefined8 *)(*plVar16 + 0x9b0));
                    /* try { // try from 01e9dbf4 to 01f9dd03 has its CatchHandler @ 01e9dd84 */
        if ((lVar15 != 0) &&
           (lVar12 = thunk_FUN_01d5a27c(lVar15,*(undefined8 *)(*plVar11 + 0x40)), lVar12 == 0))
        goto LAB_01e9dce0;
        puVar3 = PTR_DAT_04527810;
        puVar2 = PTR_DAT_04527590;
        if (*(uint *)(plVar11 + 3) < 2) goto LAB_01e9dcdc;
        plVar11[5] = lVar15;
        FUN_01d0d9d4(plVar11 + 5,lVar15);
        plVar16 = *(long **)(lVar9 + 0x20);
        uVar10 = thunk_FUN_01d5a378(*(undefined8 *)puVar2);
        DG_Tweening_TweenCallback___ctor_20acbc4(uVar10,lVar9,*(undefined8 *)puVar3,0);
        if (plVar16 != (long *)0x0) {
          lVar9 = (**(code **)(*plVar16 + 0x798))(plVar16,uVar10,*(undefined8 *)(*plVar16 + 0x7a0));
          if ((lVar9 != 0) &&
             (lVar15 = thunk_FUN_01d5a27c(lVar9,*(undefined8 *)(*plVar11 + 0x40)), lVar15 == 0))
          goto LAB_01e9dce0;
          if (*(uint *)(plVar11 + 3) < 3) goto LAB_01e9dcdc;
          plVar11[6] = lVar9;
          FUN_01d0d9d4(plVar11 + 6,lVar9);
          if (plVar14 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x01e9dcd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar14 + 0x6d8))(plVar14,plVar11,*(undefined8 *)(*plVar14 + 0x6e0));
            return;
          }
        }
      }
    }
  }
LAB_01e9dcd8:
                    /* WARNING: Subroutine does not return */
  FUN_01d0dc78();
}

