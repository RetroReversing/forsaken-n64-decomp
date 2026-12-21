#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern u8 gObjectSlotPool[];

/* Returns the first of the 10 object slots whose flag at +0x13 is clear, or 0 if they are all in use. */ void *objectSlotFindFree(void) {
    u8 *slot;
    s16 index;

    slot = gObjectSlotPool;
    index = 0;
    while (index < 10) {
        if (slot[0x13] == 0) {
            return slot;
        }
        index = index + 1;
        slot += 0x3C;
    }
    return 0;
}

