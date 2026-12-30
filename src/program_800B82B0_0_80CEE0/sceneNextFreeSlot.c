#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s16 gSceneStepTable[];
extern s16 gPlayerSelectIndex;

/* Returns the next slot after slot (wrapping at 8) that is not in the step table. */ s16 sceneNextFreeSlot(s32 slot) {
    s16 k;
    s16 next;

    next = slot + 1;
    if (next >= 8) {
        next = 0;
    }
    do {
        for (k = 0; k < gPlayerSelectIndex; k++) {
            if (next == gSceneStepTable[k]) {
                next++;
                if (next >= 8) {
                    next = 0;
                }
                break;
            }
        }
    } while (k != gPlayerSelectIndex);
    return next;
}

