#include "common_local_source_382252089924.h"

extern s16 D_800E53F8;
extern char D_800E53FC[];
extern u16 D_800E5450;
extern s32 D_800E5464;

void func_800CF87C(void) {
    s32 *p;
    u16 *q;

    q = &D_800E5450;
    *q = *q | 0x6E;
    p = ((s32 **)D_800E53FC)[D_800E53F8];
    D_800E5464 = p[7];
}
