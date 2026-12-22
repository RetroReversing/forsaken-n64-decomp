#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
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
s32 __osDisableInt(s32 a0);
void __osRestoreInt(s32 a0);
extern u16 *__osViCurr;

/* Turns the VI blank bit (0x20 in the VI control word at __osViCurr) on when
 * active is non-zero, off otherwise. Interrupts are disabled around the update. */
/* Sets or clears the VI blank bit in the current VI control word, with interrupts disabled. */ void osViBlack(s32 black)
{
    s32 intState;
    u16 *viCtrl;

    intState = __osDisableInt(black);
    if (black & 0xFF) {
        viCtrl = __osViCurr;
        *viCtrl = *viCtrl | 0x20;
    } else {
        viCtrl = __osViCurr;
        *viCtrl = *viCtrl & 0xFFDF;
    }
    __osRestoreInt(intState);
}

