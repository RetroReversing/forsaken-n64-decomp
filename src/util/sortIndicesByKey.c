#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s8 gPlayerFrags[];
extern s16 gSceneStepStride;
extern s16 gSceneStepRemaining;

/* Exchange-sorts the index list in ascending order of the key values in gPlayerFrags. */ void sortIndicesByKey(u8 *indices) {
    s32 i;
    s32 j;
    u8 *p;
    u8 *q;
    u8 idxA;
    u8 idxB;

    for (i = 0; i < gSceneStepStride + gSceneStepRemaining; i++) {
        p = indices + i;
        for (j = i + 1; j <= gSceneStepStride + gSceneStepRemaining; j++) {
            q = indices + j;
            idxA = *(indices + i);
            idxB = *q;
            if (gPlayerFrags[idxA] < gPlayerFrags[idxB]) {
                *(indices + i) = idxB;
                *q = idxA;
            }
        }
    }
}
