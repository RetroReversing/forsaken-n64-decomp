#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to __nextSampleTime in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800697D8 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __nextSampleTime in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK alAssert(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */

/* Finds the queued synth event that is due soonest, stores it in *nextEvent, and returns its due time (the event pointer is cleared if the queue is empty). */ s32 __nextSampleTime(void *synth, void **nextEvent) {
    s32 bestDelta;
    void *event;

    bestDelta = 0x7FFFFFFF;
    if (M2C_FIELD(synth, void **, 0) == NULL) {
        alAssert("EX", "synthesizer.c", 0x133);
    }
    *nextEvent = NULL;
    event = M2C_FIELD(synth, void **, 0);
    if (event != NULL) {
        do {
            if ((M2C_FIELD(event, s32 *, 0x10) - M2C_FIELD(synth, s32 *, 0x20)) < bestDelta) {
                *nextEvent = event;
                bestDelta = M2C_FIELD(event, s32 *, 0x10) - M2C_FIELD(synth, s32 *, 0x20);
            }
            event = M2C_FIELD(event, void **, 0);
        } while (event != NULL);
    }
    return M2C_FIELD(*nextEvent, s32 *, 0x10);
}

