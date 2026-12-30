#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 audioSystemInit();
s32 threadStackBind();
void osCreateMesgQueue();
void osCreateThread();
void osStartThread();
extern char D_800401B0[];
extern char D_800401C0[];
extern char D_80042208[];
extern char data_80042208[];
extern char D_800463B8[];
extern char data_800463B8[];
extern char gGfxMsgQueue[];
extern char gViRetraceQueue[];
extern s32 audioThreadLoop;
extern s32 gfxTaskThreadLoop;

/* Creates the two system message queues and the priority 4 and 5 threads, starts them, and sets up their stack guards. */ void createSystemThreads(void) {
    char *stack4;
    char *stack5;
    osCreateMesgQueue(gViRetraceQueue, D_800401B0, 3);
    osCreateMesgQueue(gGfxMsgQueue, D_800401C0, 0xA);
    audioSystemInit();
    stack4 = data_800463B8;
    osCreateThread(D_800463B8, 4, &audioThreadLoop, 0, stack4, 0x7E);
    osStartThread(D_800463B8);
    stack5 = data_80042208;
    osCreateThread(D_80042208, 5, &gfxTaskThreadLoop, 0, stack5, 0x7F);
    osStartThread(D_80042208);
    threadStackBind(stack4 - 0x4000, 4);
    threadStackBind(stack5 - 0x2000, 5);
}

