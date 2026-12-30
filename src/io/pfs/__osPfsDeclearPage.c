#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 __osClearPage(u8 *, s32, s32, u8);

/* Finds free pages in the bank's page table (value 3 = free) and chains up to
 * `pagesNeeded` of them together, clearing each one. The search starts at page 1,
 * or at the saved inode start page when `bank` is 0. *firstPage gets the first
 * page found (-1 when none is free) and *lastPage the page that ends the chain. */
s32 __osPfsDeclearPage(u8 *pfs, u16 *pageTable, s32 pagesNeeded, s32 *firstPage, u8 bank,
                       s32 *pagesUsed, s32 *lastPage) {
    u8 pageBuf[0x20];
    s32 ret;
    s32 startPage;
    s32 i;
    s32 prevPage;
    s32 first;
    s32 j;

    ret = 0;
    startPage = 1;
    if (bank == 0) {
        startPage = *(s32 *)(pfs + 0x60);
    }
    i = startPage;
    for (; i < 0x80; i++) {
        if (pageTable[i] == 3) {
            break;
        }
    }
    if (i == 0x80) {
        *firstPage = -1;
        return ret;
    }
    for (j = 0x1F; j >= 0; j--) {
        pageBuf[j] = 0;
    }
    *pagesUsed = 1;
    prevPage = i;
    first = prevPage;
    i = prevPage + 1;
    if (*pagesUsed < pagesNeeded && i < 0x80) {
        do {
            if (pageTable[i] == 3) {
                u8 *link = (u8 *)(pageTable + prevPage);
                link[0] = bank;
                link[1] = i;
                ret = __osClearPage(pfs, prevPage, (s32)pageBuf, bank & 0xFF);
                if (ret != 0) {
                    return ret;
                }
                (*pagesUsed)++;
                prevPage = i;
            }
            i++;
        } while (*pagesUsed < pagesNeeded && i < 0x80);
    }
    *firstPage = first;
    if (i == 0x80 && *pagesUsed < pagesNeeded) {
        *lastPage = prevPage;
        return ret;
    }
    {
        u16 *entry = pageTable + prevPage;
        *entry = 1;
    }
    ret = __osClearPage(pfs, prevPage, (s32)pageBuf, bank);
    *lastPage = 0;
    return ret;
}
