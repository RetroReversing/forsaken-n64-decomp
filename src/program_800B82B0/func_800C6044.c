#include "common_local_source_382252089825.h"

extern s32 D_800DCD84;
extern s32 D_800DCDA0;

void func_800C6044(s32 *arg0, s32 arg1) {
    s32 *tab;
    s32 cnt;
    s32 n;
    s32 i;
    s32 *dst;
    s32 idx;

    cnt = arg0[3];
    if (arg1 == 0) {
        tab = &D_800DCDA0;
    } else if (arg1 == 1) {
        tab = &D_800DCD84;
    } else {
        tab = &D_800DCDA0;
    }
    n = cnt * 2;
    for (i = 0; i < n; i += 2) {
        dst = (s32 *) arg0[i + 4];
        idx = arg0[i + 5];
        *dst = tab[idx];
    }
}
