#include "common.h"

extern s16 *D_800E545C;
extern char D_800E56C0[];
extern s32 D_80176324;
extern s32 D_80176330;

void func_800D03B4(void) {
    s32 i;
    u8 *p;
    s16 *q;
    s16 *t;
    s32 v;

    i = 0;
    p = (u8 *)D_800E56C0;
    t = D_800E545C;
    D_80176324 = 0;
    q = t;
    v = q[3];
    D_80176330 = v;
    for (; i < 16; i++, p += 0x38) {
        if (p[0x36] != 0) {
            q[3] = i + 3;
            break;
        }
    }
    if (i == 16) {
        D_800E545C[3] = 3;
    }
}
