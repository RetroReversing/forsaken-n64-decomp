#include "common_local_source_382252089937.h"

extern u32 D_800DD2B4;
extern u16 D_800E5450;
extern u32 *D_800E5464;

void func_800D053C(void) {
    u16 *p = &D_800E5450;
    u32 **q = &D_800E5464;
    u32 *r;
    u16 t = *p;
    r = &D_800DD2B4;
    *q = r;
    *p = t | 0x60;
}
