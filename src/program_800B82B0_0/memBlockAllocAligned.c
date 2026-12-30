#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct Blk {
    struct Blk *next;
    struct Blk *f4;
    s32 f8;
    s32 fC;
    u32 size;
} Blk;

typedef struct {
    Blk *head;
    Blk *second;
} Head;

extern Head gMemBlockList;
extern s32 gMemAlignValues[];

Blk *memBlockAlloc(void);
void memBlockAppend(Blk *a, Blk *b);
s32 memBlockCheckLists(void);

/* Allocates allocSize bytes aligned to gMemAlignValues[alignIndex] from the first free block that fits, splitting that block and linking the new block into the used list; returns the block's address or 0. */ s32 memBlockAllocAligned(s32 allocSize, u32 alignIndex) {
    u32 blockSize;
    Blk *freeBlock;
    Blk *newBlock;
    s32 freeAddr;
    s32 padBytes;
    s32 alignedAddr;
    s32 alignValue;

    blockSize = (allocSize + 7) & ~7;
    if (blockSize != 0) {
        if (alignIndex < 0x81U) {
            freeBlock = gMemBlockList.head;
            if (freeBlock != NULL) {
                do {
                    if (freeBlock->size >= blockSize) {
                        newBlock = memBlockAlloc();
                        freeAddr = freeBlock->f8;
                        alignValue = gMemAlignValues[alignIndex];
                        { { alignedAddr = (freeAddr + alignValue) & -alignValue; } }
                        padBytes = alignedAddr - freeAddr;
                        if (freeBlock->size >= blockSize + padBytes) {
                            if (gMemBlockList.second != NULL) {
                                memBlockAppend(newBlock, gMemBlockList.second);
                            } else {
                                gMemBlockList.second = newBlock;
                            }
                            blockSize += padBytes;
                            newBlock->f8 = freeAddr;
                            newBlock->fC = alignedAddr;
                            newBlock->size = blockSize;
                            freeBlock->f8 += blockSize;
                            freeBlock->fC += blockSize;
                            freeBlock->size -= blockSize;
                            memBlockCheckLists();
                            return newBlock->fC;
                        }
                    }
                    freeBlock = freeBlock->next;
                } while (freeBlock != NULL);
            }
        }
    }
    return 0;
}

