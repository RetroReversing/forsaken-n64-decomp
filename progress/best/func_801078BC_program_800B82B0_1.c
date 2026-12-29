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

s32 func_8010BC30_program_800B82B0_1(s32, s32, s16, M2C_UNK *); /* extern */
s32 func_8010BD58_program_800B82B0_1(s32, s32, s16, M2C_UNK *); /* extern */
extern M2C_UNK D_80131CF0_program_800B82B0_1;
extern M2C_UNK D_8014BC48_program_800B82B0_1;

M2C_UNK *func_801078BC_program_800B82B0_1(void *arg0, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5) {
    M2C_UNK *sp10;
    M2C_UNK *sp14;
    M2C_UNK *var_a3;
    M2C_UNK *var_t0;
    s32 *temp_v1_2;
    s32 *temp_v1_4;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 var_fp;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s2;
    s32 var_s5;
    s32 var_s6;
    s32 var_s7;
    u32 var_v1;
    u32 var_v1_2;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_3;
    void *var_s0;
    void *var_s0_2;
    void *var_s3;
    void *var_s4;

    var_fp = 0;
    var_s7 = 0;
    var_s6 = 0;
    var_s4 = M2C_FIELD(arg0, M2C_UNK **, 0x704);
    var_s5 = 0;
    if (var_s4 != NULL) {
        var_t0 = &D_8014BC48_program_800B82B0_1;
        var_a3 = &D_80131CF0_program_800B82B0_1;
        do {
            var_s3 = M2C_FIELD(var_s4, M2C_UNK **, 0x10);
            if (var_s3 != NULL) {
                __repair_rows: {
                    temp_v0 = M2C_FIELD(var_s4, M2C_UNK **, 0x14);
                    var_s2 = M2C_FIELD(temp_v0, s32 *, 0x10);
                    var_s1 = 0;
                    if (M2C_FIELD(temp_v0, s16 *, 4) > 0) {
                        var_s0 = var_s2 + 0x16;
                        do {
                            if (!(M2C_FIELD(var_s0, u8 *, 1) & 1)) {
                                sp10 = var_a3;
                                sp14 = var_t0;
                                temp_v0_2 = func_8010BD58_program_800B82B0_1(var_s2, M2C_FIELD(var_s3, s32 *, 0xC4), M2C_FIELD(var_s3, s16 *, 0), var_a3);
                                if (temp_v0_2 != 0) {
                                    M2C_FIELD(var_s0, u8 *, 1) = (u8) (M2C_FIELD(var_s0, u8 *, 1) | 1);
                                    if (M2C_FIELD(var_s0, u8 *, 0) & 0x40) {
                                        var_v1 = (u16) *(M2C_FIELD(var_s0, u16 *, -2) + var_t0) >> 4;
                                    } else {
                                        var_v1 = (u16) M2C_FIELD(var_s0, u16 *, -2) >> 4;
                                    }
                                    temp_v0_3 = var_v1 * 0x10;
                                    if (M2C_FIELD(var_s0, u8 *, 0) & 8) {
                                        temp_v1 = temp_v0_3 + var_a3;
                                        temp_v0_4 = M2C_FIELD(temp_v1, s32 *, 8);
                                        if (temp_v0_4 == 0) {
                                            var_s7 += 1;
                                        }
                                        var_fp += 1;
                                        M2C_FIELD(temp_v1, s32 *, 8) = (s32) (temp_v0_4 + 1);
                                    } else {
                                        temp_v1_2 = temp_v0_3 + var_a3;
                                        temp_v0_5 = *temp_v1_2;
                                        if (temp_v0_5 == 0) {
                                            var_s5 += 1;
                                        }
                                        var_s6 += 1;
                                        *temp_v1_2 = temp_v0_5 + 1;
                                    }
                                }
                            }
                            var_s1 += 1;
                            var_s0 += 0x18;
                            var_s2 += 0x18;
                        } while (var_s1 < M2C_FIELD(M2C_FIELD(var_s4, M2C_UNK **, 0x14), s16 *, 4));
                    }
                    var_s1_2 = 0;
                    if (M2C_FIELD(M2C_FIELD(var_s4, M2C_UNK **, 0x14), s16 *, 6) > 0) {
                        var_s0_2 = var_s2 + 0x16;
                        do {
                            if (!(M2C_FIELD(var_s0_2, u8 *, 1) & 1)) {
                                sp10 = var_a3;
                                sp14 = var_t0;
                                temp_v0_6 = func_8010BC30_program_800B82B0_1(var_s2, M2C_FIELD(var_s3, s32 *, 0xC4), M2C_FIELD(var_s3, s16 *, 0), var_a3);
                                if (temp_v0_6 != 0) {
                                    M2C_FIELD(var_s0_2, u8 *, 1) = (u8) (M2C_FIELD(var_s0_2, u8 *, 1) | 1);
                                    if (M2C_FIELD(var_s0_2, u8 *, 0) & 0x40) {
                                        var_v1_2 = (u16) *(M2C_FIELD(var_s0_2, u16 *, -2) + var_t0) >> 4;
                                    } else {
                                        var_v1_2 = (u16) M2C_FIELD(var_s0_2, u16 *, -2) >> 4;
                                    }
                                    temp_v0_7 = var_v1_2 * 0x10;
                                    if (M2C_FIELD(var_s0_2, u8 *, 0) & 8) {
                                        temp_v1_3 = temp_v0_7 + var_a3;
                                        temp_v0_8 = M2C_FIELD(temp_v1_3, s32 *, 8);
                                        if (temp_v0_8 == 0) {
                                            var_s7 += 1;
                                        }
                                        var_fp += 1;
                                        M2C_FIELD(temp_v1_3, s32 *, 8) = (s32) (temp_v0_8 + 1);
                                    } else {
                                        temp_v1_4 = temp_v0_7 + var_a3;
                                        temp_v0_9 = *temp_v1_4;
                                        if (temp_v0_9 == 0) {
                                            var_s5 += 1;
                                        }
                                        var_s6 += 1;
                                        *temp_v1_4 = temp_v0_9 + 1;
                                    }
                                }
                            }
                            var_s1_2 += 1;
                            var_s0_2 += 0x18;
                            var_s2 += 0x18;
                        } while (var_s1_2 < M2C_FIELD(M2C_FIELD(var_s4, M2C_UNK **, 0x14), s16 *, 6));
                    }
                    var_s3 = M2C_FIELD(var_s3, M2C_UNK **, 0xC8);
                }
if (var_s3 != NULL) goto __repair_rows;
            }
            var_s4 = M2C_FIELD(var_s4, M2C_UNK **, 0x18);
        } while (var_s4 != NULL);
    }
    *arg2 = var_s5;
    *arg3 = var_s6;
    *arg4 = var_s7;
    *arg5 = var_fp;
    return &D_80131CF0_program_800B82B0_1;
}
