#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
void sfxSetVolumeLevel(f32);
void sceneTransitionInit(void);
s32 func_800C67BC(f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 D_8000030C;
extern char D_800DCECC[];
extern char gFallbackMenuRecord[];
extern s16 D_800DDD18[];
extern s16 gMenuTransitionStep;
extern s16 gMenuTransitionTargetStep;
extern s32 gMenuTransitionTimer;
extern f32 gTimerDecrementPerFrame;
extern s32 D_800E53C8;
extern u16 gSceneStateFlags;
extern char *gActiveDataPtr;
extern s32 gFadeOverlayParam[];

void func_800CE484(void) {
    if (!(gSceneStateFlags & 8)) {
        if (gMenuTransitionTimer > gTimerDecrementPerFrame && (D_8000030C != 1 || !(D_800E53C8 & 0x1000) || gMenuTransitionStep == 0)) {
            gMenuTransitionTimer -= gTimerDecrementPerFrame;
        } else {
            gMenuTransitionTimer = 0;
            if (gMenuTransitionStep + 1 == gMenuTransitionTargetStep) {
                if (gMenuTransitionStep + 1 == 1) {
                    sceneTransitionInit();
                } else {
                    sfxSetVolumeLevel(0.9f);
                    gActiveDataPtr = D_800DCECC;
                    gSceneStateFlags |= 0xA;
                }
            } else {
                gSceneStateFlags |= 0xA;
gActiveDataPtr = gFallbackMenuRecord;
            }
        }
    }
    func_800C67BC(0.0f, 0.0f, 320.0f, 240.0f, 1.0f, gFadeOverlayParam[D_800DDD18[gMenuTransitionStep]], 0x140, 0xF0, 0, 2, 0xFF, 0xFF, 0xFF, 0xFF);
}

