#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to func_8001E290 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern s32 __osPackRequestData(s32);
extern s32 osRecvMesg(s32, s32, s32);
extern s32 __osSiGetAccess();
extern s32 siReleaseAccess();
extern s32 __osSiRawStartDma(s32, void *);
extern u8 contPifRam[];
extern u8 contRamReadPending;

/* Starts a controller status query on the message queue mq. If contRamReadPending is set, it first
 * packs and writes a request to PIF RAM and waits for the reply on mq. Then it reads the
 * PIF RAM result, clears contRamReadPending, and returns the read's status. */
/* Starts a controller status query on msgQueue: if a read is pending, sends the request to PIF RAM and waits for the reply, then reads the PIF RAM result and returns its status. */ s32 osContStartQuery(s32 msgQueue)
{
    s32 result;

    __osSiGetAccess();
    if (contRamReadPending != 0) {
        __osPackRequestData(0);
        __osSiRawStartDma(1, contPifRam);
        osRecvMesg(msgQueue, 0, 1);
    }
    result = __osSiRawStartDma(0, contPifRam);
    contRamReadPending = 0;
    siReleaseAccess();
    return result;
}

