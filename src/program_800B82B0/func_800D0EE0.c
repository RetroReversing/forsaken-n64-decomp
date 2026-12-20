#include "common_local_source_382252089941.h"

s32 func_80007798(s32, s32, f32);
s32 func_8000BDE4();
extern char D_800E53A0[];
extern u16 D_800E5450;
extern s16 D_800E5454;
extern s32 D_800E5460;
extern char D_800E5650[];
extern char D_800E56C0[];
extern s32 D_80176328;
extern s32 D_80176334;

void func_800D0EE0(void) {
    char *base;
    char *base2;
    char *p1;
    char *p2;
    s32 temp_a0;
    s32 temp_v1;
    char *temp_t0;
    s32 idx;

    if (!(D_800E5450 & 8)) {
        temp_v1 = D_80176334;
        base = D_800E53A0;
        temp_a0 = *(s32 *)(base + 0x28 + D_800E5454 * 4);
        D_800E5460 = temp_v1;
        if (temp_a0 & 0x8000) {
            func_80007798(0x3E, 0, 1.0f);
            D_800E5450 |= 0xA;
            base2 = D_800E56C0;
            idx = D_80176328 * 0x38;
            temp_t0 = base2 + idx;
            p1 = base2 + 0xE;
            p2 = base2 + 0xA;
            func_8000BDE4(0x11, D_800E5650, *(u16 *)(temp_t0 + 8), *(s32 *)(temp_t0 + 4), p1 + idx, p2 + idx, 0, 0, 0);
            return;
        }
        if (temp_a0 & 0x4000) {
            func_80007798(0x2E, 0, 1.0f);
            D_800E5450 |= 0xA;
        }
    }
}
