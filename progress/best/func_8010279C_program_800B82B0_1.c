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

void func_801019C0_program_800B82B0_1();
s32 sfxStart();
extern f64 D_800BBC68_program_800B82B0_1;
extern f32 D_800BBC70_program_800B82B0_1;
extern f64 D_800BBC78_program_800B82B0_1;
extern f32 D_800BBC80_program_800B82B0_1;
extern f64 D_800BBC88_program_800B82B0_1;
extern f32 D_800BBC90_program_800B82B0_1;
extern f64 D_800BBC98_program_800B82B0_1;
extern f32 D_800BBCA0_program_800B82B0_1;
extern f64 D_800BBCA8_program_800B82B0_1;
extern f32 D_800BBCB0_program_800B82B0_1;
extern f64 D_800BBCB8_program_800B82B0_1;
extern f32 D_800BBCC0_program_800B82B0_1;
extern u16 D_80129FFE_program_800B82B0_1;
extern s32 D_80130D40_program_800B82B0_1;
extern s32 D_80130D44_program_800B82B0_1;
extern char D_8014B550_program_800B82B0_1[];
extern void *D_8014E510_program_800B82B0_1;
extern s32 D_801CF3D0_program_800B82B0_1;
extern s32 D_801CF3D4_program_800B82B0_1;
extern s32 D_801CF3D8_program_800B82B0_1;
extern s32 D_801CF3DC_program_800B82B0_1;
extern s32 D_801CF3E0_program_800B82B0_1;
extern s32 D_801CF3E4_program_800B82B0_1;

s32 func_8010279C_program_800B82B0_1(void **arg0) {
    f32 *var_a2;
    f32 *var_v0;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 var_a1;
    f32 var_a1_2;
    f32 var_ft0;
    f32 var_ft0_3;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f64 var_ft0_2;
    f64 var_ft0_4;
    f64 var_fv1;
    f64 var_fv1_2;
    f64 var_fv1_3;
    f64 var_fv1_4;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_10;
    s32 temp_v1_2;
    s32 temp_v1_5;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a0_5;
    s32 var_a0_6;
    s32 var_v1;
    s32 var_v1_2;
    s8 *temp_a1_3;
    s8 *temp_v1_15;
    u8 *temp_v1_14;
    u8 *temp_v1_17;
    u8 temp_v1_11;
    u8 temp_v1_6;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a2;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_16;
    void *temp_v1_18;
    void *temp_v1_19;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    void *var_s0;
    void *var_s0_2;
    void *var_s1;

    var_a0 = 0;
    temp_a2 = *arg0;
    var_s1 = M2C_FIELD(temp_a2, s32 **, 0x10);
    M2C_FIELD(temp_a2, u16 *, 0xE) += D_80129FFE_program_800B82B0_1;
    if (var_s1 != NULL) {
loop_2:
        if (var_a0 != M2C_FIELD(temp_a2, u8 *, 0xC)) {
            var_s1 = M2C_FIELD(var_s1, s32 **, 0x24);
            var_a0 += 1;
            if (var_s1 != NULL) {
                goto loop_2;
            }
        }
    }
    temp_v1 = D_801CF3DC_program_800B82B0_1;
    D_801CF3E4_program_800B82B0_1 = 0;
    D_801CF3DC_program_800B82B0_1 = 0;
    D_801CF3E0_program_800B82B0_1 = temp_v1;
    if ((u8) M2C_FIELD(((M2C_FIELD(D_8014E510_program_800B82B0_1, s16 *, 0xF4) * 4) + D_8014B550_program_800B82B0_1), u8 *, 3) < 0x40U) {
        D_801CF3DC_program_800B82B0_1 = -1;
    }
    if ((u8) M2C_FIELD(((M2C_FIELD(D_8014E510_program_800B82B0_1, s16 *, 0xF4) * 4) + D_8014B550_program_800B82B0_1), u8 *, 3) >= 0xC1U) {
        D_801CF3DC_program_800B82B0_1 = 1;
    }
    if (D_801CF3DC_program_800B82B0_1 == 0) {
        if (D_80130D40_program_800B82B0_1 & 4) {
            D_801CF3DC_program_800B82B0_1 = -1;
        }
        if (D_80130D40_program_800B82B0_1 & 8) {
            D_801CF3DC_program_800B82B0_1 = 1;
        }
        if (D_80130D40_program_800B82B0_1 & 0x400) {
            D_801CF3DC_program_800B82B0_1 = -1;
        }
        if (D_80130D40_program_800B82B0_1 & 0x800) {
            D_801CF3DC_program_800B82B0_1 = 1;
        }
    }
    if (D_801CF3DC_program_800B82B0_1 != D_801CF3E0_program_800B82B0_1) {
        D_801CF3E4_program_800B82B0_1 = D_801CF3DC_program_800B82B0_1;
    }
    temp_v1_2 = D_801CF3D0_program_800B82B0_1;
    D_801CF3D8_program_800B82B0_1 = 0;
    D_801CF3D0_program_800B82B0_1 = 0;
    D_801CF3D4_program_800B82B0_1 = temp_v1_2;
    if ((u8) M2C_FIELD(((M2C_FIELD(D_8014E510_program_800B82B0_1, s16 *, 0xF4) * 4) + D_8014B550_program_800B82B0_1), u8 *, 2) < 0x40U) {
        D_801CF3D0_program_800B82B0_1 = -1;
    }
    if ((u8) M2C_FIELD(((M2C_FIELD(D_8014E510_program_800B82B0_1, s16 *, 0xF4) * 4) + D_8014B550_program_800B82B0_1), u8 *, 2) >= 0xC1U) {
        D_801CF3D0_program_800B82B0_1 = 1;
    }
    if (D_801CF3D0_program_800B82B0_1 == 0) {
        if (M2C_FIELD(var_s1, s32 *, 0x14) & 0x40) {
            if (D_80130D44_program_800B82B0_1 & 2) {
                D_801CF3D0_program_800B82B0_1 = -1;
            }
            if (D_80130D44_program_800B82B0_1 & 1) {
                D_801CF3D0_program_800B82B0_1 = 1;
            }
            if (D_80130D44_program_800B82B0_1 & 0x200) {
                D_801CF3D0_program_800B82B0_1 = -1;
            }
            if (D_80130D44_program_800B82B0_1 & 0x100) {
                D_801CF3D0_program_800B82B0_1 = 1;
            }
            D_801CF3D8_program_800B82B0_1 = D_801CF3D0_program_800B82B0_1;
        } else {
            if (D_80130D40_program_800B82B0_1 & 2) {
                D_801CF3D0_program_800B82B0_1 = -1;
            }
            if (D_80130D40_program_800B82B0_1 & 1) {
                D_801CF3D0_program_800B82B0_1 = 1;
            }
            if (D_80130D40_program_800B82B0_1 & 0x200) {
                D_801CF3D0_program_800B82B0_1 = -1;
            }
            if (D_80130D40_program_800B82B0_1 & 0x100) {
                D_801CF3D0_program_800B82B0_1 = 1;
            }
        }
    }
    if (D_801CF3D0_program_800B82B0_1 != D_801CF3D4_program_800B82B0_1) {
        D_801CF3D8_program_800B82B0_1 = D_801CF3D0_program_800B82B0_1;
    }
    var_s0 = M2C_FIELD(var_s1, s32 **, 0x2C);
    var_a0_2 = 0;
    if (var_s0 != NULL) {
        temp_v0 = M2C_FIELD(var_s0, s32 *, 0x18);
loop_48:
        if (var_a0_2 != temp_v0) {
            var_s0 = M2C_FIELD(var_s0, s32 **, 0x24);
            var_a0_2 += 1;
            if (var_s0 != NULL) {
                goto loop_48;
            }
        }
    }
    if (D_80130D40_program_800B82B0_1 & 0x8000) {
        if (M2C_FIELD(var_s1, s32 **, 0x30) != NULL) {
            sfxStart(0x3E, 0, 0x3F800000, &D_801CF3D8_program_800B82B0_1);
            *arg0 = M2C_FIELD(var_s1, s32 **, 0x30);
            func_801019C0_program_800B82B0_1(arg0);
        }
        return M2C_FIELD(var_s1, s32 *, 0x18);
    }
    if (D_80130D40_program_800B82B0_1 & 0x5000) {
        if (M2C_FIELD(var_s1, s32 **, 0x34) != NULL) {
            sfxStart(0x2E, 0, 0x3F800000, &D_801CF3D8_program_800B82B0_1);
            *arg0 = M2C_FIELD(var_s1, s32 **, 0x34);
            func_801019C0_program_800B82B0_1(arg0);
            return 0;
        }
        return -1;
    }
    if (D_801CF3D8_program_800B82B0_1 == 1) {
        if ((M2C_FIELD(var_s1, s32 *, 0x14) & 2) && (var_s0 != NULL)) {
            sfxStart(0x3E, 0, 0x3F800000, &D_801CF3D8_program_800B82B0_1);
            var_a0_3 = 0;
            if (M2C_FIELD(var_s0, s32 *, 0x24) == 0) {
                M2C_FIELD(M2C_FIELD(var_s1, s32 **, 0x2C), s32 *, 0x18) = 0;
                goto block_193;
            }
loop_63:
            temp_v1_3 = M2C_FIELD(var_s0, s32 **, 0x24);
            var_s0 = temp_v1_3;
            if (temp_v1_3 != NULL) {
                var_a0_3 += 1;
                if (!(M2C_FIELD(temp_v1_3, s32 *, 0x14) & 1)) {
                    var_s0 = temp_v1_3;
                    goto block_66;
                }
                temp_v1_4 = M2C_FIELD(var_s1, s32 **, 0x2C);
                M2C_FIELD(temp_v1_4, s32 *, 0x18) += var_a0_3;
                goto block_193;
            }
block_66:
            if (var_s0 == NULL) {
                return 0;
            }
            goto loop_63;
        }
        temp_v1_5 = M2C_FIELD(var_s1, s32 *, 0x14);
        if (temp_v1_5 & 0x48) {
            temp_a0 = M2C_FIELD(var_s1, s32 **, 0x1C);
            temp_v1_6 = M2C_FIELD(temp_a0, u8 *, 0);
            if (temp_v1_6 != 1) {
                if ((s32) temp_v1_6 < 2) {
                    if (temp_v1_6 != 0) {
                        return 0;
                    }
                    var_v0 = M2C_FIELD(temp_a0, f32 **, 4);
                    var_ft0 = *var_v0;
                    var_fv0 = var_ft0 + M2C_FIELD(temp_a0, f32 *, 8);
                    goto block_76;
                }
                if (temp_v1_6 != 2) {
                    return 0;
                }
                var_a2 = M2C_FIELD(temp_a0, f32 **, 4);
                var_a1 = *var_a2;
                var_fv0_2 = (f32) var_a1 + M2C_FIELD(temp_a0, f32 *, 8);
                goto block_109;
            }
            var_a1_2 = *M2C_FIELD(temp_a0, f32 **, 4);
            var_ft0_2 = (f64) var_a1_2;
            if (M2C_BITWISE(s32, var_a1_2) < 0) {
                var_ft0_2 += D_800BBC68_program_800B82B0_1;
            }
            temp_fv1 = (f32) var_ft0_2 + M2C_FIELD(temp_a0, f32 *, 8);
            if (D_800BBC70_program_800B82B0_1 <= temp_fv1) {
                var_v1 = (s32) (temp_fv1 - D_800BBC70_program_800B82B0_1) | 0x80000000;
            } else {
                var_v1 = (s32) temp_fv1;
            }
            var_fv1 = (f64) var_v1;
            if (var_v1 < 0) {
                var_fv1 += D_800BBC78_program_800B82B0_1;
            }
            temp_ft0 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 0x1C), f32 *, 0xC);
            if ((f32) var_fv1 < temp_ft0) {
                if (D_800BBC80_program_800B82B0_1 <= temp_ft0) {
                    var_v1 = (s32) (temp_ft0 - D_800BBC80_program_800B82B0_1) | 0x80000000;
                } else {
                    var_v1 = (s32) temp_ft0;
                }
            }
            var_fv1_2 = (f64) var_v1;
            if (var_v1 < 0) {
                var_fv1_2 += D_800BBC88_program_800B82B0_1;
            }
            var_ft0_3 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 0x1C), f32 *, 0x10);
            if (var_ft0_3 < (f32) var_fv1_2) {
                if (D_800BBC90_program_800B82B0_1 <= var_ft0_3) {
                    var_fv0_3 = var_ft0_3 - D_800BBC90_program_800B82B0_1;
                    goto block_104;
                }
                goto block_103;
            }
            goto block_106;
        }
        if (temp_v1_5 & 0x10) {
            temp_v1_7 = M2C_FIELD(var_s1, s32 **, 0x20);
            M2C_FIELD(temp_v1_7, u8 *, 4) += 1;
            temp_a1 = M2C_FIELD(var_s1, s32 **, 0x20);
            if (*(s32 *)(M2C_FIELD(temp_a1, s32 *, 0) + (s8) M2C_FIELD(temp_a1, u8 *, 4)) == 0x7E) {
                M2C_FIELD(temp_a1, u8 *, 4) += 1;
            }
            temp_a0_2 = M2C_FIELD(var_s1, s32 **, 0x20);
            if (M2C_FIELD(temp_a0_2, s8 *, 5) < (s8) M2C_FIELD(temp_a0_2, u8 *, 4)) {
                M2C_FIELD(temp_a0_2, u8 *, 4) = 0U;
            } else {
                goto block_191;
            }
        }
        /* Duplicate return node #194. Try simplifying control flow for better match */
        return 0;
    }
    if (D_801CF3D8_program_800B82B0_1 == -1) {
        if ((M2C_FIELD(var_s1, s32 *, 0x14) & 2) && (var_s0 != NULL)) {
            sfxStart(0x3E, 0, 0x3F800000, &D_801CF3D8_program_800B82B0_1);
            var_a0_4 = 0;
            if (M2C_FIELD(var_s0, s32 *, 0x28) == 0) {
                var_s0_2 = M2C_FIELD(var_s1, s32 **, 0x2C);
                if (var_s0_2 != NULL) {
                    do {
                        temp_v0_2 = M2C_FIELD(var_s0_2, s32 **, 0x24);
                        if (temp_v0_2 != NULL) {
                            var_a0_4 += 1;
                        }
                        var_s0_2 = temp_v0_2;
                    } while (var_s0_2 != NULL);
                }
                M2C_FIELD(M2C_FIELD(var_s1, s32 **, 0x2C), s32 *, 0x18) = var_a0_4;
                goto block_193;
            }
loop_129:
            temp_v1_8 = M2C_FIELD(var_s0, s32 **, 0x28);
            var_s0 = temp_v1_8;
            if (temp_v1_8 != NULL) {
                var_a0_4 += 1;
                if (!(M2C_FIELD(temp_v1_8, s32 *, 0x14) & 1)) {
                    var_s0 = temp_v1_8;
                    goto block_132;
                }
                temp_v1_9 = M2C_FIELD(var_s1, s32 **, 0x2C);
                M2C_FIELD(temp_v1_9, s32 *, 0x18) -= var_a0_4;
                goto block_193;
            }
block_132:
            if (var_s0 == NULL) {
                return 0;
            }
            goto loop_129;
        }
        temp_v1_10 = M2C_FIELD(var_s1, s32 *, 0x14);
        if (temp_v1_10 & 0x48) {
            temp_a0_3 = M2C_FIELD(var_s1, s32 **, 0x1C);
            temp_v1_11 = M2C_FIELD(temp_a0_3, u8 *, 0);
            if (temp_v1_11 != 1) {
                if ((s32) temp_v1_11 < 2) {
                    if (temp_v1_11 != 0) {
                        return 0;
                    }
                    var_v0 = M2C_FIELD(temp_a0_3, f32 **, 4);
                    var_ft0 = *var_v0;
                    var_fv0 = var_ft0 - M2C_FIELD(temp_a0_3, f32 *, 8);
block_76:
                    temp_fv1_2 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 0x1C), f32 *, 0xC);
                    if (var_fv0 < temp_fv1_2) {
                        var_fv0 = temp_fv1_2;
                    }
                    temp_fv1_3 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 0x1C), f32 *, 0x10);
                    if (temp_fv1_3 < var_fv0) {
                        var_fv0 = temp_fv1_3;
                    }
                    *var_v0 = var_fv0;
                    if (var_fv0 != var_ft0) {
                        goto block_192;
                    }
                    goto block_193;
                }
                if (temp_v1_11 != 2) {
                    return 0;
                }
                var_a2 = M2C_FIELD(temp_a0_3, f32 **, 4);
                var_a1 = *var_a2;
                var_fv0_2 = (f32) var_a1 - M2C_FIELD(temp_a0_3, f32 *, 8);
block_109:
                var_v1_2 = (s32) var_fv0_2;
                temp_fv1_4 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 0x1C), f32 *, 0xC);
                if ((f32) var_v1_2 < temp_fv1_4) {
                    var_v1_2 = (s32) temp_fv1_4;
                }
                temp_fv1_5 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 0x1C), f32 *, 0x10);
                if (temp_fv1_5 < (f32) var_v1_2) {
                    var_v1_2 = (s32) temp_fv1_5;
                }
                *var_a2 = var_v1_2;
                if (var_v1_2 != M2C_BITWISE(s32, var_a1)) {
                    goto block_192;
                }
                goto block_193;
            }
            var_a1_2 = *M2C_FIELD(temp_a0_3, f32 **, 4);
            var_ft0_4 = (f64) var_a1_2;
            if (M2C_BITWISE(s32, var_a1_2) < 0) {
                var_ft0_4 += D_800BBC98_program_800B82B0_1;
            }
            temp_fv1_6 = (f32) var_ft0_4 - M2C_FIELD(temp_a0_3, f32 *, 8);
            if (D_800BBCA0_program_800B82B0_1 <= temp_fv1_6) {
                var_v1 = (s32) (temp_fv1_6 - D_800BBCA0_program_800B82B0_1) | 0x80000000;
            } else {
                var_v1 = (s32) temp_fv1_6;
            }
            var_fv1_3 = (f64) var_v1;
            if (var_v1 < 0) {
                var_fv1_3 += D_800BBCA8_program_800B82B0_1;
            }
            temp_ft0_2 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 0x1C), f32 *, 0xC);
            if ((f32) var_fv1_3 < temp_ft0_2) {
                if (D_800BBCB0_program_800B82B0_1 <= temp_ft0_2) {
                    var_v1 = (s32) (temp_ft0_2 - D_800BBCB0_program_800B82B0_1) | 0x80000000;
                } else {
                    var_v1 = (s32) temp_ft0_2;
                }
            }
            var_fv1_4 = (f64) var_v1;
            if (var_v1 < 0) {
                var_fv1_4 += D_800BBCB8_program_800B82B0_1;
            }
            var_ft0_3 = M2C_FIELD(M2C_FIELD(var_s1, s32 **, 0x1C), f32 *, 0x10);
            if (var_ft0_3 < (f32) var_fv1_4) {
                if (D_800BBCC0_program_800B82B0_1 <= var_ft0_3) {
                    var_fv0_3 = var_ft0_3 - D_800BBCC0_program_800B82B0_1;
block_104:
                    var_v1 = (s32) var_fv0_3 | 0x80000000;
                } else {
block_103:
                    var_v1 = (s32) var_ft0_3;
                }
            }
block_106:
            *M2C_FIELD(M2C_FIELD(var_s1, s32 **, 0x1C), s32 **, 4) = var_v1;
            if (var_v1 != M2C_BITWISE(s32, var_a1_2)) {
                goto block_192;
            }
            goto block_193;
        }
        if (temp_v1_10 & 0x10) {
            temp_v1_12 = M2C_FIELD(var_s1, s32 **, 0x20);
            M2C_FIELD(temp_v1_12, u8 *, 4) -= 1;
            temp_a1_2 = M2C_FIELD(var_s1, s32 **, 0x20);
            if (*(s32 *)(M2C_FIELD(temp_a1_2, s32 *, 0) + (s8) M2C_FIELD(temp_a1_2, u8 *, 4)) == 0x7E) {
                M2C_FIELD(temp_a1_2, u8 *, 4) -= 1;
            }
            temp_v1_13 = M2C_FIELD(var_s1, s32 **, 0x20);
            if ((s8) M2C_FIELD(temp_v1_13, u8 *, 4) < 0) {
                M2C_FIELD(temp_v1_13, u8 *, 4) = (u8) M2C_FIELD(temp_v1_13, s8 *, 5);
            }
            goto block_192;
        }
        /* Duplicate return node #194. Try simplifying control flow for better match */
        return 0;
    }
    if (D_801CF3E4_program_800B82B0_1 == -1) {
        if (M2C_FIELD(var_s1, s32 *, 0x14) & 0x10) {
            temp_v0_3 = M2C_FIELD(var_s1, s32 **, 0x20);
            temp_v1_14 = M2C_FIELD(temp_v0_3, s32 *, 0) + (s8) M2C_FIELD(temp_v0_3, u8 *, 4);
            *temp_v1_14 -= 1;
            temp_a0_4 = M2C_FIELD(var_s1, s32 **, 0x20);
            temp_v1_15 = M2C_FIELD(temp_a0_4, s32 *, 0) + (s8) M2C_FIELD(temp_a0_4, u8 *, 4);
            if (*temp_v1_15 < 0) {
                *temp_v1_15 = (s8) M2C_FIELD(temp_a0_4, u8 *, 6);
            }
        } else {
            var_a0_5 = 0;
            if (var_s1 != NULL) {
loop_174:
                temp_v1_16 = M2C_FIELD(var_s1, s32 **, 0x24);
                var_s1 = temp_v1_16;
                if (temp_v1_16 != NULL) {
                    var_a0_5 += 1;
                    if (!(M2C_FIELD(temp_v1_16, s32 *, 0x14) & 1)) {
                        var_s1 = temp_v1_16;
                        goto block_177;
                    }
                    M2C_FIELD(temp_a2, u8 *, 0xC) += var_a0_5;
                } else {
block_177:
                    if (var_s1 == NULL) {

                    } else {
                        goto loop_174;
                    }
                }
            }
        }
        goto block_192;
    }
    if (D_801CF3E4_program_800B82B0_1 == 1) {
        if (M2C_FIELD(var_s1, s32 *, 0x14) & 0x10) {
            temp_v0_4 = M2C_FIELD(var_s1, s32 **, 0x20);
            temp_v1_17 = M2C_FIELD(temp_v0_4, s32 *, 0) + (s8) M2C_FIELD(temp_v0_4, u8 *, 4);
            *temp_v1_17 += 1;
            temp_v1_18 = M2C_FIELD(var_s1, s32 **, 0x20);
            temp_a1_3 = M2C_FIELD(temp_v1_18, s32 *, 0) + (s8) M2C_FIELD(temp_v1_18, u8 *, 4);
            if ((s8) M2C_FIELD(temp_v1_18, u8 *, 6) < *temp_a1_3) {
                *temp_a1_3 = 0;
            } else {
                goto block_192;
            }
        } else {
            var_a0_6 = 0;
            if (var_s1 != NULL) {
loop_187:
                temp_v1_19 = M2C_FIELD(var_s1, s32 **, 0x28);
                var_s1 = temp_v1_19;
                if (temp_v1_19 != NULL) {
                    var_a0_6 += 1;
                    if (!(M2C_FIELD(temp_v1_19, s32 *, 0x14) & 1)) {
                        var_s1 = temp_v1_19;
                        goto block_190;
                    }
                    M2C_FIELD(temp_a2, u8 *, 0xC) -= var_a0_6;
                } else {
block_190:
                    if (var_s1 != NULL) {
                        goto loop_187;
                    }
                }
            }
block_191:
block_192:
            sfxStart(0x3E, 0, 0x3F800000, &D_801CF3D8_program_800B82B0_1);
        }
block_193:;
    }
    return 0;
}
