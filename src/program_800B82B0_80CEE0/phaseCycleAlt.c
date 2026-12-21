#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* adapted from similar verified C in phaseCycle (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern s32 gPhaseFlags;
extern s32 phaseState;

/* Like phaseCycle, but steps phaseState 7 to 0 and any other value to 2. Sets flag 0x8000 in gPhaseFlags instead of 0x4000. */ void phaseCycleAlt(void) {
    if (phaseState == 7) {
        phaseState = 0;
        gPhaseFlags |= 0x8000;
        return;
    }
    phaseState = 2;
    gPhaseFlags |= 0x8000;
}

