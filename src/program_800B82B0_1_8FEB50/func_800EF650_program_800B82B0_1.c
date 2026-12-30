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

M2C_UNK func_800EBCB0_program_800B82B0_1();         /* extern */
void *func_80105690_program_800B82B0_1(s32, void *, u16 *, M2C_UNK *); /* extern */
extern s32 D_80129FFC_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern void *D_801CF508_program_800B82B0_1;

void func_800EF650_program_800B82B0_1(void *arg0) {
    u16 sp10[3];
    void *temp_v0;

    func_800EBCB0_program_800B82B0_1();
    M2C_FIELD(arg0, u8 *, 0x88) = (u8) (M2C_FIELD(arg0, u8 *, 0x88) & 7);
    sp10[0] = M2C_FIELD(arg0, s16 *, 8) * D_80129FFC_program_800B82B0_1;
    sp10[1] = M2C_FIELD(arg0, s16 *, 0xA) * D_80129FFC_program_800B82B0_1;
    sp10[2] = M2C_FIELD(arg0, s16 *, 0xC) * D_80129FFC_program_800B82B0_1;
    temp_v0 = func_80105690_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, sp10, &D_8014BC20_program_800B82B0_1);
    D_801CF508_program_800B82B0_1 = temp_v0;
    if (temp_v0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(temp_v0, u8 *, 4) << 6));
    }
    M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) + sp10[0]);
    M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) + sp10[1]);
    M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) + sp10[2]);
}

