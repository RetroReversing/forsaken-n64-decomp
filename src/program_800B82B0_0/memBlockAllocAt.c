#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct {
    void *m0;
    void *m4;
} Rec_D_800E5380;
extern Rec_D_800E5380 gMemBlockList;

typedef struct Rec_var_s0 {
    struct Rec_var_s0 *m0;
    char pad4[0x4];
    u32 m8;
    u32 mC;
    s32 m10;
} Rec_var_s0;

typedef struct {
    char pad0[0x8];
    u32 m8;
    u32 mC;
    s32 m10;
} Rec_blk;

void *memBlockAlloc(void);
void memBlockAppend(void *, void *);
void memBlockDefrag(void);
void memBlockCheckLists(void);

/* Reserves blockSize bytes at a fixed address by carving them out of the free block that contains that range; returns the address or 0 if no free block covers it. */ u32 memBlockAllocAt(u32 address, s32 reqSize) {
    s32 blockSize; Rec_var_s0 *n, *a, *b; 
    reqSize = reqSize + 3;
    blockSize = reqSize & ~3;
    if (blockSize == 0) return 0;
    
    for (n = gMemBlockList.m0; n != NULL; n = n->m0) {
            if (address >= n->m8 && n->m8 + n->m10 >= address + blockSize) {
                a = memBlockAlloc();
                b = memBlockAlloc();
                
                a->m10 = blockSize;
                a->m8 = address;
                a->mC = address;
                b->m8 = address + blockSize;
                b->mC = address + blockSize;
                b->m10 = n->m8 + n->m10 - b->m8;
                n->m10 = address - n->m8;
                if (gMemBlockList.m4 != NULL) memBlockAppend(a, gMemBlockList.m4);
                else gMemBlockList.m4 = a;
                if (gMemBlockList.m4 != NULL) memBlockAppend(b, gMemBlockList.m0);
                memBlockDefrag();
                memBlockCheckLists();
                return a->mC;
            }
    }
    return 0;
}

