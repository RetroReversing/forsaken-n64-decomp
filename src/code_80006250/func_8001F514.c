#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
s32 osRecvMesg();
s32 osSendMesg();
extern s32 gPiMutexInited;
extern char gPiMutexQueue[];
extern char gPiMutexMsgBuf[];

/* Acquires the PI bus mutex: creates the one-slot message queue on first use, then blocks until a token is available. */
void func_8001F514(void)
{
    s32 msg;

    if (gPiMutexInited == 0) {
        gPiMutexInited = 1;
        osCreateMesgQueue(gPiMutexQueue, gPiMutexMsgBuf, 1);
        osSendMesg(gPiMutexQueue, 0, 0);
    }
    osRecvMesg(gPiMutexQueue, &msg, 1);
}
