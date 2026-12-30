#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the video interface's current scanline (VI_CURRENT at 0xA4400010). */ s32 viGetCurrentLine(void) {
    return *(volatile s32 *)0xA4400010;
}

