#include "common_local_source_382252089385.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern volatile s32 D_80023410;

/* Sets the volatile flag D_80023410 to 1; the meaning of the flag is not confirmed yet. */ void setPendingFlag(void) {
    D_80023410 = 1;
}
