#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s16 gPhase;
extern u16 D_8002209A;
extern u16 gLivesSetting;

/* Sets gPhase to 3 and copies the saved word at gLivesSetting into D_8002209A. */ void phaseResetToStateThree(void) {
    u16 tmp;

    gPhase = 3;
    tmp = gLivesSetting;
    D_8002209A = tmp;
}

