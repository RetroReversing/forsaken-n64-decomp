#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
s32 __osContRamRead(s32, s32, u16, s32 *);
s32 __osSumcalc(s32 *, s32);
s32 __osPfsSelectBank(void *);
/* Adds the checksum of one 256-byte block of a controller pak's pages into *sum.
 * The pak bank is selected for the duration of the read and deselected afterwards. */
s32 __osBlockSum(void *pfs, u8 blockNum, u16 *sum, s8 bankFlag) {
    s32 buf[8];
    s32 i;
    s32 r;

    *(s8 *)((char *)pfs + 0x65) = bankFlag;
    r = __osPfsSelectBank(pfs);
    if (r != 0) {
        return r;
    }
    for (i = 0; i < 8; i++) {
        r = __osContRamRead(*(s32 *)((char *)pfs + 4), *(s32 *)((char *)pfs + 8), ((blockNum & 0xFF) * 8) + i, buf);
        if (r != 0) {
            *(s8 *)((char *)pfs + 0x65) = 0;
            __osPfsSelectBank(pfs);
            return r;
        }
        *sum += __osSumcalc(buf, 0x20);
    }
    *(s8 *)((char *)pfs + 0x65) = 0;
    return __osPfsSelectBank(pfs);
}
