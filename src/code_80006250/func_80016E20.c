#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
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

/* Initialises the common header of an audio save/param object: clears its first word and two shorts, then stores the pull function, param handler and type */ void func_80016E20(void *save, s32 pullFunc, s32 paramHandler, s32 saveType) {
    M2C_FIELD(save, s32 *, 0) = 0;
    M2C_FIELD(save, s32 *, 4) = pullFunc;
    M2C_FIELD(save, s32 *, 8) = paramHandler;
    M2C_FIELD(save, s16 *, 0xC) = 0;
    M2C_FIELD(save, s16 *, 0xE) = 0;
    M2C_FIELD(save, s32 *, 0x10) = saveType;
}

