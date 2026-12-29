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

M2C_UNK func_800F5CC8_program_800B82B0_1(u16 *, s32); /* extern */
M2C_UNK func_800F5D08_program_800B82B0_1(u16 *, s32); /* extern */
void *func_80105690_program_800B82B0_1(s32, u16 *, u16 *, M2C_UNK *); /* extern */
s32 func_80105BCC_program_800B82B0_1(s32, u16 *, u16 *, u16 *, s32); /* extern */
extern s32 D_801319A0_program_800B82B0_1;
extern M2C_UNK D_8014A750_program_800B82B0_1;
extern M2C_UNK D_8014A770_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;

void func_800DF4D8_program_800B82B0_1(void *arg0) {
    s32 sp22;
    u16 sp18[3];
    u16 sp20;
    u16 sp30[3];
    u16 sp38[3];
    M2C_UNK *var_v1;
    s16 temp_a0;
    s32 temp_a1;
    s32 temp_v1;
    s32 var_s0;
    u16 *temp_s1;
    void *temp_v0;

    temp_s1 = M2C_FIELD(arg0, u16 **, 0x64);
    if ((u8) M2C_FIELD(arg0, u8 *, 0x50) < 0x24U) {
        var_v1 = &D_8014A770_program_800B82B0_1;
    } else {
        var_v1 = &D_8014A750_program_800B82B0_1;
    }
    temp_a0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(*((M2C_FIELD(arg0, u8 *, 0x50) * 4) + var_v1), M2C_UNK **, 0x34), M2C_UNK **, 0x2C), s16 *, 0x48);
    temp_v1 = temp_a0 * 4;
    sp18[0] = (u16) -((s32) (M2C_FIELD(temp_s1, s16 *, 0x10) * temp_v1) >> 0xC);
    sp18[1] = (s16) -((s32) (M2C_FIELD(temp_s1, s16 *, 0x12) * temp_v1) >> 0xC);
    sp18[2] = (s16) -((s32) (M2C_FIELD(temp_s1, s16 *, 0x14) * temp_v1) >> 0xC);
    sp38[0] = (u16) ((s32) (M2C_FIELD(temp_s1, s16 *, 0x10) * temp_a0) >> 0xC);
    sp38[1] = (u16) ((s32) (M2C_FIELD(temp_s1, s16 *, 0x12) * temp_a0) >> 0xC);
    sp38[2] = (u16) ((s32) (M2C_FIELD(temp_s1, s16 *, 0x14) * temp_a0) >> 0xC);
    if (func_80105BCC_program_800B82B0_1(M2C_FIELD(temp_s1, s32 *, 0xB0), temp_s1, sp38, sp30, 0) != 0) {
        sp30[0] = M2C_FIELD(temp_s1, u16 *, 0) + sp38[0];
        sp30[1] = M2C_FIELD(temp_s1, u16 *, 2) + sp38[1];
        sp30[2] = M2C_FIELD(temp_s1, u16 *, 4) + sp38[2];
    }
    if (func_80105BCC_program_800B82B0_1(D_801319A0_program_800B82B0_1, sp30, sp18, &sp20, 0) == 0) {
        temp_v0 = func_80105690_program_800B82B0_1(D_801319A0_program_800B82B0_1, &sp20, sp38, &D_8014BC20_program_800B82B0_1);
        if (temp_v0 != NULL) {
            var_s0 = D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(temp_v0, u8 *, 4) << 6);
        } else {
            var_s0 = D_801319A0_program_800B82B0_1;
        }
        temp_a1 = M2C_FIELD(temp_s1, s32 *, 0xB0);
        M2C_FIELD(temp_s1, u16 *, 2) = (u16) (sp22 + sp38[1]);
        if (temp_a1 != var_s0) {
            func_800F5D08_program_800B82B0_1(temp_s1, temp_a1);
            M2C_FIELD(temp_s1, s32 *, 0xB0) = var_s0;
            func_800F5CC8_program_800B82B0_1(temp_s1, var_s0);
        }
    }
}
