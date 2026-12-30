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

s32 func_8011A82C_program_800B82B0_1(M2C_UNK);      /* extern */
s32 func_8011A87C_program_800B82B0_1(s32, s32, s32, M2C_UNK, s32); /* extern */

s32 func_8011ACBC_program_800B82B0_1(void *arg0, s32 *arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    void *temp_v1;

    temp_v0 = func_8011A82C_program_800B82B0_1(arg2);
    temp_s2 = (s8 *) arg1 + 0x24;
    if (temp_v0 != 0) {
        temp_v0_2 = func_8011A87C_program_800B82B0_1(temp_v0, arg4, arg3, arg2, temp_s2);
        if (temp_v0_2 != 0) {
            *arg1 = temp_v0_2;
            temp_v1 = (s8 *) arg1 + 4;
            M2C_FIELD(arg0, M2C_UNK **, 8) = temp_v1;
            M2C_FIELD(arg0, M2C_UNK **, 0xC) = temp_v1;
            M2C_FIELD(arg0, s32 *, 0) = temp_s2;
            M2C_FIELD(arg0, s32 **, 0x10) = arg1;
            M2C_FIELD(arg0, s32 *, 0x74C) = arg3;
            M2C_FIELD(arg0, M2C_UNK **, 4) = (void *) ((s8 *) arg1 + 0x38);
            return 1;
        }
    }
    return 0;
}

