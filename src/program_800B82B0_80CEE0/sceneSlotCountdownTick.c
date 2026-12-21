#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern u16 gSlotCountdown;
extern u16 slotFrameCount;
extern f32 D_800B8938;
extern f32 D_800E5644;

/* Per-tick step: always advances slotFrameCount; also decrements gSlotCountdown while the float D_800E5644 is below 80.0. */ void sceneSlotCountdownTick(void) {
    if (D_800E5644 < 80.0f) {
        gSlotCountdown -= 1;
        slotFrameCount += 1;
        return;
    }
    slotFrameCount += 1;
}

