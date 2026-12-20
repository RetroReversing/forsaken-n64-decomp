#include "common_local_source_382252089896.h"

extern f32 D_800400D8[];
extern s16 D_8004010E;
extern s16 D_80040178;

void func_800CD9CC(u8 *arg0) {
    s32 i;
    s32 j;
    u8 a;
    u8 b;

    for (i = 0; i < D_8004010E + D_80040178; i++) {
        for (j = i + 1; j <= D_8004010E + D_80040178; j++) {
            a = arg0[i];
            b = arg0[j];
            if (D_800400D8[a] < D_800400D8[b]) {
                arg0[i] = b;
                arg0[j] = a;
            }
        }
    }
}
