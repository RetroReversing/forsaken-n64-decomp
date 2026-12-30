#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s32 rumbleMade[];
extern u8 rumbleOnBlocks[];
extern u8 contRamReadCmds[];
extern u8 contRamReadPending;
extern u8 rumbleOnBlock[];
void osRecvMesg(s32, s32, s32);
u8 __osContDataCrc(void *);
void __osSiGetAccess(void);
void siReleaseAccess(void);
void __osSiRawStartDma(s32, void *);
void *memcpy(void *, const void *, u32);

/* Reads the rumble pak status block for a controller channel. Returns 0 when the pak is ready,
   4 when its data CRC does not match, and 5 when no rumble pak was detected on the channel. */
u32 rumblePakReadState(s32 *args)
{
  u8 status[0x28];
  u8 *cmd = contRamReadCmds;
  s32 i;
  u32 state;

  if (rumbleMade[args[2]] == 0)
    return 5;
  __osSiGetAccess();
  contRamReadPending = 3;
  __osSiRawStartDma(1, rumbleOnBlocks + (args[2] << 6));
  osRecvMesg(args[1], 0, 1);
  __osSiRawStartDma(0, cmd);
  osRecvMesg(args[1], 0, 1);
  if (args[2] != 0)
  {
    for (i = 0; i < args[2]; i++)
      cmd++;
  }
  memcpy(status, cmd, 0x28);
  state = (status[2] & 0xC0) >> 4;
  if (state == 0 && __osContDataCrc(rumbleOnBlock) != status[0x26])
    state = 4;
  siReleaseAccess();
  return state;
}
