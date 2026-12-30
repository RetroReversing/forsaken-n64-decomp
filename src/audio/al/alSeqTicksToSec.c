#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u8 pad[0x18]; s16 division; } PR_Seq;

/* Converts a tick count to seconds: ticks * tempo (us per quarter note) / (division * 1e6). */
f32 alSeqTicksToSec(PR_Seq *seq, s32 ticks, u32 tempo)
{
    return ((f32)ticks * (f32)tempo) / ((f32)seq->division * 1000000.0);
}
