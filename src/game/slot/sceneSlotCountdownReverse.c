#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern u8 gSlotCountdownEnabled;
extern u16 gMenuCol;
extern u16 gMenuRow;

/* Per-tick step: when the flag gSlotCountdownEnabled is set, steps gMenuRow back and advances gMenuCol; otherwise just advances gMenuRow. */ void sceneSlotCountdownReverse(void) {
    if (gSlotCountdownEnabled != 0) {
        u16 counter = gMenuRow;
        u16 countdown = gMenuCol;
        int nextCounter;
        nextCounter = counter - 1;
        gMenuRow = nextCounter;
        gMenuCol = countdown + 1;
        return;
    }
    gMenuRow += 1;
}

