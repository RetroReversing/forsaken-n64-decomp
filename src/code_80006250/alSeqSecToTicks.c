#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to func_800A2AC0 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqSecToTicks in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqSecToTicks in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043F60 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqSecToTicks in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Converts sec seconds to MIDI ticks at the given tempo (microseconds per quarter note), using the sequence's ticks-per-quarter-note at offset 0x18. */ u32 alSeqSecToTicks(void *seq, f32 sec, u32 tempo) { return (u32)((sec * 1000000.0 * *(s16 *)((u8 *)seq+0x18)) / tempo); }

