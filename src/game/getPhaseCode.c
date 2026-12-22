#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct {
    s32 w[30];
} Blob;

extern Blob gPhaseCodeTable;
extern s16 gPhase;
extern s16 gPhaseArg;
extern s16 gMenuSlotIndex;
extern s32 gPhaseFlags;

/* Advances the phase machine one step and returns the code for it: -1 when none applies. */
s32 getPhaseCode(void) {
    Blob sp;
    s32 v;

    sp = gPhaseCodeTable;

    switch (gPhase) {
    case 1:
        v = gMenuSlotIndex;
        if (v == 1 && !(gPhaseFlags & 0x80000)) {
            gPhaseFlags |= 0x80000;
            gPhase = 9;
            gPhaseArg = v;
            return 2;
        }
        return sp.w[gMenuSlotIndex];
    case 3:
        return 0;
    case 5:
        return 4;
    case 4:
        return 3;
    case 0:
    case 2:
    case 6:
    case 7:
    case 8:
    case 9:
    default:
        return -1;
    }
}

