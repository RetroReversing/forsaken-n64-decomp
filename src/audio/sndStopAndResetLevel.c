#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK sndSetMasterLevel(f32);                         /* extern */
M2C_UNK sndPostRequest(M2C_UNK, M2C_UNK);            /* extern */
extern f32 gSfxDefaultLevelF32;
extern f32 sndMasterLevel;
extern f32 sndSavedLevel;
extern volatile s32 sndRequest;

/* Saves the current master level, sends the sound thread a stop request (-1), waits until it takes the request, then sets the master level back to 0.75. */ void sndStopAndResetLevel(void) {
    sndSavedLevel = sndMasterLevel;
    sndPostRequest(-1, 0x200);
    do {

    } while (sndRequest != 0);
    sndSetMasterLevel(0.75f);
}

