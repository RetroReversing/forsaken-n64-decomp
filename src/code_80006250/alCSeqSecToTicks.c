#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* Converts seconds to sequence ticks using the sequence's ppqn (stored at +0x40) and tempo in microseconds per beat. */
u32 alCSeqSecToTicks(void **seq, f32 sec, u32 tempo) { return (u32)((sec*1000000.0 * *(u32 *)((u8 *)*seq+0x40))/tempo); }
