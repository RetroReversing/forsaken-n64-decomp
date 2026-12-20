#include "common.h"

/* identical to osViSetYScale in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044270 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 func_8000E530();
void func_8000E550(s32);
extern void *D_80028DE4;

/* Sets the VI controller's Y scale and turns on the scale enable bit, with interrupts off. */
void osViSetYScale(f32 yScale)
{
    s32 savedInt;

    savedInt = func_8000E530();
    *(f32 *)((s8 *)D_80028DE4 + 0x24) = yScale;
    *(u16 *)((s8 *)D_80028DE4 + 0) = (u16)(*(u16 *)((s8 *)D_80028DE4 + 0) | 4);
    func_8000E550(savedInt);
}
