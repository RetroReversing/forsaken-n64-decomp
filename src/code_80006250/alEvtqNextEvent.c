#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 osSetIntMask(s32);
s32 alLink(void *, void *);
s32 alUnlink(void *);
s32 alCopy(void *, s16 *, s32);

/* Pops the first event off the queue's list into msg and returns its delta time, relinking the node onto the queue; when the list is empty msg's type is set to -1 and 0 is returned. */
s32 alEvtqNextEvent(void *evtq, s16 *msg) {
    s32 intMask;
    s32 delta;
    s32 *node;

    intMask = osSetIntMask(1);
    node = *(s32 **)((s8 *)evtq + 8);
    if (node != NULL) {
        alUnlink(node);
        alCopy((s8 *)node + 0xC, msg, 0x10);
        alLink(node, evtq);
        delta = *(s32 *)((s8 *)node + 8);
    } else {
        *msg = -1;
        delta = 0;
    }
    osSetIntMask(intMask);
    return delta;
}
