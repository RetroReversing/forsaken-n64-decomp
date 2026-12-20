#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
s32 __osContRamWrite(s32, s32, s32, void *, s32);
s32 __osPfsSelectBank(u8 *);

/* Clears one 256-byte controller pak page (8 blocks of 32 bytes) at pageNum, writing from bufAddr with the bank byte set to fillByte, then restores the bank. */
void __osClearPage(u8 *pfs, s32 pageNum, s32 bufAddr, u8 fillByte) {
    s32 block;

    pfs[0x65] = fillByte;
    if (__osPfsSelectBank(pfs) == 0) {
        for (block = 0; block < 8; block++) {
            if (__osContRamWrite(*(s32 *)(pfs + 4), *(s32 *)(pfs + 8),
                              ((pageNum * 8) + block) & 0xFFFF, (void *)bufAddr, 0) != 0) {
                break;
            }
        }
        pfs[0x65] = 0;
        __osPfsSelectBank(pfs);
    }
}

