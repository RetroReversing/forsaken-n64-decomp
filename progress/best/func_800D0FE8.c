extern char gSaveStatusMenuRecord[];
extern char gSaveSlotTable[];
extern u16 gSceneStateFlags;
extern s16 gActiveSlotIndex;
extern s32 *gActiveDataPtr;
extern s32 gCurrentSceneDataPtr;
extern char gPakRequestBuf[];
extern u8 D_800E46C0[];
extern char gSaveRecords[];
extern s8 gSaveFileTagStr;
extern s32 gCurrentRecordIndex;
extern s32 *gCurrentDataSet;
extern s32 gSavedSceneDataPtr;
s32 sfxStart(s32, s32, f32);
s32 pfsRequest();
s8 textCodeToAscii();
s32 func_800CFB54();

void func_800D0FE8(void) {
    u8 *__base_D_800E46C0;
    char *base;
    s32 *tmp;
    s32 temp_a0;
    s32 temp_s0;
    char *ent;
    s32 idx;

    if (!(gSceneStateFlags & 8)) {
        tmp = gCurrentDataSet;
        base = gSaveSlotTable;
        { char *__fence_base; do { __fence_base = base; } while (0); temp_a0 = *(s32 *)(__fence_base + gActiveSlotIndex * 4 + 0x28); }
        gActiveDataPtr = tmp;
        if (temp_a0 & 0x8000) {
            { long long phantom_wide = temp_a0; }
            do { sfxStart(0x3E, 0, 1.0f); } while (0);
            idx = gCurrentRecordIndex * 0x38;
            ent = gSaveRecords + idx;
            gSceneStateFlags |= 0xA;
            __base_D_800E46C0 = D_800E46C0;
            temp_s0 = pfsRequest(0x11, gPakRequestBuf, *(u16 *)(ent + 8), *(s32 *)((gSaveRecords + idx) + 4), ((__base_D_800E46C0 + 0x1000) + idx) + 0xE, ent + 0xA, 0, 0, 0);
            if (*(u8 *)(ent + 0x37) != 0) {
                gSaveFileTagStr = textCodeToAscii(*(u8 *)(ent + 0xA));
            }
            if (temp_s0 != 0) {
                gActiveDataPtr = (s32 *)gSaveStatusMenuRecord;
                return;
            }
            func_800CFB54();
            return;
        }
        if (temp_a0 & 0x4000) {
            sfxStart(0x2E, 0, 1.0f);
            gCurrentSceneDataPtr = gSavedSceneDataPtr;
            do { gSceneStateFlags |= 0x6A; } while (0);
        }
    }
}
