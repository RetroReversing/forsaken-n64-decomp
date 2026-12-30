#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 debugPrintf();
s32 checksumBytes();
extern char gChecksumMismatchFmt[];
extern char sStackRegions[];

/* Walks one slot's guard region list; returns the 1-based index of the first bad region (|0x8000 on checksum mismatch), or 0 if intact. */ s32 checkStackSlot(s32 slot) {
    s32 *entry;
    s32 index;
    s32 mode;
    s32 *data;

    index = 1;
    entry = (s32 *)(sStackRegions + slot * 0x14);
    while (entry != NULL) {
        data = (s32 *)entry[0];
        if (data != NULL) {
            mode = entry[1];
            if (mode == 0) {
                if (*data != 0xFACEFACE) {
                    return index;
                }
            } else if (mode == 1) {
                if (entry[3] != checksumBytes(data, entry[2])) {
                    debugPrintf(gChecksumMismatchFmt, entry[3], checksumBytes((s32 *)entry[0], entry[2]));
                    entry[3] = checksumBytes((s32 *)entry[0], entry[2]);
                    return index | 0x8000;
                }
            }
        }
        entry = (s32 *)entry[4];
        index++;
    }
    return 0;
}

