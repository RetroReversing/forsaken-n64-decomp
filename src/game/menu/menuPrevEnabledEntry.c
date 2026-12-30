#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern char gEntryEnabledFlags[];
/* Returns the previous enabled menu entry before entry, wrapping from 0 to 0x95. */
s32 menuPrevEnabledEntry(s32 entry) {
    s32 index = entry;
    do {
        index--;
        if (index < 0) {
            index = 0x95;
        }
    } while (gEntryEnabledFlags[index] == 0);
    return index;
}
