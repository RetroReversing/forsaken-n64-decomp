#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to alBnkfNew in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to alBnkfNew in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alBnkfNew in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alBnkfNew in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alBnkfNew in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern void _bnkfPatchBank(void *, u32, s32);

typedef struct { s16 revision; s16 count; u32 banks[1]; } BFile;

/* Relocates the bank pointers in a BFile by adding its base address, then patches each bank against the wave table. */ void alBnkfNew(BFile *arg0, s32 arg1) {
    BFile *file;
    u32 fileBase;
    s32 waveTable;
    s32 bankIdx;

    file = arg0;
    fileBase = (u32)arg0;
    waveTable = arg1;
    if (file->revision == 0x4231) {
        for (bankIdx = 0; bankIdx < file->count; bankIdx++) {
            file->banks[bankIdx] += fileBase;
            if (file->banks[bankIdx] != 0) {
                _bnkfPatchBank((void *)file->banks[bankIdx], fileBase, waveTable);
            }
        }
    }
}

