#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to osLeoDiskInit in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osLeoDiskInit in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern u8 D_800B7204[];
extern s32 D_800B720C;
extern s32 D_800B7210;
extern s32 D_800B7274;
extern s32 gPiHandleList;
s32 bzero(void *, s32);
s32 __osDisableInt(void);
void __osRestoreInt(s32);

/* Initializes the 64DD LEO disk controller registers and clears its 0x60-byte state block, then links the block at the head of the LEO list under interrupt lock. */ void *osLeoDiskInit(void) {
    u8 *p = D_800B7204;
    s32 old;
    s32 v;

    p[0] = 2;
    D_800B720C = 0xA5000000;
    p[1] = 3;
    p[4] = 6;
    p[2] = 6;
    p[5] = 1;
    p[3] = 2;
    *(volatile s32 *)0xA4600024 = 3;
    *(volatile s32 *)0xA4600028 = 6;
    *(volatile s32 *)0xA460002C = 6;
    *(volatile s32 *)0xA4600030 = 2;
    D_800B7210 = 0;
    bzero(p + 0x10, 0x60);
    v = __osDisableInt();
    old = gPiHandleList;
    gPiHandleList = (s32)(p - 4);
    D_800B7274 = (s32)(p - 4);
    *(s32 *)(p - 4) = old;
    __osRestoreInt(v);
    return p - 4;
}

