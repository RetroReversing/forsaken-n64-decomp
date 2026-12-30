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

void func_800DDC60_program_800B82B0_1(void *); /* matched callee */
extern M2C_UNK D_8014E3F8_program_800B82B0_1;

void func_800E5DDC_program_800B82B0_1(void *arg0) {
    void *temp_a0;
    void *temp_a0_2;
    void *temp_v0;

    temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x24);
    if (temp_a0 != NULL) {
        func_800DDC60_program_800B82B0_1(temp_a0);
        M2C_FIELD(arg0, M2C_UNK **, 0x24) = NULL;
    }
    temp_a0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x90);
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x94);
    if (temp_a0_2 != NULL) {
        M2C_FIELD(temp_a0_2, M2C_UNK **, 0x94) = temp_v0;
    }
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, M2C_UNK **, 0x90) = temp_a0_2;
    } else {
        (&D_8014E3F8_program_800B82B0_1)[M2C_FIELD(arg0, u8 *, 0x86)] = temp_a0_2;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x90) = NULL;
    M2C_FIELD(arg0, M2C_UNK **, 0x94) = NULL;
}

