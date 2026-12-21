#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern u16 gSceneStateFlags;
extern s16 gSceneTransitionTimer;

/* Counts down the scene transition timer; when it reaches zero, clears the transition bits (0x18) in gSceneStateFlags. */ void sceneTransitionTimerTick(void) {
    s16 timer = gSceneTransitionTimer;
    u16 unsignedTimer = gSceneTransitionTimer;
    if (timer != 0) {
        s16 next = (s16)(unsignedTimer - 1);
        gSceneTransitionTimer = next;
        if (next <= 0) {
            gSceneStateFlags &= 0xFFE7;
        }
    }
}

