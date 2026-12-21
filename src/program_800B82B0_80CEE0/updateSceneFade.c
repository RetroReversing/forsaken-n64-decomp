#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern f32 D_800B8B78;
extern u16 gSceneStateFlags;
extern u16 gFadeAlpha;
extern s16 gSceneTransitionTimer;
extern f32 gSceneBlendProgress;

/* Steps the scene fade alpha by 30 per frame: down while the fade-out flags are set and the blend has finished, otherwise up to 255. Arms the transition timer when the fade completes. */
void updateSceneFade(void) {
    u16 nextAlpha;

    if (gSceneTransitionTimer == 0) {
        if ((gSceneStateFlags & 0x18) == 0x18) {
            if (!(gSceneBlendProgress <= 0.99f)) {
                if ((s16) gFadeAlpha < 0x1E) {
                    gFadeAlpha = 0;
                    gSceneTransitionTimer = 1;
                    return;
                }
                nextAlpha = gFadeAlpha - 0x1E;
                gFadeAlpha = nextAlpha;
            }
        } else {
            if ((s16) gFadeAlpha + 0x1E >= 0xFF) {
                gFadeAlpha = 0xFF;
                gSceneTransitionTimer = 4;
                return;
            }
            nextAlpha = gFadeAlpha + 0x1E;
            gFadeAlpha = nextAlpha;
        }
    }
}
