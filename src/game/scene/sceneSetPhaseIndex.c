#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s16 menuNextEnabledEntry(s16);
extern s16 gMenuSlotIndex;

/* Resets gMenuSlotIndex to 0, then advances it steps times through the enabled menu entries. */ void sceneSetPhaseIndex(s32 steps) {
    s32 remaining = steps;
    gMenuSlotIndex = 0;
    remaining -= 1;
    if (steps != 0) {
        do {
            gMenuSlotIndex = menuNextEnabledEntry(gMenuSlotIndex);
        } while (remaining-- != 0);
    }
}

