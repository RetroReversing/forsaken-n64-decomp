#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to osViSetYScale in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044270 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 __osDisableInt();
void __osRestoreInt(s32);
extern void *__osViCurr;

/* Sets the VI controller's Y scale and turns on the scale enable bit, with interrupts off. */
/* Sets the Y scale (+0x24) of the current VI context and turns on scaling (bit 0x4 of the control word at +0), with interrupts disabled. */ void osViSetYScale(f32 yScale)
{
    s32 savedInt;

    savedInt = __osDisableInt();
    *(f32 *)((s8 *)__osViCurr + 0x24) = yScale;
    *(u16 *)((s8 *)__osViCurr + 0) = (u16)(*(u16 *)((s8 *)__osViCurr + 0) | 4);
    __osRestoreInt(savedInt);
}

