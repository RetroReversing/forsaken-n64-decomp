#include "common.h"

/* identical to func_8001E290 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartQuery in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern s32 __osPackRequestData(s32);
extern s32 osRecvMesg(s32, s32, s32);
extern s32 func_80019BA4();
extern s32 func_80019C10();
extern s32 __osSiRawStartDma(s32, void *);
extern u8 D_800B5CE0[];
extern u8 D_800B5D20;

/* Starts a controller status query on the message queue mq. If D_800B5D20 is set, it first
 * packs and writes a request to PIF RAM and waits for the reply on mq. Then it reads the
 * PIF RAM result, clears D_800B5D20, and returns the read's status. */
s32 osContStartQuery(s32 mq)
{
    s32 result;

    func_80019BA4();
    if (D_800B5D20 != 0) {
        __osPackRequestData(0);
        __osSiRawStartDma(1, D_800B5CE0);
        osRecvMesg(mq, 0, 1);
    }
    result = __osSiRawStartDma(0, D_800B5CE0);
    D_800B5D20 = 0;
    func_80019C10();
    return result;
}
