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

s32 func_800E76A4_program_800B82B0_1(void *, u8);   /* extern */
s32 func_800E7B64_program_800B82B0_1(void *);       /* extern */
M2C_UNK func_800F61D0_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800FFB04_program_800B82B0_1(void *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_80106958_program_800B82B0_1(void *);   /* extern */
M2C_UNK sfxStart3D(M2C_UNK, M2C_UNK *, void *, M2C_UNK, f32); /* extern */
extern f32 D_800B9800_program_800B82B0_1;
extern f32 D_800B9804_program_800B82B0_1;
extern f32 D_800B9820_program_800B82B0_1;
extern f32 D_800B9824_program_800B82B0_1;
extern f32 D_800B9828_program_800B82B0_1;
extern f32 D_800B982C_program_800B82B0_1;
extern M2C_UNK D_8012D970_program_800B82B0_1;
extern s32 D_8012DA98_program_800B82B0_1;
extern s32 D_8012DAA0_program_800B82B0_1;
extern s32 D_8012DAA4_program_800B82B0_1;
extern s32 D_8012DAB0_program_800B82B0_1;
extern M2C_UNK D_8014B6D8_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;

void func_800F3AC4_program_800B82B0_1(void *arg0) {
    M2C_UNK var_a1;
    s16 temp_v0;
    s32 temp_v1_7;
    s32 var_a3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v1;
    u16 temp_a0;
    u16 temp_s0;
    u16 temp_s0_2;
    u16 temp_s0_3;
    u16 temp_s0_4;
    u16 temp_s0_5;
    u16 temp_s1;
    u16 temp_s1_2;
    u16 temp_s1_3;
    u16 temp_s1_4;
    u16 temp_s1_5;
    u16 temp_s1_6;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v1;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u32 temp_a0_2;
    u32 temp_v1_6;
    u8 temp_v1_2;
    u8 temp_v1_5;

    if ((M2C_FIELD(arg0, s16 *, 0x102) != 0) && (M2C_FIELD(arg0, u8 *, 0xF3) == 0) && (M2C_FIELD(((M2C_FIELD(arg0, s16 *, 0xF4) * 0x12) + &D_8014B6D8_program_800B82B0_1), u8 *, 1) != 0) && (func_800E7B64_program_800B82B0_1(arg0) != 0)) {
        M2C_FIELD(arg0, u8 *, 0xF3) = 0x20U;
        M2C_FIELD(arg0, u16 *, 0xDC) = (u16) (M2C_FIELD(arg0, u16 *, 0xDC) | 0x800);
    }
    if (M2C_FIELD(arg0, u8 *, 0xEC) == 0) {
        if (M2C_FIELD(arg0, u16 *, 0xDC) & 2) {
            temp_a0 = M2C_FIELD(arg0, u16 *, 0xCE) - 0x80;
            if (temp_a0 & 0x8000) {
                M2C_FIELD(arg0, u16 *, 0xCE) = 0U;
            } else {
                M2C_FIELD(arg0, u16 *, 0xCE) = temp_a0;
            }
            if ((s16) temp_a0 < 0x4000) {
                M2C_FIELD(arg0, u16 *, 0xCE) = 0x4000U;
                M2C_FIELD(arg0, u16 *, 0xDC) = (u16) (M2C_FIELD(arg0, u16 *, 0xDC) & 0xFFFD);
            }
            if (M2C_FIELD(arg0, u8 *, 0xE1) != 4) {
                goto block_13;
            }
        } else {
block_13:
            temp_v0 = (s16) M2C_FIELD(arg0, u16 *, 0xCE);
            if (temp_v0 != 0) {
                temp_v1 = temp_v0 - 0x80;
                if (!(temp_v1 & 0x8000)) {
                    M2C_FIELD(arg0, u16 *, 0xCE) = temp_v1;
                } else {
                    M2C_FIELD(arg0, u16 *, 0xCE) = 0U;
                }
            }
            temp_v1_2 = M2C_FIELD(arg0, u8 *, 0xE1);
            switch (temp_v1_2) {                    /* switch 1; irregular */
            case 5:                                 /* switch 1 */
                if (M2C_FIELD(arg0, u16 *, 0xCC) == 0) {
                    if (M2C_FIELD(((M2C_FIELD(arg0, s16 *, 0xF4) * 0x12) + &D_8014B6D8_program_800B82B0_1), u8 *, 1) != 0) {
                        sfxStart3D(0x37, &D_8014C5A0_program_800B82B0_1, arg0, 0, D_800B9800_program_800B82B0_1);
                        return;
                    }
                } else if (((temp_v1_2 != 1) && (temp_v1_2 != 3) && (temp_v1_2 != 4)) || (M2C_FIELD(arg0, u16 *, 0xC8) != 0)) {
                default:                            /* switch 1 */
                    var_v1 = 0;
                    if (M2C_FIELD(((M2C_FIELD(arg0, s16 *, 0xF4) * 0x12) + &D_8014B6D8_program_800B82B0_1), u8 *, 1) != 0) {
                        var_v1 = 1;
                        if (M2C_FIELD(arg0, u8 *, 0xE1) == 3) {
                            if (!(M2C_FIELD(arg0, u16 *, 0xDC) & 1)) {
                                sfxStart3D(0x42, &D_8014C5A0_program_800B82B0_1, arg0, 0, D_800B9804_program_800B82B0_1);
                                M2C_FIELD(arg0, u16 *, 0xC6) = 4U;
                                M2C_FIELD(arg0, u16 *, 0xDC) = (u16) (M2C_FIELD(arg0, u16 *, 0xDC) | 1);
                                return;
                            }
                            temp_v1_3 = M2C_FIELD(arg0, u16 *, 0xC6);
                            if (temp_v1_3 < 0x30U) {
                                M2C_FIELD(arg0, u16 *, 0xC6) = (u16) (temp_v1_3 + (M2C_FIELD(arg0, u8 *, 0xF0) * 2));
                                return;
                            }
                            temp_v1_4 = M2C_FIELD(arg0, u16 *, 0xC8);
                            temp_a0_2 = temp_v1_4 & 0xFFFF;
                            if (temp_a0_2 < 0x11U) {
                                M2C_FIELD(arg0, u16 *, 0xC8) = 0U;
                                goto block_41;
                            }
                            temp_v0_2 = temp_v1_4 - 0x10;
                            if (M2C_FIELD(arg0, u16 *, 0xFC) == 0) {
                                M2C_FIELD(arg0, u16 *, 0xC8) = temp_v0_2;
                                if ((temp_a0_2 >= 0x2000U) && ((u32) (temp_v0_2 & 0xFFFF) < 0x2000U)) {
                                    func_800FFB04_program_800B82B0_1(arg0, 0xC8, 0xA0, D_8012DAA4_program_800B82B0_1);
                                    return;
                                }
                            }
                        } else {
                            goto block_43;
                        }
                    } else {
                        if ((M2C_FIELD(arg0, u16 *, 0xDC) & 1) && ((u16) M2C_FIELD(arg0, u16 *, 0xC6) >= 3U)) {
block_41:
                            var_v1 = 1;
                        } else {
                            M2C_FIELD(arg0, u16 *, 0xC6) = 0U;
                            M2C_FIELD(arg0, u16 *, 0xDC) = (u16) (M2C_FIELD(arg0, u16 *, 0xDC) & 0xFFFE);
                        }
block_43:
                        if ((var_v1 != 0) && (func_800E76A4_program_800B82B0_1(arg0, M2C_FIELD(arg0, u8 *, 0xE1)) != 0)) {
                            M2C_FIELD(arg0, u16 *, 0xDC) = (u16) (M2C_FIELD(arg0, u16 *, 0xDC) | 0x800);
                            temp_v1_5 = M2C_FIELD(arg0, u8 *, 0xE1);
                            M2C_FIELD(arg0, u8 *, 0xEC) = (u8) *(M2C_FIELD(arg0, u8 *, 0xE1) + &D_8012D970_program_800B82B0_1);
                            switch (temp_v1_5) {    /* switch 2 */
                            default:                /* switch 2 */
                                if (M2C_FIELD(arg0, u16 *, 0xFC) == 0) {
                                    temp_s1 = M2C_FIELD(arg0, u16 *, 0xC8);
                                    if (temp_s1 < 0x81U) {
                                        M2C_FIELD(arg0, u16 *, 0xC8) = 0U;
                                    } else {
                                        M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (temp_s1 - 0x80);
                                    }
                                    temp_s0 = M2C_FIELD(arg0, u16 *, 0xC8);
                                    if (temp_s0 == 0) {
                                        func_800F61D0_program_800B82B0_1(arg0);
                                        var_v0 = temp_s1 < 0x2000U;
                                    } else {
                                        var_v0 = temp_s1 < 0x2000U;
                                        if ((u8) M2C_FIELD(arg0, u8 *, 0xF0) >= 2U) {
                                            M2C_FIELD(arg0, u8 *, 0xEC) = (u8) ((u8) M2C_FIELD(arg0, u8 *, 0xEC) >> 1);
                                            var_v0 = temp_s1 < 0x2000U;
                                        }
                                    }
                                    if (var_v0 == 0) {
                                        if ((u32) (temp_s0 & 0xFFFF) < 0x2000U) {
                                            var_a3 = D_8012DAA4_program_800B82B0_1;
                                            var_a1 = 0xC8;
block_94:
                                            func_800FFB04_program_800B82B0_1(arg0, var_a1, 0xA0, var_a3);
                                        }
                                    }
                                }
                                break;
                            case 1:                 /* switch 2 */
                                sfxStart3D(0x40, &D_8014C5A0_program_800B82B0_1, arg0, 0, D_800B9820_program_800B82B0_1);
                                func_80106958_program_800B82B0_1(arg0);
                                if (M2C_FIELD(arg0, u16 *, 0xFC) == 0) {
                                    temp_s1_2 = M2C_FIELD(arg0, u16 *, 0xC8);
                                    if (temp_s1_2 < 0x81U) {
                                        M2C_FIELD(arg0, u16 *, 0xC8) = 0U;
                                    } else {
                                        M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (temp_s1_2 - 0x80);
                                    }
                                    temp_s0_2 = M2C_FIELD(arg0, u16 *, 0xC8);
                                    var_v0_2 = temp_s1_2 < 0x2000U;
                                    if (temp_s0_2 == 0) {
                                        func_800F61D0_program_800B82B0_1(arg0);
                                        var_v0_2 = temp_s1_2 < 0x2000U;
                                    }
                                    if (var_v0_2 == 0) {
                                        if (temp_s0_2 < 0x2000U) {
                                            var_a3 = D_8012DAA4_program_800B82B0_1;
                                            var_a1 = 0xC8;
                                            goto block_94;
                                        }
                                    }
                                }
                                break;
                            case 3:                 /* switch 2 */
                                sfxStart3D(0x41, &D_8014C5A0_program_800B82B0_1, arg0, 0, D_800B9824_program_800B82B0_1);
                                if (M2C_FIELD(arg0, u16 *, 0xFC) == 0) {
                                    temp_s1_3 = M2C_FIELD(arg0, u16 *, 0xC8);
                                    if (temp_s1_3 < 0x81U) {
                                        M2C_FIELD(arg0, u16 *, 0xC8) = 0U;
                                    } else {
                                        M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (temp_s1_3 - 0x80);
                                    }
                                    temp_s0_3 = M2C_FIELD(arg0, u16 *, 0xC8);
                                    var_v0_3 = temp_s1_3 < 0x2000U;
                                    if (temp_s0_3 == 0) {
                                        func_800F61D0_program_800B82B0_1(arg0);
                                        var_v0_3 = temp_s1_3 < 0x2000U;
                                    }
                                    if (var_v0_3 == 0) {
                                        if (temp_s0_3 < 0x2000U) {
                                            var_a3 = D_8012DAA4_program_800B82B0_1;
                                            var_a1 = 0xC8;
                                            goto block_94;
                                        }
                                    }
                                }
                                break;
                            case 4:                 /* switch 2 */
                                sfxStart3D(0x1E, &D_8014C5A0_program_800B82B0_1, arg0, 0, D_800B9828_program_800B82B0_1);
                                if (M2C_FIELD(arg0, u16 *, 0xFC) == 0) {
                                    temp_s1_4 = M2C_FIELD(arg0, u16 *, 0xC8);
                                    if (temp_s1_4 < 0x81U) {
                                        M2C_FIELD(arg0, u16 *, 0xC8) = 0U;
                                    } else {
                                        M2C_FIELD(arg0, u16 *, 0xC8) = (u16) (temp_s1_4 - 0x80);
                                    }
                                    temp_s0_4 = M2C_FIELD(arg0, u16 *, 0xC8);
                                    var_v0_4 = temp_s1_4 < 0x2000U;
                                    if (temp_s0_4 == 0) {
                                        func_800F61D0_program_800B82B0_1(arg0);
                                        var_v0_4 = temp_s1_4 < 0x2000U;
                                    }
                                    if ((var_v0_4 == 0) && (temp_s0_4 < 0x2000U)) {
                                        func_800FFB04_program_800B82B0_1(arg0, 0xC8, 0xA0, D_8012DAA4_program_800B82B0_1);
                                    }
                                }
                                temp_s1_5 = M2C_FIELD(arg0, u16 *, 0xCE);
                                temp_v0_3 = temp_s1_5 + ((M2C_FIELD(arg0, u8 *, 0xF0) << 8) + 0x200);
                                M2C_FIELD(arg0, u8 *, 0xEC) = (u8) (M2C_FIELD(arg0, u8 *, 0xEC) - (M2C_FIELD(arg0, u8 *, 0xF0) * 4));
                                temp_v1_6 = temp_v0_3 & 0xFFFF;
                                M2C_FIELD(arg0, u16 *, 0xCE) = temp_v0_3;
                                if (temp_v1_6 > 0x8000U) {
                                    M2C_FIELD(arg0, u16 *, 0xCE) = 0x8000U;
                                    M2C_FIELD(arg0, u16 *, 0xDC) = (u16) (M2C_FIELD(arg0, u16 *, 0xDC) | 2);
                                    var_a3 = D_8012DA98_program_800B82B0_1;
                                    var_a1 = 0xC8;
                                    goto block_94;
                                }
                                if (temp_s1_5 < 0x4000U) {
                                    if (temp_v1_6 >= 0x4001U) {
                                        var_a1 = 0x96;
                                        var_a3 = D_8012DAB0_program_800B82B0_1;
                                        goto block_94;
                                    }
                                }
                                break;
                            case 5:                 /* switch 2 */
                                if (M2C_FIELD(arg0, u16 *, 0xFC) == 0) {
                                    temp_s1_6 = M2C_FIELD(arg0, u16 *, 0xCC);
                                    temp_v1_7 = 0x40 - (M2C_FIELD(arg0, u8 *, 0xF0) * 4);
                                    if ((u32) (temp_v1_7 & 0xFFFC) < temp_s1_6) {
                                        M2C_FIELD(arg0, u16 *, 0xCC) = (u16) (temp_s1_6 - temp_v1_7);
                                    } else {
                                        M2C_FIELD(arg0, u16 *, 0xCC) = 0U;
                                    }
                                    temp_s0_5 = M2C_FIELD(arg0, u16 *, 0xCC);
                                    var_v0_5 = temp_s1_6 < 0x2000U;
                                    if (temp_s0_5 == 0) {
                                        sfxStart3D(0x37, &D_8014C5A0_program_800B82B0_1, arg0, 0, D_800B982C_program_800B82B0_1);
                                        func_800F61D0_program_800B82B0_1(arg0);
                                        var_v0_5 = temp_s1_6 < 0x2000U;
                                    }
                                    if ((var_v0_5 == 0) && (temp_s0_5 < 0x2000U)) {
                                        func_800FFB04_program_800B82B0_1(arg0, 0xC8, 0xA0, D_8012DAA0_program_800B82B0_1);
                                    }
                                }
                                M2C_FIELD(arg0, u8 *, 0xEC) = (u8) (M2C_FIELD(arg0, u8 *, 0xEC) - M2C_FIELD(arg0, u8 *, 0xF0));
                                break;
                            }
                            M2C_FIELD(arg0, s16 *, 0xD4) = 0x80;
                            M2C_FIELD(arg0, u16 *, 0xC6) = 0U;
                            M2C_FIELD(arg0, u8 *, 0xED) = (u8) (M2C_FIELD(arg0, u8 *, 0xED) ^ 1);
                            M2C_FIELD(arg0, u16 *, 0xDC) = (u16) (M2C_FIELD(arg0, u16 *, 0xDC) & 0xFFFE);
                        }
                    }
                }
                break;
            }
        }
    }
}
