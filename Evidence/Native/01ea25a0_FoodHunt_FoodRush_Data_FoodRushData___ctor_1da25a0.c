/* IL2CPP: FoodHunt.FoodRush.Data.FoodRushData$$.ctor
void FoodHunt_FoodRush_Data_FoodRushData___ctor (FoodHunt_FoodRush_Data_FoodRushData_o* __this, WorkSpace_ProfileAvatarConfig_o* profileAvatarConfig, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: FoodHunt.FoodRush.Data.FoodRushData$$.ctor
   void FoodHunt_FoodRush_Data_FoodRushData___ctor (FoodHunt_FoodRush_Data_FoodRushData_o* __this,
   WorkSpace_ProfileAvatarConfig_o* profileAvatarConfig, const MethodInfo* method); */

void FoodHunt_FoodRush_Data_FoodRushData___ctor_1da25a0(long param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  int iVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  undefined4 uVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  long *plVar19;
  
  puVar2 = PTR_DAT_04527780;
  if ((bRam000000000484c923 & 1) == 0) {
    FUN_01d0da28(PTR_DAT_04527780);
    FUN_01d0da28(PTR_DAT_045249b0);
    FUN_01d0da28(PTR_DAT_045279e8);
    FUN_01d0da28(PTR_DAT_045279e0);
    FUN_01d0da28(PTR_DAT_045279d8);
    FUN_01d0da28(PTR_DAT_045224b0);
    FUN_01d0da28(PTR_DAT_04527a20);
                    /* try { // try from 01ea2630 to 01fa2637 has its CatchHandler @ 01ea2698 */
    FUN_01d0da28(PTR_DAT_04527a28);
    FUN_01d0da28(PTR_DAT_04527a30);
    FUN_01d0da28(PTR_DAT_04527a38);
    bRam000000000484c923 = 1;
  }
  System_Object___ctor_355d9cc(param_1,0);
  *(undefined4 *)(param_1 + 0x10) = 0;
  iVar10 = WorkSpace_UserProfile__get_UserLevel_1e1a58c(0);
  lVar15 = *(long *)puVar2;
                    /* try { // try from 01ea2678 to 01fa267b has its CatchHandler @ 01ea2680 */
  if (*(int *)(lVar15 + 0xe0) == 0) {
                    /* try { // try from 01ea267c to 01fa26b3 has its CatchHandler @ 01ea24c4 */
                    /* catch() { ... } // from try @ 01ea2558 with catch @ 01ea2680
                       catch() { ... } // from try @ 01ea2678 with catch @ 01ea2680 */
    FUN_01d0db5c(lVar15);
    lVar15 = *(long *)puVar2;
  }
  puVar2 = PTR_DAT_04527a30;
                    /* catch() { ... } // from try @ 01ea2630 with catch @ 01ea2698 */
  if (*(int *)(*(long *)(lVar15 + 0xb8) + 8) <= iVar10) {
    *(undefined4 *)(param_1 + 0x10) = 1;
  }
  lVar15 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100(*(undefined8 *)puVar2)
  ;
  puVar9 = PTR_DAT_04527a38;
  puVar8 = PTR_DAT_04527a28;
  puVar7 = PTR_DAT_04527a20;
  puVar6 = PTR_DAT_045279e8;
  puVar5 = PTR_DAT_045279e0;
  puVar4 = PTR_DAT_045279d8;
  puVar3 = PTR_DAT_045249b0;
  puVar2 = PTR_DAT_045224b0;
  if (lVar15 != 0) {
                    /* try { // try from 01ea26b4 to 01fa2843 has its CatchHandler @ 01ea26b4
                       catch() { ... } // from try @ 01ea26b4 with catch @ 01ea26b4
                       catch() { ... } // from try @ 01ea2864 with catch @ 01ea26b4
                       catch() { ... } // from try @ 01ea28e0 with catch @ 01ea26b4 */
    uVar11 = SG_Collection_SGTimeManager__get_CurrentTime_1dec8c8(lVar15,0);
    uVar11 = SG_Collection_DateTimeExtensions__TotalSeconds_1dea3bc(uVar11,0);
    *(undefined8 *)(param_1 + 0x18) = uVar11;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    uVar11 = FUN_01d0dacc(*(undefined8 *)puVar3,7);
    System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_3445f00
              (uVar11,*(undefined8 *)puVar9,0);
    *(undefined8 *)(param_1 + 0x38) = uVar11;
    FUN_01d0d9d4((undefined8 *)(param_1 + 0x38),uVar11);
    lVar15 = thunk_FUN_01d5a378(*(undefined8 *)puVar4);
    System_Collections_Generic_List_object____ctor_2f1e9e8(lVar15,*(undefined8 *)puVar5);
    plVar19 = (long *)(param_1 + 0x30);
    *plVar19 = lVar15;
    FUN_01d0d9d4(plVar19,lVar15);
    iVar10 = 0;
    do {
      lVar15 = thunk_FUN_01d5a378(*(undefined8 *)puVar7);
      System_Object___ctor_355d9cc(lVar15,0);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_01d0db5c();
      }
      uVar12 = UnityEngine_Object__op_Inequality_3f9a248(param_2,0,0);
      if ((uVar12 & 1) == 0) {
        uVar14 = 0;
      }
      else {
        if ((param_2 == 0) ||
           (lVar13 = WorkSpace_ProfileAvatarConfig__GetRandomProfileAvatarInfo_1fc1284(param_2,0),
           lVar13 == 0)) break;
        uVar14 = *(undefined4 *)(lVar13 + 0x10);
      }
      if (lVar15 == 0) break;
      *(undefined4 *)(lVar15 + 0x10) = uVar14;
      if (iVar10 == 0) {
        *(undefined1 *)(lVar15 + 0x15) = 1;
      }
      lVar13 = *plVar19;
      if (lVar13 == 0) break;
      lVar16 = *(long *)(lVar13 + 0x10);
      lVar18 = *(long *)puVar6;
      *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
      if (lVar16 == 0) break;
      uVar1 = *(uint *)(lVar13 + 0x18);
      if (uVar1 < *(uint *)(lVar16 + 0x18)) {
        *(uint *)(lVar13 + 0x18) = uVar1 + 1;
        plVar17 = (long *)(lVar16 + (long)(int)uVar1 * 8 + 0x20);
        *plVar17 = lVar15;
        FUN_01d0d9d4(plVar17,lVar15);
      }
      else {
        System_Collections_Generic_List_object___AddWithResize_2f1f21c
                  (lVar13,lVar15,*(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70))
        ;
      }
      iVar10 = iVar10 + 1;
      if (iVar10 == 0x10) {
                    /* try { // try from 01ea2844 to 01fa2863 has its CatchHandler @ 01ea2910 */
        if (*(int *)(*(long *)puVar8 + 0xe0) == 0) {
          FUN_01d0db5c();
        }
        uVar11 = FoodHunt_FoodRush_Data_PlayerRemainingRateData__GetRandomRemainingRateTable_1da2890
                           ();
        *(undefined8 *)(param_1 + 0x40) = uVar11;
        FUN_01d0d9d4((undefined8 *)(param_1 + 0x40),uVar11);
                    /* try { // try from 01ea2864 to 01fa28cb has its CatchHandler @ 01ea26b4 */
        *(undefined8 *)(param_1 + 0x48) = 0;
        return;
      }
    } while( true );
  }
                    /* WARNING: Subroutine does not return */
  FUN_01d0dc78();
}

