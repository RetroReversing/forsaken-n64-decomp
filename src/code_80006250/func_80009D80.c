#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
u32 romReadWord();
extern char D_80000F00[];
extern s32 *pfsErrorMsg;

/* UPK decompressor helper: reads a chunk header word from ROM and fills size bytes at dst with the chunk's fill byte; a size over 0x4001 reports a chunk size error and halts. */ void func_80009D80(s32 chunkOffset, s8 *dst) {
    u32 chunkWord;
    u32 size;
    u32 i;
    u32 low16;
    u8 fillByte;
    s8 *cursor;

    cursor = dst;
    chunkWord = romReadWord(chunkOffset + 4);
    size = chunkWord;chunkWord=0;
    low16 = size & 0xFFFF;
    size = size >> 16;
    fillByte = low16 >> 8;
    if (size >= 0x4001) {
        pfsErrorMsg = (s32 *)D_80000F00;
        *(volatile s32 *)0 = -1;
    }
    i = 0;
    if (size != 0) {
        do {
            *cursor = fillByte;
            i += 1;
            cursor += 1;
        } while (i < size);
    }
}

