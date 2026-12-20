#include "common.h"

/* identical to func_80021130 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D4D0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043470 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osSetThreadPri in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 func_8000E244();
s32 __osEnqueueThread();
s32 func_8000E530();
s32 func_8000E550();
s32 __osDequeueThread();
extern void *D_80028A88;
extern void *D_80028A90;
static inline s32 *inline_fn(int arg0)
{
  return (s32 *) (((char *) D_80028A88) + arg0);
}

void osSetThreadPri(void *arg0, s32 arg1)
{
  int new_var;
  s32 temp_s2;
  arg0 = arg0;
  temp_s2 = func_8000E530();
  if (arg0 == NULL)
  {
    arg0 = D_80028A90;
  }
  if ((*((s32 *) (((char *) arg0) + 4))) != arg1)
  {
    new_var = arg0 != D_80028A90;
    *((s32 *) (((char *) arg0) + 4)) = arg1;
    if (new_var && ((*((u16 *) (((char *) arg0) + 0x10))) != 1))
    {
      __osDequeueThread(*((s32 *) (((char *) arg0) + 8)), arg0);
      __osEnqueueThread(*((s32 *) (((char *) arg0) + 8)), arg0);
    }
    if ((*((s32 *) (((char *) D_80028A90) + 4))) < (*inline_fn(4)))
    {
      *((s16 *) (((char *) D_80028A90) + 0x10)) = 2;
      func_8000E244(&D_80028A88);
    }
  }
  func_8000E550(temp_s2);
}
