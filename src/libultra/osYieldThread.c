#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to func_80021420 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D6A0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077810 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800436A0 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_80095C90 in V-RALLY (matched), with its names changed by decompdecomp */

s32 __osEnqueueAndYield();
s32 __osDisableInt();
s32 __osRestoreInt();
extern char __osRunQueue[];
extern void *__osRunningThread;
static inline char *inline_fn()
{
  return ((char *) __osRunningThread) + 0x10;
}

/* Yields the running thread: disables interrupts, sets its state (+0x10) to 2, puts it on the run queue and switches threads, then restores the saved interrupt state. */ void osYieldThread(void)
{
  int yieldState;
  s32 savedInt;
  savedInt = __osDisableInt();
  yieldState = 2;
  *((s16 *) inline_fn()) = yieldState;
  __osEnqueueAndYield(&__osRunQueue, 2);
  __osRestoreInt(savedInt);
}

