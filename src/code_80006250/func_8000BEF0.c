#include "common.h"

extern s16 D_80028910;
extern s8 D_8008ED60;
extern s32 D_8008ED70;

void func_8000BEF0(void) {
    s32 i;
    s8 v;
    s8 *p;
    s8 *base;
    s16 *q;

    v = 0x11;
    base = &D_8008ED60;
    i = 0xF;
    p = base;
    p += 0xF;
    do {
        *p = v;
        i -= 1;
        p -= 1;
    } while (i >= 0);
    i = 0xF;
    q = (s16 *)&D_80028910;
    q = (s16 *)((s8 *)q + 0xF0);
    do {
        q[6] = 0;
        i -= 1;
        q = (s16 *)((s8 *)q - 0x10);
    } while (i >= 0);
    D_8008ED70 = 0;
}
