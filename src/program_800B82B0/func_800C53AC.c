#include "common.h"

/* adapted from similar verified C in func_800C5250 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern s32 D_8002209C;
extern s32 D_800220B0;

void func_800C53AC(void) {
    if (D_800220B0 == 7) {
        D_800220B0 = 0;
        D_8002209C |= 0x8000;
        return;
    }
    D_800220B0 = 2;
    D_8002209C |= 0x8000;
}
