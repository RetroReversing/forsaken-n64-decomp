s32 func_80007798(s32, s32, f32);
s32 func_8000BDE4();
extern char D_800E53A0[];
extern u16 gSceneStateFlags;
extern s16 gActiveSlotIndex;
extern s32 gActiveDataPtr;
extern char D_800E5650[];
extern char D_800E56C0[];
extern s32 gCurrentRecordIndex;
extern s32 gCurrentDataSet;

void func_800D0EE0(void) {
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
        base = D_800E53A0;
        temp_a0 = *(s32 *)(base + 0x28 + gActiveSlotIndex * 4);
        gActiveDataPtr = temp_v1;
        if (temp_a0 & 0x8000) {
            func_80007798(0x3E, 0, 1.0f);
            gSceneStateFlags |= 0xA;
            base2 = D_800E56C0;
            idx = gCurrentRecordIndex * 0x38;
            temp_t0 = base2 + idx;
            p1 = base2 + 0xE;
            p2 = base2 + 0xA;
            func_8000BDE4(0x11, D_800E5650, *(u16 *)(temp_t0 + 8), *(s32 *)(temp_t0 + 4), p1 + idx, p2 + idx, 0, 0, 0);
            return;
        }
        if (temp_a0 & 0x4000) {
            func_80007798(0x2E, 0, 1.0f);
            gSceneStateFlags |= 0xA;
        }
    }
}
