#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to func_8002C330 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 alEvtqPostEvent(s32, void *, s32);

typedef struct {
    s16 type;
    u8 pad[2];
    s8 a;
    s8 b;
} Ev;

/* Posts a type 0xC event with two byte values to the event queue at csp+0x48. */ void cspPostChannelEvent(s32 csp, s8 valueA, s8 valueB) {
    Ev event;
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];

    event.type = 0xC;
    event.a = valueA;
    event.b = valueB;
    alEvtqPostEvent(csp + 0x48, &event, 0);
}

