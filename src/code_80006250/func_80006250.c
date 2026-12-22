#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 osRecvMesg();
s32 audioBuildFrameTask();
extern u16 D_800233B0;
extern s32 gViRetraceQueue;

void func_80006250(void) {
    s32 sp10;
    s32 run;

    run = 1;
    D_800233B0 = 0;
    while (1) {
        osRecvMesg(&gViRetraceQueue, &sp10, 1);
        if (sp10 == 3) {
            if (run) {
                D_800233B0 += 1;
                audioBuildFrameTask();
                D_800233B0 = 0;
            }
        }
    }
}

