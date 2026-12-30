#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 gMenuTransitionStep;
extern s32 gMenuTransitionTimer;

/* Moves the menu transition to its next step and restarts its 0xB4-frame timer (no direct callers; reached through a table) */ void menuAdvanceTransition(void) {
    gMenuTransitionStep += 1;
    gMenuTransitionTimer = 0xB4;
}

