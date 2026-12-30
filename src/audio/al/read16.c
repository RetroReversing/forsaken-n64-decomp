#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
inline static s16 inline_fn(int value)
{
  return (s16) value;
}

/* Reads a big-endian u16 from the stream's byte cursor (at +8) and advances the cursor past it. */
s16 read16(void *stream)
{
  u8 *cursor;
  u8 hi;
  u8 lo;
  cursor = *((u8 **) (((char *) stream) + 8));
  *((u8 **) (((char *) stream) + 8)) = cursor + 1;
  hi = cursor[0];
  do
  {
    *((u8 **) (((char *) stream) + 8)) = cursor + 2; lo = cursor[1];
    return inline_fn((hi << 8) | lo);
  }
  while (0);
}

