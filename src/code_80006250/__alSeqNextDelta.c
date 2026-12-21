#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to func_800A29F0 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to __alSeqNextDelta in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __alSeqNextDelta in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043E90 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __alSeqNextDelta in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 readVarLen();
/* Reads the next variable-length delta time from a sequence while its read position is before the end of the data; returns 1 if a delta was read and 0 at the end. */ s32 __alSeqNextDelta(void *seq, s32 *delta)
{
  u32 pos;
  pos = *((u32 *) (((char *) seq) + 8));
  if (pos < ((u32) ((*((s32 *) (((char *) seq) + 0))) + (*((s32 *) (((char *) seq) + 0x10))))))
  {
    *delta = readVarLen();
    *((u32 *) (((char *) seq) + 8)) = pos;
    return 1;
  }
  if (delta)
  {
    return 0;
  }
  else
  {
    return 0;
  }
}


