#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern char D_80001600[];
extern char gSeqPlayerFileName[];
extern void alAssert();
inline static char *inline_fn(char *base, s32 index)
{
  return base + (index * 4);
}

/* Finds the sound in a bank's program slot whose key map covers the given key and velocity.
 * Sounds are listed in a sorted table, so this binary-searches it; returns NULL if none match. */
void *__lookupSoundQuick(char *bank, unsigned char key, unsigned char velocity, unsigned char program)
{
  char *entry;
  char *tbl;
  char *elem;
  unsigned char *rec;
  s32 lo;
  s32 hi;
  s32 mid;
  u32 k1;
  u32 k2;
  entry = (*((char **) (bank + 0x60))) + (program * 16);
  tbl = *((char **) ((*((char **) (bank + 0x60))) + (program * 16)));
  hi = *((s16 *) (tbl + 0xE));
  lo = 1;
  if (tbl == NULL)
  {
    alAssert(D_80001600, gSeqPlayerFileName, 886, (*((char **) (bank + 0x60))) + (program * 16));
  }
  if (hi > 0)
  {
    k1 = key & 0xFF;
    k2 = velocity & 0xFF;
    do
    {
      mid = (lo + hi) / 2;
      elem = *((char **) (inline_fn(tbl, mid) + 0xC));
      rec = *((unsigned char **) (elem + 4));
      if ((((k1 >= rec[2]) && (k1 <= rec[3])) && (k2 >= rec[0])) && (k2 <= rec[1]))
      {
        return elem;
      }
      if ((k1 < rec[2]) || ((k2 < rec[0]) && (k1 <= rec[3])))
      {
        hi = mid - 1;
      }
      else
      {
        lo = mid + 1;
      }
    }
    while (lo <= hi);
  }
  return NULL;
}
