#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to func_8006CA90 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E740 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1060 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80079860 in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003D340 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003CF70 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CFF0 in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern u32 D_80000308;
extern char D_80001980[];
extern char D_80001984[];
s32 alAssert(void *, void *, s32);

/* Reads one 32-bit word from the cartridge (ROM) at romOffset, relative to D_80000308,
 * through the uncached cart window, into *dst. Waits until the PI DMA/IO is idle first.
 * Asserts when dst is NULL. Always returns 0. */
/* Reads one 32-bit word from cartridge ROM at romOffset through the uncached window into *dst, after waiting for PI to go idle. Asserts if dst is NULL. */ s32 osPiRawReadIo(s32 romOffsetArg, s32 *dstArg)
{
  s32 *dst;
  s32 romOffset;
  romOffset = romOffsetArg;
  dst = dstArg;
  if (dst == NULL)
  {
    alAssert(D_80001980, D_80001984, 0x3D);
  }
  while ((*((vu32 *) 0xA4600010)) & 3)
  {
  }

  *dst = *((s32 *) (((*((u32 *) &D_80000308)) | romOffset) | 0xA0000000));
  do { } while (0);
  return 0;
}

