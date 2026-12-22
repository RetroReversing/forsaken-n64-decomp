#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern f32 *gSceneBlendSource;
extern u8 gSceneBlendDirection;
extern u32 gSceneBlendVecA;
extern u32 gSceneBlendVecB;
extern u32 gSceneBlendSrcA;
extern u32 gSceneBlendSrcB;
extern s32 gSceneBlendProgress;
extern f32 gSceneBlendStep;
void bezierCubicCoeffs(void *, void *, f32 *, f32 *, f32 *);

/* Starts a scene blend over keys when the source or direction changes: rebuilds both Bezier coefficient sets (reversed for backward) and resets progress. */ void sceneBlendBegin(f32 *keys, u8 direction) {
    u8 forward;
    if (((gSceneBlendSource != keys) || (gSceneBlendDirection != (direction & 0xFF))) && (keys != NULL)) {
        gSceneBlendDirection = direction;
        gSceneBlendSource = keys;
        forward = direction & 0xFF;
        if (forward) {
            bezierCubicCoeffs(&gSceneBlendSrcA, &gSceneBlendVecA, keys + 4, keys + 7, keys + 10);
            bezierCubicCoeffs(&gSceneBlendSrcB, &gSceneBlendVecB, keys + 16, keys + 19, keys + 22);
        } else {
            bezierCubicCoeffs(&gSceneBlendSrcA, &gSceneBlendVecA, keys + 7, keys + 4, keys + 1);
            bezierCubicCoeffs(&gSceneBlendSrcB, &gSceneBlendVecB, keys + 19, keys + 16, keys + 13);
        }
        {
            f32 startValue = *keys;
            gSceneBlendProgress = 0;
            gSceneBlendStep = startValue;
        }
    }
}

