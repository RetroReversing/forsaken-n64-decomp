#include "decompdecomp_sync_ef50537ec77316eb192f.h"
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

/* Appends a memory block to the tail of a list whose links are the first word (next) and the second word (prev). */
void memBlockAppend(M2C_UNK *block, M2C_UNK *list) {
    M2C_UNK *cur;
    M2C_UNK *tail;

    cur = list;
    tail = NULL;
    if (cur != NULL) {
        do {
            tail = cur;
            cur = *tail;
        } while (cur != NULL);
    }
    if (tail != NULL) {
        *tail = block;
        M2C_FIELD(block, M2C_UNK **, 4) = tail;
    }
}

