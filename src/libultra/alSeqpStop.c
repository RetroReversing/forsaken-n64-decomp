#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 alEvtqPostEvent(s32, s16 *, s32);

/* Posts a stop event (type 17) to the sequence player's event queue at +0x48. */
void alSeqpStop(s32 seqp)
{
  s16 event;
  event = 17;
  alEvtqPostEvent(seqp + 0x48, &event, 0);
  if (1)
  {
    char __repair_stack_padding[8];
  }
}

