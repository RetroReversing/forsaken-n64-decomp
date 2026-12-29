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

s32 func_80105BCC_program_800B82B0_1(s32, s16 *, s16 *, M2C_UNK *, s32); /* extern */
f32 func_8010D1CC_program_800B82B0_1(f32);          /* extern */
f32 func_8010D2A4_program_800B82B0_1(f32 *, f32 *); /* extern */
f32 func_8010D48C_program_800B82B0_1(M2C_UNK);      /* extern */
extern f32 D_800C4798_program_800B82B0_1;
extern f32 D_800C479C_program_800B82B0_1;
extern f32 D_800C47A0_program_800B82B0_1;
extern f32 D_80136884_program_800B82B0_1;
extern M2C_UNK D_8014B970_program_800B82B0_1;

s32 func_8010D4D4_program_800B82B0_1(void *arg0, void *arg1, s32 arg2, void *arg3) {
    s16 sp18[3];
    s16 sp20[3];
    f32 sp28[3];
    f32 sp38[3];
    M2C_UNK sp48;
    f32 sp50[3];
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    s32 temp_s4;
    s32 var_v0;

    temp_ft1 = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(arg0, f32 *, 0);
    sp28[0] = temp_ft1;
    temp_s4 = arg2 << 6;
    temp_ft0 = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(arg0, f32 *, 4);
    sp28[1] = temp_ft0;
    temp_fv1 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(arg0, f32 *, 8);
    sp28[2] = temp_fv1;
    sp18[0] = (s16) (s32) M2C_FIELD(arg1, f32 *, 0);
    sp18[1] = (s16) (s32) M2C_FIELD(arg1, f32 *, 4);
    sp20[0] = (s16) (s32) -temp_ft1;
    sp20[1] = (s16) (s32) -temp_ft0;
    sp20[2] = (s16) (s32) -temp_fv1;
    sp18[2] = (s16) (s32) M2C_FIELD(arg1, f32 *, 8);
    if (func_80105BCC_program_800B82B0_1(M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x54) + temp_s4, sp18, sp20, &sp48, 0) != 0) {
        temp_ft1_2 = M2C_FIELD(arg3, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0);
        sp38[0] = temp_ft1_2;
        temp_ft0_2 = M2C_FIELD(arg3, f32 *, 4) - M2C_FIELD(arg1, f32 *, 4);
        sp38[1] = temp_ft0_2;
        temp_fv1_2 = M2C_FIELD(arg3, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
        sp38[2] = temp_fv1_2;
        sp18[0] = (s16) (s32) M2C_FIELD(arg1, f32 *, 0);
        sp18[1] = (s16) (s32) M2C_FIELD(arg1, f32 *, 4);
        sp20[0] = (s16) (s32) temp_ft1_2;
        sp20[1] = (s16) (s32) temp_ft0_2;
        sp20[2] = (s16) (s32) temp_fv1_2;
        sp18[2] = (s16) (s32) M2C_FIELD(arg1, f32 *, 8);
        var_v0 = 0;
        if (func_80105BCC_program_800B82B0_1(M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x54) + temp_s4, sp18, sp20, &sp48, 0) != 0) {
            temp_fs1 = sqrtf((sp38[0] * sp38[0]) + (sp38[1] * sp38[1]) + (sp38[2] * sp38[2]));
            temp_fs2 = func_8010D48C_program_800B82B0_1(0);
            temp_fv0 = func_8010D2A4_program_800B82B0_1(sp28, sp38);
            if ((D_80136884_program_800B82B0_1 * D_800C4798_program_800B82B0_1) < func_8010D1CC_program_800B82B0_1(temp_fv0)) {
                goto block_3;
            }
            var_v0 = 0;
            if (!(temp_fs1 < (temp_fs2 * D_800C479C_program_800B82B0_1)) || (temp_fv1_3 = temp_fs1 * temp_fv0, temp_fv0_2 = temp_fs1 * sqrtf(D_800C47A0_program_800B82B0_1 - (temp_fv0 * temp_fv0)), sp28[0] = temp_fs2, temp_ft1_3 = temp_fv0_2 - temp_fs2, sp28[1] = 0.0f, sp28[2] = 0.0f, sp38[1] = 0.0f, sp50[1] = 0.0f, sp38[2] = temp_fv1_3, sp50[2] = temp_fv1_3, sp38[0] = temp_fv0_2, sp50[0] = temp_ft1_3, !(sqrtf((temp_ft1_3 * temp_ft1_3) + (temp_fv1_3 * temp_fv1_3)) < temp_fs2))) {
                var_v0 = 1;
            }
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return var_v0;
        }
        return var_v0;
    }
block_3:
    return 0;
}
