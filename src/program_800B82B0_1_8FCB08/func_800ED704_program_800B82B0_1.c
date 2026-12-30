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

s32 func_800E27CC_program_800B82B0_1(void); /* matched callee */
M2C_UNK func_800E8D20_program_800B82B0_1(s32, void *, void *, M2C_UNK, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800E9150_program_800B82B0_1(s32, void *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_800EC770_program_800B82B0_1();         /* extern */
extern M2C_UNK D_8014BC20_program_800B82B0_1;

void func_800ED704_program_800B82B0_1(void *arg0) {
    s16 temp_s0;

    if (((u8) M2C_FIELD(arg0, u8 *, 0x87) < 2U) && (func_800EC770_program_800B82B0_1(), (M2C_FIELD(arg0, u8 *, 0x87) == 0)) && (temp_s0 = M2C_FIELD(arg0, s16 *, 0x7C), ((temp_s0 < (0x20 - (func_800E27CC_program_800B82B0_1() & 0xF))) != 0))) {
        if (M2C_FIELD(arg0, u8 *, 0x8C) != 0) {
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = 0;
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) -((func_800E27CC_program_800B82B0_1() & 0xF) + 8);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = 0;
            func_800E9150_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, &D_8014BC20_program_800B82B0_1, 1);
            M2C_FIELD(arg0, s16 *, 0x7C) = 0;
            return;
        }
        func_800E8D20_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, arg0 + 8, 1, 0x10, 1, 2, 0xC, 0xFF, 0xFF, 0xFF, 0xC8);
        M2C_FIELD(arg0, s16 *, 0x7C) = 0;
    }
}

