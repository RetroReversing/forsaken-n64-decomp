#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s16 gSceneStepStride;
extern s16 gSceneStepRemaining;
extern u16 gSceneStepCounter;
extern s8 gPlayerSelectAvailableCount;

/* Sets the scene step stride from the step counter and the number of available players. Stride is never negative. */
void sceneUpdateStepStride(void) {
    s32 stride;
    s32 playersMinusOne;

    gSceneStepRemaining = gSceneStepCounter + 1;
    stride = gSceneStepRemaining;
    playersMinusOne = gPlayerSelectAvailableCount - 1;
    stride -= playersMinusOne;
    if (stride < 0) {
        stride = 0;
    }
    gSceneStepStride = stride;
    gSceneStepRemaining -= stride;
}
