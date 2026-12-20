#include "common.h"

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

s32 func_8000E244();
s32 func_8000E530();
s32 func_8000E550();
extern char D_80028A88[];
extern void *D_80028A90;
static inline char *inline_fn()
{
  return ((char *) D_80028A90) + 0x10;
}

void osYieldThread(void)
{
  int new_var;
  s32 temp_s0;
  temp_s0 = func_8000E530();
  new_var = 2;
  *((s16 *) inline_fn()) = new_var;
  func_8000E244(&D_80028A88, 2);
  func_8000E550(temp_s0);
}
