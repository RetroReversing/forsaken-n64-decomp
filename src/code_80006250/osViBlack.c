#include "common.h"

/* identical to func_80022340 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80008690 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80044620 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B2E90 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 func_8000E530(s32 a0);
void func_8000E550(s32 a0);
extern u16 *D_80028DE4;

/* Turns the VI blank bit (0x20 in the VI control word at D_80028DE4) on when
 * active is non-zero, off otherwise. Interrupts are disabled around the update. */
void osViBlack(s32 active)
{
    s32 saved_int;
    u16 *ctrl;

    saved_int = func_8000E530(active);
    if (active & 0xFF) {
        ctrl = D_80028DE4;
        *ctrl = *ctrl | 0x20;
    } else {
        ctrl = D_80028DE4;
        *ctrl = *ctrl & 0xFFDF;
    }
    func_8000E550(saved_int);
}
