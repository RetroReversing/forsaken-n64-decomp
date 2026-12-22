#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sfxFadeState;
extern f32 sfxFadeLevel;

/* Sets the global SFX fade level and marks the fade state as one-tick (2), which the SFX update routine clears. */ void sfxSetFadeLevel(f32 level) {
    sfxFadeLevel = level;
    sfxFadeState = 2;
}

