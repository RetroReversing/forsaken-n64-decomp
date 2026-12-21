#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* CRC-8 (polynomial 0x85) over the 32 data bytes of a controller pak block, plus one zero trailer byte. Used to check pak data. */
s32 __osContDataCrc(u8 *data)
{
  u8 crc = 0;
  s32 byteIdx, bit;
  u8 feedback;
  for (byteIdx = 0; byteIdx < 33; byteIdx++)
  {
    for (bit = 7; bit >= 0; bit--)
    {
      feedback = (crc & 0x80) ? 0x85 : 0;
      crc <<= 1;
      if (byteIdx != 32)
      {
        crc |= (*data >> bit) & 1;
      }
      crc ^= feedback;
    }
    data++;
  }
  return crc & 0xFF;
}
