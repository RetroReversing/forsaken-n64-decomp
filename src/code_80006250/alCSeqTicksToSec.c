#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to alCSeqTicksToSec in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to alCSeqTicksToSec in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alCSeqTicksToSec in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80040580 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alCSeqTicksToSec in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Converts a tick count to seconds using the sequence's pulses-per-quarter-note (at 0x40) and the tempo in microseconds per quarter note. */ f32 alCSeqTicksToSec(void **seq, s32 ticks, u32 tempo)
{
 return ((f32)ticks * (f32)tempo) / ((f32)*(u32 *)((u8 *)*seq+0x40) * 1000000.0);
}

