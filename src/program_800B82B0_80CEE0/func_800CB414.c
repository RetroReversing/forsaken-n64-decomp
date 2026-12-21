#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s16 gSceneStepTable[];
extern s16 gPlayerSelectIndex;

s16 func_800CB414(s32 arg0) {
    s16 i;
    s16 a1;

    a1 = arg0 + 1;
    if (a1 >= 8) {
        a1 = 0;
    }
    do {
        for (i = 0; i < gPlayerSelectIndex; i++) {
            if (a1 == gSceneStepTable[i]) {
                a1++;
                if (a1 >= 8) {
                    a1 = 0;
                }
                break;
            }
        }
    } while (i != gPlayerSelectIndex);
    return a1;
}

