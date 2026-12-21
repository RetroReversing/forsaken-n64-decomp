#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to func_8001E330 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80008890 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003FC70 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char contPifRam[];
extern u8 contRamReadPending;
s32 osRecvMesg(s32, s32, s32);
void __osSiGetAccess(void);
void siReleaseAccess(void);
void __osPackReadData(void);
s32 __osSiRawStartDma(s32, void *);

/* Starts a controller read: if the last PIF command was not a button read, sends the
   packed command first and waits for the reply. Then starts the PIF read DMA and
   returns its result. Holds the PIF lock for the whole sequence. */
/* Starts a controller read: if the last PIF command was not a button read, sends the packed command first and waits for the reply on msgQueue, then starts the PIF read DMA and returns its result. */ s32 osContStartReadData(s32 msgQueue)
{
    s32 ret;

    __osSiGetAccess();
    if (contRamReadPending != 1) {
        __osPackReadData();
        __osSiRawStartDma(1, contPifRam);
        osRecvMesg(msgQueue, 0, 1);
    }
    ret = __osSiRawStartDma(0, contPifRam);
    contRamReadPending = 1;
    siReleaseAccess();
    return ret;
}

