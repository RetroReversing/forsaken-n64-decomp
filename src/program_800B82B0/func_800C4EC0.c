#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern char gMemBlockPool[];

/* Allocates the first free 24-byte block from gMemBlockPool (64 blocks), clears it, marks it in use, and returns it; returns NULL when the pool is full. */ void *func_800C4EC0(void) {
    s16 index;
    u8 *slot;
    u8 *block;

    index = 0;
    while (1) {
        slot = gMemBlockPool + (s16)index * 24;
        if (*(s32 *)(slot + 0x14) != 0) {
            index = index + 1;
            if (index >= 0x40) {
                return NULL;
            }
        } else {
            block = slot;
            *(s32 *)(block + 0) = 0;
            *(s32 *)(block + 4) = 0;
            *(s32 *)(block + 8) = 0;
            *(s32 *)(block + 0x10) = 0;
            *(s32 *)(block + 0x14) = 1;
            return block;
        }
    }
}

