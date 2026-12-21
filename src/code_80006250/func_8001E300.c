#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern u8 *piLastDmaRec[];
extern s32 D_A4600000;
s32 osVirtualToPhysical(void *);

/* Starts a PI (cartridge) DMA described by the device record `dmaRec`: domain at
 * +9, timing bytes at +5..+8, cart address word at +12. piLastDmaRec[domain]
 * caches the last record programmed for that domain, and the timing registers
 * are only rewritten when a byte changed. Then the DRAM address (PI_DRAM_ADDR),
 * cart address (PI_CART_ADDR) and length (PI_WR_LEN for direction 0, PI_RD_LEN
 * for direction 1) are written. `size` is the byte count. Returns 0, or -1 for
 * a bad direction. */
s32 func_8001E300(u8 *dmaRec, s32 direction, s32 cartAddrBits, void *dramAddr, s32 size) {
    u32 domain;
    u8 *lastRec;
    u32 oldTiming;
    volatile u32 *timingReg;

    if (*(volatile u32 *)0xa4600010 & 3) {
        do {
        } while (*(volatile u32 *)0xa4600010 & 3);
    }
    domain = dmaRec[9];
    lastRec = piLastDmaRec[domain];
    if (lastRec != dmaRec) {
        if (domain == 0) {
            if (lastRec[5] != dmaRec[5]) *(volatile u32 *)0xa4600014 = dmaRec[5];
            if (lastRec[6] != dmaRec[6]) *(volatile u32 *)0xa460001c = dmaRec[6];
            if (lastRec[7] != dmaRec[7]) *(volatile u32 *)0xa4600020 = dmaRec[7];
            oldTiming = lastRec[8];
            lastRec = (u8 *)(u32)dmaRec[8];
            if (oldTiming != (u32)lastRec) {
                timingReg = (volatile u32 *)0xa4600018;
                goto writeTiming;
            }
        } else {
            if (lastRec[5] != dmaRec[5]) *(volatile u32 *)0xa4600024 = dmaRec[5];
            if (lastRec[6] != dmaRec[6]) *(volatile u32 *)0xa460002c = dmaRec[6];
            if (lastRec[7] != dmaRec[7]) *(volatile u32 *)0xa4600030 = dmaRec[7];
            oldTiming = lastRec[8];
            lastRec = (u8 *)(u32)dmaRec[8];
            if (oldTiming != (u32)lastRec) {
                timingReg = (volatile u32 *)0xa4600028;
                goto writeTiming;
            }
        }
        goto done;
    writeTiming:
        *timingReg = (u32)lastRec;
    done:
        piLastDmaRec[domain] = dmaRec;
    }
    *(volatile u32 *)0xa4600000 = osVirtualToPhysical(dramAddr);
    *(volatile u32 *)0xa4600004 = (*(u32 *)(dmaRec + 12) | cartAddrBits) & 0x1fffffff;
    {
        volatile u32 *lenReg;
        switch (direction) {
        case 0:
            lenReg = (volatile u32 *)0xa460000c;
            break;
        case 1:
            lenReg = (volatile u32 *)0xa4600008;
            break;
        default:
            return -1;
        }
        *lenReg = size - 1;
        return 0;
    }
}
