#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* Returns nonzero while the serial interface is busy with a DMA or IO transfer (SI_STATUS bits 0-1). */
s32 siIsBusy(void) {
    return (*(volatile s32 *)0xA4800018 & 3) != 0;
}

