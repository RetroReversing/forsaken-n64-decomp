#include "common_local_source_382252089946.h"

s32 func_80007798(s32, s32, f32);
extern char D_800DD2B4[];
extern char D_800E53A0[];
extern u16 D_800E5450;
extern s16 D_800E5454;
extern s32 D_800E5460;
extern s32 *D_800E5464;
extern s32 D_80176334;

void func_800D13C0(void) {
    char *base;
    s32 temp_v1;

    if (!(D_800E5450 & 8)) {
        { base = D_800E53A0; }
        temp_v1 = *(s32 *)((D_800E5454 * 4) + base + 0x28);
        if (temp_v1 & 0x8000) {
            func_80007798(0x3E, 0, 1.0f);
            D_800E5460 = D_80176334;
            D_800E5450 |= 0xA;
            return;
        }
        if (temp_v1 & 0x4000) {
            func_80007798(0x2E, 0, 1.0f);
            D_800E5464 = (s32 *)D_800DD2B4;
            D_800E5450 |= 0x6E;
        }
    }
}
