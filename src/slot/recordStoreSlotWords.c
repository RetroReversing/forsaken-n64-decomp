#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s32 gLanguageIndex;

/* Writes count words from values into the current slot field of consecutive 0x24-byte records. */ void recordStoreSlotWords(s32 *values, char *records, s32 count) {
    s32 i;
    u32 slotOffset;

    i = 0;
    if (count > 0) {
        slotOffset = (u32)(gLanguageIndex * 4);
        do {
            *(s32 *)(slotOffset + (u32)records) = values[i];
            i++;
            records += 0x24;
        } while (i < count);
    }
}

