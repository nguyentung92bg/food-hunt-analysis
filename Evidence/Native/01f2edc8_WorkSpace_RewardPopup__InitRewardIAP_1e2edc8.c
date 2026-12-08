/* IL2CPP: WorkSpace.RewardPopup$$InitRewardIAP
void WorkSpace_RewardPopup__InitRewardIAP (WorkSpace_RewardPopup_o* __this, WorkSpace_IAPPackConfig_o* packConfig, bool _isFlyClaimReward, System_Action_IAPReward__SGRewardInfo__o* grantPendingReward, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: WorkSpace.RewardPopup$$InitRewardIAP
   void WorkSpace_RewardPopup__InitRewardIAP (WorkSpace_RewardPopup_o* __this,
   WorkSpace_IAPPackConfig_o* packConfig, bool _isFlyClaimReward,
   System_Action_IAPReward__SGRewardInfo__o* grantPendingReward, const MethodInfo* method); */

void WorkSpace_RewardPopup__InitRewardIAP_1e2edc8
               (long param_1,long param_2,byte param_3,long param_4)

{
  uint uVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  long *plVar16;
  undefined4 uVar17;
  int iVar18;
  byte bVar19;
  int iStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  puVar3 = PTR_DAT_0452c860;
  if ((bRam000000000484cf85 & 1) == 0) {
    FUN_01d0da28(PTR_DAT_0452c868);
    FUN_01d0da28(PTR_DAT_04527268);
    FUN_01d0da28(PTR_DAT_0452c870);
    FUN_01d0da28(PTR_DAT_0452c878);
    FUN_01d0da28(PTR_DAT_0452c880);
    FUN_01d0da28(PTR_DAT_0452c888);
    FUN_01d0da28(PTR_DAT_0452c890);
    FUN_01d0da28(PTR_DAT_04529bf8);
    FUN_01d0da28(PTR_DAT_0452c600);
                    /* try { // try from 01f2ee7c to 0202ef2f has its CatchHandler @ 01f2ee7c
                       catch() { ... } // from try @ 01f2ee7c with catch @ 01f2ee7c
                       catch() { ... } // from try @ 01f2f030 with catch @ 01f2ee7c
                       catch() { ... } // from try @ 01f2f0d4 with catch @ 01f2ee7c
                       catch() { ... } // from try @ 01f2f194 with catch @ 01f2ee7c */
    FUN_01d0da28(PTR_DAT_045275b8);
    FUN_01d0da28(PTR_DAT_0452c860);
    FUN_01d0da28(PTR_DAT_0452c898);
    FUN_01d0da28(PTR_DAT_0452c8a0);
    FUN_01d0da28(PTR_DAT_0452c8a8);
    FUN_01d0da28(PTR_DAT_0452c8b0);
    FUN_01d0da28(PTR_DAT_0452c8b8);
    FUN_01d0da28(PTR_DAT_0452c8c0);
    FUN_01d0da28(PTR_DAT_0452c8c8);
    FUN_01d0da28(PTR_DAT_0452c8d0);
    FUN_01d0da28(PTR_DAT_0452c8d8);
    FUN_01d0da28(PTR_DAT_0452c8e0);
    FUN_01d0da28(PTR_DAT_0452c8e8);
    FUN_01d0da28(PTR_DAT_0452c8f0);
    FUN_01d0da28(PTR_DAT_0452c8f8);
                    /* try { // try from 01f2ef30 to 0202ef37 has its CatchHandler @ 01f2f0f0 */
    FUN_01d0da28(PTR_DAT_0452c900);
    FUN_01d0da28(PTR_DAT_0452c908);
    FUN_01d0da28(PTR_DAT_0452c910);
                    /* try { // try from 01f2ef50 to 0202ef57 has its CatchHandler @ 01f2f108 */
    FUN_01d0da28(PTR_DAT_0452c918);
    FUN_01d0da28(PTR_DAT_0452c920);
    FUN_01d0da28(PTR_DAT_0452c928);
                    /* try { // try from 01f2ef70 to 0202ef77 has its CatchHandler @ 01f2f0fc */
    FUN_01d0da28(PTR_DAT_0452c930);
    FUN_01d0da28(PTR_DAT_04522eb8);
                    /* try { // try from 01f2ef8c to 0202ef93 has its CatchHandler @ 01f2f0f8 */
    FUN_01d0da28(PTR_DAT_0452c938);
    FUN_01d0da28(PTR_DAT_0452c940);
                    /* try { // try from 01f2efa4 to 0202efa7 has its CatchHandler @ 01f2f0f4 */
                    /* try { // try from 01f2efa8 to 0202efb7 has its CatchHandler @ 01f2f104 */
    FUN_01d0da28(PTR_DAT_0452c948);
    FUN_01d0da28(PTR_DAT_0452c950);
                    /* try { // try from 01f2efb8 to 0202efc7 has its CatchHandler @ 01f2f100 */
    FUN_01d0da28(PTR_DAT_0452c958);
    bRam000000000484cf85 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_84 = 0;
  lVar7 = thunk_FUN_01d5a378(*(undefined8 *)puVar3);
  System_Object___ctor_355d9cc(lVar7,0);
  if (lVar7 == 0) goto LAB_01f2f8f4;
                    /* try { // try from 01f2eff4 to 0202eff7 has its CatchHandler @ 01f2f0e4 */
  plVar16 = (long *)(lVar7 + 0x10);
  *plVar16 = param_4;
                    /* try { // try from 01f2eff8 to 0202f007 has its CatchHandler @ 01f2f0ec */
  FUN_01d0d9d4(plVar16,param_4);
                    /* try { // try from 01f2f008 to 0202f017 has its CatchHandler @ 01f2f0e8 */
  if (*plVar16 != 0) {
    lVar11 = *(long *)(param_1 + 0xb8);
    if (lVar11 == 0) goto LAB_01f2f8f4;
    iVar5 = *(int *)(lVar11 + 0x18);
                    /* try { // try from 01f2f01c to 0202f02f has its CatchHandler @ 01f2f0e0 */
    *(undefined4 *)(lVar11 + 0x18) = 0;
    *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
    if (0 < iVar5) {
                    /* try { // try from 01f2f030 to 0202f0cf has its CatchHandler @ 01f2ee7c */
      System_Array__Clear_353d24c(*(undefined8 *)(lVar11 + 0x10),0,iVar5,0);
    }
  }
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(byte *)(param_1 + 0xd0) = param_3 & 1;
  if (((*(long *)(param_1 + 0x88) == 0) ||
      (lVar11 = UnityEngine_Component__get_gameObject_3f968cc(*(long *)(param_1 + 0x88),0),
      param_2 == 0)) || (lVar11 == 0)) goto LAB_01f2f8f4;
  UnityEngine_GameObject__SetActive_3f9a450(lVar11,*(int *)(param_2 + 0x18) != 0x17,0);
  if ((*(long *)(param_1 + 0x88) == 0) ||
     (lVar11 = Spine_Unity_SkeletonGraphic__get_AnimationState_377a1f8(*(long *)(param_1 + 0x88),0),
     lVar11 == 0)) goto LAB_01f2f8f4;
  Spine_AnimationState__SetAnimation_37362e0(lVar11,0,*(undefined8 *)PTR_DAT_0452c940,0,0);
  if ((*(long *)(param_1 + 0x90) == 0) ||
     (lVar11 = UnityEngine_Component__get_gameObject_3f968cc(*(long *)(param_1 + 0x90),0),
     puVar3 = PTR_DAT_04522eb8, lVar11 == 0)) goto LAB_01f2f8f4;
                    /* try { // try from 01f2f0d0 to 0202f0d3 has its CatchHandler @ 01f2f0dc */
                    /* try { // try from 01f2f0d4 to 0202f11f has its CatchHandler @ 01f2ee7c */
                    /* catch() { ... } // from try @ 01f2f0d0 with catch @ 01f2f0dc */
  UnityEngine_GameObject__SetActive_3f9a450(lVar11,*(int *)(param_2 + 0x18) == 0x17,0);
                    /* catch() { ... } // from try @ 01f2f01c with catch @ 01f2f0e0 */
                    /* catch() { ... } // from try @ 01f2eff4 with catch @ 01f2f0e4 */
  uVar15 = *(undefined8 *)puVar3;
                    /* catch() { ... } // from try @ 01f2f008 with catch @ 01f2f0e8 */
                    /* catch() { ... } // from try @ 01f2eff8 with catch @ 01f2f0ec */
                    /* catch() { ... } // from try @ 01f2ef30 with catch @ 01f2f0f0 */
                    /* catch() { ... } // from try @ 01f2efa4 with catch @ 01f2f0f4 */
                    /* catch() { ... } // from try @ 01f2ef8c with catch @ 01f2f0f8 */
                    /* catch() { ... } // from try @ 01f2ef70 with catch @ 01f2f0fc */
                    /* catch() { ... } // from try @ 01f2efb8 with catch @ 01f2f100 */
                    /* catch() { ... } // from try @ 01f2efa8 with catch @ 01f2f104 */
                    /* catch() { ... } // from try @ 01f2ef50 with catch @ 01f2f108 */
  iVar5 = 1;
  puVar12 = (undefined8 *)PTR_DAT_0452c930;
  switch(*(undefined4 *)(param_2 + 0x18)) {
  case 1:
    break;
  case 2:
    puVar12 = (undefined8 *)PTR_DAT_0452c900;
    break;
  case 3:
    puVar12 = (undefined8 *)PTR_DAT_0452c950;
    break;
  case 4:
    puVar12 = (undefined8 *)PTR_DAT_0452c8f8;
    break;
  case 5:
    puVar12 = (undefined8 *)PTR_DAT_0452c8f0;
    break;
  case 6:
    puVar12 = (undefined8 *)PTR_DAT_0452c8e8;
    break;
  case 7:
  case 9:
    goto code_r0x01f2f2b8;
  default:
    iVar5 = 0;
code_r0x01f2f2b8:
    if (*(long *)(param_1 + 0x60) == 0) goto LAB_01f2f8f4;
    UnityEngine_Animator__SetTrigger_3f5e970
              (*(long *)(param_1 + 0x60),*(undefined8 *)PTR_DAT_0452c8b0,0);
    bVar19 = 0;
    bVar2 = true;
    goto LAB_01f2f2e8;
  case 0xc:
    plVar16 = *(long **)(param_1 + 0x68);
    if (plVar16 == (long *)0x0) goto LAB_01f2f8f4;
    lVar11 = *plVar16;
    puVar12 = (undefined8 *)PTR_DAT_0452c8c0;
    puVar14 = (undefined8 *)PTR_DAT_0452c918;
    goto LAB_01f2f26c;
  case 0xe:
    plVar16 = *(long **)(param_1 + 0x68);
    if (plVar16 == (long *)0x0) goto LAB_01f2f8f4;
    lVar11 = *plVar16;
    puVar12 = (undefined8 *)PTR_DAT_0452c8b8;
    puVar14 = (undefined8 *)PTR_DAT_0452c938;
    goto LAB_01f2f26c;
  case 0x10:
    plVar16 = *(long **)(param_1 + 0x68);
    if (plVar16 == (long *)0x0) goto LAB_01f2f8f4;
    lVar11 = *plVar16;
    puVar12 = (undefined8 *)PTR_DAT_0452c928;
    puVar14 = (undefined8 *)PTR_DAT_0452c920;
LAB_01f2f26c:
    uVar15 = *puVar12;
    (**(code **)(lVar11 + 0x558))(plVar16,*puVar14,*(undefined8 *)(lVar11 + 0x560));
    if (*(long *)(param_1 + 0x60) == 0) goto LAB_01f2f8f4;
    UnityEngine_Animator__SetTrigger_3f5e970
              (*(long *)(param_1 + 0x60),*(undefined8 *)PTR_DAT_0452c8d0,0);
    bVar2 = false;
    iVar5 = 1;
    bVar19 = 1;
LAB_01f2f2e8:
    iVar4 = 1;
    iVar18 = iVar5;
    goto LAB_01f2f2ec;
  case 0x17:
    plVar16 = *(long **)(param_1 + 0x68);
    if (plVar16 == (long *)0x0) goto LAB_01f2f8f4;
    (**(code **)(*plVar16 + 0x558))
              (plVar16,*(undefined8 *)PTR_DAT_0452c8e0,*(undefined8 *)(*plVar16 + 0x560));
    if (*(long *)(param_1 + 0x60) == 0) goto LAB_01f2f8f4;
    UnityEngine_Animator__SetTrigger_3f5e970
              (*(long *)(param_1 + 0x60),*(undefined8 *)PTR_DAT_0452c910,0);
    iVar5 = 0;
    bVar2 = false;
    bVar19 = 0;
    iVar4 = 1;
    iVar18 = 0x12;
    goto LAB_01f2f2ec;
  }
  if (*(long *)(param_1 + 0x60) != 0) {
    uVar15 = *puVar12;
    UnityEngine_Animator__SetTrigger_3f5e970
              (*(long *)(param_1 + 0x60),*(undefined8 *)PTR_DAT_0452c910,0);
    if (*(long *)(param_2 + 0x28) != 0) {
      iVar4 = System_Collections_Generic_Dictionary_Int32Enum__int___get_Item_2a3a498
                        (*(long *)(param_2 + 0x28),2,*(undefined8 *)PTR_DAT_04527268);
      bVar19 = 0;
      iVar5 = 1;
      iVar18 = 1;
      bVar2 = false;
LAB_01f2f2ec:
      if ((*(long *)(param_1 + 0xa0) != 0) &&
         (lVar11 = UnityEngine_Component__get_gameObject_3f968cc(*(long *)(param_1 + 0xa0),0),
         lVar11 != 0)) {
        UnityEngine_GameObject__SetActive_3f9a450(lVar11,0,0);
        if ((*(long *)(param_1 + 0xa8) != 0) &&
           (lVar11 = UnityEngine_Component__get_gameObject_3f968cc(*(long *)(param_1 + 0xa8),0),
           lVar11 != 0)) {
          UnityEngine_GameObject__SetActive_3f9a450(lVar11,0,0);
          if (!bVar2) {
            lVar11 = thunk_FUN_01d5a378(*(undefined8 *)PTR_DAT_045275b8);
            SG_Collection_SGRewardInfo___ctor_1dd3224(lVar11,0);
            if (lVar11 == 0) goto LAB_01f2f8f4;
            *(undefined8 *)(lVar11 + 0x18) = uVar15;
            *(int *)(lVar11 + 0x10) = iVar18;
            *(float *)(lVar11 + 0x20) = (float)iVar4;
            FUN_01d0d9d4((undefined8 *)(lVar11 + 0x18),uVar15);
            if (bVar19 == 0) {
              if ((*(long *)(param_1 + 0xa0) == 0) ||
                 (lVar8 = UnityEngine_Component__get_gameObject_3f968cc(*(long *)(param_1 + 0xa0),0)
                 , lVar8 == 0)) goto LAB_01f2f8f4;
              UnityEngine_GameObject__SetActive_3f9a450(lVar8,1,0);
              plVar16 = (long *)(param_1 + 0xc0);
            }
            else {
              if (iVar5 != 0) {
                *(undefined1 *)(lVar11 + 0x24) = 0;
              }
                    /* try { // try from 01f2f388 to 0202f43b has its CatchHandler @ 01f2f388
                       catch() { ... } // from try @ 01f2f388 with catch @ 01f2f388
                       catch() { ... } // from try @ 01f2f540 with catch @ 01f2f388
                       catch() { ... } // from try @ 01f2f648 with catch @ 01f2f388
                       catch() { ... } // from try @ 01f2f654 with catch @ 01f2f388
                       catch() { ... } // from try @ 01f2f70c with catch @ 01f2f388 */
              if ((*(long *)(param_1 + 0xa8) == 0) ||
                 (lVar8 = UnityEngine_Component__get_gameObject_3f968cc(*(long *)(param_1 + 0xa8),0)
                 , lVar8 == 0)) goto LAB_01f2f8f4;
              UnityEngine_GameObject__SetActive_3f9a450(lVar8,1,0);
              plVar16 = (long *)(param_1 + 200);
            }
            *plVar16 = lVar11;
            FUN_01d0d9d4(plVar16,lVar11);
          }
          if (*(long *)(param_2 + 0x28) != 0) {
            uVar15 = *(undefined8 *)puVar3;
            lVar11 = System_Collections_Generic_Dictionary_Int32Enum__int___get_Keys_2a3a1f8
                               (*(long *)(param_2 + 0x28),*(undefined8 *)PTR_DAT_0452c870);
            puVar3 = PTR_DAT_0452c880;
            if (lVar11 != 0) {
              System_Collections_Generic_Dictionary_KeyCollection_Int32Enum__int___GetEnumerator_2e5a174
                        (&uStack_a0,lVar11,*(undefined8 *)PTR_DAT_0452c890);
              iStack_b0 = 0;
              uStack_78 = uStack_98;
              uStack_80 = uStack_a0;
                    /* try { // try from 01f2f43c to 0202f443 has its CatchHandler @ 01f2f658 */
              uStack_70 = uStack_90;
              uVar6 = 0;
              while (uVar9 = System_Collections_Generic_Dictionary_KeyCollection_Enumerator_Int32Enum__int___MoveNext_2bc4340
                                       (&uStack_80,*(undefined8 *)puVar3), (uVar9 & 1) != 0) {
                    /* try { // try from 01f2f458 to 0202f463 has its CatchHandler @ 01f2f654 */
                lVar11 = thunk_FUN_01d5a378(*(undefined8 *)PTR_DAT_0452c8a8);
                    /* try { // try from 01f2f464 to 0202f46b has its CatchHandler @ 01f2f65c */
                System_Object___ctor_355d9cc(lVar11,0);
                if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_01d0dc78();
                }
                plVar16 = (long *)(lVar11 + 0x18);
                *plVar16 = lVar7;
                FUN_01d0d9d4(plVar16,lVar7);
                *(undefined4 *)(lVar11 + 0x10) = (undefined4)uStack_70;
                    /* try { // try from 01f2f49c to 0202f4a7 has its CatchHandler @ 01f2f664 */
                uVar17 = 0x13;
                switch((undefined4)uStack_70) {
                case 1:
                  break;
                case 2:
                  uVar17 = 1;
                  puVar12 = (undefined8 *)PTR_DAT_0452c958;
                  goto code_r0x01f2f5a4;
                default:
                  uVar17 = uVar6;
                  break;
                case 4:
                  uVar17 = 3;
                  break;
                case 5:
                  uVar17 = 8;
                  break;
                case 6:
                  uVar17 = 9;
                  break;
                case 7:
                  uVar17 = 10;
                  break;
                case 8:
                  if (*(long *)(param_2 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_01d0dc78();
                  }
                  uVar6 = System_Collections_Generic_Dictionary_Int32Enum__int___get_Item_2a3a498
                                    (*(long *)(param_2 + 0x28),8,*(undefined8 *)PTR_DAT_04527268);
                  if (*plVar16 != 0) {
                    if (*(long *)(*plVar16 + 0x10) == 0) {
                      uVar10 = 0;
                    }
                    else {
                      uVar10 = thunk_FUN_01d5a378(*(undefined8 *)PTR_DAT_0452c868);
                      System_Action_object____ctor_2af7394
                                (uVar10,lVar11,*(undefined8 *)PTR_DAT_0452c898,0);
                    }
                    WorkSpace_RewardPopup__GetRewardGrant_1e2fa2c
                              (param_1,0x12,uVar6,uVar15,0,uVar10);
                    System_Collections_Generic_Dictionary_KeyCollection_Enumerator_Int32Enum__int___Dispose_2bc433c
                              (&uStack_80,*(undefined8 *)PTR_DAT_0452c878);
                    return;
                  }
                    /* WARNING: Subroutine does not return */
                  FUN_01d0dc78();
                case 9:
                  uVar17 = 0xb;
                  break;
                case 10:
                  uVar17 = 0x11;
                  break;
                case 0xb:
                  if (*(long *)(param_2 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_01d0dc78();
                  }
                  iVar5 = System_Collections_Generic_Dictionary_Int32Enum__int___get_Item_2a3a498
                                    (*(long *)(param_2 + 0x28),0xb,*(undefined8 *)PTR_DAT_04527268);
                  if (iVar5 == 1) {
                    uVar17 = 0x35;
                  }
                  else {
                    if (*(long *)(param_2 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_01d0dc78();
                    }
                    iVar5 = System_Collections_Generic_Dictionary_Int32Enum__int___get_Item_2a3a498
                                      (*(long *)(param_2 + 0x28),*(undefined4 *)(lVar11 + 0x10),
                                       *(undefined8 *)PTR_DAT_04527268);
                    if (iVar5 == 2) {
                      uVar17 = 0x36;
                    }
                    else {
                      if (*(long *)(param_2 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
                        FUN_01d0dc78();
                      }
                      iVar5 = System_Collections_Generic_Dictionary_Int32Enum__int___get_Item_2a3a498
                                        (*(long *)(param_2 + 0x28),*(undefined4 *)(lVar11 + 0x10),
                                         *(undefined8 *)PTR_DAT_04527268);
                      if (iVar5 == 3) {
                        uVar17 = 0x37;
                      }
                      else {
                        if (*(long *)(param_2 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_01d0dc78();
                        }
                        iVar5 = System_Collections_Generic_Dictionary_Int32Enum__int___get_Item_2a3a498
                                          (*(long *)(param_2 + 0x28),*(undefined4 *)(lVar11 + 0x10),
                                           *(undefined8 *)PTR_DAT_04527268);
                        uVar17 = 0x38;
                        if (iVar5 != 4) {
                          uVar17 = uVar6;
                        }
                      }
                    }
                  }
                  break;
                case 0xc:
                  if (*(long *)(param_2 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_01d0dc78();
                  }
                  iVar5 = System_Collections_Generic_Dictionary_Int32Enum__int___get_Item_2a3a498
                                    (*(long *)(param_2 + 0x28),0xc,*(undefined8 *)PTR_DAT_04527268);
                  uVar17 = 0x14;
                  puVar12 = (undefined8 *)PTR_DAT_0452c948;
                  if (iVar5 != 7) {
                    puVar12 = (undefined8 *)PTR_DAT_0452c8d8;
                  }
code_r0x01f2f5a4:
                  uVar15 = *puVar12;
                  break;
                case 0xd:
                  if (*(long *)(param_2 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_01d0dc78();
                  }
                  uStack_84 = System_Collections_Generic_Dictionary_Int32Enum__int___get_Item_2a3a498
                                        (*(long *)(param_2 + 0x28),0xd,
                                         *(undefined8 *)PTR_DAT_04527268);
                  uVar15 = System_Int32__ToString_3517b78(&uStack_84,0);
                  uVar15 = System_String__Concat_33908ec(*(undefined8 *)PTR_DAT_0452c908,uVar15,0);
                  uVar17 = 0xf;
                  break;
                case 0xe:
                  if (*(long *)(param_2 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_01d0dc78();
                  }
                  uStack_84 = System_Collections_Generic_Dictionary_Int32Enum__int___get_Item_2a3a498
                                        (*(long *)(param_2 + 0x28),0xe,
                                         *(undefined8 *)PTR_DAT_04527268);
                  uVar15 = System_Int32__ToString_3517b78(&uStack_84,0);
                  uVar15 = System_String__Concat_33908ec(*(undefined8 *)PTR_DAT_0452c8c8,uVar15,0);
                  uVar17 = 0x10;
                }
                iVar5 = *(int *)(lVar11 + 0x10);
                if (*(long *)(param_2 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_01d0dc78();
                }
                    /* try { // try from 01f2f630 to 0202f637 has its CatchHandler @ 01f2f680 */
                uVar6 = System_Collections_Generic_Dictionary_Int32Enum__int___get_Item_2a3a498
                                  (*(long *)(param_2 + 0x28),iVar5,*(undefined8 *)PTR_DAT_04527268);
                    /* try { // try from 01f2f638 to 0202f63b has its CatchHandler @ 01f2f678 */
                    /* try { // try from 01f2f63c to 0202f63f has its CatchHandler @ 01f2f674 */
                if (*plVar16 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_01d0dc78();
                }
                    /* try { // try from 01f2f640 to 0202f643 has its CatchHandler @ 01f2f670 */
                    /* try { // try from 01f2f644 to 0202f647 has its CatchHandler @ 01f2f660 */
                    /* try { // try from 01f2f648 to 0202f64f has its CatchHandler @ 01f2f388 */
                if (*(long *)(*plVar16 + 0x10) == 0) {
                    /* catch() { ... } // from try @ 01f2f518 with catch @ 01f2f67c */
                  uVar10 = 0;
                }
                else {
                    /* try { // try from 01f2f650 to 0202f653 has its CatchHandler @ 01f2f654 */
                    /* catch() { ... } // from try @ 01f2f458 with catch @ 01f2f654
                       catch() { ... } // from try @ 01f2f650 with catch @ 01f2f654
                       try { // try from 01f2f654 to 0202f68f has its CatchHandler @ 01f2f388 */
                    /* catch() { ... } // from try @ 01f2f43c with catch @ 01f2f658 */
                  uVar10 = thunk_FUN_01d5a378(*(undefined8 *)PTR_DAT_0452c868);
                    /* catch() { ... } // from try @ 01f2f464 with catch @ 01f2f65c */
                    /* catch() { ... } // from try @ 01f2f644 with catch @ 01f2f660 */
                    /* catch() { ... } // from try @ 01f2f49c with catch @ 01f2f664 */
                    /* catch() { ... } // from try @ 01f2f514 with catch @ 01f2f668 */
                    /* catch() { ... } // from try @ 01f2f4cc with catch @ 01f2f66c */
                    /* catch() { ... } // from try @ 01f2f640 with catch @ 01f2f670 */
                    /* catch() { ... } // from try @ 01f2f63c with catch @ 01f2f674 */
                  System_Action_object____ctor_2af7394
                            (uVar10,lVar11,*(undefined8 *)PTR_DAT_0452c8a0,0);
                    /* catch() { ... } // from try @ 01f2f638 with catch @ 01f2f678 */
                }
                    /* catch() { ... } // from try @ 01f2f630 with catch @ 01f2f680 */
                    /* try { // try from 01f2f690 to 0202f693 has its CatchHandler @ 01f2f6ac */
                uVar10 = WorkSpace_RewardPopup__GetRewardGrant_1e2fa2c
                                   (param_1,uVar17,uVar6,uVar15,
                                    (iVar5 - 0xbU < 4 | bVar19 & iVar5 == 2) ^ 1,uVar10);
                    /* catch() { ... } // from try @ 01f2f690 with catch @ 01f2f6ac */
                uVar6 = uVar17;
                if ((*(int *)(lVar11 + 0x10) != 1) && (bVar2 || *(int *)(lVar11 + 0x10) != 2)) {
                  lVar11 = *(long *)(param_1 + 0xb8);
                  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_01d0dc78();
                  }
                  lVar8 = *(long *)(lVar11 + 0x10);
                  lVar13 = *(long *)PTR_DAT_04529bf8;
                  *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
                  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_01d0dc78();
                  }
                  uVar1 = *(uint *)(lVar11 + 0x18);
                  if (uVar1 < *(uint *)(lVar8 + 0x18)) {
                    *(uint *)(lVar11 + 0x18) = uVar1 + 1;
                    puVar12 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar12 = uVar10;
                    FUN_01d0d9d4(puVar12);
                  }
                  else {
                    System_Collections_Generic_List_object___AddWithResize_2f1f21c
                              (lVar11,uVar10,
                               *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                  }
                  iStack_b0 = iStack_b0 + 1;
                }
              }
              System_Collections_Generic_Dictionary_KeyCollection_Enumerator_Int32Enum__int___Dispose_2bc433c
                        (&uStack_80,*(undefined8 *)PTR_DAT_0452c878);
              lVar7 = *(long *)(param_1 + 0x70);
              if ((iStack_b0 < 5) || (iStack_b0 - 7U < 2)) {
                if (lVar7 != 0) {
                  uVar15 = 4;
                  goto LAB_01f2f828;
                }
              }
              else if (lVar7 != 0) {
                if (iStack_b0 < 9) {
                  uVar15 = 3;
                }
                else {
                  uVar15 = 5;
                }
LAB_01f2f828:
                UnityEngine_UI_GridLayoutGroup__set_constraintCount_41a33fc(lVar7,uVar15,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_01f2f8f4:
                    /* WARNING: Subroutine does not return */
  FUN_01d0dc78();
}

