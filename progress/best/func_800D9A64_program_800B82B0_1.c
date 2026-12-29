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
M2C_UNK func_800D0184_program_800B82B0_1(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800FFB04_program_800B82B0_1(M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK sfxStart3D(M2C_UNK, M2C_UNK *, void *, M2C_UNK, f32); /* extern */
extern f32 D_800B8D8C_program_800B82B0_1;
extern f32 D_800B8D90_program_800B82B0_1;
extern void *D_80127FB0_program_800B82B0_1;
extern s32 D_8012DB6C_program_800B82B0_1;
extern M2C_UNK D_8014AFD8_program_800B82B0_1;
extern s32 D_8014B9E4_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;
extern s16 gMenuSlotIndex;
extern s32 gPhaseFlags;

s32 func_800D9A64_program_800B82B0_1(void *arg0, s16 arg1) {
    M2C_UNK *var_s0;
    M2C_UNK *var_s0_2;
    s16 temp_a0;
    s16 temp_a0_2;
    s16 temp_a0_3;
    s16 temp_a0_4;
    s16 var_a0;
    s32 temp_v1_4;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    u8 temp_v1;
    u8 temp_v1_2;
    u8 temp_v1_3;
    u8 temp_v1_5;
    u8 var_v0_5;
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
    temp_v1 = M2C_FIELD(temp_s1, u8 *, 0x18);
    switch (temp_v1) {
    case 2:
        temp_v1_2 = M2C_FIELD(arg0, u8 *, 0);
        if (temp_v1_2 == 1) {
            if (arg1 == temp_v1_2) {
                temp_a0 = M2C_FIELD(temp_s1, s16 *, 0x24);
                if (temp_a0 != -1) {
                    func_800DBBDC_program_800B82B0_1(D_8014B9E4_program_800B82B0_1 + (temp_a0 * 0x10));
                    M2C_FIELD(arg0, u8 *, 0) = 2U;
                    if (gMenuSlotIndex == 4) {
                        var_s1 = 0;
                        var_s0 = &D_8014AFD8_program_800B82B0_1;
                        do {
                            if (M2C_FIELD(var_s0, s32 *, 8) == arg0) {
                                func_800D0184_program_800B82B0_1(arg0, 0x30, 1);
                            }
                            var_s1 += 1;
                            var_s0 += 5;
                        } while (var_s1 < 8);
                        return 0;
                    }
                    /* Duplicate return node #63. Try simplifying control flow for better match */
                    return 0;
                }
                goto block_62;
            }
            if (arg1 == 2) {
                temp_a0_2 = M2C_FIELD(temp_s1, s16 *, 0x26);
                if (temp_a0_2 != -1) {
                    func_800DBBDC_program_800B82B0_1(D_8014B9E4_program_800B82B0_1 + (temp_a0_2 * 0x10));
                    M2C_FIELD(arg0, u8 *, 0) = (u8) arg1;
                    if (gMenuSlotIndex == 4) {
                        var_s1_2 = 0;
                        var_s0_2 = &D_8014AFD8_program_800B82B0_1;
                        do {
                            if (M2C_FIELD(var_s0_2, s32 *, 8) == arg0) {
                                func_800D0184_program_800B82B0_1(arg0, 0x30, 1);
                            }
                            var_s1_2 += 1;
                            var_s0_2 += 5;
                        } while (var_s1_2 < 8);
                        return 0;
                    }
                    /* Duplicate return node #63. Try simplifying control flow for better match */
                    return 0;
                }
            default:
            case 0:
            case 3:
block_62:
                /* Duplicate return node #63. Try simplifying control flow for better match */
                return 0;
            }
            /* Duplicate return node #63. Try simplifying control flow for better match */
            return 0;
        }
        return 0;
    case 4:
        temp_v1_3 = M2C_FIELD(arg0, u8 *, 0);
        if (temp_v1_3 == 1) {
            if (arg1 == temp_v1_3) {
                temp_a0_3 = M2C_FIELD(temp_s1, s16 *, 0x24);
                if (temp_a0_3 != -1) {
                    func_800DBBDC_program_800B82B0_1(D_8014B9E4_program_800B82B0_1 + (temp_a0_3 * 0x10));
                    M2C_FIELD(arg0, u8 *, 0) = 2U;
                }
            } else if (arg1 == 2) {
                temp_a0_4 = M2C_FIELD(temp_s1, s16 *, 0x26);
                if (temp_a0_4 != -1) {
                    func_800DBBDC_program_800B82B0_1(D_8014B9E4_program_800B82B0_1 + (temp_a0_4 * 0x10));
                    M2C_FIELD(arg0, u8 *, 0) = (u8) arg1;
                }
            }
        }
        /* Duplicate return node #63. Try simplifying control flow for better match */
        return 0;
    case 1:
        if (M2C_FIELD(arg0, s16 *, 8) == 0) {
            var_v0 = arg1 << 0x10;
            if (((arg1 == 1) && (var_v0 = arg1 << 0x10, ((M2C_FIELD(temp_s1, u16 *, 0x1E) & 2) == 0))) || ((var_v0_2 = arg1 << 0x10, ((var_v0 >> 0x10) == 2)) && (var_v0_2 = arg1 << 0x10, ((M2C_FIELD(temp_s1, u16 *, 0x1E) & 1) == 0)))) {
                goto block_31;
            }
            var_v0_3 = arg1 << 0x10;
            if ((((var_v0_2 >> 0x10) != 3) || (var_v0_3 = arg1 << 0x10, ((M2C_FIELD(temp_s1, u16 *, 0x1E) & 8) != 0))) && ((var_v0_4 = arg1 << 0x10, ((var_v0_3 >> 0x10) != 4)) || (var_v0_4 = arg1 << 0x10, ((M2C_FIELD(temp_s1, u16 *, 0x1E) & 4) != 0)))) {
                temp_v1_4 = var_v0_4 >> 0x10;
                if ((temp_v1_4 == 1) || (temp_v1_4 == 3)) {
                    var_a0 = M2C_FIELD(temp_s1, s16 *, 0x28);
                    goto block_42;
                }
                if ((temp_v1_4 == 2) || (temp_v1_4 == 4)) {
                    var_a0 = M2C_FIELD(temp_s1, s16 *, 0x2A);
block_42:
                    if (var_a0 != -1) {
                        func_800DBBDC_program_800B82B0_1(D_8014B9E4_program_800B82B0_1 + (var_a0 * 0x10));
                    }
                }
                if ((M2C_FIELD(temp_s1, u16 *, 0x1E) & 0x100) && !(gPhaseFlags & 4)) {
                    if ((u32) ((arg1 - 1) & 0xFFFF) < 2U) {
                        if (M2C_FIELD(D_80127FB0_program_800B82B0_1, u8 *, 0xE0) == 0) {
                            func_800FFB04_program_800B82B0_1(&D_8014E520_program_800B82B0_1, 0x64, 0x50, D_8012DB6C_program_800B82B0_1);
                            goto block_61;
                        }
                    }
                    /* Duplicate return node #63. Try simplifying control flow for better match */
                    return 0;
                }
                temp_v1_5 = M2C_FIELD(arg0, u8 *, 0);
                if (temp_v1_5 != 1) {
                    if ((s32) temp_v1_5 < 2) {
                        if (temp_v1_5 != 0) {
                            return 0;
                        }
                        sfxStart3D(9, &D_8014C5A0_program_800B82B0_1, M2C_FIELD(arg0, M2C_UNK **, 0x34), 0, D_800B8D8C_program_800B82B0_1);
                        M2C_FIELD(arg0, u8 *, 0) = 1U;
                        goto block_61;
                    }
                    if (temp_v1_5 != 2) {
                        if (temp_v1_5 != 3) {
                            return 0;
                        }
                        var_v0_5 = 5;
                        goto block_60;
                    }
                    sfxStart3D(3, &D_8014C5A0_program_800B82B0_1, M2C_FIELD(arg0, M2C_UNK **, 0x34), 0, D_800B8D90_program_800B82B0_1);
                    var_v0_5 = 3;
                    goto block_60;
                }
                var_v0_5 = 4;
block_60:
                M2C_FIELD(arg0, u8 *, 0) = var_v0_5;
block_61:
                M2C_FIELD(arg0, s16 *, 8) = 0x78;
                goto block_62;
            }
block_31:
            return 1;
        }
        /* Duplicate return node #63. Try simplifying control flow for better match */
        return 0;
    }
}
