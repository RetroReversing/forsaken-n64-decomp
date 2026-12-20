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

/* Sets the retrace event for the VI: the message queue, the message and the retrace count, written with interrupts off. */
s32 __osDisableInt();                                /* extern */
M2C_UNK __osRestoreInt(s32);                         /* extern */
extern void *__osViCurr;

void osViSetEvent(s32 mq, s32 msg, s16 retraceCount) {
    s32 savedMask;

    savedMask = __osDisableInt();
    M2C_FIELD(__osViCurr, s32 *, 0x10) = mq;
    M2C_FIELD(__osViCurr, s32 *, 0x14) = msg;
    M2C_FIELD(__osViCurr, s16 *, 2) = retraceCount;
    __osRestoreInt(savedMask);
}
