#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
void sfxSetVolumeLevel(f32);
void sceneTransitionInit(void);
s32 drawFadedTextureStrip(f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 osResetType;
extern char gTransitionEndMenu[];
extern char gFallbackMenuRecord[];
extern s16 gMenuTransitionOverlayIndex[];
extern s16 gMenuTransitionStep;
extern s16 gMenuTransitionTargetStep;
extern s32 gMenuTransitionTimer;
extern f32 gTimerDecrementPerFrame;
extern s32 D_800E53C8;
extern u16 gSceneFlags;
extern char *gNextMenu;
extern s32 gFadeOverlayParam[];

/* Runs one frame of the menu fade transition. While the timer is running it
 * counts down (skipped while the scene is held on a reset). When it runs out,
 * the final step starts the scene transition or opens gTransitionEndMenu, and
 * an intermediate step opens gFallbackMenuRecord. Then draws the fade overlay. */
void func_800CE484(void) {
    if (!(gSceneFlags & 8)) {
        if (gMenuTransitionTimer > gTimerDecrementPerFrame && (osResetType != 1 || !(D_800E53C8 & 0x1000) || gMenuTransitionStep == 0)) {
            gMenuTransitionTimer -= gTimerDecrementPerFrame;
        } else {
            gMenuTransitionTimer = 0;
            if (gMenuTransitionStep + 1 == gMenuTransitionTargetStep) {
                if (gMenuTransitionStep + 1 == 1) {
                    sceneTransitionInit();
                } else {
                    sfxSetVolumeLevel(0.9f);
                    gNextMenu = gTransitionEndMenu;
                    gSceneFlags |= 0xA;
                }
            } else {
                gSceneFlags |= 0xA;
                gNextMenu = gFallbackMenuRecord;
            }
        }
    }
    drawFadedTextureStrip(0.0f, 0.0f, 320.0f, 240.0f, 1.0f, gFadeOverlayParam[gMenuTransitionOverlayIndex[gMenuTransitionStep]], 0x140, 0xF0, 0, 2, 0xFF, 0xFF, 0xFF, 0xFF);
}

