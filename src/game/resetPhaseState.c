#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s16 gPhase;
extern s16 gMenuSlotIndex;
extern s32 gPhaseFlags;
extern s8 gPhaseSequenceIndex;
extern s8 gMenuSlotStates;
extern s8 D_800400F1;
extern s8 D_8004013C[];
extern s16 gMenuCol;
extern s16 gMenuRow;

/* Resets phase state: sets gPhase and gMenuSlotIndex to 1, clears the phase flag bits in gPhaseFlags, zeroes the 30-byte state block at gMenuSlotStates, and sets the menu/phase bytes to their start values. */ void resetPhaseState(void) {
    s32 flagClearMask;
    s32 idx;
    s8 *base;
    s8 *p;
    s8 byte;
    s32 flags;

    do { do { do { flagClearMask = 0xFFFE3FFF; } while (0); } while (0);
    idx = 0x1D;
    base = &gMenuSlotStates;
    p = base + 0x1D;
    gPhase = 1;
    byte = D_8004013C[3];
    flags = gPhaseFlags;
    gMenuSlotIndex = 1;
    D_8004013C[0] = byte;
    gPhaseFlags = flags & flagClearMask;
    do {
        *p = 0;
        idx -= 1;
        p -= 1;
    } while (idx >= 0);
    gMenuCol = 1;
    gMenuRow = 0;
    D_800400F1 = 2; } while (0);
    gPhaseSequenceIndex = 0;
}

