#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 sfxFadeState;
extern f32 sfxFadeLevel;

/* Sets the global SFX fade level and marks the fade state as one-tick (2), which the SFX update routine clears. */ void func_80007774(f32 level) {
    sfxFadeLevel = level;
    sfxFadeState = 2;
}

