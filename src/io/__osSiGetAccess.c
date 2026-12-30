#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8009D074 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800C2A64 in AIDYN_CHRONICLES (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8003F464 in PENNY RACERS (matched), with its names changed by decompdecomp */
/* identical to func_8003DA04 (matched), with its names changed by decompdecomp */
s32 func_80033A90();
s32 osRecvMesg();
s32 osSendMesg();
extern s32 D_800A39A0;
extern char D_80067C70[];
extern char D_800677A8[];
extern char D_800B6FF8[];

extern s32 siAccessInited;
extern char siAccessMesgQ[];
extern char siAccessMesgBuf[];

/* Takes the SI (controller bus) access lock: on first use creates the mesg queue and posts one token, then waits until the token is received. */ void __osSiGetAccess(void)
{
    s32 msg;

    if (siAccessInited == 0) {
        siAccessInited = 1;
        osCreateMesgQueue(siAccessMesgQ, siAccessMesgBuf, 1);
        osSendMesg(siAccessMesgQ, 0, 0);
    }
    osRecvMesg(siAccessMesgQ, &msg, 1);
}

