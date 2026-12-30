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

M2C_UNK func_800E1CE0_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800F19A8_program_800B82B0_1(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800F99C0_program_800B82B0_1(void *);   /* extern */
extern M2C_UNK D_80127E20_program_800B82B0_1;

void func_800D2658_program_800B82B0_1(void *arg0) {
    M2C_UNK (*temp_v0)(void *);
    u16 temp_v1;
    void *temp_a0;

    func_800F99C0_program_800B82B0_1(M2C_FIELD(arg0, M2C_UNK **, 0x64));
    temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x64);
    temp_v1 = M2C_FIELD(temp_a0, u16 *, 0xDC);
    if (temp_v1 & 0x80) {
        M2C_FIELD(temp_a0, u16 *, 0xDC) = (u16) (temp_v1 & 0xFF7F);
        func_800F19A8_program_800B82B0_1(M2C_FIELD(arg0, M2C_UNK **, 0x64), 0x18, 0x200);
        func_800F19A8_program_800B82B0_1(M2C_FIELD(arg0, M2C_UNK **, 0x64), 0x14, 0x4000);
    }
    temp_v0 = (&D_80127E20_program_800B82B0_1)[M2C_FIELD(arg0, u8 *, 0x51)];
    if (temp_v0 != NULL) {
        temp_v0(arg0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x51) != 0xE) {
        func_800E1CE0_program_800B82B0_1(arg0);
    }
}

