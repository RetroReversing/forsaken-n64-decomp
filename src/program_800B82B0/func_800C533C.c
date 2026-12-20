#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
extern u8 gSlotCountdownEnabled;
extern u16 gSlotCountdown;
extern u16 slotFrameCount;

/* Per-tick step: when the flag gSlotCountdownEnabled is set, steps slotFrameCount back and advances gSlotCountdown; otherwise just advances slotFrameCount. */ void func_800C533C(void) {
    if (gSlotCountdownEnabled != 0) {
        u16 counter = slotFrameCount;
        u16 countdown = gSlotCountdown;
        int nextCounter;
        nextCounter = counter - 1;
        slotFrameCount = nextCounter;
        gSlotCountdown = countdown + 1;
        return;
    }
    slotFrameCount += 1;
}

