#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s16 gPhase;
extern s16 gMenuSlotIndex;
extern s32 gPhaseFlags;
extern f32 D_800B99EC;
extern f32 D_800B99F0;
extern u8 gEntryEnabledFlags[];
extern u8 D_800DD5C0[];
extern u8 D_800DD5D4[];
extern u8 D_800DD5E8[];
extern void *D_800DD6C0;
extern void *D_800DD6F4;
extern s32 *gPhaseTable;
s16 menuNextEnabledEntry(s16 a);
s32 menuRefreshOptionLabels(void);

/* Per-frame menu update: picks the table for the current phase (4-6), moves the cursor to the next enabled entry if the current one is disabled, sets two phase-object floats from gPhaseFlags bits, then runs the menu tick. */ void menuPhaseUpdate(void) {
    switch (gPhase) {
    case 4:
    default:
        gPhaseTable = (s32 *) D_800DD5C0;
        break;
    case 5:
        gPhaseTable = (s32 *) D_800DD5D4;
        break;
    case 6:
        gPhaseTable = (s32 *) D_800DD5E8;
        break;
    }
    if (gEntryEnabledFlags[gMenuSlotIndex] == 0) {
        gMenuSlotIndex = menuNextEnabledEntry(gMenuSlotIndex);
    }
    if (gPhaseFlags & 0x400) {
        ((f32 *) D_800DD6C0)[1] = 1.0f;
    } else {
        ((s32 *) D_800DD6C0)[1] = 0;
    }
    if (gPhaseFlags & 0x800) {
        ((f32 *) D_800DD6F4)[1] = 1.0f;
    } else {
        ((s32 *) D_800DD6F4)[1] = 0;
    }
    menuRefreshOptionLabels();
}

