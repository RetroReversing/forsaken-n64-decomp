#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s32 pakCheckSaveFiles(void);
extern void sceneLoadActiveRecord(void);
extern s8 D_800220AD;
extern u8 gPakFallbackDataSet[];
extern u8 gStorageDataSet[];
extern u8 gNoStorageDataSet[];
extern u16 gSceneFlags;
extern u8 *gNextMenu;
extern s32 gSaveFileCount;
extern s32 gStorageFreeSpace;
extern u8 *gCurrentDataSet;
extern s32 gSavedSceneDataPtr;

/* Picks the save data set after the Controller Pak check: storage or fallback sets on pak errors, a no-storage set when the save directory is full, otherwise loads the active record. */ void pakSelectStorageDataSet(void) {
    s32 pakStatus;

    pakStatus = pakCheckSaveFiles();
    if (pakStatus == 3 || pakStatus == 4 || pakStatus == 6 || pakStatus == 0xA) {
        gCurrentDataSet = gStorageDataSet;
        gSavedSceneDataPtr = 0;
        gNextMenu = gPakFallbackDataSet;
        gSceneFlags |= 0xA;
    } else if (pakStatus != 0) {
        gNextMenu = gStorageDataSet;
        gSceneFlags |= 0xA;
    } else if ((gSaveFileCount == 0x10 || gStorageFreeSpace / 256 == 0) && pakStatus == 0) {
        gNextMenu = gNoStorageDataSet;
        gSceneFlags |= 0xA;
    } else {
        D_800220AD = 1;
        sceneLoadActiveRecord();
    }
}

