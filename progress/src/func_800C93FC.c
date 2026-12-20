extern f32 D_800B8B78;
extern u16 gSceneStateFlags;
extern u16 gFadeProgress;
extern s16 gSceneTransitionTimer;
extern f32 gSceneBlendProgress;

void func_800C93FC(void) {
    u16 var_v0;

    if (gSceneTransitionTimer == 0) {
        if ((gSceneStateFlags & 0x18) == 0x18) {
            if (!(gSceneBlendProgress <= 0.99f)) {
                if ((s16) gFadeProgress < 0x1E) {
                    gFadeProgress = 0;
                    gSceneTransitionTimer = 1;
                    return;
                }
                var_v0 = gFadeProgress - 0x1E;
                gFadeProgress = var_v0;
            }
        } else {
            if ((s16) gFadeProgress + 0x1E >= 0xFF) {
                gFadeProgress = 0xFF;
                gSceneTransitionTimer = 4;
                return;
            }
            var_v0 = gFadeProgress + 0x1E;
            gFadeProgress = var_v0;
        }
    }
}
