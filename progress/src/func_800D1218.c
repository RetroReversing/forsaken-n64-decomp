extern s32 sfxStart(s32, s32, f32);
extern char gSceneDefaultData[];
extern char gDefaultDataSet[];
typedef struct { u8 p[0x28]; s32 f[8]; } Tb; extern Tb gSaveSlotTable;
extern u16 gSceneFlags;
extern s16 gActiveSlotIndex;
extern s32 gNextMenu;
extern s32 *gCurrentSceneData;
extern s32 gCurrentDataSet;
extern s32 *gSavedSceneDataPtr;

void func_800D1218(void) {
    s32 temp_v1;
    

    if (!(gSceneFlags & 8)) {
        temp_v1 = gSaveSlotTable.f[gActiveSlotIndex];
        if (temp_v1 & 0x8000) {
            sfxStart(0x3E, 0, 1.0f);
            gNextMenu = gCurrentDataSet;
            gSceneFlags |= 0xA;
            return;
        }
        if (temp_v1 & 0x4000) {
            sfxStart(0x2E, 0, 1.0f);
            gSceneFlags |= 0xE;
            if (gCurrentDataSet == (s32) gDefaultDataSet) {
                gSceneFlags |= 0x60;
                gCurrentSceneData = (s32 *) gSceneDefaultData;
            } else {
                gSceneFlags |= 0x20;
                gCurrentSceneData = gSavedSceneDataPtr;
            }
        }
    }
}
