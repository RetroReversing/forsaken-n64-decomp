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

s32 romReadWord(s32); /* matched callee */
void upkLoadEntry(s32, s32, s32 *, s32); /* matched callee */
s32 func_800E5A04_program_800B82B0_1(s32);          /* extern */
M2C_UNK func_800E5AC4_program_800B82B0_1(s32);      /* extern */
M2C_UNK func_8011A418_program_800B82B0_1(s32, s32); /* extern */
extern M2C_UNK gUpkReplyQueue;

s32 func_8011A370_program_800B82B0_1(s32 arg0, s32 *arg1) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0_2 = romReadWord(*arg1 + (arg0 * 0xC) + 4);
    temp_v0 = func_800E5A04_program_800B82B0_1(temp_v0_2);
    if (temp_v0 == 0) {
        return 0;
    }
    upkLoadEntry(arg0, temp_v0, arg1, (s32) &gUpkReplyQueue);
    func_8011A418_program_800B82B0_1(temp_v0, temp_v0_2);
    func_800E5AC4_program_800B82B0_1(temp_v0);
    return temp_v0;
}

