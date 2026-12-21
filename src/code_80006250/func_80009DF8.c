#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 romReadWord(s32);
s32 piReadWord(s32 *, s32 *);
extern s32 gChunkSizeErrorMsg[];
extern s32 *pfsErrorMsg;

/* Copies one RNC chunk from srcAddr to dstIn and returns its size: the packed length at offset 8
 * plus the 0x12-byte header, rounded up to a multiple of 8. Uncached ROM sources (0xA0000000-0xBFFFFFFF)
 * are read through the PI; anything else is copied word by word. */
s32 func_80009DF8(s32 srcAddr, s32 *dstIn) {
    s32 *dst;
    s32 *src;
    s32 i;
    s32 size;

    src = (s32 *)srcAddr;
    dst = dstIn;
    size = romReadWord((s32)src + 8) + 0x12;
    if (size & 7) {
        do {
            size++;
        } while (size & 7);
    }
    if (!(size < 0x4001)) {
        pfsErrorMsg = gChunkSizeErrorMsg;
        *(s32 *)0 = -1;
    }
    if ((u32)((s32)srcAddr + 0x60000000) <= 0x1FFFFFFFU) {
        i = 0;
        for (;;) {
            s32 cnt = size < 0 ? size + 3 : size;
            if (!(i < (cnt >> 2))) {
                break;
            }
            piReadWord(src++, dst++);
            i++;
        }
    } else {
        i = 0;
        for (;;) {
            s32 cnt = size < 0 ? size + 3 : size;
            if (!(i < (cnt >> 2))) {
                break;
            }
            *dst = *src;
            src++;
            dst++;
            i++;
        }
    }
    return size;
}

