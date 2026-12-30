#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to func_800778C0 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060970 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0B90 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800741A0 in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B460 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to sp_dma_start in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8009B4F0 in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_80095990 in V-RALLY (matched), with its names changed by decompdecomp */
s32 osVirtualToPhysical();
s32 alAssert();
s32 __osSpDeviceBusy();
extern char D_80001920[];
extern char D_80001924[];

/* Starts a raw RSP DMA between SP memory and RDRAM. direction 0 uses the read length register (RDRAM to SP), otherwise the write one. Returns -1 if the DMA engine is busy. */ s32 __osSpRawStartDma(s32 direction, s32 spMemAddr, s32 dramAddr, s32 length) {
    if (spMemAddr & 7) {
        alAssert(D_80001920, D_80001924, 0x3A);
    }
    if (dramAddr & 7) {
        alAssert(D_80001920, D_80001924, 0x3B);
    }
    if (length & 7) {
        alAssert(D_80001920, D_80001924, 0x3C);
    }
    if (__osSpDeviceBusy() != 0) {
        return -1;
    }
    *(vs32 *)0xA4040000 = spMemAddr;
    *(vs32 *)0xA4040004 = osVirtualToPhysical(dramAddr);
    if (direction == 0) {
        *(vs32 *)0xA404000C = length - 1;
    } else {
        *(vs32 *)0xA4040008 = length - 1;
    }
    return 0;
}

