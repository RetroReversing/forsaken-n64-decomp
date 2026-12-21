#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to _removeEvents in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to _removeEvents in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _removeEvents in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044834 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _removeEvents in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 osSetIntMask(s32);                             /* extern */
M2C_UNK alLink(void *, void *);              /* extern */
M2C_UNK alUnlink(void *);                      /* extern */

/* Removes every event with the given id from the queue's list while interrupts are masked, then relinks each one into the queue. */ void _removeEvents(void *queue, s32 eventId) {
    s32 savedIntMask;
    void *nextEvent;
    void *event;

    savedIntMask = osSetIntMask(1);
    event = M2C_FIELD(queue, void **, 8);
    if (event != NULL) {
        do {
            nextEvent = M2C_FIELD(event, void **, 0);
            if (M2C_FIELD(event, s32 *, 0x10) == eventId) {
                if (nextEvent != NULL) {
                    M2C_FIELD(nextEvent, s32 *, 8) = (s32) (M2C_FIELD(nextEvent, s32 *, 8) + M2C_FIELD(event, s32 *, 8));
                }
                alUnlink(event);
                alLink(event, queue);
            }
            event = nextEvent;
        } while (event != NULL);
    }
    osSetIntMask(savedIntMask);
}

