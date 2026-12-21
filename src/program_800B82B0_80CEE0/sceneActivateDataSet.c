#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 pakSelectStorageDataSet();
extern char gStorageDataSet[];
extern u16 gSceneStateFlags;
extern s32 gActiveDataPtr;
extern s32 gCurrentDataSet;

/* Activates the current data set: the storage set goes through the controller pak selection, anything else becomes the active data and sets the 0xA scene flags. */ void sceneActivateDataSet(s32 arg0) {
    if (gCurrentDataSet == gStorageDataSet) {
        pakSelectStorageDataSet(arg0, gCurrentDataSet);
        return;
    }
    gActiveDataPtr = gCurrentDataSet;
    gSceneStateFlags |= 0xA;
}

