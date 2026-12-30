#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* Removes a block from the doubly linked memory block list (gMemBlockList holds the first and last block) and clears its
   list-owner field at 0x14. */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern M2C_UNK gMemBlockList;

void memBlockUnlink(void *block) {
    void **prev;
    void *next;

    prev = M2C_FIELD(block, void ***, 4);
    if (prev != NULL) {
        *prev = M2C_FIELD(block, M2C_UNK **, 0);
    }
    next = M2C_FIELD(block, M2C_UNK **, 0);
    if (next != NULL) {
        M2C_FIELD(next, void ***, 4) = (void **) M2C_FIELD(block, void ***, 4);
    }
    if (block == M2C_FIELD(&gMemBlockList, M2C_UNK **, 0)) {
        M2C_FIELD(&gMemBlockList, M2C_UNK **, 0) = (void *) M2C_FIELD(block, M2C_UNK **, 0);
    }
    if (block == M2C_FIELD(&gMemBlockList, M2C_UNK **, 4)) {
        M2C_FIELD(&gMemBlockList, M2C_UNK **, 4) = (void *) M2C_FIELD(block, M2C_UNK **, 0);
    }
    M2C_FIELD(block, s32 *, 0x14) = 0;
}
