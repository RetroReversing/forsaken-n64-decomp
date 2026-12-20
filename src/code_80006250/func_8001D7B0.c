#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
extern s32 rumbleMade[];
extern u8 motorOffData[];
extern u8 contRamReadCmds[];
extern u8 contRamReadPending;
extern u8 motorOffBlock[];
void osRecvMesg(s32, s32, s32);
u8 __osContDataCrc(void *);
void __osSiGetAccess(void);
void siReleaseAccess(void);
void __osSiRawStartDma(s32, void *);
void *memcpy(void *, const void *, u32);
/* Checks the rumble pak on a channel: reads its status block over the SI bus and verifies the CRC. args[1] is the message queue, args[2] the channel. Returns 0 if the pak is ready, 4 on a CRC mismatch, 5 if the channel has no motor. */
u32 func_8001D7B0(s32 *args)
{
  u8 response[0x28];
  u8 *format = contRamReadCmds;
  s32 i;
  u32 status;

  if (rumbleMade[args[2]] == 0)
    return 5;
  __osSiGetAccess();
  contRamReadPending = 3;
  __osSiRawStartDma(1, motorOffData + (args[2] << 6));
  osRecvMesg(args[1], 0, 1);
  __osSiRawStartDma(0, format);
  osRecvMesg(args[1], 0, 1);
  if (args[2] != 0)
  {
    for (i = 0; i < args[2]; i++)
      format++;
  }
  memcpy(response, format, 0x28);
  status = (response[2] & 0xC0) >> 4;
  if (status == 0 && __osContDataCrc(motorOffBlock) != response[0x26])
    status = 4;
  siReleaseAccess();
  return status;
}
