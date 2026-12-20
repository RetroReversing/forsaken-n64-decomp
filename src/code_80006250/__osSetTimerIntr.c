#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
typedef u64 OSTime;
typedef struct OSTimer_s OSTimer;
extern u32 __osDisableInt(void);
extern void __osRestoreInt(u32);
extern u32 osGetCount(void);
extern void __osSetCompare(u32);
extern u32 __osLastCount;

/* Schedules the next timer interrupt: the compare value is the current count plus interval.
 * Interrupts are masked while the compare register is written. */
void __osSetTimerIntr(OSTime interval)
{
    OSTime newCompare;
    u32 savedMask;

    savedMask = __osDisableInt();
    __osLastCount = osGetCount();
    newCompare = __osLastCount + interval;
    __osSetCompare(newCompare);
    __osRestoreInt(savedMask);
}
