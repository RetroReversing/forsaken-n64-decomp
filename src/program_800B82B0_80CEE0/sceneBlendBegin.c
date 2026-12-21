#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern f32 *D_800DC7D8;
extern u8 D_800DC7DC;
extern u32 gSceneBlendVecA;
extern u32 gSceneBlendVecB;
extern u32 gSceneBlendSrcA;
extern u32 gSceneBlendSrcB;
extern s32 gSceneBlendProgress;
extern f32 gSceneBlendStep;
void bezierCubicCoeffs(void *, void *, f32 *, f32 *, f32 *);

void sceneBlendBegin(f32 *arg0, u8 arg1) {
    u8 t;
    if (((D_800DC7D8 != arg0) || (D_800DC7DC != (arg1 & 0xFF))) && (arg0 != NULL)) {
        D_800DC7DC = arg1;
        D_800DC7D8 = arg0;
        t = arg1 & 0xFF;
        if (t) {
            bezierCubicCoeffs(&gSceneBlendSrcA, &gSceneBlendVecA, arg0 + 4, arg0 + 7, arg0 + 10);
            bezierCubicCoeffs(&gSceneBlendSrcB, &gSceneBlendVecB, arg0 + 16, arg0 + 19, arg0 + 22);
        } else {
            bezierCubicCoeffs(&gSceneBlendSrcA, &gSceneBlendVecA, arg0 + 7, arg0 + 4, arg0 + 1);
            bezierCubicCoeffs(&gSceneBlendSrcB, &gSceneBlendVecB, arg0 + 19, arg0 + 16, arg0 + 13);
        }
        {
            f32 v = *arg0;
            gSceneBlendProgress = 0;
            gSceneBlendStep = v;
        }
    }
}

