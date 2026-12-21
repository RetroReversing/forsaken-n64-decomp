#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern u8 gSaveRecords[];

/* Returns the save record holding the wantedIndex-th used slot. Records are 0x38 bytes apart, 16 slots; a slot is used when byte +0x37 is nonzero. Returns NULL if not found. */ void *saveRecordFindUsed(s32 wantedIndex) {
    u8 *rec;
    s32 slot;
    s32 usedIndex;
    slot = 0;
    usedIndex = -1;
    rec = gSaveRecords;
    while (slot < 16) {
        if (rec[0x37] == 0) {
        } else {
            usedIndex++;
            if (usedIndex == wantedIndex) {
                return rec;
            }
        }
        slot++;
        rec += 0x38;
    }
    return NULL;
}

