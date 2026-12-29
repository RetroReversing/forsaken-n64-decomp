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

M2C_UNK func_8010608C_program_800B82B0_1(f32, f32, s32 *, s32 *, M2C_UNK *, s32 *); /* extern */
extern f32 D_800BA070_program_800B82B0_1;
extern M2C_UNK D_8012DC20_program_800B82B0_1;
extern M2C_UNK D_801571A0_program_800B82B0_1;

s32 func_800FB6EC_program_800B82B0_1(s32 arg0, void *arg1, void *arg2, f32 arg3) {
    s32 sp10[3];
    s32 sp20[3];
    s32 sp30[3];
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 var_fs2;
    s16 temp_a3;
    s16 temp_v0;
    s16 temp_v1_3;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 var_v0;
    u16 temp_v1;
    u16 temp_v1_2;
    void *temp_s0;

    temp_s0 = *(s32 *)((arg0 * 4) + &D_801571A0_program_800B82B0_1);
    var_fs2 = arg3;
    var_v0 = 0;
    if ((temp_s0 != NULL) && ((sp10[0] = (s32) M2C_FIELD(arg1, s16 *, 0), sp10[1] = (s32) M2C_FIELD(arg1, s16 *, 2), sp10[2] = (s32) M2C_FIELD(arg1, s16 *, 4), sp30[0] = M2C_FIELD(arg2, s16 *, 0) - M2C_FIELD(arg1, s16 *, 0), sp30[1] = M2C_FIELD(arg2, s16 *, 2) - M2C_FIELD(arg1, s16 *, 2), sp30[2] = M2C_FIELD(arg2, s16 *, 4) - M2C_FIELD(arg1, s16 *, 4), temp_ft1 = (f32) M2C_FIELD(&D_8012DC20_program_800B82B0_1, s32 *, 0), temp_ft2 = (f32) M2C_FIELD(&D_8012DC20_program_800B82B0_1, s32 *, 4), temp_fa1 = (f32) M2C_FIELD(&D_8012DC20_program_800B82B0_1, s32 *, 8), temp_fa0 = (f32) M2C_FIELD(arg1, s16 *, 2) * temp_ft2, temp_ft0 = -(((f32) M2C_FIELD(temp_s0, s16 *, 0) * temp_ft1) + ((f32) M2C_FIELD(temp_s0, s16 *, 2) * temp_ft2) + ((f32) M2C_FIELD(temp_s0, s16 *, 4) * temp_fa1)), temp_fs0 = temp_ft0 + ((f32) M2C_FIELD(arg1, s16 *, 0) * temp_ft1) + temp_fa0 + ((f32) M2C_FIELD(arg1, s16 *, 4) * temp_fa1), M2C_FIELD(&D_8012DC20_program_800B82B0_1, s32 *, 0xC) = (s32) temp_ft0, temp_fs1 = temp_ft0 + ((f32) M2C_FIELD(arg2, s16 *, 0) * temp_ft1) + ((f32) M2C_FIELD(arg2, s16 *, 2) * temp_ft2) + ((f32) M2C_FIELD(arg2, s16 *, 4) * temp_fa1), !(temp_fs0 >= 0.0f)) || (var_v0 = 0, !(temp_fs1 >= 0.0f)))) {
        if (temp_fs0 < 0.0f) {
            var_v0 = 0;
            if (!(temp_fs1 < 0.0f)) {
                goto block_6;
            }
            /* Duplicate return node #20. Try simplifying control flow for better match */
            return var_v0;
        }
block_6:
        func_8010608C_program_800B82B0_1(temp_fa0, temp_fa1, sp10, sp30, &D_8012DC20_program_800B82B0_1, sp20);
        temp_a1 = sp20[0] - M2C_FIELD(temp_s0, s16 *, 0);
        sp20[0] = temp_a1;
        sp20[1] -= M2C_FIELD(temp_s0, s16 *, 2);
        temp_a2 = sp20[2] - M2C_FIELD(temp_s0, s16 *, 4);
        sp20[2] = temp_a2;
        temp_v1 = M2C_FIELD(temp_s0, u16 *, 0xC);
        temp_a1_2 = temp_a1 + ((((s16) M2C_FIELD(temp_s0, u16 *, 8) / 2) * (s16) temp_v1) + ((s32) ((s16) temp_v1 + ((u32) (temp_v1 << 0x10) >> 0x1F)) >> 1));
        sp20[0] = temp_a1_2;
        temp_v1_2 = M2C_FIELD(temp_s0, u16 *, 0xC);
        temp_a2_2 = temp_a2 + ((((s16) M2C_FIELD(temp_s0, u16 *, 0xA) / 2) * (s16) temp_v1_2) + ((s32) ((s16) temp_v1_2 + ((u32) (temp_v1_2 << 0x10) >> 0x1F)) >> 1));
        sp20[2] = temp_a2_2;
        temp_v0 = (s16) M2C_FIELD(temp_s0, u16 *, 0xC);
        temp_lo = temp_a1_2 / temp_v0;
        temp_lo_2 = temp_a2_2 / temp_v0;
        var_v0 = 0;
        if ((s16) temp_lo >= 0) {
            temp_a3 = (s16) M2C_FIELD(temp_s0, u16 *, 8);
            if ((s16) temp_lo < temp_a3) {
                var_v0 = 0;
                if ((s16) temp_lo_2 >= 0) {
                    temp_v1_3 = (s16) M2C_FIELD(temp_s0, u16 *, 0xA);
                    if ((s16) temp_lo_2 >= temp_v1_3) {
                        goto block_10;
                    }
                    if ((s16) temp_lo > 0) {
                        var_v0 = 1;
                        if ((s16) temp_lo < (temp_a3 - 1)) {
                            if ((s16) temp_lo_2 > 0) {
                                var_v0 = 1;
                                if ((s16) temp_lo_2 < (temp_v1_3 - 1)) {
                                    if (M2C_FIELD(temp_s0, s16 *, 2) < sp10[1]) {
                                        var_fs2 = -var_fs2;
                                    }
                                    *(s32 *)(M2C_FIELD(temp_s0, s32 *, 0x20) + ((s16) temp_lo * 4) + ((s16) temp_lo_2 * temp_a3 * 4)) = sqrtf((f32) ((sp30[0] * sp30[0]) + (sp30[1] * sp30[1]) + (sp30[2] * sp30[2]))) * D_800BA070_program_800B82B0_1 * var_fs2;
                                    if (!(temp_fs0 >= 0.0f) || (var_v0 = 1, !(temp_fs1 < 0.0f))) {
                                        goto block_19;
                                    }
                                }
                            } else {
                                goto block_19;
                            }
                        }
                    } else {
block_19:
                        var_v0 = 1;
                    }
                    /* Duplicate return node #20. Try simplifying control flow for better match */
                    return var_v0;
                }
                /* Duplicate return node #20. Try simplifying control flow for better match */
                return var_v0;
            }
block_10:
            return 0;
        }
        /* Duplicate return node #20. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
