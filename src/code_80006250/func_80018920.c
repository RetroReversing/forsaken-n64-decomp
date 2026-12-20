#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to func_80007A20 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BFE0 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036160 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to ai_dma_start in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in aiDmaStart in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Audio DMA registers (AI) and the "buffer flip" flag shared with the audio code. */
#define AI_DRAM_ADDR (*(vs32 *)0xA4500000)
#define AI_LEN       (*(vs32 *)0xA4500004)

extern u8 D_80028D70;
extern s32 osVirtualToPhysical(s32);
extern s32 aiDmaIsFull(void);

/* Starts an audio DMA from virtual address vaddr for len bytes. Alternates between two
 * halves of the buffer (0x2000 apart) so the DMA does not overlap the previous one.
 * Returns 0 if the transfer started, -1 if the AI FIFO is full. */
/* Starts an audio DMA from virtual address vaddr for len bytes, alternating between two halves of the buffer. Returns 0 if the transfer started, or -1 if the AI FIFO is full. */ s32 func_80018920(s32 vaddr, s32 len)
{
  s32 dramAddr = vaddr;
  s32 status;
  if (D_80028D70 != 0)
  {
    dramAddr -= 0x2000;
  }
  if (((vaddr + len) & 0x1FFF) == 0)
  {
    D_80028D70 = 1; }
  else
  {
    D_80028D70 = 0;
  }
  if (aiDmaIsFull() == 0)
  {
    status = osVirtualToPhysical(dramAddr);
    AI_DRAM_ADDR = status;
    status = 0;
    AI_LEN = len;
    return status;
  }
  return -1;
}

