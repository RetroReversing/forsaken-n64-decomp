extern s32 sfxStart(s32, s32, f32);
extern char gSceneDefaultFloatBlock[];
extern char gDefaultDataSet[];
extern char gSaveSlotTable[];
extern u16 gSceneStateFlags;
extern s16 gActiveSlotIndex;
extern s32 gActiveDataPtr;
extern s32 *gCurrentSceneDataPtr;
extern s32 gCurrentDataSet;
extern s32 *gSavedSceneDataPtr;

void func_800D1218(void) {
    s32 temp_v1;
    u16 temp_a0;
    s32 *ent;

    if (!(gSceneStateFlags & 8))
    {
        do { ent = (s32 *) gSaveSlotTable; } while (0);
        do { do { do { ent += gActiveSlotIndex; } while (0); } while (0); } while (0);
        { s32 *__fence_ent; do { __fence_ent = ent; } while (0); temp_v1 = __fence_ent[10]; }
        if (temp_v1 & 0x8000)
        {
            sfxStart(0x3E, 0, 1.0f);
            gActiveDataPtr = gCurrentDataSet;
            gSceneStateFlags |= 0xA;
            return;
        }
        if (temp_v1 & 0x4000)
        {
            sfxStart(0x2E, 0, 1.0f);
            do { temp_a0 = gSceneStateFlags; } while (0);
            if (gCurrentDataSet == (s32) gDefaultDataSet)
            {
                gSceneStateFlags = temp_a0 | 0x6E;
                gCurrentSceneDataPtr = (s32 *) gSceneDefaultFloatBlock;
                return;
            }
            else
            {
              gSceneStateFlags = temp_a0 | 0xE;
            }
            gCurrentSceneDataPtr = gSavedSceneDataPtr; gSceneStateFlags = temp_a0 | 0x2E;
        }
    }
}
