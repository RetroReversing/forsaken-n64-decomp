#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern u8 gObjectSlotPool[];

/* Clears the flag at +0x13 in all 10 object slots, so every slot is free. */
void objectSlotClearAll(void) {
    u8 *slot;
    s16 index;

    slot = gObjectSlotPool;
    index = 0;
    do {
        slot[0x13] = 0;
        index = index + 1;
        slot += 0x3C;
    } while (index < 10);
}

