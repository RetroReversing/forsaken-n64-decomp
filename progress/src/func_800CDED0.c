/* Draft from identical target func_800CE3B8, retargeted and judged independently. */
s32 func_80007798(s32 a, s32 b, float c);
extern char D_800E53A0[];
extern u16 gSceneStateFlags;
extern s16 gActiveSlotIndex;

void func_800CDED0(void) {
    char *__base_D_800E53A0;
    if (!(gSceneStateFlags & 8)) {
        __base_D_800E53A0 = D_800E53A0;
        s32 *p = (s32 *)(__base_D_800E53A0 + (gActiveSlotIndex + (gActiveSlotIndex + (gActiveSlotIndex << 1))));
        if (p[10] & 0x8000) {
            func_80007798(0x3E, 0, 1.0f);
            gSceneStateFlags |= 0xE;
        }
    }
}
