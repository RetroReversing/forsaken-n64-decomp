#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 osRecvMesg();
s32 audioBuildFrameTask();
extern u16 gAudioFrameBusy;
extern s32 gViRetraceQueue;

/* Audio thread body (priority 4): waits for messages on the retrace queue and, for each type-3 message, builds one audio frame while gAudioFrameBusy is set. */ void audioThreadLoop(void) {
    s32 msg;
    s32 running;

    running = 1;
    gAudioFrameBusy = 0;
    while (1) {
        osRecvMesg(&gViRetraceQueue, &msg, 1);
        if (msg == 3) {
            if (running) {
                gAudioFrameBusy += 1;
                audioBuildFrameTask();
                gAudioFrameBusy = 0;
            }
        }
    }
}

