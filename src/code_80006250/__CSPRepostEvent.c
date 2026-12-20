#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to __CSPRepostEvent in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to __CSPRepostEvent in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __CSPRepostEvent in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800421D8 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __CSPRepostEvent in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to __CSPRepostEvent in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __CSPRepostEvent in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern s32 osSetIntMask(s32);
extern void alLink(void *arg0, void *arg1);

/* Reposts an event into the sorted CSP event list, subtracting each passed entry's delay from the event's delay until it fits, then links it in and restores the interrupt mask. */ void __CSPRepostEvent(u8 *arg0, u8 *arg1) {
    u8 **var;
    u8 *entry;
    s32 savedIntMask;
    s32 remaining;
    s32 entryDelay;

    savedIntMask = osSetIntMask(1);
    var = (u8 **)(arg0 + 8);
    if (var != 0) {
        for (;;) {
            entry = *var;
            if (entry == 0) {
                alLink(arg1, var);
                break;
            }
            remaining = *(s32 *)(arg1 + 8);
            entryDelay = *(s32 *)(entry + 8);
            if (remaining < entryDelay) {
                *(s32 *)(entry + 8) = entryDelay - remaining;
                alLink(arg1, var);
                break;
            }
            *(s32 *)(arg1 + 8) = remaining - entryDelay;
            var = (u8 **)*var;
            if (var == 0) {
                break;
            }
        }
    }
    osSetIntMask(savedIntMask);
}

