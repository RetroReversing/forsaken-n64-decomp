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
extern void *__osViCurr;
/* Points the current VI context at a new framebuffer (+4) and sets bit 0x10 of its control word, with interrupts masked meanwhile. */
void osViSwapBuffer(s32 framebuffer) {
    s32 savedInt;

    savedInt = __osDisableInt();
    M2C_FIELD(__osViCurr, s32 *, 4) = framebuffer;
    M2C_FIELD(__osViCurr, u16 *, 0) = (u16) (M2C_FIELD(__osViCurr, u16 *, 0) | 0x10);
    __osRestoreInt(savedInt);
}
