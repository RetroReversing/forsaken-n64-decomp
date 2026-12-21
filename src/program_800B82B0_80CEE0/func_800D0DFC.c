#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u8 pad[0x1C]; s32 f; } Pg;
extern s32 pakCheckSaveFiles(void);
extern u8 gPakFallbackDataSet[];
extern u8 gDefaultMenuItems[];
extern u8 gDefaultMenuRecord[];
extern u8 D_800E43D0[];
extern u8 gMenuPageInfo[];
extern u8 *gCurrentMenuPtr;
extern s32 gMatchingSaveFileCount;
extern s32 gMenuMode;
extern s32 gMenuRowBase;
extern u8 *gCurrentDataSet;
extern s32 gSavedSceneDataPtr;
extern void func_800D1218(void);

void func_800D0DFC(void) {
    s32 r;
    s32 f;

    gCurrentDataSet = gMenuPageInfo;
    f = ((Pg *)gMenuPageInfo)->f;
    gMenuMode = 3;
    gMenuRowBase = 0;
    gSavedSceneDataPtr = f;
    r = pakCheckSaveFiles();
    if ((u32)(r - 3) < 2U) {
        goto taken;
    }
    if (r == 6) {
        goto taken;
    }
    if (r != 0xA) {
        goto other;
    }
taken:
    gCurrentMenuPtr = gPakFallbackDataSet;
    return;
other:
    if (r != 0) {
        gCurrentMenuPtr = gDefaultMenuRecord;
        *(u8 **)(gDefaultMenuRecord + 0x10) = gDefaultMenuItems;
        *(s16 *)(gDefaultMenuRecord + 0xE) = 5;
        *(s16 *)(gDefaultMenuRecord + 4) = 0;
        *(s32 *)(gDefaultMenuRecord + 8) = 0;
        *(void (**)(void))(gDefaultMenuRecord + 0x2C) = func_800D1218;
        return;
    }
    if (gMatchingSaveFileCount <= 0) {
        gCurrentMenuPtr = D_800E43D0;
    }
}

