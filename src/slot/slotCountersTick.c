#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern u8 gSlotCountdownEnabled;
extern u16 gMenuCol;
extern u16 gMenuRow;

/* Advances the slot frame counter, and the slot countdown too when the countdown is enabled. */ void slotCountersTick(void) {
    u16 *frameCountPtr = &gMenuRow;
    u8 countdownEnabled = gSlotCountdownEnabled;
    *frameCountPtr = *frameCountPtr + 1;
    do { if (countdownEnabled != 0) {
        gMenuCol = gMenuCol + 1;
    } } while (0);
}

