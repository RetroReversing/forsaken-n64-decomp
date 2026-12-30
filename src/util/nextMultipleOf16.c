#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the next multiple of 16 strictly above value, so an aligned value advances by 16. */ s32 nextMultipleOf16(s32 value) {
    return (value & ~0xF) + 0x10;
}

