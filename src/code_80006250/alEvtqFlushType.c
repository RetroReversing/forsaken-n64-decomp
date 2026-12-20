#include "common.h"

/* identical to func_80011328 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800650E8 in SPACE INVADERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000FB08 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqFlushType in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B938 in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090B88 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000FA68 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095858 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009EA08 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqFlushType in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035FF8 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqFlushType in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqFlushType in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 func_8000E570(s32);
void alLink(void *, void *);
void alUnlink(void *);

void alEvtqFlushType(void *arg0, s16 arg1) {
    s32 temp_s4;
    void *temp_s1;
    void *var_s0;

    temp_s4 = func_8000E570(1);
    var_s0 = *(void **)((s8 *)arg0 + 8);
    while (var_s0 != NULL) {
        temp_s1 = *(void **)var_s0;
        if (*(s16 *)((s8 *)var_s0 + 0xC) == arg1) {
            if (temp_s1 != NULL) {
                *(s32 *)((s8 *)temp_s1 + 8) += *(s32 *)((s8 *)var_s0 + 8);
            }
            alUnlink(var_s0);
            alLink(var_s0, arg0);
        }
        var_s0 = temp_s1;
    }
    func_8000E570(temp_s4);
}
