#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s16 gPhaseArg;
extern s16 gMenuTransitionStep;
extern s16 gMenuTransitionTargetStep;

/* Starts the menu transition: when gPhaseArg is 0 it runs steps 0 to 1, otherwise steps 1 to 4. */ void menuTransitionInit(void) {
    if (gPhaseArg == 0) {
        gMenuTransitionStep = 0;
        gMenuTransitionTargetStep = 1;
    } else {
        gMenuTransitionStep = 1;
        gMenuTransitionTargetStep = 4;
    }
}

