/* IL2CPP: FoodHunt.FoodRush.Data.FoodRushData$$UpdateLevelPassedData
void FoodHunt_FoodRush_Data_FoodRushData__UpdateLevelPassedData (FoodHunt_FoodRush_Data_FoodRushData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: FoodHunt.FoodRush.Data.FoodRushData$$UpdateLevelPassedData
   void FoodHunt_FoodRush_Data_FoodRushData__UpdateLevelPassedData
   (FoodHunt_FoodRush_Data_FoodRushData_o* __this, const MethodInfo* method); */

void FoodHunt_FoodRush_Data_FoodRushData__UpdateLevelPassedData_1da2930(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  
  if ((bRam000000000484c924 & 1) == 0) {
    FUN_01d0da28(PTR_DAT_04527550);
    FUN_01d0da28(PTR_DAT_04527a40);
    FUN_01d0da28(PTR_DAT_04527a48);
    FUN_01d0da28(PTR_DAT_045277e0);
    FUN_01d0da28(PTR_DAT_04527a50);
    FUN_01d0da28(PTR_DAT_045277e8);
    FUN_01d0da28(PTR_DAT_04527638);
    FUN_01d0da28(PTR_DAT_04527538);
    FUN_01d0da28(PTR_DAT_045233d8);
                    /* try { // try from 01ea29c0 to 01fa2a43 has its CatchHandler @ 01ea29c0
                       catch(type#1 @ 00000000) { ... } // from try @ 01ea29c0 with catch @ 01ea29c0
                       catch(type#1 @ 00000000) { ... } // from try @ 01ea2a70 with catch @ 01ea29c0
                       catch(type#1 @ 00000000) { ... } // from try @ 01ea2ab8 with catch @ 01ea29c0
                        */
    bRam000000000484c924 = 1;
  }
  if (*(char *)(param_1 + 0x28) == '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x28) = 0;
  uVar1 = *(int *)(param_1 + 0x2c) + 1;
  *(uint *)(param_1 + 0x2c) = uVar1;
  if (5 < (int)uVar1) {
    *(undefined4 *)(param_1 + 0x10) = 3;
  }
  puVar2 = PTR_DAT_04527a48;
  lVar9 = *(long *)(param_1 + 0x38);
  if (lVar9 != 0) {
    if (*(uint *)(lVar9 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01d0dc80();
    }
    uVar6 = *(undefined4 *)(lVar9 + (long)(int)uVar1 * 4 + 0x20);
    lVar9 = thunk_FUN_01d5a378(*(undefined8 *)PTR_DAT_04527538);
    System_Collections_Generic_List_int____ctor_2efb508(lVar9,*(undefined8 *)puVar2);
    puVar4 = PTR_DAT_045277e8;
    puVar3 = PTR_DAT_04527550;
    puVar2 = PTR_DAT_045233d8;
    lVar8 = *(long *)(param_1 + 0x30);
    if (lVar8 != 0) {
                    /* try { // try from 01ea2a44 to 01fa2a5f has its CatchHandler @ 01ea2aa8 */
      iVar5 = 0;
      while (iVar5 < *(int *)(lVar8 + 0x18)) {
                    /* try { // try from 01ea2a68 to 01fa2a6f has its CatchHandler @ 01ea2aa4 */
        lVar8 = System_Collections_Generic_List_object___get_Item_2f1ef4c
                          (lVar8,iVar5,*(undefined8 *)puVar4);
                    /* try { // try from 01ea2a70 to 01fa2aaf has its CatchHandler @ 01ea29c0 */
        if (lVar8 == 0) goto LAB_01ea2afc;
        if (*(char *)(lVar8 + 0x14) == '\0') {
          if (((*(long *)(param_1 + 0x30) == 0) ||
              (lVar8 = System_Collections_Generic_List_object___get_Item_2f1ef4c
                                 (*(long *)(param_1 + 0x30),iVar5,*(undefined8 *)puVar4), lVar8 == 0
              )) || (*(undefined1 *)(lVar8 + 0x14) = 1, lVar9 == 0)) goto LAB_01ea2afc;
          lVar8 = *(long *)(lVar9 + 0x10);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 01ea2a68 with catch @ 01ea2aa4
                        */
          lVar10 = *(long *)puVar3;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 01ea2a44 with catch @ 01ea2aa8
                        */
          *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                    /* try { // try from 01ea2ab0 to 01fa2ab7 has its CatchHandler @ 01ea2ac0 */
          if (lVar8 == 0) goto LAB_01ea2afc;
          uVar1 = *(uint *)(lVar9 + 0x18);
                    /* try { // try from 01ea2ab8 to 01fa2ac3 has its CatchHandler @ 01ea29c0 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 01ea2ab0 with catch @ 01ea2ac0
                        */
          if (uVar1 < *(uint *)(lVar8 + 0x18)) {
            *(uint *)(lVar9 + 0x18) = uVar1 + 1;
            *(int *)(lVar8 + (long)(int)uVar1 * 4 + 0x20) = iVar5;
          }
          else {
            System_Collections_Generic_List_int___AddWithResize_2efbd5c
                      (lVar9,iVar5,
                       *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
          }
        }
        lVar8 = *(long *)(param_1 + 0x30);
        iVar5 = iVar5 + 1;
        if (lVar8 == 0) goto LAB_01ea2afc;
      }
      if (lVar9 != 0) {
        uVar7 = *(undefined4 *)(lVar9 + 0x18);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_01d0db5c();
        }
        iVar5 = System_Math__Min_351b514(uVar6,uVar7,0);
        puVar3 = PTR_DAT_04527a40;
        puVar2 = PTR_DAT_04527638;
        if (iVar5 < 1) {
          return;
        }
                    /* try { // try from 01ea2b34 to 01fa2c9f has its CatchHandler @ 01ea2b34
                       catch() { ... } // from try @ 01ea2b34 with catch @ 01ea2b34
                       catch() { ... } // from try @ 01ea2e9c with catch @ 01ea2b34 */
        iVar11 = 0;
        goto LAB_01ea2b48;
      }
    }
  }
LAB_01ea2afc:
                    /* WARNING: Subroutine does not return */
  FUN_01d0dc78();
LAB_01ea2b48:
  if (iVar11 == 0) {
    if ((*(long *)(param_1 + 0x30) == 0) ||
       (lVar8 = System_Collections_Generic_List_object___get_Item_2f1ef4c
                          (*(long *)(param_1 + 0x30),0,*(undefined8 *)puVar4), lVar8 == 0))
    goto LAB_01ea2afc;
    uVar6 = 0;
  }
  else {
    uVar6 = UnityEngine_Random__Range_3f94628(0,*(undefined4 *)(lVar9 + 0x18),0);
    uVar7 = System_Collections_Generic_List_int___get_Item_2efba6c
                      (lVar9,uVar6,*(undefined8 *)puVar2);
    if ((*(long *)(param_1 + 0x30) == 0) ||
       (lVar8 = System_Collections_Generic_List_object___get_Item_2f1ef4c
                          (*(long *)(param_1 + 0x30),uVar7,*(undefined8 *)puVar4), lVar8 == 0))
    goto LAB_01ea2afc;
  }
  *(undefined1 *)(lVar8 + 0x14) = 0;
  System_Collections_Generic_List_int___RemoveAt_2efd4dc(lVar9,uVar6,*(undefined8 *)puVar3);
  iVar11 = iVar11 + 1;
  if (iVar5 == iVar11) {
    return;
  }
  goto LAB_01ea2b48;
}

