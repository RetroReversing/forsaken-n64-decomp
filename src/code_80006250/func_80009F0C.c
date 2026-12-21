#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 romReadWord();
s32 piDmaRequest();
extern char gUpkRangeErrorMsg[];
extern s32 *pfsErrorMsg;

/* Loads UPK table entry `index` from ROM into `dest`, using a PI DMA with `replyQueue` to wait for completion. */ void func_80009F0C(s32 index, s32 dest, s32 *table, s32 replyQueue) {
    s32 entryOffset;
    s32 romAddr;
    s32 entryWord8;
    s32 entryBase;

    if ((index < 0) || ((u32) index >= (u32) table[1])) {
        pfsErrorMsg = (s32 *) gUpkRangeErrorMsg;
        *(s32 *) 0 = -1;
    }
    do { entryOffset = index * 3; } while (0);
    entryBase = table[0];
    entryOffset = entryOffset * 4;
    romAddr = romReadWord(entryBase + entryOffset) + table[0];
    entryWord8 = romReadWord(table[0] + entryOffset + 8);
    piDmaRequest(romAddr, dest, 0, entryWord8, romReadWord(table[0] + entryOffset + 4), replyQueue);
}
