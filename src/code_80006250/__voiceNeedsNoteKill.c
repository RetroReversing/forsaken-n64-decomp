#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to func_800A04DC in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to __voiceNeedsNoteKill in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __voiceNeedsNoteKill in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004382C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __voiceNeedsNoteKill in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct Voice Voice;
struct Voice
{
  Voice *next;
  u8 pad04[4];
  s32 field08;
  s16 field0C;
  s16 pad0E;
  s32 field10;
};
void alUnlink(Voice *node);
void alLink(Voice *node, Voice **list);
/* Looks for an active voice playing noteKey in the synth's voice list at +0x50. If its accumulated delay has passed delayLimit, the voice is unlinked and moved to the list at +0x48. Returns 0 when the voice must wait, and 1 otherwise. */ s32 __voiceNeedsNoteKill(void *synth, s32 noteKey, s32 delayLimit)
{
  Voice *voice = *((Voice **) (((u8 *) synth) + 0x50));
  s32 elapsed = 0;
  s32 result = 1;
  s32 delta;
  while (voice != NULL)
  {
    Voice *next;
    next = (*voice).next;
    delta = voice->field08;
    elapsed += delta;
    if ((voice->field0C == 5) && ((*voice).field10 == noteKey))
    {
      if (delayLimit < elapsed)
      {
        if (next != NULL)
        {
          if (synth)
          {
            next->field08 += delta;
          }
          else
          {
            next->field08 += delta;
          }
        }
        alUnlink(voice);
        alLink(voice, (Voice **) (((u8 *) synth) + 0x48));
        return result;
      }
      result = 0;
      break;
    }
    voice = next;
  }

  if ((*voice).field10 || elapsed)
  {
    return result;
  }
  else
  {
    return result;
  }
}


