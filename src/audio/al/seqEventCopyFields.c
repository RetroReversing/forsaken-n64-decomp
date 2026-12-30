#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

/* Copies three fields (0x0, 0x4, 0xC) of a sequence event from src into dest, used when posting and handling the next sequence event */ void seqEventCopyFields(void *dest, void *src) {
    M2C_FIELD(dest, s32 *, 8) = (s32) M2C_FIELD(src, s32 *, 0);
    M2C_FIELD(dest, u16 *, 0x1A) = (u16) M2C_FIELD(src, u16 *, 0xC);
    M2C_FIELD(dest, s32 *, 0xC) = (s32) M2C_FIELD(src, s32 *, 4);
}

