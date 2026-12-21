#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to func_80021E20 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80008140 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800440B0 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetMode in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 __osDisableInt();
s32 __osRestoreInt();
extern void *__osViCurr;

/* Makes `mode` the current VI mode: stores it in the VI context (+8), flags the context for update
 * (+0), and copies the mode's control word (mode+4) into the context at +0xC. Restores the interrupt state. */
/* Makes mode the current VI mode: stores it in the VI context, flags the context for update, copies the mode's control word into it, and restores the interrupt state. */ void osViSetMode(void *mode)
{
  void *currentMode;
  void **modeField;
  char *viContext;
  s32 savedInt;
  void *temp_a1;
  savedInt = __osDisableInt();
  viContext = (char *) __osViCurr;
  *((void **) (((char *) __osViCurr) + 8)) = mode;
  ;
  modeField = (void **) (((char *) __osViCurr) + 8);
  *((s16 *) (viContext + 0)) = 1;
  currentMode = *modeField;
  *((s32 *) (viContext + 0xC)) = (s32) (*((s32 *) (((char *) (*modeField)) + 4)));
  __osRestoreInt(savedInt, currentMode);
}

