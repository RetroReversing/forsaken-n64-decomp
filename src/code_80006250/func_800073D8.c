#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
extern f32 sndMasterLevel;
extern s8 sndMasterLevelDirty;

/* Sets the sound master level and marks it dirty so the audio thread picks it up. */
void func_800073D8(f32 level) {
    sndMasterLevel = level;
    sndMasterLevelDirty = 1;
}

