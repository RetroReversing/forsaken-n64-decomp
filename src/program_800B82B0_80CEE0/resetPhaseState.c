#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s16 gPhase;
extern s16 gPhaseIndex;
extern s32 gPhaseFlags;
extern s8 D_800220AB;
extern s8 slotStates;
extern s8 D_800400F1;
extern s8 D_8004013C[];
extern s16 gSlotCountdown;
extern s16 slotFrameCount;

/* Resets phase state: sets gPhase and gPhaseIndex to 1, clears the phase flag bits in gPhaseFlags, zeroes the 30-byte state block at slotStates, and sets the menu/phase bytes to their start values. */ void resetPhaseState(void) {
    s32 flagClearMask;
    s32 idx;
    s8 *base;
    s8 *p;
    s8 byte;
    s32 flags;

    do { do { do { flagClearMask = 0xFFFE3FFF; } while (0); } while (0);
    idx = 0x1D;
    base = &slotStates;
    p = base + 0x1D;
    gPhase = 1;
    byte = D_8004013C[3];
    flags = gPhaseFlags;
    gPhaseIndex = 1;
    D_8004013C[0] = byte;
    gPhaseFlags = flags & flagClearMask;
    do {
        *p = 0;
        idx -= 1;
        p -= 1;
    } while (idx >= 0);
    gSlotCountdown = 1;
    slotFrameCount = 0;
    D_800400F1 = 2; } while (0);
    D_800220AB = 0;
}

