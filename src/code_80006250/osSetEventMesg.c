#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to osSetEventMesg in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 __osDisableInt();
void __osRestoreInt(s32);
extern char D_800AD356[];

/* Stores the two message words for event arg0 (8-byte entries at D_800AD356+0x75FA), with interrupts disabled. */
/* Stores the two message words for an event, with interrupts disabled. */ void osSetEventMesg(s32 event, s32 msg0, s32 msg1)
{
  s32 intState;
  void *eventEntry;
  intState = __osDisableInt();
  eventEntry = (event * 8) + (D_800AD356 + 0x75FA);
  *((s32 *) (((char *) eventEntry) + 0)) = msg0;
  *((s32 *) (((char *) eventEntry) + 4)) = msg1;
  __osRestoreInt(intState);
}

