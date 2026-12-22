#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 __osCheckId(void *arg0);
s32 __osPfsRWInode(void *arg0, u16 *arg1, s32 arg2, s32 arg3);
typedef struct {
    u32 unk0;
    u8 pad[0x5C];
    s32 unk60;
    u8 unk64;
} S0A900;

s32 __osCheckId(void *arg0);
s32 __osPfsRWInode(void *arg0, u16 *arg1, s32 arg2, s32 arg3);

/* Counts the free pages on a controller pak (inode value 3 means unused) and stores the total in bytes. Returns 5 if the pak is not in use, 2 if its ID check fails, or the read error. */
s32 osPfsFreeBlocks(S0A900 *pfs, s32 *freeBytes) {
    u16 inodeTable[128];
    u32 i;
    s32 page;
    s32 firstPage;
    u32 bank;
    u32 freeCount;
    s32 ret;

    freeCount = 0;
    if ((pfs->unk0 & 1) == 0) {
        return 5;
    }
    if (__osCheckId(pfs) == 2) {
        return 2;
    }
    i = 0;
    if (freeCount < pfs->unk64) {
        do {
            bank = i & 0xFF;
            ret = __osPfsRWInode(pfs, inodeTable, 0, bank);
            if (ret != 0) {
                return ret;
            }
            firstPage = bank ? 1 : pfs->unk60;
            for (page = firstPage; page < 0x80; page++) {
                freeCount += (inodeTable[page] == 3);
            }
            i++;
        } while ((i & 0xFF) < pfs->unk64);
    }
    *freeBytes = freeCount << 8;
    return 0;
}
