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

void * func_8010B02C_program_800B82B0_1(void *, void *); /* matched callee */
M2C_UNK func_800D8D14_program_800B82B0_1(void *, void *, s16 *, s16); /* extern */
M2C_UNK func_800E58A0_program_800B82B0_1(M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_8014AF90_program_800B82B0_1;

void func_800D9100_program_800B82B0_1(void *arg0) {
    M2C_UNK *temp_s1;
    s16 *temp_s3;
    void *temp_a1;
    void *temp_s0;

    temp_a1 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
    temp_s3 = M2C_FIELD(M2C_FIELD(temp_a1, M2C_UNK **, 0x2C), s16 **, 0x18);
    temp_s0 = M2C_FIELD(arg0, s32 *, 0x38) + (*temp_s3 << 7);
    M2C_FIELD(temp_s0, u16 *, 0x68) = (u16) M2C_FIELD(temp_a1, u16 *, 0);
    M2C_FIELD(temp_s0, u16 *, 0x6A) = (u16) M2C_FIELD(temp_a1, u16 *, 2);
    M2C_FIELD(temp_s0, u16 *, 0x6C) = (u16) M2C_FIELD(temp_a1, u16 *, 4);
    func_800E58A0_program_800B82B0_1(arg0 + 0xC, &D_8014AF90_program_800B82B0_1);
    func_800D8D14_program_800B82B0_1(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x34), M2C_UNK **, 0x2C), temp_s0, temp_s3, M2C_FIELD(arg0, s16 *, 4));
    temp_s1 = temp_s0 + 0x20;
    func_800E58A0_program_800B82B0_1(&D_8014AF90_program_800B82B0_1, temp_s1);
    func_8010B02C_program_800B82B0_1(temp_s1, temp_s0 + 0x40);
}

