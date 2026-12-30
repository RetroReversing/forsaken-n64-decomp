#include "common_local_source_382252089883.h"

extern char gEntryEnabledFlags[];

/* Returns the next enabled menu entry after entry, wrapping from the last entry (0x96) back to 0. */
u32 menuNextEnabledEntry(u32 entry) {
    u32 index = entry;
    do {
        index++;
        if (index >= 0x96U) {
            index = 0;
        }
    } while (gEntryEnabledFlags[index] == 0);
    return index;
}
