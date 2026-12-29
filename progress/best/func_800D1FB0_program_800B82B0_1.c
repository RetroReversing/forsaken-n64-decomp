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

s32 func_80107F78_program_800B82B0_1(void); /* extern */
extern void *D_80127EC4_program_800B82B0_1;
extern void *D_8014B7A8_program_800B82B0_1;
extern M2C_UNK D_8014BC10_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;

s32 func_800D1FB0_program_800B82B0_1(void *arg0) {
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    s16 temp_v0;
    s32 temp_lo;
    s32 var_v0;
    void *temp_a0;
    void *temp_a1;
    void *var_s0;

    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) = (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x64), s16 *, 8);
    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) = (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x64), s16 *, 0xA);
    var_s0 = D_8014B7A8_program_800B82B0_1;
    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) = (s32) M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x64), s16 *, 0xC);
    if (var_s0 != NULL) {
loop_2:
        if ((var_s0 == arg0) || (temp_a1 = M2C_FIELD(var_s0, M2C_UNK **, 0x64), ((M2C_FIELD(temp_a1, s32 *, 0xDC) & 0xC0000) != 0)) || (temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x64), temp_fv1 = (f32) (M2C_FIELD(temp_a1, s16 *, 0) - M2C_FIELD(temp_a0, s16 *, 0)), temp_ft0 = (f32) (M2C_FIELD(temp_a1, s16 *, 2) - M2C_FIELD(temp_a0, s16 *, 2)), temp_fv0 = (f32) (M2C_FIELD(temp_a1, s16 *, 4) - M2C_FIELD(temp_a0, s16 *, 4)), !(sqrtf((temp_fv1 * temp_fv1) + (temp_ft0 * temp_ft0) + (temp_fv0 * temp_fv0)) < (f32) M2C_FIELD(arg0, s16 *, 0x12))) || (temp_v0 = M2C_FIELD(temp_a1, s16 *, 0xF6), temp_lo = temp_v0 * temp_v0, M2C_FIELD(D_80127EC4_program_800B82B0_1, s32 *, 0x10) = temp_lo, M2C_FIELD(D_80127EC4_program_800B82B0_1, M2C_UNK **, 0) = (void *) M2C_FIELD(var_s0, M2C_UNK **, 0x64), M2C_FIELD(D_80127EC4_program_800B82B0_1, M2C_UNK **, 8) = &D_8014BC10_program_800B82B0_1, M2C_FIELD(D_80127EC4_program_800B82B0_1, M2C_UNK **, 0xC) = &D_8014BC20_program_800B82B0_1, M2C_FIELD(D_80127EC4_program_800B82B0_1, M2C_UNK **, 4) = (void *) M2C_FIELD(arg0, M2C_UNK **, 0x64), var_v0 = 1, (func_80107F78_program_800B82B0_1() == 0))) {
            var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x7C);
            if (var_s0 == NULL) {
                goto block_7;
            }
            goto loop_2;
        }
    } else {
block_7:
        var_v0 = 0;
    }
    return var_v0;
}
