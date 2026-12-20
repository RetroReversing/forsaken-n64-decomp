s32 sfxStart(s32, s32, f32);
s32 pfsRequest();
extern char gSaveSlotTable[];
extern u16 gSceneStateFlags;
extern s16 gActiveSlotIndex;
extern s32 gActiveDataPtr;
extern char D_800E5650[];
extern char gSaveRecords[];
extern s32 gCurrentRecordIndex;
extern s32 gCurrentDataSet;

void updateSceneSlotEvents(void) {
    char *base;
    char *base2;
    char *p1;
    char *p2;
    s32 temp_a0;
    s32 temp_v1;
    char *temp_t0;
    s32 idx;

    if (!(gSceneStateFlags & 8)) {
        temp_v1 = gCurrentDataSet;
        base = gSaveSlotTable;
        temp_a0 = *(s32 *)(base + 0x28 + gActiveSlotIndex * 4);
        gActiveDataPtr = temp_v1;
        if (temp_a0 & 0x8000) {
            sfxStart(0x3E, 0, 1.0f);
            gSceneStateFlags |= 0xA;
            base2 = gSaveRecords;
            idx = gCurrentRecordIndex * 0x38;
            temp_t0 = base2 + idx;
            p1 = base2 + 0xE;
            p2 = base2 + 0xA;
            pfsRequest(0x11, D_800E5650, *(u16 *)(temp_t0 + 8), *(s32 *)(temp_t0 + 4), p1 + idx, p2 + idx, 0, 0, 0);
            return;
        }
        if (temp_a0 & 0x4000) {
            sfxStart(0x2E, 0, 1.0f);
            gSceneStateFlags |= 0xA;
        }
    }
}
