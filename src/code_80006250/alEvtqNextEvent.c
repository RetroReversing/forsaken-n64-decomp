#include "common.h"

/* identical to func_8001110C in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064ECC in SPACE INVADERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F8EC in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqNextEvent in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B71C in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009096C in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F84C in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009563C in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009E7EC in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqNextEvent in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035DDC in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqNextEvent in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqNextEvent in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 func_8000E570(s32);
s32 alLink(void *, void *);
s32 alUnlink(void *);
s32 alCopy(void *, s16 *, s32);

s32 alEvtqNextEvent(void *arg0, s16 *arg1) {
    s32 temp_s3;
    s32 var_s0;
    s32 *temp_s0;

    temp_s3 = func_8000E570(1);
    temp_s0 = *(s32 **)((s8 *)arg0 + 8);
    if (temp_s0 != NULL) {
        alUnlink(temp_s0);
        alCopy((s8 *)temp_s0 + 0xC, arg1, 0x10);
        alLink(temp_s0, arg0);
        var_s0 = *(s32 *)((s8 *)temp_s0 + 8);
    } else {
        *arg1 = -1;
        var_s0 = 0;
    }
    func_8000E570(temp_s3);
    return var_s0;
}
