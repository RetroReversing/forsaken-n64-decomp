#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s16 gMenuSlotIndex;
extern s32 gPhaseFlags;
extern s32 D_80040138;
extern u8 D_80040151;
extern u8 D_8004017C;
extern u16 D_800DCF6C[];
extern s32 gMatchingSaveFileCount;

/* Copies the phase index and a status byte into their globals, and sets or clears bit 0 of two status-table entries: entry 0x4E from whether a save file exists, entry 0x1A from whether any phase flag in 0x1C000 is set. */ void syncSaveStatusFlags(void) {
    if (gMatchingSaveFileCount != 0) {
        D_800DCF6C[0x4E] = D_800DCF6C[0x4E] & 0xFFFE;
    } else {
        D_800DCF6C[0x4E] = D_800DCF6C[0x4E] | 1;
    }
    if (gPhaseFlags & 0x1C000) {
        D_800DCF6C[0x1A] = D_800DCF6C[0x1A] & 0xFFFE;
    } else {
        D_800DCF6C[0x1A] = D_800DCF6C[0x1A] | 1;
    }
    D_8004017C = D_80040151;
    D_80040138 = gMenuSlotIndex;
}

