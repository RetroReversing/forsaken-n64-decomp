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

u32 guRandom(void); /* matched callee */
M2C_UNK func_800CFF64_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800DBC40_program_800B82B0_1(s32 *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800F5E20_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800F8C04_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_801069D4_program_800B82B0_1(); /* extern */
extern u8 D_8008ED6A;
extern f32 D_800B8FF4_program_800B82B0_1;
extern M2C_UNK D_801280CC_program_800B82B0_1;
extern s32 *D_80137660_program_800B82B0_1;
extern s32 D_8014B788_program_800B82B0_1;
extern s32 *D_8014B790_program_800B82B0_1;
extern s32 *D_8014B794_program_800B82B0_1;
extern s16 gPhase;
extern s32 gPhaseFlags;
extern M2C_UNK gSortKeys;

void func_800E107C_program_800B82B0_1(void *arg0, void *arg1, s32 arg2) {
    s32 temp_a0;
    s32 temp_v0_2;
    s32 var_s3;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 var_v0_2;
    u16 var_v0_3;
    u16 var_v0_4;
    u16 var_v0_5;
    u32 temp_a2;
    u32 temp_a2_2;
    u32 temp_ret;
    u32 var_a0;
    u8 temp_v1;
    u8 temp_v1_2;
    u8 temp_v1_5;
    u8 var_v0;
    void *temp_s0;
    void *temp_v0;
    void *var_s1;

    var_s1 = arg1;
    temp_s0 = D_8014B788_program_800B82B0_1 + (M2C_FIELD(arg0, s16 *, 0xF4) * 0x84);
    if (gPhase != 9) {
        M2C_FIELD(arg0, s8 *, 0xF1) = 8;
        if ((M2C_FIELD(temp_s0, u16 *, 0xC) & 2) && (temp_v1 = M2C_FIELD(temp_s0, u8 *, 0x50), (temp_v1 != 0x1F))) {
            if ((temp_v1 != 0x22) || (*D_8014B790_program_800B82B0_1 >= 4)) {
                if ((temp_v1 == 0xC) && !(gPhaseFlags & 0x2000)) {
                    var_s1 = NULL;
                }
                if (M2C_FIELD(arg0, u16 *, 0xC0) == 0) {
                    if (var_s1 != NULL) {
                        if ((u16) M2C_FIELD(arg0, u16 *, 0xC2) < 0xFA1U) {
                            if ((D_80137660_program_800B82B0_1 != NULL) && (gPhaseFlags & 0x2000)) {
                                func_800DBC40_program_800B82B0_1(D_80137660_program_800B82B0_1, 0, 1);
                            }
                            temp_v1_2 = M2C_FIELD(temp_s0, u8 *, 0x50);
                            if (temp_v1_2 == 0x22) {
                                if (!(gPhaseFlags & 0x2000)) {
                                    func_800DBC40_program_800B82B0_1(D_8014B794_program_800B82B0_1, 0, 1);
                                    M2C_FIELD(temp_s0, s32 *, 8) = 4;
                                }
                            } else if ((temp_v1_2 == 0x23) && !(gPhaseFlags & 0x2000)) {
                                func_800DBC40_program_800B82B0_1(D_8014B790_program_800B82B0_1, 0, 1);
                            }
                        } else {
                            goto block_20;
                        }
                    } else {
                        goto block_24;
                    }
                } else {
                    goto block_20;
                }
            }
        } else {
block_20:
            if (var_s1 != NULL) {
                if (((u8) M2C_FIELD(temp_s0, u8 *, 0x50) >= 0x2CU) || (M2C_FIELD(M2C_FIELD(var_s1, M2C_UNK **, 0x40), u8 *, 0xE0) != 1)) {
                    M2C_FIELD(temp_s0, M2C_UNK *, 0x34) = M2C_UNALIGNED32(M2C_FIELD(var_s1, M2C_UNK *, 0));
                    M2C_FIELD(temp_s0, M2C_UNK *, 0x38) = M2C_UNALIGNED32(M2C_FIELD(var_s1, M2C_UNK *, 4));
                    goto block_24;
                }
            } else {
block_24:
                if ((gPhase == 1) && (var_s1 != NULL) && (M2C_FIELD(M2C_FIELD(var_s1, M2C_UNK **, 0x40), u8 *, 0xE0) == 0) && (M2C_FIELD(var_s1, u8 *, 0x86) != 0x2A)) {
                    M2C_FIELD(&gSortKeys, f32 *, 0xC) = (f32) (M2C_FIELD(&gSortKeys, f32 *, 0xC) + D_800B8FF4_program_800B82B0_1);
                }
                temp_v1_3 = M2C_FIELD(arg0, u16 *, 0xC0);
                temp_a2 = arg2 & 0xFFFF;
                if (temp_v1_3 >= temp_a2) {
                    M2C_FIELD(arg0, u16 *, 0xC0) = (u16) (temp_v1_3 - arg2);
                    if ((M2C_FIELD(temp_s0, u16 *, 2) == 2) && !(M2C_FIELD(temp_s0, u16 *, 0xC) & 1) && (var_s1 != NULL)) {
                        func_801069D4_program_800B82B0_1(arg0, var_s1);
                    }
                    if (((u8) M2C_FIELD(temp_s0, u8 *, 0x50) < 0x2CU) && ((gPhaseFlags & 0x20) || (D_8008ED6A != 0x11))) {
                        goto block_37;
                    }
                } else {
block_37:
                    temp_v1_4 = M2C_FIELD(arg0, u16 *, 0xC2);
                    temp_a0 = arg2 - M2C_FIELD(arg0, u16 *, 0xC0);
                    var_s3 = temp_a0;
                    temp_a2_2 = var_s3 & 0xFFFF;
                    M2C_FIELD(arg0, u16 *, 0xC0) = 0U;
                    if (temp_a2_2 < temp_v1_4) {
                        M2C_FIELD(arg0, u16 *, 0xC2) = (u16) (temp_v1_4 - temp_a0);
                        if ((M2C_FIELD(temp_s0, u16 *, 2) == 2) && !(M2C_FIELD(temp_s0, u16 *, 0xC) & 1) && (var_s1 != NULL)) {
                            func_801069D4_program_800B82B0_1(arg0, var_s1);
                        }
                        if (((u8) M2C_FIELD(temp_s0, u8 *, 0x50) < 0x2CU) && ((gPhaseFlags & 0x20) || (D_8008ED6A != 0x11))) {
                            goto block_45;
                        }
                    } else {
block_45:
                        M2C_FIELD(arg0, u16 *, 0xC2) = 0U;
                        M2C_FIELD(arg0, u16 *, 0xDA) = (u16) (M2C_FIELD(arg0, u16 *, 0xDA) + 1);
                        if (M2C_FIELD(arg0, u16 *, 0xC4) != 0) {
                            M2C_FIELD(arg0, u16 *, 0xC4) = 0U;
                            M2C_FIELD(arg0, u16 *, 0xDC) = (u16) (M2C_FIELD(arg0, u16 *, 0xDC) & 0xFDFF);
                        }
                        M2C_FIELD(arg0, s16 *, 0xF8) = 0xF0;
                        if (M2C_FIELD(arg0, u16 *, 0xFC) != 0) {
                            func_800F5E20_program_800B82B0_1(arg0);
                        }
                        if (M2C_FIELD(arg0, s16 *, 0xDE) > 0) {
                            func_800F8C04_program_800B82B0_1(arg0);
                        }
                        func_800CFF64_program_800B82B0_1(arg0);
                        if (var_s1 == NULL) {
                            M2C_FIELD(temp_s0, M2C_UNK **, 0x58) = NULL;
                        } else {
                            temp_v0 = M2C_FIELD(var_s1, M2C_UNK **, 0x40);
                            if (temp_v0 == NULL) {
                                M2C_FIELD(temp_s0, M2C_UNK **, 0x58) = NULL;
                            } else {
                                M2C_FIELD(temp_s0, M2C_UNK **, 0x58) = temp_v0;
                            }
                        }
                        if (M2C_FIELD(temp_s0, u16 *, 2) == 2) {
                            if (M2C_FIELD(arg0, u16 *, 0xDC) & 0x2000) {
                                temp_v0_2 = guRandom() % 100;
                                var_v0 = 0xE;
                                if (temp_v0_2 == ((temp_v0_2 / 2) * 2)) {
                                    goto block_88;
                                }
                                goto block_89;
                            }
                            temp_v1_5 = M2C_FIELD(temp_s0, u8 *, 0x50);
                            if ((temp_v1_5 == 0x19) || (temp_v1_5 == 0x18)) {
                                var_a0 = 3;
                            } else {
                                var_a0 = 1;
                                if (temp_v1_5 != 0x15) {
                                    var_a0 = (guRandom() % 100) % 5;
                                }
                            }
                            if ((u8) M2C_FIELD(temp_s0, u8 *, 0x51) < 0xAU) {
                                if ((u32) (var_s3 & 0xFFFF) < 0x320U) {
                                    var_s3 = 0x320;
                                }
                                switch (var_a0) {
                                case 0:
                                    var_v0_2 = 0x80;
                                    if ((guRandom() % 100) >= 0x33) {
                                        var_v0_2 = 0x40;
                                    }
                                    M2C_FIELD(temp_s0, u16 *, 0x4E) = var_v0_2;
                                    if ((guRandom() % 100) >= 0x33) {
                                        var_v0_3 = M2C_FIELD(temp_s0, u16 *, 0x4E) | 0x100;
                                    } else {
                                        var_v0_3 = M2C_FIELD(temp_s0, u16 *, 0x4E) | 0x200;
                                    }
                                    M2C_FIELD(temp_s0, u16 *, 0x4E) = var_v0_3;
                                    M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &D_801280CC_program_800B82B0_1;
                                    var_v0 = 0xC;
block_88:
                                    M2C_FIELD(temp_s0, u8 *, 0x51) = var_v0;
                                    M2C_FIELD(temp_s0, s16 *, 0x30) = (s16) ((guRandom() % 90) + 0x5A);
                                    return;
                                case 1:
                                    var_v0_4 = 0x80;
                                    if ((guRandom() % 100) >= 0x33) {
                                        var_v0_4 = 0x40;
                                    }
                                    M2C_FIELD(temp_s0, u16 *, 0x4E) = var_v0_4;
                                    temp_ret = guRandom();
                                    if ((temp_ret % 100) >= 0x33) {
                                        var_v0_5 = M2C_FIELD(temp_s0, u16 *, 0x4E) | 0x100;
                                    } else {
                                        var_v0_5 = M2C_FIELD(temp_s0, u16 *, 0x4E) | 0x200;
                                    }
                                    M2C_FIELD(temp_s0, u16 *, 0x4E) = var_v0_5;
                                    M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &D_801280CC_program_800B82B0_1;
                                    if (var_s1 != NULL) {
                                        func_801069D4_program_800B82B0_1(arg0, var_s1, var_s3 & 0xFFFF);
                                    }
                                    var_v0 = 0xB;
                                    goto block_88;
                                case 2:
                                    M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &D_801280CC_program_800B82B0_1;
                                    var_v0 = 0xA;
                                    goto block_88;
                                case 4:
                                    M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &D_801280CC_program_800B82B0_1;
                                    var_v0 = 0xD;
                                    goto block_88;
                                }
                            }
                        } else {
block_89:
                            if ((u8) M2C_FIELD(temp_s0, u8 *, 0x50) < 0x2CU) {
                                M2C_FIELD(temp_s0, s16 *, 0x30) = 0;
                            } else {
                                M2C_FIELD(temp_s0, s16 *, 0x30) = 0x3C;
                            }
                            M2C_FIELD(arg0, u16 *, 0xDC) = (u16) (M2C_FIELD(arg0, u16 *, 0xDC) | 4);
                        }
                    }
                }
            }
        }
    }
}
