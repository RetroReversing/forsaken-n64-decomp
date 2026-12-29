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

M2C_UNK func_800D0B60_program_800B82B0_1(u16 *, u16 *, u16 *); /* extern */
M2C_UNK func_800F5CC8_program_800B82B0_1(u16 *, s32); /* extern */
M2C_UNK func_800F5D08_program_800B82B0_1(u16 *, s32); /* extern */
void *func_80105690_program_800B82B0_1(s32, u16 *, u16 *, u16 *); /* extern */
s32 func_80105914_program_800B82B0_1(s32, u16 *, u16 *, u16 *, s32); /* extern */
extern s32 D_801319A0_program_800B82B0_1;
extern M2C_UNK D_8014A750_program_800B82B0_1;
extern M2C_UNK D_8014A770_program_800B82B0_1;
extern s32 D_8014ACB0_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;
extern u16 D_8014BC20_program_800B82B0_1;

void func_800DFB3C_program_800B82B0_1(void *arg0) {
    u16 sp18[3];
    u16 sp20[3];
    u16 sp28[3];
    u16 sp30[3];
    u16 sp38[3];
    M2C_UNK *var_v1;
    s16 temp_a0;
    s32 temp_a1;
    s32 temp_fp;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s7;
    u16 *temp_s6;
    u8 var_v0;
    void *var_v1_2;

    temp_s6 = M2C_FIELD(arg0, u16 **, 0x64);
    if ((u8) M2C_FIELD(arg0, u8 *, 0x50) < 0x24U) {
        var_v0 = M2C_FIELD(arg0, u8 *, 0x50);
        var_v1 = &D_8014A770_program_800B82B0_1;
    } else {
        var_v0 = M2C_FIELD(arg0, u8 *, 0x50);
        var_v1 = &D_8014A750_program_800B82B0_1;
    }
    temp_a0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(*(s32 *)((var_v0 * 4) + var_v1), M2C_UNK **, 0x34), M2C_UNK **, 0x2C), s16 *, 0x48);
    temp_v1 = temp_a0 * 4;
    sp18[0] = (u16) -((s32) (M2C_FIELD(temp_s6, s16 *, 0x10) * temp_v1) >> 0xC);
    sp18[1] = (u16) -((s32) (M2C_FIELD(temp_s6, s16 *, 0x12) * temp_v1) >> 0xC);
    sp18[2] = (u16) -((s32) (M2C_FIELD(temp_s6, s16 *, 0x14) * temp_v1) >> 0xC);
    sp38[0] = (u16) ((s32) (M2C_FIELD(temp_s6, s16 *, 0x10) * temp_a0) >> 0xC);
    sp38[1] = (u16) ((s32) (M2C_FIELD(temp_s6, s16 *, 0x12) * temp_a0) >> 0xC);
    sp38[2] = (u16) ((s32) (M2C_FIELD(temp_s6, s16 *, 0x14) * temp_a0) >> 0xC);
    if (func_80105914_program_800B82B0_1(M2C_FIELD(temp_s6, s32 *, 0xB0), temp_s6, sp38, sp30, 0) != 0) {
        sp30[0] = M2C_FIELD(temp_s6, u16 *, 0) + sp38[0];
        sp30[1] = M2C_FIELD(temp_s6, u16 *, 2) + sp38[1];
        sp30[2] = M2C_FIELD(temp_s6, u16 *, 4) + sp38[2];
    }
    temp_fp = D_801319A0_program_800B82B0_1;
    if (func_80105914_program_800B82B0_1(temp_fp, sp30, sp18, sp20, 0) == 0) {
        var_v1_2 = func_80105690_program_800B82B0_1(D_801319A0_program_800B82B0_1, sp20, sp38, &D_8014BC20_program_800B82B0_1);
        if (var_v1_2 == NULL) {
            goto block_12;
        }
        goto block_11;
    }
    sp20[0] = sp30[0] + sp18[0];
    sp20[1] = sp30[1] + sp18[1];
    sp20[2] = sp30[2] + sp18[2];
    var_v1_2 = func_80105690_program_800B82B0_1(D_801319A0_program_800B82B0_1, sp20, sp38, &D_8014BC20_program_800B82B0_1);
    if (var_v1_2 != NULL) {
block_11:
        var_s7 = D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(var_v1_2, u8 *, 4) << 6);
    } else {
block_12:
        var_s7 = D_801319A0_program_800B82B0_1;
    }
    M2C_FIELD(temp_s6, u16 *, 0) = sp20[0] + sp38[0];
    M2C_FIELD(temp_s6, u16 *, 2) = (u16) (sp20[1] + sp38[1]);
    M2C_FIELD(temp_s6, u16 *, 4) = (u16) (sp20[2] + sp38[2]);
    sp38[0] = (u16) ((s32) (M2C_FIELD(temp_s6, s16 *, 8) * ((s32) (M2C_FIELD(temp_s6, u16 *, 0xF6) << 0x10) >> 0x11)) >> 0xC);
    sp38[1] = (u16) ((s32) (M2C_FIELD(temp_s6, s16 *, 0xA) * ((s32) (M2C_FIELD(temp_s6, u16 *, 0xF6) << 0x10) >> 0x11)) >> 0xC);
    sp38[2] = (u16) ((s32) (M2C_FIELD(temp_s6, s16 *, 0xC) * ((s32) (M2C_FIELD(temp_s6, u16 *, 0xF6) << 0x10) >> 0x11)) >> 0xC);
    func_80105914_program_800B82B0_1(temp_fp, sp30, sp38, &D_8014BC20_program_800B82B0_1, 0);
    sp28[0] = sp30[0] + sp38[0];
    sp28[1] = sp30[1] + sp38[1];
    sp28[2] = sp30[2] + sp38[2];
    func_80105914_program_800B82B0_1(D_801319A0_program_800B82B0_1, sp28, sp18, sp20, 0);
    sp38[0] = (u16) ((s32) (M2C_FIELD(temp_s6, s16 *, 8) * -((s32) (M2C_FIELD(temp_s6, u16 *, 0xF6) << 0x10) >> 0x11)) >> 0xC);
    sp38[1] = (u16) ((s32) (M2C_FIELD(temp_s6, s16 *, 0xA) * -((s32) (M2C_FIELD(temp_s6, u16 *, 0xF6) << 0x10) >> 0x11)) >> 0xC);
    sp38[2] = (u16) ((s32) (M2C_FIELD(temp_s6, s16 *, 0xC) * -((s32) (M2C_FIELD(temp_s6, u16 *, 0xF6) << 0x10) >> 0x11)) >> 0xC);
    func_80105914_program_800B82B0_1(temp_fp, sp30, sp38, &D_8014BC20_program_800B82B0_1, 0);
    sp30[0] += sp38[0];
    sp30[1] += sp38[1];
    sp30[2] += sp38[2];
    func_80105914_program_800B82B0_1(D_801319A0_program_800B82B0_1, sp30, sp18, sp28, 0);
    func_800D0B60_program_800B82B0_1(temp_s6 + 0x6C, sp28, sp20);
    D_8014ACB0_program_800B82B0_1 &= 0x300;
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x1C) & 0xC3;
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_v0;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (temp_v0 | D_8014ACB0_program_800B82B0_1);
    temp_a1 = M2C_FIELD(temp_s6, s32 *, 0xB0);
    if (temp_a1 != var_s7) {
        func_800F5D08_program_800B82B0_1(temp_s6, temp_a1);
        M2C_FIELD(temp_s6, s32 *, 0xB0) = var_s7;
        func_800F5CC8_program_800B82B0_1(temp_s6, var_s7);
    }
}
