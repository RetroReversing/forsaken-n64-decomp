#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 pakCheckSaveFiles();
extern s32 gSceneDefaultData;
extern u8 gSaveFileMissingFlag;
extern s32 gPakFallbackDataSet;
extern s32 gDefaultMenuItems;
extern s32 gDefaultMenuRecord;
extern s32 gDefaultDataSet;
extern s32 *gCurrentMenuPtr;
extern s32 gMenuMode;
extern s32 gMenuRowBase;
extern s32 *gCurrentDataSet;
extern s32 *gSavedSceneDataPtr;
extern s32 func_800D1218;

/* Resets the menu to the default data set, then picks the storage or default menu from the storage check result. */ void storageMenuInit(void) {
    s32 storageStatus;
    s32 *dataSet;

    gCurrentDataSet = dataSet = &gDefaultDataSet;
    gSavedSceneDataPtr = &gSceneDefaultData;
    gMenuMode = 3;
    gMenuRowBase = 0;
    storageStatus = pakCheckSaveFiles();
    if ((u32) (storageStatus - 3) < 2U) {
        gCurrentMenuPtr = &gPakFallbackDataSet;
        return;
    }
    if (storageStatus == 6) {
        gCurrentMenuPtr = &gPakFallbackDataSet;
        return;
    }
    if (storageStatus == 0xA) {
        gCurrentMenuPtr = &gPakFallbackDataSet;
        return;
    }
    if (storageStatus != 0) {
        gCurrentMenuPtr = &gDefaultMenuRecord;
        *(s32 **)((u8 *)&gDefaultMenuRecord + 0x10) = &gDefaultMenuItems;
        *(s16 *)((u8 *)&gDefaultMenuRecord + 0xE) = 5;
        *(s16 *)((u8 *)&gDefaultMenuRecord + 4) = 0;
        *(s32 *)((u8 *)&gDefaultMenuRecord + 8) = 0;
        *(s32 **)((u8 *)&gDefaultMenuRecord + 0x2C) = &func_800D1218;
        return;
    }
    if (gSaveFileMissingFlag != 0) {
        *(s16 *)((u8 *)dataSet + 6) = 2;
        gSaveFileMissingFlag = 0;
    }
}

