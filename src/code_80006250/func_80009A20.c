#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 osRecvMesg(void *, void *, s32);
s32 osSendMesg(void *, void *, s32);
extern s32 piMgrMesgQ;

/* Queues one PI DMA request (type, DRAM address, cartridge address, size, direction) to the PI manager, then blocks until the reply arrives on replyQ. */ void func_80009A20(s32 type, s32 dramAddr, s32 devAddr, s32 size, s32 direction, void *replyQ) {
    s32 ioMsg[6];

    ioMsg[0] = type;
    ioMsg[1] = dramAddr;
    ioMsg[2] = devAddr;
    ioMsg[3] = size;
    ioMsg[4] = direction;
    ioMsg[5] = (s32)replyQ;
    osSendMesg(&piMgrMesgQ, ioMsg, 1);
    osRecvMesg(replyQ, NULL, 1);
}

