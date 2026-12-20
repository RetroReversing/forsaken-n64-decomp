#include "common.h"

/* identical to func_800217D8 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004630 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osSetTimerIntr in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef struct OSTimer_s OSTimer;
extern u32 func_8000E530(void);
extern void func_8000E550(u32);
extern u32 func_8000E770(void);
extern void func_8000F350(u32);
extern u32 D_800B49E0;

/* Schedules the next timer interrupt: the compare value is the current count plus tim.
 * Interrupts are masked while the compare register is written. */
void __osSetTimerIntr(OSTime tim)
{
    OSTime newCompare;
    u32 savedMask;

    savedMask = func_8000E530();
    D_800B49E0 = func_8000E770();
    newCompare = D_800B49E0 + tim;
    func_8000F350(newCompare);
    func_8000E550(savedMask);
}
