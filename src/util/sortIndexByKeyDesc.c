#include "common_local_source_382252089896.h"

extern f32 gSortKeys[];
extern s16 gSceneStepStride;
extern s16 gSceneStepRemaining;

/* Exchange-sorts the index list order so that gSortKeys[] values come out in descending order. */ void sortIndexByKeyDesc(u8 *order) {
    s32 i;
    s32 j;
    u8 indexA;
    u8 indexB;

    for (i = 0; i < gSceneStepStride + gSceneStepRemaining; i++) {
        for (j = i + 1; j <= gSceneStepStride + gSceneStepRemaining; j++) {
            indexA = order[i];
            indexB = order[j];
            if (gSortKeys[indexA] < gSortKeys[indexB]) {
                order[i] = indexB;
                order[j] = indexA;
            }
        }
    }
}
