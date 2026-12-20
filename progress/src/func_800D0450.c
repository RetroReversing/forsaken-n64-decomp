s32 func_800C5968();
extern s32 gSceneDefaultFloatData;
extern u8 gSaveFileMissingFlag;
extern s32 D_800E3EF8;
extern s32 gDefaultMenuItems;
extern s32 gDefaultMenuRecord;
extern s32 gDefaultDataSet;
extern s32 *gCurrentMenuPtr;
extern s32 gMenuMode;
extern s32 gMenuRowBase;
extern s32 *gCurrentDataSet;
extern s32 *gSavedSceneDataPtr;
extern s32 func_800D1218;

void func_800D0450(void) {
    s32 temp_v0;
    s32 *p;

    gCurrentDataSet = p = &gDefaultDataSet;
    gSavedSceneDataPtr = &gSceneDefaultFloatData;
    gMenuMode = 3;
    gMenuRowBase = 0;
    temp_v0 = func_800C5968();
    if ((u32) (temp_v0 - 3) < 2U) {
        gCurrentMenuPtr = &D_800E3EF8;
        return;
    }
    if (temp_v0 == 6) {
        gCurrentMenuPtr = &D_800E3EF8;
        return;
    }
    if (temp_v0 == 0xA) {
        gCurrentMenuPtr = &D_800E3EF8;
        return;
    }
    if (temp_v0 != 0) {
        gCurrentMenuPtr = &gDefaultMenuRecord;
        *(s32 **)((u8 *)&gDefaultMenuRecord + 0x10) = &gDefaultMenuItems;
        *(s16 *)((u8 *)&gDefaultMenuRecord + 0xE) = 5;
        *(s16 *)((u8 *)&gDefaultMenuRecord + 4) = 0;
        *(s32 *)((u8 *)&gDefaultMenuRecord + 8) = 0;
        *(s32 **)((u8 *)&gDefaultMenuRecord + 0x2C) = &func_800D1218;
        return;
    }
    if (gSaveFileMissingFlag != 0) {
        *(s16 *)((u8 *)p + 6) = 2;
        gSaveFileMissingFlag = 0;
    }
}
