#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to func_8001D80C in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateModulator in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateModulator in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80010B48 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074398 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateModulator in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068F68 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009ECA8 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateModulator in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateModulator in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateModulator in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateModulator in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800482EC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateModulator in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern f64 D_800018E8;
extern f64 D_800018F0;
extern f64 D_800018F8;
/* Advances a modulator's phase (+0x14) by rate (+0x10) times ticks, folding it back at the bounds, and returns the output (gain at +0x1C) scaled by the phase's distance from 1.875. */ f32 updateModulator(void *mod, s32 ticks)
{
  f32 magnitude;
  f64 new_var;
  f32 phase;
  f64 temp_ft0;
  phase = (*((f32 *) (((char *) mod) + 0x14))) + ((*((f32 *) (((char *) mod) + 0x10))) * ((f32) ticks));
  temp_ft0 = (f64) phase;
  new_var = D_800018E8;
  *((f32 *) (((char *) mod) + 0x14)) = phase;
  if (new_var < temp_ft0)
  {
    phase = (f32) (temp_ft0 - D_800018F0);
  }
  magnitude = phase;
  *((f32 *) (((char *) mod) + 0x14)) = phase;
  if (phase < 0.0f)
  {
    magnitude = -phase;
  }
  phase = ((f64) magnitude) - D_800018F8;
  return (*((f32 *) (((char *) mod) + 0x1C))) * ((f32) phase);
}

