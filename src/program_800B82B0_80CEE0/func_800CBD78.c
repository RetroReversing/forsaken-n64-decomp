#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s16 gSceneStepStride;
extern s16 D_80040178;
extern u16 D_800DD286;
extern s8 gPlayerSelectAvailableCount;

void func_800CBD78(void) {
    s32 v;
    s32 n;
    D_80040178 = D_800DD286 + 1;
    v = D_80040178;
    n = gPlayerSelectAvailableCount - 1;
    v -= n;
    if (v < 0) {
        v = 0;
    }
    gSceneStepStride = v;
    D_80040178 -= v;
}

