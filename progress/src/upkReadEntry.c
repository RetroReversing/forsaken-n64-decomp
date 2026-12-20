/* identical to upkLoadEntry (matched), with its names changed by decompdecomp */
s32 func_80009A84();
s32 romReadWord();
extern char gUpkRangeErrorMsg[];
extern s32 *pfsErrorMsg;

/* Reads archive entry index from the UPK table: it checks the index against the table count (crashing on a bad index), then reads the entry's ROM address, size and parameter and passes them to func_80009A84. */ void upkReadEntry(s32 index, s32 dest, s32 *table, s32 flags) {
    s32 entryOffset;
    s32 romAddr;
    s32 entryParam;
    s32 tableBase;

    if ((index < 0) || ((u32) index >= (u32) table[1])) {
        pfsErrorMsg = (s32 *) gUpkRangeErrorMsg;
        *(s32 *) 0 = -1;
    }
    do { entryOffset = index * 3; } while (0);
    tableBase = table[0];
    entryOffset = entryOffset * 4;
    romAddr = romReadWord(tableBase + entryOffset) + table[0];
    entryParam = romReadWord(table[0] + entryOffset + 8);
    func_80009A84(romAddr, dest, 0, entryParam, romReadWord(table[0] + entryOffset + 4), flags);
}
