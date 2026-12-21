#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the current RSP status register (SP_STATUS at 0xA4040010). */ s32 spReadStatus(void) {
    return *(volatile s32 *)0xA4040010;
}

