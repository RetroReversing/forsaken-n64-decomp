#include "common.h"

/* identical to func_80026BF0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F7F0 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F7F0 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F7F0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqNew in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074BA0 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046760 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A11D0 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F7F0 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F7F0 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BAEC0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F7F0 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCommandQueuePtr in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern s32 D_80029C50;
extern s32 D_80029C58;

/* Returns the PI command queue, or NULL (0) if the PI manager has not been initialised. */ s32 func_8001F7F0(void)
{
  s32 initialized;

  initialized = D_80029C50;
  if (initialized == 0)
  {
    return 0;
  }
  return D_80029C58;
}
