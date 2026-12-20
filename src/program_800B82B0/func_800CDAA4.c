#include "common.h"

extern s8 D_800220A4[];
extern s16 D_8004010E;
extern s16 D_80040178;

void func_800CDAA4(u8 *arg0) {
    s32 i;
    s32 j;
    u8 *p;
    u8 *q;
    u8 a;
    u8 b;

    for (i = 0; i < D_8004010E + D_80040178; i++) {
        p = arg0 + i;
        for (j = i + 1; j <= D_8004010E + D_80040178; j++) {
            q = arg0 + j;
            a = *(arg0 + i);
            b = *q;
            if (D_800220A4[a] < D_800220A4[b]) {
                *(arg0 + i) = b;
                *q = a;
            }
        }
    }
}
