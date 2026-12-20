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

extern void *alSynth;

/* Returns a param block to the synth's free list (the head pointer at offset 0x2C of alSynth). */ void func_80014AB8(M2C_UNK *param) {
    void *__repair_link_base;

    __repair_link_base = alSynth;
    *param = M2C_FIELD(__repair_link_base, M2C_UNK **, 0x2C);
    M2C_FIELD(__repair_link_base, M2C_UNK **, 0x2C) = param;
}

