/* IL2CPP: WorkSpace.CardCollectionStorage$$StartNewSeason
void WorkSpace_CardCollectionStorage__StartNewSeason (int32_t season, System_String_o* startTime, System_String_o* endTime, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: WorkSpace.CardCollectionStorage$$StartNewSeason
   void WorkSpace_CardCollectionStorage__StartNewSeason (int32_t season, System_String_o* startTime,
   System_String_o* endTime, const MethodInfo* method); */

void WorkSpace_CardCollectionStorage__StartNewSeason_1fbaaf4
               (int param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  
  puVar3 = PTR_DAT_0452cf78;
  if ((bRam000000000484dd60 & 1) == 0) {
    FUN_01d0da28(PTR_DAT_04535068);
    FUN_01d0da28(PTR_DAT_0452cf40);
    FUN_01d0da28(PTR_DAT_04535008);
    FUN_01d0da28(PTR_DAT_045350c0);
    FUN_01d0da28(PTR_DAT_04535120);
    FUN_01d0da28(PTR_DAT_04535100);
    FUN_01d0da28(PTR_DAT_0452cf78);
    bRam000000000484dd60 = 1;
  }
  lVar5 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100(*(undefined8 *)puVar3);
  puVar3 = PTR_DAT_04535068;
  if (lVar5 != 0) {
    SG_Collection_JsonStorage_object__object___InitializeStorage_2e24a2c
              (lVar5,*(undefined8 *)PTR_DAT_0452cf40);
    plVar7 = (long *)(lVar5 + 0x40);
    if (*plVar7 == 0) {
      lVar5 = thunk_FUN_01d5a378(*(undefined8 *)puVar3);
      WorkSpace_CardCollectionData___ctor_1fb94fc();
      *plVar7 = lVar5;
      FUN_01d0d9d4(plVar7,lVar5);
      if (*plVar7 == 0) goto LAB_020bad04;
    }
    WorkSpace_CardCollectionData__EnsureInitialized_1fb890c();
    puVar4 = PTR_DAT_04535120;
    lVar5 = *plVar7;
    if (lVar5 != 0) {
      lVar8 = *(long *)(lVar5 + 0x80);
      iVar2 = *(int *)(lVar5 + 0x58);
      iVar1 = 0;
      if (*(int *)(lVar5 + 0x18) != param_1) {
        iVar1 = *(int *)(lVar5 + 0x18);
      }
      if (lVar8 == 0) {
        uVar6 = thunk_FUN_01d5a378(*(undefined8 *)PTR_DAT_04535100);
        System_Collections_Generic_List_Int32Enum____ctor_2efddc4
                  (uVar6,*(undefined8 *)PTR_DAT_045350c0);
      }
      else {
        uVar6 = thunk_FUN_01d5a378(*(undefined8 *)PTR_DAT_04535100);
        System_Collections_Generic_List_Int32Enum____ctor_2efdeec(uVar6,lVar8,*(undefined8 *)puVar4)
        ;
      }
      lVar5 = thunk_FUN_01d5a378(*(undefined8 *)puVar3);
      WorkSpace_CardCollectionData___ctor_1fb94fc();
      if (lVar5 != 0) {
        *(int *)(lVar5 + 0x14) = param_1;
        *(int *)(lVar5 + 0x18) = iVar1;
        *(undefined2 *)(lVar5 + 0x1c) = 0x101;
        *(undefined8 *)(lVar5 + 0x20) = param_2;
        FUN_01d0d9d4((undefined8 *)(lVar5 + 0x20),param_2);
        *(undefined8 *)(lVar5 + 0x28) = param_3;
        FUN_01d0d9d4((undefined8 *)(lVar5 + 0x28),param_3);
        *(undefined8 *)(lVar5 + 0x80) = uVar6;
        FUN_01d0d9d4((undefined8 *)(lVar5 + 0x80),uVar6);
        *plVar7 = lVar5;
        FUN_01d0d9d4(plVar7,lVar5);
        puVar3 = PTR_DAT_04535008;
        if (*plVar7 != 0) {
          WorkSpace_CardCollectionData__EnsureInitialized_1fb890c();
          SG_Collection_JsonStorage_object__object___RequestSave_2e24bcc(*(undefined8 *)puVar3);
          if (iVar2 != 0) {
            SG_Collection_EventManager__Announce_1dcf080(0x16,0,0);
            return;
          }
          return;
        }
      }
    }
  }
LAB_020bad04:
                    /* WARNING: Subroutine does not return */
  FUN_01d0dc78();
}

