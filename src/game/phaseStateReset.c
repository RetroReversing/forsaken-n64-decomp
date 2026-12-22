#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s16 gMenuSlotIndex;
extern s16 gSceneStepStride;
extern s16 D_80040178;
extern u16 D_800E35A6;
extern s32 D_800E3CEC;

/* Resets the phase index to 0x1B and clears two counters, then sets gSceneStepStride from D_800E35A6 plus one. */ void phaseStateReset(void) {
    u16 baseCount;
    s16 *counterPtr = &D_80040178;
    s16 *phaseIndexPtr = &gMenuSlotIndex;
    *counterPtr = 0;
    *phaseIndexPtr = 0x1B;
    D_800E3CEC = 0;
    baseCount = D_800E35A6;
    gSceneStepStride = baseCount + 1;
}

