#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gCrashCode;

/* Returns the crash code stored in gCrashCode, or 0 when there is no crash. */ s32 crashGetCode(void) {
    return gCrashCode;
}

