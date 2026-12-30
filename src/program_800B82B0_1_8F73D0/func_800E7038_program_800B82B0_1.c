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

void func_800E5B8C_program_800B82B0_1();
void * func_8010B02C_program_800B82B0_1();
s32 func_800E4D64_program_800B82B0_1();
s32 func_800E54D8_program_800B82B0_1();
extern char D_8014BC28_program_800B82B0_1[];

void func_800E7038_program_800B82B0_1(void *arg0, s32 arg1) {
    s32 temp_a1;
    s32 temp_s0;
    void *temp_s0_2;

    temp_s0 = arg0 + 0x48;
    func_800E54D8_program_800B82B0_1(arg0, arg1, temp_s0);
    func_800E4D64_program_800B82B0_1(temp_s0, D_8014BC28_program_800B82B0_1);
    temp_s0_2 = arg0 + 0x58;
    func_8010B02C_program_800B82B0_1(D_8014BC28_program_800B82B0_1, temp_s0_2);
    temp_a1 = arg0 + 8;
    M2C_FIELD(arg0, s16 *, 8) = 0;
    M2C_FIELD(arg0, s16 *, 0xA) = 0;
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) M2C_FIELD(arg0, u16 *, 0xE);
    func_800E5B8C_program_800B82B0_1((s32) temp_s0_2, temp_a1, (void *) temp_a1);
}

