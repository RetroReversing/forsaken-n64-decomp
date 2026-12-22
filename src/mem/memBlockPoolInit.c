#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void * memBlockAlloc(void); /* matched callee */
extern u32 osMemSize;
extern s32 D_80022070;
extern const s32 D_80022078;
extern u8 gMemBlockPool[];
extern M2C_UNK gMemBlockList;

/* Builds the 64-entry block pool and the free list over the heap range; with more than 4 MB of RAM it also adds the RAM above 0x80400000. */ void memBlockPoolInit(void) {
    s16 nextIndex;
    s16 i;
    void **node;
    void *expansionNode;
    void *block;

    i = 0;
    do {
        block = (i * 0x18) + gMemBlockPool;
        nextIndex = i + 1;
        M2C_FIELD(block, s32 *, 0x14) = 0;
        i = nextIndex;
    } while (nextIndex < 0x40);
    node = memBlockAlloc();
    { void **__fence_temp_v0_2; do { __fence_temp_v0_2 = node; } while (0); M2C_FIELD(&gMemBlockList, void ***, 0) = __fence_temp_v0_2; }
    M2C_FIELD(&gMemBlockList, s32 *, 4) = 0;
    M2C_FIELD(node, s32 *, 8) = (s32) D_80022070;
    M2C_FIELD(node, s32 *, 0xC) = (s32) D_80022070;
    M2C_FIELD(node, s32 *, 0x10) = (s32) (D_80022078 - D_80022070);
    if ((u32) osMemSize > 0x400000U) {
        expansionNode = memBlockAlloc();
        M2C_FIELD(expansionNode, s32 *, 8) = 0x80400000;
        M2C_FIELD(expansionNode, s32 *, 0x10) = (s32) (osMemSize - 0x400000);
        M2C_FIELD(expansionNode, void ***, 4) = (void **) M2C_FIELD(&gMemBlockList, void ***, 0);
        *M2C_FIELD(&gMemBlockList, void ***, 0) = expansionNode;
    }
}

