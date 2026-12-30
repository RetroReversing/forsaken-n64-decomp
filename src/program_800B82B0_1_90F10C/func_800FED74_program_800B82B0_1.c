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

s32 func_800FEC0C_program_800B82B0_1();
s32 func_8010A728_program_800B82B0_1();
extern s16 D_8012D416_program_800B82B0_1;

void func_800FED74_program_800B82B0_1(void *arg0) {
    s16 temp_a1;

    if ((u8) M2C_FIELD(arg0, u8 *, 0x87) < 2U) {
        func_8010A728_program_800B82B0_1();
        return;
    }
    func_800FEC0C_program_800B82B0_1(arg0, M2C_FIELD(arg0, s16 *, 0x7C));
    temp_a1 = M2C_FIELD(arg0, s16 *, 0x7C);
    if ((D_8012D416_program_800B82B0_1 - 0x20) >= temp_a1) {
        func_800FEC0C_program_800B82B0_1(arg0, temp_a1 - 0x20);
    }
}

