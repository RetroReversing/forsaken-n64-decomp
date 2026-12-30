#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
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
s32 osSetIntMask(s32);
void alLink(void *, void *);
void alUnlink(void *);

/* Removes every queued event of the given type from the event queue, folding each removed event's delay into the following event so timing is kept, then relinks it onto the queue. */ void alEvtqFlushType(void *evtq, s16 eventType) {
    s32 savedIntMask;
    void *nextEvent;
    void *event;

    savedIntMask = osSetIntMask(1);
    event = *(void **)((s8 *)evtq + 8);
    while (event != NULL) {
        nextEvent = *(void **)event;
        if (*(s16 *)((s8 *)event + 0xC) == eventType) {
            if (nextEvent != NULL) {
                *(s32 *)((s8 *)nextEvent + 8) += *(s32 *)((s8 *)event + 8);
            }
            alUnlink(event);
            alLink(event, evtq);
        }
        event = nextEvent;
    }
    osSetIntMask(savedIntMask);
}

