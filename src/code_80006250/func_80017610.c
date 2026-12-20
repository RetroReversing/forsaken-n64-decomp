#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Stores value into *dest only when mode is 1; always returns 0. */ s32 func_80017610(s32 *dest, s32 mode, s32 value) {
    if (mode == 1) {
        *dest = value;
    }
    return 0;
}

