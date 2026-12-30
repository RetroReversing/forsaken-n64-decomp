#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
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

void func_800D5700_program_800B82B0_1(void *arg0, f32 arg1, void *arg2) {
    M2C_FIELD(arg2, s16 *, 0) = (s16) (s32) (M2C_FIELD(arg0, f32 *, 0x24) + (M2C_FIELD(arg0, f32 *, 0x18) * arg1) + (M2C_FIELD(arg0, f32 *, 0xC) * arg1 * arg1) + (M2C_FIELD(arg0, f32 *, 0) * arg1 * arg1 * arg1));
    M2C_FIELD(arg2, s16 *, 2) = (s16) (s32) (M2C_FIELD(arg0, f32 *, 0x28) + (M2C_FIELD(arg0, f32 *, 0x1C) * arg1) + (M2C_FIELD(arg0, f32 *, 0x10) * arg1 * arg1) + (M2C_FIELD(arg0, f32 *, 4) * arg1 * arg1 * arg1));
    M2C_FIELD(arg2, s16 *, 4) = (s16) (s32) (M2C_FIELD(arg0, f32 *, 0x2C) + (M2C_FIELD(arg0, f32 *, 0x20) * arg1) + (M2C_FIELD(arg0, f32 *, 0x14) * arg1 * arg1) + (M2C_FIELD(arg0, f32 *, 8) * arg1 * arg1 * arg1));
}

