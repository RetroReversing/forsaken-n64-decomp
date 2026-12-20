#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to __osCheckId in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A8F50 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A44D0 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A2D0 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
s32 __osPfsSelectBank(void);
s32 __osContRamRead(s32, s32, s32, u8 *);

/* Checks the Controller Pak ID block: re-selects the bank if flagged, reads the 32-byte ID from the card (retrying once when the read returns 2), and compares it with the copy kept in pfs. Returns 0 if equal, 2 on mismatch, or the read error. */ /* Checks the Controller Pak ID block: re-selects the bank if flagged, reads the 32-byte ID from the card (retrying once on a busy error), and compares it with the copy kept in pfs. Returns 0 if equal, 2 on mismatch, or the read error. */ s32 __osCheckId(void *pfs) {
    u8 idBlock[0x20];
    s32 ret;
    s32 i;
    u8 *blockByte;

    if (*(u8 *)((u8 *)pfs + 0x65) != 0) {
        *(u8 *)((u8 *)pfs + 0x65) = 0;
        ret = __osPfsSelectBank();
        if (ret != 0) return ret;
    }
    ret = __osContRamRead(*(s32 *)((u8 *)pfs + 4), *(s32 *)((u8 *)pfs + 8), 1, idBlock);
    if (ret == 0) goto compare;
    if (ret != 2) return ret;
    ret = __osContRamRead(*(s32 *)((u8 *)pfs + 4), *(s32 *)((u8 *)pfs + 8), 1, idBlock);
    if (ret != 0) return ret;
compare:
    for (i = 0, blockByte = idBlock; i < 0x20; i++, blockByte++) {
        u8 *storedByte = (u8 *)pfs + i;
        if (storedByte[0xC] != *blockByte) return 2;
    }
    return 0;
}

