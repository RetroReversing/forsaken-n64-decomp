#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s16 gSceneStepTable[];
extern s16 gPlayerSelectIndex;

/* Returns the slot before slot (wrapping at 8) that is not in the step table. Counterpart of sceneNextFreeSlot. */ s16 scenePrevFreeSlot(s32 slot) {
    s16 k;
    s16 prevSlot;

    prevSlot = slot - 1;
    if (prevSlot < 0) {
        prevSlot = 7;
    }
    do {
        for (k = 0; k < gPlayerSelectIndex; k++) {
            if (prevSlot == gSceneStepTable[k]) {
                prevSlot--;
                if (prevSlot < 0) {
                    prevSlot = 7;
                }
                break;
            }
        }
    } while (k != gPlayerSelectIndex);
    return prevSlot;
}

