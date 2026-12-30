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

void *func_800D1038_program_800B82B0_1(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s16 temp_a1;
    s32 var_t0;
    void **var_t1;
    void *temp_v1;
    void *var_t2;

    var_t1 = arg1 + 0x14;
    if (arg1 == NULL) {
        return NULL;
    }
    var_t0 = 0;
    temp_a1 = M2C_FIELD(arg1, s16 *, 6);
    var_t2 = NULL;
    if (temp_a1 > 0) {
        do {
            temp_v1 = *var_t1;
            var_t1 += 1;
            if ((temp_v1 != arg2) && (M2C_FIELD(temp_v1, s32 *, 0) & arg0) && (M2C_FIELD(temp_v1, u16 *, 4) & arg3)) {
                var_t2 = temp_v1;
            }
            var_t0 += 1;
        } while (var_t0 < temp_a1);
    }
    return var_t2;
}

