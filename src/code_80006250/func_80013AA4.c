#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Returns the next byte of the sequence data and advances the read pointer at offset 8. */
u8 func_80013AA4(void *seq) {
    u8 *cursor;

    cursor = M2C_FIELD(seq, u8 **, 8);
    M2C_FIELD(seq, u8 **, 8) = (u8 *) (cursor + 1);
    return *cursor;
}

