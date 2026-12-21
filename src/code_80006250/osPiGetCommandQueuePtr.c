#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to func_80026BF0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCommandQueuePtr in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCommandQueuePtr in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCommandQueuePtr in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqNew in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074BA0 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046760 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A11D0 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCommandQueuePtr in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCommandQueuePtr in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BAEC0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCommandQueuePtr in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCommandQueuePtr in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern s32 piInitialized;
extern s32 piCommandQueue;

/* Returns the PI command queue, or NULL (0) if the PI manager has not been initialised */ /* Returns the PI command queue, or NULL (0) if the PI manager has not been initialised. */ s32 osPiGetCommandQueuePtr(void)
{
  s32 isInitialized;

  isInitialized = piInitialized;
  if (isInitialized == 0)
  {
    return 0;
  }
  return piCommandQueue;
}

