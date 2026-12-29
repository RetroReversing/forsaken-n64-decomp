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

s32 func_80105BCC_program_800B82B0_1(s32, void *, s16 *, M2C_UNK *, s32); /* extern */
M2C_UNK func_8010CC8C_program_800B82B0_1(f32 *);    /* extern */
extern f32 D_800C4840_program_800B82B0_1;
extern f32 D_800C4844_program_800B82B0_1;
extern f32 D_800C4848_program_800B82B0_1;
extern f32 D_800C484C_program_800B82B0_1;
extern M2C_UNK D_801E75F0_program_800B82B0_1;

s32 func_8010DE9C_program_800B82B0_1(void *arg0, s32 arg1, void *arg2) {
    f32 sp28[3];
    s16 sp38[3];
    M2C_UNK sp40;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 var_fv0;
    s32 var_condition_bit;
    s32 var_v0;
    void *temp_v1;

    temp_v1 = (M2C_FIELD(arg0, s16 *, 0xF4) * 0x210) + &D_801E75F0_program_800B82B0_1;
    temp_fv0 = M2C_FIELD(temp_v1, f32 *, 0xC) - M2C_FIELD(arg2, f32 *, 0);
    temp_fv0_2 = M2C_FIELD(temp_v1, f32 *, 0x10) - M2C_FIELD(arg2, f32 *, 4);
    temp_fv0_3 = M2C_FIELD(temp_v1, f32 *, 0x14) - M2C_FIELD(arg2, f32 *, 8);
    temp_ft0 = sqrtf((temp_fv0 * temp_fv0) + (temp_fv0_2 * temp_fv0_2) + (temp_fv0_3 * temp_fv0_3));
    switch (arg1) {
    case 8:
    case 10:
    case 11:
        var_condition_bit = temp_ft0 <= M2C_FIELD(arg2, f32 *, 0xC);
        var_v0 = 1;
block_9:
        if (!var_condition_bit) {
        default:
            var_v0 = 0;
        }
        return var_v0;
    case 13:
    case 14:
    case 17:
    case 18:
    case 19:
    case 20:
    case 22:
    case 24:
    case 25:
    case 32:
    case 33:
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
    case 39:
    case 40:
    case 41:
        return 1;
    case 21:
        var_fv0 = D_800C4840_program_800B82B0_1;
block_5:
        var_condition_bit = var_fv0 < temp_ft0;
        var_v0 = 1;
        goto block_9;
    case 26:
        sp28[0] = (f32) M2C_FIELD(arg0, s16 *, 8);
        sp28[1] = (f32) M2C_FIELD(arg0, s16 *, 0xA);
        sp28[2] = (f32) M2C_FIELD(arg0, s16 *, 0xC);
        func_8010CC8C_program_800B82B0_1(sp28);
        temp_ft1 = sp28[0] * D_800C4844_program_800B82B0_1;
        temp_fv1 = sp28[1] * D_800C4844_program_800B82B0_1;
        temp_ft0_2 = sp28[2] * D_800C4844_program_800B82B0_1;
        sp38[0] = (s16) (s32) temp_ft1;
        sp38[1] = (s16) (s32) temp_fv1;
        sp28[0] = temp_ft1;
        sp28[1] = temp_fv1;
        sp28[2] = temp_ft0_2;
        sp38[2] = (s16) (s32) temp_ft0_2;
        return func_80105BCC_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0xB0), arg0, sp38, &sp40, 0);
    case 23:
        var_fv0 = D_800C4848_program_800B82B0_1;
        goto block_5;
    case 16:
        var_v0 = 1;
        var_condition_bit = temp_ft0 < D_800C484C_program_800B82B0_1;
        goto block_9;
    }
}
