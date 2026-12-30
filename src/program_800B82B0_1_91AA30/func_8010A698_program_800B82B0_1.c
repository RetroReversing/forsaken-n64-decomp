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

void func_80109000_program_800B82B0_1(void *, f32, f32, f32); /* matched callee */
M2C_UNK func_80108CA8_program_800B82B0_1(s32, M2C_UNK *); /* extern */
extern M2C_UNK D_801E7570_program_800B82B0_1;

void func_8010A698_program_800B82B0_1(void *arg0, f32 arg1) {
    func_80108CA8_program_800B82B0_1(arg0 + 0x58, &D_801E7570_program_800B82B0_1);
    M2C_FIELD(&D_801E7570_program_800B82B0_1, f32 *, 0x30) = (f32) M2C_FIELD(arg0, s16 *, 0);
    M2C_FIELD(&D_801E7570_program_800B82B0_1, f32 *, 0x34) = (f32) M2C_FIELD(arg0, s16 *, 2);
    M2C_FIELD(&D_801E7570_program_800B82B0_1, f32 *, 0x38) = (f32) M2C_FIELD(arg0, s16 *, 4);
    func_80109000_program_800B82B0_1(&D_801E7570_program_800B82B0_1, arg1, arg1, arg1);
}

