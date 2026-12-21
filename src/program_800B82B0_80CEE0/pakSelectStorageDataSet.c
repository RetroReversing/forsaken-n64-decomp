#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s32 pakCheckSaveFiles(void);
extern void sceneLoadActiveRecord(void);
extern s8 D_800220AD;
extern u8 gPakFallbackDataSet[];
extern u8 gStorageDataSet[];
extern u8 gNoStorageDataSet[];
extern u16 gSceneStateFlags;
extern u8 *gActiveDataPtr;
extern s32 D_800E5A40;
extern s32 gStorageFreeSpace;
extern u8 *gCurrentDataSet;
extern s32 gSavedSceneDataPtr;

void pakSelectStorageDataSet(void) {
    s32 r;

    r = pakCheckSaveFiles();
    if (r == 3 || r == 4 || r == 6 || r == 0xA) {
        gCurrentDataSet = gStorageDataSet;
        gSavedSceneDataPtr = 0;
        gActiveDataPtr = gPakFallbackDataSet;
        gSceneStateFlags |= 0xA;
    } else if (r != 0) {
        gActiveDataPtr = gStorageDataSet;
        gSceneStateFlags |= 0xA;
    } else if ((D_800E5A40 == 0x10 || gStorageFreeSpace / 256 == 0) && r == 0) {
        gActiveDataPtr = gNoStorageDataSet;
        gSceneStateFlags |= 0xA;
    } else {
        D_800220AD = 1;
        sceneLoadActiveRecord();
    }
}

