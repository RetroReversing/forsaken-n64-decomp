#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Stores value into *dest only when mode is 1; always returns 0. */ s32 alFxStoreIfModeOne(s32 *dest, s32 mode, s32 value) {
    if (mode == 1) {
        *dest = value;
    }
    return 0;
}

