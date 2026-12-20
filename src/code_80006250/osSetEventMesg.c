#include "common.h"

/* identical to osSetEventMesg in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 func_8000E530();
void func_8000E550(s32);
extern char D_800AD356[];

/* Stores the two message words for event arg0 (8-byte entries at D_800AD356+0x75FA), with interrupts disabled. */
void osSetEventMesg(s32 event, s32 msg0, s32 msg1)
{
  s32 saved;
  void *entry;
  saved = func_8000E530();
  entry = (event * 8) + (D_800AD356 + 0x75FA);
  *((s32 *) (((char *) entry) + 0)) = msg0;
  *((s32 *) (((char *) entry) + 4)) = msg1;
  func_8000E550(saved);
}
