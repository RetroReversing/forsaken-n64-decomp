#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
extern char gEntryEnabledFlags[];
/* Returns the previous enabled menu entry before entry, wrapping from 0 to 0x95. */
s32 func_800CBFF8(s32 entry) {
    s32 index = entry;
    do {
        index--;
        if (index < 0) {
            index = 0x95;
        }
    } while (gEntryEnabledFlags[index] == 0);
    return index;
}
