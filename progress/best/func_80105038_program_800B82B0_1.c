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

M2C_UNK func_8010608C_program_800B82B0_1(M2C_UNK *, M2C_UNK *, void *, s32 *); /* extern */
extern M2C_UNK D_8014BC10_program_800B82B0_1;
extern M2C_UNK D_801CF4C0_program_800B82B0_1;
extern M2C_UNK D_801CF4D0_program_800B82B0_1;
extern M2C_UNK D_801CF4E0_program_800B82B0_1;
extern void *D_801CF500_program_800B82B0_1;

s32 func_80105038_program_800B82B0_1(void *arg0, s32 *arg1, s32 *arg2) {
    s32 sp10[3];
    s32 sp20[3];
    f32 temp_fv1;
    s32 *var_a1;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_lo;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 var_s1;
    s32 var_v0;
    s32 var_v1;
    u32 temp_s3;
    void *temp_s4;
    void *var_a0;
    void *var_a0_2;
    void *var_s0;
    void *var_s1_2;

    var_s0 = arg0;
loop_1:
    temp_a1 = M2C_FIELD(var_s0, s32 *, 0);
    temp_v1 = M2C_FIELD(var_s0, s32 *, 4);
    temp_a0 = M2C_FIELD(var_s0, s32 *, 8);
    temp_lo = M2C_FIELD(arg2, s32 *, 0) * temp_a1;
    temp_v1_2 = M2C_FIELD(var_s0, s32 *, 0xC);
    var_s1 = (M2C_FIELD(arg1, s32 *, 0) * temp_a1) + (M2C_FIELD(arg1, s32 *, 4) * temp_v1) + (M2C_FIELD(arg1, s32 *, 8) * temp_a0) + temp_v1_2;
    var_v1 = temp_lo + (M2C_FIELD(arg2, s32 *, 4) * temp_v1) + (M2C_FIELD(arg2, s32 *, 8) * temp_a0) + temp_v1_2;
    if ((u32) (var_s1 + 0x77FF) <= 0xEFFEU) {
        var_s1 = 0;
    }
    if ((u32) (var_v1 + 0x77FF) <= 0xEFFEU) {
        var_v1 = 0;
    }
    if ((var_s1 == 0) && (var_v1 == 0)) {
        var_a0 = M2C_FIELD(var_s0, M2C_UNK **, 0x14);
        if (var_a0 != NULL) {
            var_a1 = arg1;
            if (M2C_FIELD(var_s0, M2C_UNK **, 0x10) != NULL) {
                if (func_80105038_program_800B82B0_1(var_a0, var_a1, arg2) != 0) {
                    sp10[0] = M2C_FIELD(&D_801CF4E0_program_800B82B0_1, s32 *, 0);
                    sp10[1] = M2C_FIELD(&D_801CF4E0_program_800B82B0_1, s32 *, 4);
                    sp10[2] = M2C_FIELD(&D_801CF4E0_program_800B82B0_1, s32 *, 8);
                    temp_s4 = D_801CF500_program_800B82B0_1;
                    if (func_80105038_program_800B82B0_1(M2C_FIELD(var_s0, M2C_UNK **, 0x10), arg1, arg2) != 0) {
                        temp_v1_3 = sp10[0] - M2C_FIELD(arg1, s32 *, 0);
                        M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) = temp_v1_3;
                        temp_v0 = sp10[1] - M2C_FIELD(arg1, s32 *, 4);
                        M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) = temp_v0;
                        temp_v1_4 = sp10[2] - M2C_FIELD(arg1, s32 *, 8);
                        M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) = temp_v1_4;
                        temp_a0_2 = M2C_FIELD(&D_801CF4E0_program_800B82B0_1, s32 *, 0) - M2C_FIELD(arg1, s32 *, 0);
                        M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) = temp_a0_2;
                        temp_v0_2 = M2C_FIELD(&D_801CF4E0_program_800B82B0_1, s32 *, 4) - M2C_FIELD(arg1, s32 *, 4);
                        M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) = temp_v0_2;
                        temp_v1_5 = M2C_FIELD(&D_801CF4E0_program_800B82B0_1, s32 *, 8) - M2C_FIELD(arg1, s32 *, 8);
                        temp_fv1 = sqrtf((f32) (temp_v1_3 * temp_v1_3) + (f32) (temp_v0 * temp_v0) + (f32) (temp_v1_4 * temp_v1_4));
                        M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) = temp_v1_5;
                        var_v0 = 1;
                        if ((s32) temp_fv1 < (s32) sqrtf((f32) (temp_a0_2 * temp_a0_2) + (f32) (temp_v0_2 * temp_v0_2) + (f32) (temp_v1_5 * temp_v1_5))) {
                            D_801CF500_program_800B82B0_1 = temp_s4;
                            M2C_FIELD(&D_801CF4E0_program_800B82B0_1, s32 *, 0) = sp10[0];
                            M2C_FIELD(&D_801CF4E0_program_800B82B0_1, s32 *, 4) = sp10[1];
                            M2C_FIELD(&D_801CF4E0_program_800B82B0_1, s32 *, 8) = sp10[2];
                            return 1;
                        }
                        /* Duplicate return node #34. Try simplifying control flow for better match */
                        return var_v0;
                    }
                    D_801CF500_program_800B82B0_1 = temp_s4;
                    M2C_FIELD(&D_801CF4E0_program_800B82B0_1, s32 *, 0) = sp10[0];
                    M2C_FIELD(&D_801CF4E0_program_800B82B0_1, s32 *, 4) = sp10[1];
                    M2C_FIELD(&D_801CF4E0_program_800B82B0_1, s32 *, 8) = sp10[2];
                    goto block_20;
                }
                var_a0 = M2C_FIELD(var_s0, M2C_UNK **, 0x10);
                var_a1 = arg1;
                goto block_32;
            }
            goto block_32;
        }
        var_a0 = M2C_FIELD(var_s0, M2C_UNK **, 0x10);
        var_a1 = arg1;
        if (var_a0 != NULL) {
            goto block_32;
        }
        goto block_23;
    }
    if (var_s1 < 0) {
        if (var_v1 < 0) {
            var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x14);
            if (var_s0 == NULL) {
block_20:
                return 1;
            }
            goto loop_1;
        }
        goto block_24;
    }
    if (var_v1 >= 0) {
        var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x10);
        if (var_s0 == NULL) {
block_23:
            return 0;
        }
        goto loop_1;
    }
block_24:
    func_8010608C_program_800B82B0_1(&D_801CF4C0_program_800B82B0_1, &D_801CF4D0_program_800B82B0_1, var_s0, sp20);
    temp_s3 = (u32) var_s1 >> 0x1F;
    if (temp_s3 != 0) {
        var_a0_2 = M2C_FIELD(var_s0, M2C_UNK **, 0x14);
        var_v0 = 1;
        if (var_a0_2 != NULL) {
            var_s1_2 = M2C_FIELD(var_s0, M2C_UNK **, 0x10);
            goto block_28;
        }
        /* Duplicate return node #34. Try simplifying control flow for better match */
        return var_v0;
    }
    var_a0_2 = M2C_FIELD(var_s0, M2C_UNK **, 0x10);
    var_s1_2 = M2C_FIELD(var_s0, M2C_UNK **, 0x14);
block_28:
    if ((var_a0_2 == NULL) || (var_v0 = 1, (func_80105038_program_800B82B0_1(var_a0_2, arg1, sp20) == 0))) {
        D_801CF500_program_800B82B0_1 = var_s0;
        M2C_FIELD(&D_801CF4E0_program_800B82B0_1, s32 *, 0) = sp20[0];
        M2C_FIELD(&D_801CF4E0_program_800B82B0_1, s32 *, 8) = sp20[2];
        M2C_FIELD(&D_801CF4E0_program_800B82B0_1, s32 *, 4) = sp20[1];
        if (var_s1_2 != NULL) {
            var_a0 = var_s1_2;
            var_a1 = sp20;
block_32:
            return func_80105038_program_800B82B0_1(var_a0, var_a1, arg2) != 0;
        }
        var_v0 = temp_s3 ^ 1;
        /* Duplicate return node #34. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
