extern char D_800E4224[];
extern char D_800E53A0[];
extern u16 D_800E5450;
extern s16 D_800E5454;
extern s32 *D_800E5460;
extern s32 D_800E5464;
extern char D_800E5650[];
extern u8 D_800E46C0[];
extern char D_800E56C0[];
extern s8 D_800E5A44;
extern s32 D_80176328;
extern s32 *D_80176334;
extern s32 D_80177778;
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

    if (!(D_800E5450 & 8)) {
        tmp = D_80176334;
        base = D_800E53A0;
        { char *__fence_base; do { __fence_base = base; } while (0); temp_a0 = *(s32 *)(__fence_base + D_800E5454 * 4 + 0x28); }
        D_800E5460 = tmp;
        if (temp_a0 & 0x8000) {
            { long long phantom_wide = temp_a0; }
            do { func_80007798(0x3E, 0, 1.0f); } while (0);
            idx = D_80176328 * 0x38;
            ent = D_800E56C0 + idx;
            D_800E5450 |= 0xA;
            __base_D_800E46C0 = D_800E46C0;
            temp_s0 = func_8000BDE4(0x11, D_800E5650, *(u16 *)(ent + 8), *(s32 *)((D_800E56C0 + idx) + 4), ((__base_D_800E46C0 + 0x1000) + idx) + 0xE, ent + 0xA, 0, 0, 0);
            if (*(u8 *)(ent + 0x37) != 0) {
                D_800E5A44 = func_800C5498(*(u8 *)(ent + 0xA));
            }
            if (temp_s0 != 0) {
                D_800E5460 = (s32 *)D_800E4224;
                return;
            }
            func_800CFB54();
            return;
        }
        if (temp_a0 & 0x4000) {
            func_80007798(0x2E, 0, 1.0f);
            D_800E5464 = D_80177778;
            do { D_800E5450 |= 0x6A; } while (0);
        }
    }
}
