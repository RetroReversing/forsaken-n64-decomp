#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s32 sfxFadeState;
extern f32 D_8007B1BC;

/* Stores value in D_8007B1BC and sets sfxFadeState the first time it is called; returns 1 then, and 0 on later calls. */
s32 latchFloatOnce(f32 value) {
    s32 done;

    if (sfxFadeState != 0) {
        return 0;
    }
    done = 1;
    D_8007B1BC = value;
    sfxFadeState = done;
    return done;
}

