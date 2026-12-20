#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to alEvtqNew in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqNew in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqNew in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80040BA0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEvtqNew in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK alLink(s32, void *);                 /* extern */

/* Initialises an event queue header, then links each of count 0x1C-byte events from events into it. */ void alEvtqNew(void *evtq, s32 events, s32 count) {
    s32 event;
    s32 i;
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];

    i = 0;
    M2C_FIELD(evtq, s32 *, 0x10) = 0;
    M2C_FIELD(evtq, s32 *, 8) = 0;
    M2C_FIELD(evtq, s32 *, 0xC) = 0;
    M2C_FIELD(evtq, s32 *, 0) = 0;
    M2C_FIELD(evtq, s32 *, 4) = 0;
    if (count > 0) {
        event = events;
        do {
            alLink(event, evtq);
            i += 1;
            event += 0x1C;
        } while (i < count);
    }
}

