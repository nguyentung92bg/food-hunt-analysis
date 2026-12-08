/* IL2CPP: WorkSpace.AllResources$$AddUnlimitedSpeedUp
void WorkSpace_AllResources__AddUnlimitedSpeedUp (float days, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: WorkSpace.AllResources$$AddUnlimitedSpeedUp
   void WorkSpace_AllResources__AddUnlimitedSpeedUp (float days, const MethodInfo* method); */

void WorkSpace_AllResources__AddUnlimitedSpeedUp_1e21d00(float param_1)

{
  undefined *puVar1;
  long lVar2;
  
                    /* try { // try from 01f21d00 to 02021e13 has its CatchHandler @ 01f21d00
                       catch() { ... } // from try @ 01f21d00 with catch @ 01f21d00
                       catch() { ... } // from try @ 01f21ec4 with catch @ 01f21d00
                       catch() { ... } // from try @ 01f21f8c with catch @ 01f21d00
                       catch() { ... } // from try @ 01f21f94 with catch @ 01f21d00
                       catch() { ... } // from try @ 01f22048 with catch @ 01f21d00 */
  if ((bRam000000000484ce2a & 1) == 0) {
    FUN_01d0da28(PTR_DAT_0452c548);
    FUN_01d0da28(PTR_DAT_0452c270);
    bRam000000000484ce2a = 1;
  }
  puVar1 = PTR_DAT_0452c270;
  if ((0.0 < param_1) && ((~(uint)param_1 & 0x7f800000) != 0)) {
    lVar2 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                      (*(undefined8 *)PTR_DAT_0452c270);
    if (lVar2 != 0) {
      if (*(long *)(lVar2 + 0x40) == 0) {
        return;
      }
      lVar2 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                        (*(undefined8 *)puVar1);
      if ((lVar2 != 0) && (lVar2 = *(long *)(lVar2 + 0x40), lVar2 != 0)) {
        *(double *)(lVar2 + 0x88) = *(double *)(lVar2 + 0x88) + (double)param_1;
        SG_Collection_JsonStorage_object__object___RequestSave_2e24bcc
                  (*(undefined8 *)PTR_DAT_0452c548);
        lVar2 = SG_Collection_SingletonMonoBehaviour_object___get_Instance_323a100
                          (*(undefined8 *)puVar1);
        if (lVar2 != 0) {
          WorkSpace_AllResources__ApplyPendingUnlimitedSpeedUp_1e1fef0();
          return;
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_01d0dc78();
  }
  return;
}

