#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to alSeqpPlay in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B9C0 in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099460 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80040B70 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpPlay in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpPlay in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpPlay in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alSeqpStop in PENNY RACERS (matched), with its names changed by decompdecomp */
s32 alEvtqPostEvent(s32, s16 *, s32);
/* Posts a play event (type 15) to the sequence player's event queue at seqp+0x48, with zero delay. */ void alSeqpPlay(s32 seqp)
{
  s16 event;
  event = 15;
  alEvtqPostEvent(seqp + 0x48, &event, 0);
  if (1)
  {
    char __repair_stack_padding[8];
  }
}


