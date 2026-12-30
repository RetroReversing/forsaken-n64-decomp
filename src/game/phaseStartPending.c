#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern void resetPhaseState(void);
extern s16 gPhase;
extern u16 gMenuSlotIndex;
extern s32 gPhaseFlags;
extern u8 gMenuSlotStates;
extern u8 D_800400F1;
extern s16 gSceneStepStride;
extern u16 D_8004013A;
extern s16 gSceneStepTable;
extern s16 gSceneStepRemaining;
extern u8 D_8004017C;
extern u8 D_8008ED6E;
extern s32 D_800DDAC4;
extern s32 *gNextMenu;

/* Starts the phase requested in D_800400F1 if one is pending, otherwise resets phase state. When D_8008ED6E is 0x12, sets the 30 phase flags that are still zero to 2 and adds the 0x1C000 flag bits. */ void phaseStartPending(void) {
    s32 flagIndex;
    u8 *unusedBase;
    u8 pendingState;

    pendingState = D_800400F1;
    if (pendingState == 1) {
        gPhase = pendingState;
        gSceneStepRemaining = 0;
        gSceneStepStride = 0;
        gNextMenu = &D_800DDAC4;
        gSceneStepTable = D_8004017C;
        gMenuSlotIndex = D_8004013A;
    } else {
        resetPhaseState();
    }
    if (D_8008ED6E == 0x12) {
        flagIndex = 0;
        do {
            u8 *flagSlot = &gMenuSlotStates + flagIndex;
            if (*flagSlot == 0) {
                *flagSlot = 2;
            }
            flagIndex++;
        } while (flagIndex < 0x1E);
        gPhaseFlags |= 0x1C000;
    }
}

