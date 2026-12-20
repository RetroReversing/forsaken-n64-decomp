#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern s32 gPhaseFlags;
extern s32 phaseState;

/* Steps phaseState: 7 wraps to 0, any other value becomes 1. Also sets flag 0x4000 in gPhaseFlags. Callers are not known (called through a table). */ void func_800C5250(void) {
    if (phaseState == 7) {
        phaseState = 0;
        gPhaseFlags |= 0x4000;
        return;
    }
    phaseState = 1;
    gPhaseFlags |= 0x4000;
}

