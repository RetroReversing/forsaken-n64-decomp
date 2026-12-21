#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to __osPfsGetStatus in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsGetStatus in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern s8 D_800A3B34;
extern u8 contRamReadCmds[];
s32 __osSiRawStartDma(s32, void *);
s32 contRamPrepareReadCmd(s32);
s32 contRamDecodeSlot(s32, void *);
s32 osRecvMesg(s32, void *, s32);

/* Reads a controller pak's status block over the SI bus and returns a state code (2, 1 or 4 for the flagged states, otherwise the DMA result). */ s32 __osPfsGetStatus(s32 arg0, s32 arg1) {
    u8 response[8];
    u8 ackBuf[8];
    s32 dmaStatus;

    contRamPrepareReadCmd(arg1);
    __osSiRawStartDma(1, contRamReadCmds);
    osRecvMesg(arg0, ackBuf, 1);
    dmaStatus = __osSiRawStartDma(0, contRamReadCmds);
    osRecvMesg(arg0, ackBuf, 1);
    contRamDecodeSlot(arg1, response);
    if ((response[2] & 1) && (response[2] & 2)) {
        return 2;
    }
    if ((*(u16 *)&response[2] & 0x1FF) != 0x100) {
        return 1;
    }
    if (response[2] & 4) {
        return 4;
    }
    return dmaStatus;
}

