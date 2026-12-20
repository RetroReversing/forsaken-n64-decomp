#include "common_local_source_382252089895.h"

s32 func_80007798(s32 a, s32 b, f32 c);
s16 func_800CBFF8(s16 a);
s16 func_800CBFC8(s16 a);
void func_800CD5B0(void);
extern s16 D_80022098;
extern s16 D_800DD79A;
extern char D_800E53A0[];
extern u16 D_800E5450;
extern s16 D_800E5454;

void func_800CD91C(void) {
    char *base;
    s32 *p;
    s16 r;

    if (!(D_800E5450 & 8)) {
        if (D_800DD79A == 0) {
            base = D_800E53A0;
            p = (s32 *)(base + (D_800E5454 << 2));
            if (p[10] & 0x200) {
                r = func_800CBFF8(D_80022098);
                D_80022098 = r;
                func_80007798(0x3E, 0, 1.0f);
            } else if (p[10] & 0x100) {
                r = func_800CBFC8(D_80022098);
                D_80022098 = r;
                func_80007798(0x3E, 0, 1.0f);
            }
        }
        func_800CD5B0();
    }
}
