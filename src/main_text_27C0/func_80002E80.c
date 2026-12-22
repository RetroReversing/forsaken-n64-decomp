#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* Sets size bytes at dest to value (memset): leading bytes up to a word boundary, then whole words, then the tail bytes. */ void *func_80002E80(void *dest, s32 value, u32 size) {
    u8 *bytePtr;
    u8 *wordPtr;
    u32 byteVal;
    u32 fillWord;
    u32 remaining;
    u32 wordCount;

    bytePtr = dest;
    byteVal = value & 0xFF;
    fillWord = (byteVal << 24) | (byteVal << 16) | (byteVal << 8) | byteVal;
    remaining = size;
    if ((u32)bytePtr & 3) {
        while (1) {
            if (remaining == 0) {
                break;
            }
            *bytePtr = value;
            bytePtr++;
            remaining--;
            if (((u32)bytePtr & 3) == 0) {
                break;
            }
        }
    }
    wordCount = remaining >> 2;
    wordPtr = bytePtr;
    if (wordCount != 0) {
        do {
            *(u32 *)wordPtr = fillWord;
            wordCount--;
            wordPtr += 4;
        } while (wordCount != 0);
    }
    bytePtr = wordPtr;
    remaining &= 3;
    if (remaining != 0) {
        do {
            *bytePtr = value;
            bytePtr++;
            remaining--;
        } while (remaining != 0);
    }
    return dest;
}

