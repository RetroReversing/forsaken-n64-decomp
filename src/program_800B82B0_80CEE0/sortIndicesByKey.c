#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s8 D_800220A4[];
extern s16 D_8004010E;
extern s16 D_80040178;

/* Exchange-sorts the index list in ascending order of the key values in D_800220A4. */ void sortIndicesByKey(u8 *indices) {
    s32 i;
    s32 j;
    u8 *p;
    u8 *q;
    u8 idxA;
    u8 idxB;

    for (i = 0; i < D_8004010E + D_80040178; i++) {
        p = indices + i;
        for (j = i + 1; j <= D_8004010E + D_80040178; j++) {
            q = indices + j;
            idxA = *(indices + i);
            idxB = *q;
            if (D_800220A4[idxA] < D_800220A4[idxB]) {
                *(indices + i) = idxB;
                *q = idxA;
            }
        }
    }
}
