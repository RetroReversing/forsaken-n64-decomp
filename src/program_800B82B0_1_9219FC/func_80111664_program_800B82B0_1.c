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

s32 * func_80110198_program_800B82B0_1(s32); /* matched callee */
void func_80111598_program_800B82B0_1(s32, void *, s32); /* matched callee */
extern s32 D_8014B9C4_program_800B82B0_1;

void func_80111664_program_800B82B0_1(s32 arg0, void *arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 *temp_v0;
    void *temp_s1;

    temp_s1 = arg1 + 0x1C4;
    func_80111598_program_800B82B0_1(arg0, arg1, arg3);
    M2C_FIELD(arg1, s32 *, 0x1C4) = (s32) (M2C_FIELD(arg1, s32 *, 0x1C4) | 0x80);
    M2C_FIELD(temp_s1, s32 *, 0x24) = (s32) (D_8014B9C4_program_800B82B0_1 + (arg2 << 6));
    if (arg4 != NULL) {
        M2C_FIELD(temp_s1, f32 *, 0x28) = (f32) M2C_FIELD(arg4, f32 *, 0);
        M2C_FIELD(temp_s1, f32 *, 0x2C) = (f32) M2C_FIELD(arg4, f32 *, 4);
        M2C_FIELD(temp_s1, f32 *, 0x30) = (f32) M2C_FIELD(arg4, f32 *, 8);
        return;
    }
    temp_v0 = func_80110198_program_800B82B0_1((s32) M2C_FIELD(arg1, u8 *, 1));
    M2C_FIELD(temp_s1, f32 *, 0x28) = (f32) M2C_FIELD(temp_v0, s16 *, 0xC);
    M2C_FIELD(temp_s1, f32 *, 0x2C) = (f32) M2C_FIELD(temp_v0, s16 *, 0xE);
    M2C_FIELD(temp_s1, f32 *, 0x30) = (f32) M2C_FIELD(temp_v0, s16 *, 0x10);
}

