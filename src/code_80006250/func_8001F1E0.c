#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[5];
    u8 b5;
    u8 b6;
    u8 b7;
    u8 b8;
    u8 slot;
    u8 pad0a[2];
    s32 addr;
} PiDev;

extern PiDev *piLastDmaRec[];
extern u8 D_800019B0;
extern u8 D_800019B4;
void alAssert(void *, void *, s32);

/* Reads one 32-bit word from cartridge space through the PI, first switching the PI's DMA
   timing registers to this device's settings if they differ from the last device used on the
   same domain. Waits for any DMA in progress to finish first. Returns 0. */
s32 func_8001F1E0(PiDev *dev, s32 offset, s32 *value) {
    PiDev *lastDev;
    s32 domain;

    if (value == NULL) {
        alAssert(&D_800019B0, &D_800019B4, 0x2B);
    }
    if (*(volatile u32 *)0xA4600010 & 3) {
        do {
        } while (*(volatile u32 *)0xA4600010 & 3);
    }
    domain = dev->slot;
    lastDev = piLastDmaRec[domain];
    if (lastDev != dev) {
        if (domain == 0) {
            if (lastDev->b5 != dev->b5) {
                *(volatile u32 *)0xA4600014 = dev->b5;
            }
            if (lastDev->b6 != dev->b6) {
                *(volatile u32 *)0xA460001C = dev->b6;
            }
            if (lastDev->b7 != dev->b7) {
                *(volatile u32 *)0xA4600020 = dev->b7;
            }
            if (lastDev->b8 != dev->b8) {
                *(volatile u32 *)0xA4600018 = dev->b8;
            }
        } else {
            if (lastDev->b5 != dev->b5) {
                *(volatile u32 *)0xA4600024 = dev->b5;
            }
            if (lastDev->b6 != dev->b6) {
                *(volatile u32 *)0xA460002C = dev->b6;
            }
            if (lastDev->b7 != dev->b7) {
                *(volatile u32 *)0xA4600030 = dev->b7;
            }
            if (lastDev->b8 != dev->b8) {
                *(volatile u32 *)0xA4600028 = dev->b8;
            }
        }
        piLastDmaRec[domain] = dev;
    }
    *value = *(volatile s32 *)((dev->addr | offset) | 0xA0000000);
    return 0;
}
