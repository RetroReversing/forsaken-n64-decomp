s32 func_80007798(s32, s32, f32);
extern char gSceneDefaultFloatData[];
extern char D_800E53A0[];
extern u16 gSceneStateFlags;
extern s16 gActiveSlotIndex;
extern s32 gActiveDataPtr;
extern s32 *gCurrentSceneDataPtr;
extern s32 gCurrentDataSet;

void func_800D13C0(void) {
    char *base;
    s32 temp_v1;

    if (!(gSceneStateFlags & 8)) {
        { base = D_800E53A0; }
        temp_v1 = *(s32 *)((gActiveSlotIndex * 4) + base + 0x28);
        if (temp_v1 & 0x8000) {
            func_80007798(0x3E, 0, 1.0f);
            gActiveDataPtr = gCurrentDataSet;
            gSceneStateFlags |= 0xA;
            return;
        }
        if (temp_v1 & 0x4000) {
            func_80007798(0x2E, 0, 1.0f);
            gCurrentSceneDataPtr = (s32 *)gSceneDefaultFloatData;
            gSceneStateFlags |= 0x6E;
        }
    }
}
