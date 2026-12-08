/* IL2CPP: FoodHunt.FoodRush.Data.PlayerRemainingRateData$$.cctor
void FoodHunt_FoodRush_Data_PlayerRemainingRateData___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: FoodHunt.FoodRush.Data.PlayerRemainingRateData$$.cctor
   void FoodHunt_FoodRush_Data_PlayerRemainingRateData___cctor (const MethodInfo* method); */

void FoodHunt_FoodRush_Data_PlayerRemainingRateData___cctor_1da2c0c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  
  puVar4 = PTR_DAT_04527a68;
  puVar3 = PTR_DAT_04527a60;
  puVar2 = PTR_DAT_04527a58;
  puVar1 = PTR_DAT_045249b0;
  if ((bRam000000000484c927 & 1) == 0) {
    FUN_01d0da28(PTR_DAT_045249b0);
    FUN_01d0da28(PTR_DAT_04527a28);
    FUN_01d0da28(PTR_DAT_04527a58);
    FUN_01d0da28(PTR_DAT_04527a60);
    FUN_01d0da28(PTR_DAT_04527a70);
    FUN_01d0da28(PTR_DAT_04527a78);
    FUN_01d0da28(PTR_DAT_04527a68);
    bRam000000000484c927 = 1;
  }
                    /* try { // try from 01ea2ca0 to 01fa2d1b has its CatchHandler @ 01ea2f1c */
  plVar5 = (long *)FUN_01d0dacc(*(undefined8 *)puVar2,3);
  lVar6 = thunk_FUN_01d5a378(*(undefined8 *)puVar3);
  System_Object___ctor_355d9cc(lVar6,0);
  uVar7 = FUN_01d0dacc(*(undefined8 *)puVar1,7);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_3445f00
            (uVar7,*(undefined8 *)puVar4,0);
  if (lVar6 != 0) {
    *(undefined8 *)(lVar6 + 0x10) = uVar7;
    FUN_01d0d9d4((undefined8 *)(lVar6 + 0x10),uVar7);
    if (plVar5 != (long *)0x0) {
      lVar8 = thunk_FUN_01d5a27c(lVar6,*(undefined8 *)(*plVar5 + 0x40));
      puVar2 = PTR_DAT_04527a78;
      if (lVar8 == 0) {
LAB_01ea2e54:
        uVar7 = thunk_FUN_01d7198c();
                    /* WARNING: Subroutine does not return */
        FUN_01d0db4c(uVar7,0);
      }
      if ((int)plVar5[3] != 0) {
        plVar5[4] = lVar6;
        FUN_01d0d9d4(plVar5 + 4,lVar6);
        lVar6 = thunk_FUN_01d5a378(*(undefined8 *)puVar3);
        System_Object___ctor_355d9cc(lVar6,0);
        uVar7 = FUN_01d0dacc(*(undefined8 *)puVar1,7);
        System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_3445f00
                  (uVar7,*(undefined8 *)puVar2,0);
        if (lVar6 == 0) goto LAB_01ea2e50;
        *(undefined8 *)(lVar6 + 0x10) = uVar7;
                    /* try { // try from 01ea2d70 to 01fa2d77 has its CatchHandler @ 01ea2f18 */
        FUN_01d0d9d4((undefined8 *)(lVar6 + 0x10),uVar7);
        lVar8 = thunk_FUN_01d5a27c(lVar6,*(undefined8 *)(*plVar5 + 0x40));
        puVar2 = PTR_DAT_04527a70;
        if (lVar8 == 0) goto LAB_01ea2e54;
        if (1 < *(uint *)(plVar5 + 3)) {
          plVar5[5] = lVar6;
          FUN_01d0d9d4(plVar5 + 5,lVar6);
          lVar6 = thunk_FUN_01d5a378(*(undefined8 *)puVar3);
          System_Object___ctor_355d9cc(lVar6,0);
          uVar7 = FUN_01d0dacc(*(undefined8 *)puVar1,7);
          System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_3445f00
                    (uVar7,*(undefined8 *)puVar2,0);
          if (lVar6 == 0) goto LAB_01ea2e50;
          *(undefined8 *)(lVar6 + 0x10) = uVar7;
          FUN_01d0d9d4((undefined8 *)(lVar6 + 0x10),uVar7);
          lVar8 = thunk_FUN_01d5a27c(lVar6,*(undefined8 *)(*plVar5 + 0x40));
          puVar1 = PTR_DAT_04527a28;
          if (lVar8 == 0) goto LAB_01ea2e54;
                    /* try { // try from 01ea2e04 to 01fa2e0b has its CatchHandler @ 01ea2f20 */
          if (2 < *(uint *)(plVar5 + 3)) {
            plVar5[6] = lVar6;
            FUN_01d0d9d4(plVar5 + 6,lVar6);
            **(long **)(*(long *)puVar1 + 0xb8) = (long)plVar5;
            FUN_01d0d9d4(*(undefined8 *)(*(long *)puVar1 + 0xb8),plVar5);
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_01d0dc80();
    }
  }
LAB_01ea2e50:
                    /* WARNING: Subroutine does not return */
  FUN_01d0dc78();
}

