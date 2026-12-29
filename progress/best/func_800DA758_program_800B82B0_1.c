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

void func_800DBBDC_program_800B82B0_1(void *); /* matched callee */
M2C_UNK func_800D8C24_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800E93F8_program_800B82B0_1(s32, s32, M2C_UNK); /* extern */
extern u16 D_80129FFE_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;
extern s32 D_8014B9E4_program_800B82B0_1;

s32 func_800DA758_program_800B82B0_1(void *arg0) {
    s16 *temp_s3;
    s16 *temp_s3_2;
    s16 temp_a0_2;
    s16 temp_a0_3;
    s16 var_v0_2;
    s32 temp_s2_2;
    s32 temp_s2_3;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s5;
    s32 var_v0;
    u16 temp_v0;
    u16 temp_v1;
    u16 temp_v1_2;
    u8 temp_a0;
    u8 temp_v1_3;
    void *temp_s2;

    temp_a0 = M2C_FIELD(arg0, u8 *, 0);
    temp_s2 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
    if (temp_a0 != 1) {
        if ((s32) temp_a0 < 2) {
            if (temp_a0 != 0) {
                return 0;
            }
            temp_v1 = M2C_FIELD(temp_s2, u16 *, 0x1A) - D_80129FFE_program_800B82B0_1;
            M2C_FIELD(temp_s2, u16 *, 0x1A) = temp_v1;
            var_v0 = 0;
            if ((temp_v1 << 0x10) <= 0) {
                M2C_FIELD(arg0, u8 *, 0) = 2U;
                var_s5 = 1;
                goto block_30;
            }
            /* Duplicate return node #31. Try simplifying control flow for better match */
            return var_v0;
        }
        var_v0 = 0;
        if (temp_a0 == 2) {
            temp_v1_2 = M2C_FIELD(arg0, u16 *, 4) + D_80129FFE_program_800B82B0_1;
            M2C_FIELD(arg0, u16 *, 4) = temp_v1_2;
            if ((s32) M2C_FIELD(temp_s2, u16 *, 0xE) < (s16) temp_v1_2) {
                temp_v1_3 = M2C_FIELD(temp_s2, u8 *, 0x18);
                if (temp_v1_3 == 4) {
                    temp_a0_2 = M2C_FIELD(temp_s2, s16 *, 0x28);
                    if (temp_a0_2 != -1) {
                        func_800DBBDC_program_800B82B0_1(D_8014B9E4_program_800B82B0_1 + (temp_a0_2 * 0x10));
                        M2C_FIELD(temp_s2, s16 *, 0x28) = -1;
                    }
                    var_s1 = 0;
                    if (M2C_FIELD(temp_s2, u16 *, 0x1E) & 0x200) {
                        temp_s3 = M2C_FIELD(temp_s2, s16 **, 0x2C);
                        var_s0 = M2C_FIELD(arg0, s32 *, 0x38);
                        temp_s2_2 = D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(temp_s2, s16 *, 6) << 6);
                        if (*temp_s3 > 0) {
                            do {
                                func_800E93F8_program_800B82B0_1(temp_s2_2, var_s0 + 0x68, 4);
                                var_s1 += 1;
                                var_s0 += 0x80;
                            } while (var_s1 < *temp_s3);
                        }
                        goto block_22;
                    }
                    temp_v0 = M2C_FIELD(temp_s2, u16 *, 0xE);
                    var_s5 = (s16) temp_v0 != M2C_FIELD(arg0, s16 *, 0xA);
                    M2C_FIELD(arg0, u16 *, 4) = temp_v0;
                    goto block_30;
                }
                if (temp_v1_3 != temp_a0) {
                    M2C_FIELD(arg0, u16 *, 4) = 0U;
                    var_s5 = 1;
                    goto block_30;
                }
                temp_a0_3 = M2C_FIELD(temp_s2, s16 *, 0x28);
                if (temp_a0_3 != -1) {
                    func_800DBBDC_program_800B82B0_1(D_8014B9E4_program_800B82B0_1 + (temp_a0_3 * 0x10));
                }
                var_s1_2 = 0;
                if (M2C_FIELD(temp_s2, u16 *, 0x1E) & 0x200) {
                    temp_s3_2 = M2C_FIELD(temp_s2, s16 **, 0x2C);
                    var_s0_2 = M2C_FIELD(arg0, s32 *, 0x38);
                    temp_s2_3 = D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(temp_s2, s16 *, 6) << 6);
                    if (*temp_s3_2 > 0) {
                        do {
                            func_800E93F8_program_800B82B0_1(temp_s2_3, var_s0_2 + 0x68, 4);
                            var_s1_2 += 1;
                            var_s0_2 += 0x80;
                        } while (var_s1_2 < *temp_s3_2);
                    }
block_22:
                    func_800D8C24_program_800B82B0_1(arg0);
                    return 0;
                }
                var_v0_2 = M2C_FIELD(arg0, s16 *, 0xA);
                M2C_FIELD(arg0, u16 *, 4) = 0U;
                M2C_FIELD(arg0, u8 *, 0) = 1U;
                goto block_29;
            }
            var_v0_2 = M2C_FIELD(arg0, s16 *, 0xA) ^ (s16) temp_v1_2;
            goto block_29;
        }
        /* Duplicate return node #31. Try simplifying control flow for better match */
        return var_v0;
    }
    var_v0_2 = (s16) M2C_FIELD(arg0, u16 *, 4) ^ M2C_FIELD(arg0, s16 *, 0xA);
block_29:
    var_s5 = var_v0_2 != 0;
block_30:
    var_v0 = var_s5;
    return var_v0;
}
