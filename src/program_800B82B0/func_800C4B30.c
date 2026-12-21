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
void func_800C4D18(void);
void func_800C4FC0(void);

u32 func_800C4B30(u32 arg0, s32 arg1) {
    s32 size; Rec_var_s0 *n, *a, *b; 
    arg1 = arg1 + 3;
    size = arg1 & ~3;
    if (size == 0) return 0;
    
    for (n = gMemBlockList.m0; n != NULL; n = n->m0) {
            if (arg0 >= n->m8 && n->m8 + n->m10 >= arg0 + size) {
                a = memBlockAlloc();
                b = memBlockAlloc();
                
                a->m10 = size;
                a->m8 = arg0;
                a->mC = arg0;
                b->m8 = arg0 + size;
                b->mC = arg0 + size;
                b->m10 = n->m8 + n->m10 - b->m8;
                n->m10 = arg0 - n->m8;
                if (gMemBlockList.m4 != NULL) memBlockAppend(a, gMemBlockList.m4);
                else gMemBlockList.m4 = a;
                if (gMemBlockList.m4 != NULL) memBlockAppend(b, gMemBlockList.m0);
                func_800C4D18();
                func_800C4FC0();
                return a->mC;
            }
    }
    return 0;
}

