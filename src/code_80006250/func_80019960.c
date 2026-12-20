#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* Returns nonzero while the serial interface is busy with a DMA or IO transfer (SI_STATUS bits 0-1). */
s32 func_80019960(void) {
    return (*(volatile s32 *)0xA4800018 & 3) != 0;
}

