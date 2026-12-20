#include "common.h"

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

extern s32 D_80029B30;
extern char D_800B5C80[];
extern char D_800B5C70[];

void func_80019BA4(void)
{
    s32 sp10;

    if (D_80029B30 == 0) {
        D_80029B30 = 1;
        osCreateMesgQueue(D_800B5C80, D_800B5C70, 1);
        osSendMesg(D_800B5C80, 0, 0);
    }
    osRecvMesg(D_800B5C80, &sp10, 1);
}
