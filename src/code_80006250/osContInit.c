#include "common_exact_match_382252089695_6.h"

#define CONT_CMD_REQUEST_STATUS 0
void __osContGetInitData(u8 *pattern, OSContStatus *data);
void __osPackRequestData(u8 cmd);
extern u8 contRamReadPending;
extern OSMesg contMesgBuf;
extern OSMesgQueue contMesgQueue;
extern u8 __osMaxControllers;
void siAccessMutexInit(void);

/* Initializes the controller subsystem once: waits 500 ms after power-up if needed, sends a
   status request over the PIF, fills in the initial status data and sets up the reply queue.
   Returns 0 if already initialized, or the last DMA result. */
s32 osContInit(OSMesgQueue* mq, u8* bitpattern, OSContStatus* data) {
    OSMesg dummy;
    s32 ret = 0;
    OSTime t;
    OSTimer mytimer;
    OSMesgQueue timerMesgQueue;

    if (__osContinitialized != 0) {
        return 0;
    }

    __osContinitialized = 1;

    t = osGetTime();
    if (t < OS_USEC_TO_CYCLES(500000)) {
        osCreateMesgQueue(&timerMesgQueue, &dummy, 1);
        osSetTimer(&mytimer, OS_USEC_TO_CYCLES(500000) - t, 0, &timerMesgQueue, &dummy);
        osRecvMesg(&timerMesgQueue, &dummy, OS_MESG_BLOCK);
    }

    __osMaxControllers = 4;

    __osPackRequestData(CONT_CMD_REQUEST_STATUS);

    ret = __osSiRawStartDma(OS_WRITE, contPifRam.ramarray);
    osRecvMesg(mq, &dummy, OS_MESG_BLOCK);

    ret = __osSiRawStartDma(OS_READ, contPifRam.ramarray);
    osRecvMesg(mq, &dummy, OS_MESG_BLOCK);

    __osContGetInitData(bitpattern, data);
    contRamReadPending = CONT_CMD_REQUEST_STATUS;
    siAccessMutexInit();
    osCreateMesgQueue(&contMesgQueue, &contMesgBuf, 1);

    return ret;
}
