extern char gSaveStatusMenuRecord[];
extern char D_800E53A0[];
extern u16 gSceneStateFlags;
extern s16 gActiveSlotIndex;
extern s32 *gActiveDataPtr;
extern s32 gCurrentSceneDataPtr;
extern char D_800E5650[];
extern u8 D_800E46C0[];
extern char D_800E56C0[];
extern s8 gSaveFileTagStr;
extern s32 gCurrentRecordIndex;
extern s32 *gCurrentDataSet;
extern s32 gSavedSceneDataPtr;
s32 func_80007798(s32, s32, f32);
s32 func_8000BDE4();
s8 func_800C5498();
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
        base = D_800E53A0;
        { char *__fence_base; do { __fence_base = base; } while (0); temp_a0 = *(s32 *)(__fence_base + gActiveSlotIndex * 4 + 0x28); }
        gActiveDataPtr = tmp;
        if (temp_a0 & 0x8000) {
            { long long phantom_wide = temp_a0; }
            do { func_80007798(0x3E, 0, 1.0f); } while (0);
            idx = gCurrentRecordIndex * 0x38;
            ent = D_800E56C0 + idx;
            gSceneStateFlags |= 0xA;
            __base_D_800E46C0 = D_800E46C0;
            temp_s0 = func_8000BDE4(0x11, D_800E5650, *(u16 *)(ent + 8), *(s32 *)((D_800E56C0 + idx) + 4), ((__base_D_800E46C0 + 0x1000) + idx) + 0xE, ent + 0xA, 0, 0, 0);
            if (*(u8 *)(ent + 0x37) != 0) {
                gSaveFileTagStr = func_800C5498(*(u8 *)(ent + 0xA));
            }
            if (temp_s0 != 0) {
                gActiveDataPtr = (s32 *)gSaveStatusMenuRecord;
                return;
            }
            func_800CFB54();
            return;
        }
        if (temp_a0 & 0x4000) {
            func_80007798(0x2E, 0, 1.0f);
            gCurrentSceneDataPtr = gSavedSceneDataPtr;
            do { gSceneStateFlags |= 0x6A; } while (0);
        }
    }
}
