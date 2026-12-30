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

M2C_UNK func_800E6C68_program_800B82B0_1();         /* extern */
M2C_UNK func_800E73E0_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800EA708_program_800B82B0_1(void *, u16 *); /* extern */
M2C_UNK func_800EC770_program_800B82B0_1(void *);   /* extern */

void func_800EDD20_program_800B82B0_1(void *arg0) {
    u16 sp10[3];

    if ((u8) M2C_FIELD(arg0, u8 *, 0x87) < 2U) {
        if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
            func_800E6C68_program_800B82B0_1();
        } else {
            func_800E73E0_program_800B82B0_1(arg0);
        }
        sp10[0] = M2C_FIELD(arg0, u16 *, 0);
        sp10[1] = M2C_FIELD(arg0, u16 *, 2);
        sp10[2] = M2C_FIELD(arg0, u16 *, 4);
        func_800EC770_program_800B82B0_1(arg0);
        if (M2C_FIELD(arg0, u8 *, 0x87) == 0) {
            func_800EA708_program_800B82B0_1(arg0, sp10);
        }
    }
}

