#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to __getTrackByte in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to __getTrackByte in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __getTrackByte in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80040A24 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80038D64 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002DA28 (matched), with its names changed by decompdecomp */
/* Returns the next byte of a track's event stream. While a repeat count is set (flag at 0x98) it reads from the repeat pointer; a 0xFE escape with a non-0xFE follower sets up a backward repeat (16-bit offset and count) before reading. */ s32 __getTrackByte(s32 arg0, s32 track)
{
  unsigned char nextByte;
  u8 *repCur;
  u8 *repCur2;
  void *cur;
  void *posSlot;
  void *trackFlags;
  void *repSlot;
  void *newPos;
  s32 jumpHi;
  trackFlags = arg0 + track;
  if ((*((u8 *) (((char *) trackFlags) + 0x98))) != 0)
  {
    repSlot = (track * 4) + arg0;
    repCur = *((u8 **) (((char *) repSlot) + 0x58));
    arg0 = *repCur;
    *((u8 **) (((char *) repSlot) + 0x58)) = (u8 *) (repCur + 1);
    goto block_5;
  }
  posSlot = (track * 4) + arg0;
  cur = *((void **) (((char *) posSlot) + 0x18));
  arg0 = *((u8 *) (((char *) cur) + 0));
  *((void **) (((char *) posSlot) + 0x18)) = (void *) (cur + 1);
  track = arg0 & 0xFF;
  if (track == 0xFE)
  {
    nextByte = (*((u8 *) (((char *) cur) + 1))) & 0xFF;
    *((void **) (((char *) posSlot) + 0x18)) = (void *) (cur + 2);
    if (nextByte != track)
    {
      arg0 = *((u8 *)cur + 2);
      *((void **) (((char *) posSlot) + 0x18)) = (void *) (cur + 3);
      track = *((u8 *)cur + 3);do{
      jumpHi = nextByte << 8;}while(0);
      do { newPos = cur + 4;
      *((void **) (((char *) posSlot) + 0x18)) = newPos; } while (0);
      *((u8 **) (((char *) posSlot) + 0x58)) = (u8 *) (newPos - ((arg0 | jumpHi) + 4));
      *((u8 *) (((char *) trackFlags) + 0x98)) = (u8) track;
      repCur2 = *((u8 **) (((char *) posSlot) + 0x58));
      arg0 = *repCur2;
      *((u8 **) (((char *) posSlot) + 0x58)) = (u8 *) (repCur2 + 1);
      block_5:
      *((u8 *) (((char *) trackFlags) + 0x98)) = (u8) ((*((u8 *) (((char *) trackFlags) + 0x98))) - 1);

    }
  }
  return arg0;
}


