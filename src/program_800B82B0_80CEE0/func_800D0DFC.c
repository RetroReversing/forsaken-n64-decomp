#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u8 pad[0x1C]; s32 f; } Pg;
extern s32 pakCheckSaveFiles(void);
extern u8 gPakFallbackDataSet[];
extern u8 gDefaultMenuItems[];
extern u8 gDefaultMenuRecord[];
extern u8 D_800E43D0[];
extern u8 gMenuPageInfo[];
extern u8 *gCurrentMenu;
extern s32 gMatchingSaveFileCount;
extern s32 gMenuMode;
extern s32 gMenuRowBase;
extern u8 *gCurrentDataSet;
extern s32 gSavedSceneDataPtr;
extern void saveSlotActivate(void);

/* Enters the save menu: checks the Controller Pak, then shows the fallback page on pak errors, the default menu record on other errors, or the no-storage page when there are no save files. */ void func_800D0DFC(void) {
    s32 pakStatus;
    s32 f;

    gCurrentDataSet = gMenuPageInfo;
    f = ((Pg *)gMenuPageInfo)->f;
    gMenuMode = 3;
    gMenuRowBase = 0;
    gSavedSceneDataPtr = f;
    pakStatus = pakCheckSaveFiles();
    if ((u32)(pakStatus - 3) < 2U) {
        goto taken;
    }
    if (pakStatus == 6) {
        goto taken;
    }
    if (pakStatus != 0xA) {
        goto other;
    }
taken:
    gCurrentMenu = gPakFallbackDataSet;
    return;
other:
    if (pakStatus != 0) {
        gCurrentMenu = gDefaultMenuRecord;
        *(u8 **)(gDefaultMenuRecord + 0x10) = gDefaultMenuItems;
        *(s16 *)(gDefaultMenuRecord + 0xE) = 5;
        *(s16 *)(gDefaultMenuRecord + 4) = 0;
        *(s32 *)(gDefaultMenuRecord + 8) = 0;
        *(void (**)(void))(gDefaultMenuRecord + 0x2C) = saveSlotActivate;
        return;
    }
    if (gMatchingSaveFileCount <= 0) {
        gCurrentMenu = D_800E43D0;
    }
}

