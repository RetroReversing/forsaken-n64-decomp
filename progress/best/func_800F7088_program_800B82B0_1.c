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

s32 func_800D9768_program_800B82B0_1(s32, s32, u16 *, s16 *); /* extern */
s32 func_800D9FCC_program_800B82B0_1(s16, u16 *, s16 *, s16); /* extern */
u32 func_800E548C_program_800B82B0_1(u16 *, void *, void *, u16); /* extern */
s32 func_801053E8_program_800B82B0_1(void *, u16 *, u16 *, s16 *); /* extern */
void *func_80105690_program_800B82B0_1(void *, u16 *, s16 *, s16 *); /* extern */
extern f32 D_800B98E0_program_800B82B0_1;
extern void *D_801280B8_program_800B82B0_1;
extern M2C_UNK D_8014A770_program_800B82B0_1;
extern M2C_UNK D_8014AE50_program_800B82B0_1;
extern s32 D_8014AF88_program_800B82B0_1;
extern M2C_UNK D_8014B970_program_800B82B0_1;

s32 func_800F7088_program_800B82B0_1(void *arg0, void *arg1, void *arg2, u16 arg3) {
    u16 sp10[3];
    u16 sp18[3];
    s16 sp20[3];
    s16 sp28[3];
    s16 sp30[3];
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    u16 sp4E;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 var_fs0;
    s32 var_s1;
    s32 var_s3;
    s32 var_v0;
    u16 temp_a0;
    u16 temp_a1;
    u16 temp_a2;
    u16 var_a3;
    u32 temp_s7;
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_2;
    void *var_a1;
    void *var_a2;
    void *var_s2;

    var_a1 = arg1;
    var_a2 = arg2;
    var_a3 = arg3;
    var_fs0 = D_800B98E0_program_800B82B0_1;
    var_s2 = arg0;
    temp_s0 = var_a1;
    var_s3 = 0;
    sp4E = var_a3;
    sp10[0] = M2C_FIELD(temp_s0, u16 *, 0);
    sp10[1] = M2C_FIELD(temp_s0, u16 *, 2);
    sp10[2] = M2C_FIELD(temp_s0, u16 *, 4);
    sp18[0] = M2C_FIELD(var_a2, u16 *, 0);
    sp18[1] = M2C_FIELD(var_a2, u16 *, 2);
    sp18[2] = M2C_FIELD(var_a2, u16 *, 4);
loop_1:
    temp_s7 = func_800E548C_program_800B82B0_1(sp18, var_a1, var_a2, var_a3);
    sp28[0] = sp10[0] + sp18[0];
    sp28[1] = sp10[1] + sp18[1];
    sp28[2] = sp10[2] + sp18[2];
    var_s1 = func_801053E8_program_800B82B0_1(var_s2, sp10, sp18, sp30);
    if (var_s1 != 0) {
        temp_fv0 = (f32) (sp30[0] - M2C_FIELD(temp_s0, s16 *, 0));
        sp38 = temp_fv0;
        temp_ft0 = (f32) (sp30[1] - M2C_FIELD(temp_s0, s16 *, 2));
        sp3C = temp_ft0;
        temp_fv1 = (f32) (sp30[2] - M2C_FIELD(temp_s0, s16 *, 4));
        sp40 = temp_fv1;
        sp20[0] = (u16) sp30[0] - (u16) M2C_FIELD(temp_s0, s16 *, 0);
        sp20[1] = (u16) sp30[1] - (u16) M2C_FIELD(temp_s0, s16 *, 2);
        sp20[2] = (u16) sp30[2] - (u16) M2C_FIELD(temp_s0, s16 *, 4);
        var_fs0 = sqrtf((temp_fv0 * temp_fv0) + (temp_ft0 * temp_ft0) + (temp_fv1 * temp_fv1));
        temp_v0 = func_80105690_program_800B82B0_1(var_s2, sp10, sp20, sp30);
        if (temp_v0 != NULL) {
            temp_fv0_2 = (f32) (sp30[0] - M2C_FIELD(temp_s0, s16 *, 0));
            sp38 = temp_fv0_2;
            temp_fv1_2 = (f32) (sp30[1] - M2C_FIELD(temp_s0, s16 *, 2));
            sp3C = temp_fv1_2;
            temp_ft0_2 = (f32) (sp30[2] - M2C_FIELD(temp_s0, s16 *, 4));
            var_a3 = (u16) sp30[0];
            sp40 = temp_ft0_2;
            if (sqrtf((temp_fv0_2 * temp_fv0_2) + (temp_fv1_2 * temp_fv1_2) + (temp_ft0_2 * temp_ft0_2)) <= var_fs0) {
                temp_a0 = sp10[0];
                temp_a1 = sp10[1];
                temp_a2 = sp10[2];
                sp10[0] = var_a3;
                sp10[1] = (u16) sp30[1];
                sp10[2] = (u16) sp30[2];
                var_s2 = M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x54) + (M2C_FIELD(temp_v0, u8 *, 4) << 6);
                sp18[0] += temp_a0 - var_a3;
                var_a1 = temp_a1 - (u16) sp30[1];
                sp18[1] = (u16) (sp18[1] + var_a1);
                var_a2 = temp_a2 - (u16) sp30[2];
                sp18[2] = (u16) (sp18[2] + var_a2);
                var_s3 += 1;
                if (var_s3 >= 8) {
                    goto block_20;
                }
                goto loop_1;
            }
        }
        goto block_6;
    }
block_6:
    if (func_800D9FCC_program_800B82B0_1(M2C_FIELD(var_s2, s16 *, 0xE), sp10, sp28, (s16) sp4E) != 0) {
        temp_fv1_3 = (f32) (M2C_FIELD(&D_8014AE50_program_800B82B0_1, s16 *, 0) - M2C_FIELD(temp_s0, s16 *, 0));
        sp38 = temp_fv1_3;
        temp_fv0_3 = (f32) (M2C_FIELD(&D_8014AE50_program_800B82B0_1, s16 *, 2) - M2C_FIELD(temp_s0, s16 *, 2));
        sp3C = temp_fv0_3;
        temp_ft0_3 = (f32) (M2C_FIELD(&D_8014AE50_program_800B82B0_1, s16 *, 4) - M2C_FIELD(temp_s0, s16 *, 4));
        sp40 = temp_ft0_3;
        temp_fv1_4 = sqrtf((temp_fv1_3 * temp_fv1_3) + (temp_fv0_3 * temp_fv0_3) + (temp_ft0_3 * temp_ft0_3));
        if (temp_fv1_4 < var_fs0) {
            var_s1 = D_8014AF88_program_800B82B0_1;
            var_fs0 = temp_fv1_4;
            sp30[0] = (s16) (u16) M2C_FIELD(&D_8014AE50_program_800B82B0_1, s16 *, 0);
            sp30[1] = (s16) (u16) M2C_FIELD(&D_8014AE50_program_800B82B0_1, s16 *, 2);
            sp30[2] = (s16) (u16) M2C_FIELD(&D_8014AE50_program_800B82B0_1, s16 *, 4);
            sp10[0] = (u16) M2C_FIELD(&D_8014AE50_program_800B82B0_1, s16 *, 0);
            sp10[1] = (u16) M2C_FIELD(&D_8014AE50_program_800B82B0_1, s16 *, 2);
            sp10[2] = (u16) M2C_FIELD(&D_8014AE50_program_800B82B0_1, s16 *, 4);
        }
    }
    if (D_801280B8_program_800B82B0_1 != NULL) {
        temp_v0_2 = *((M2C_FIELD(D_801280B8_program_800B82B0_1, u8 *, 0x50) * 4) + &D_8014A770_program_800B82B0_1);
        if (func_800D9768_program_800B82B0_1(M2C_FIELD(M2C_FIELD(temp_v0_2, M2C_UNK **, 0x34), s32 *, 0x2C), M2C_FIELD(temp_v0_2, s32 *, 0x38), sp10, sp28) != 0) {
            temp_fv1_5 = (f32) (M2C_FIELD(&D_8014AE50_program_800B82B0_1, s16 *, 0) - M2C_FIELD(temp_s0, s16 *, 0));
            sp38 = temp_fv1_5;
            temp_fv0_4 = (f32) (M2C_FIELD(&D_8014AE50_program_800B82B0_1, s16 *, 2) - M2C_FIELD(temp_s0, s16 *, 2));
            sp3C = temp_fv0_4;
            temp_ft0_4 = (f32) (M2C_FIELD(&D_8014AE50_program_800B82B0_1, s16 *, 4) - M2C_FIELD(temp_s0, s16 *, 4));
            sp40 = temp_ft0_4;
            temp_fv1_6 = sqrtf((temp_fv1_5 * temp_fv1_5) + (temp_fv0_4 * temp_fv0_4) + (temp_ft0_4 * temp_ft0_4));
            if (temp_fv1_6 < var_fs0) {
                var_s1 = D_8014AF88_program_800B82B0_1;
                var_fs0 = temp_fv1_6;
                sp30[0] = (u16) M2C_FIELD(&D_8014AE50_program_800B82B0_1, s16 *, 0);
                sp30[1] = (u16) M2C_FIELD(&D_8014AE50_program_800B82B0_1, s16 *, 2);
                sp30[2] = (u16) M2C_FIELD(&D_8014AE50_program_800B82B0_1, s16 *, 4);
            }
        }
    }
    var_v0 = var_s1;
    if (var_s1 != 0) {
        if (temp_s7 < (u32) (s32) var_fs0) {
block_20:
            var_v0 = 0;
            /* Duplicate return node #21. Try simplifying control flow for better match */
            return var_v0;
        }
        return var_s1;
    }
    return var_v0;
}
