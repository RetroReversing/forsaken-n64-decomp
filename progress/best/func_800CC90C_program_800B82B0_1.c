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

extern s16 gMenuSlotIndex;
s32 func_800CB230_program_800B82B0_1();
extern f64 D_800B8640_program_800B82B0_1;
extern f32 D_800B8648_program_800B82B0_1;
extern f32 D_800B864C_program_800B82B0_1;
extern f32 D_800B8650_program_800B82B0_1;
extern f32 D_800B8654_program_800B82B0_1;
extern char D_801279AC_program_800B82B0_1[];
extern void *D_8014A740_program_800B82B0_1;
extern void *D_8014A840_program_800B82B0_1;
extern s32 D_8014A844_program_800B82B0_1;
extern char D_8014B970_program_800B82B0_1[];

typedef struct {
    u16 m0;
    s16 m2;
} Rec_func_800CC90C_program_800B82B0_1_var_s1;
typedef struct {
    char pad0[0x3C];
    s32 m3C;
} Rec_func_800CC90C_program_800B82B0_1_temp_a0;
typedef struct {
    char pad0[0x1E];
    s16 m1E;
    char pad20[0x60];
    s32 m80;
} Rec_func_800CC90C_program_800B82B0_1_D_8014B970_program_800B82B0_1;

void func_800CC90C_program_800B82B0_1(void) {
    f32 temp_fs0;
    f32 temp_fs2;
    f32 temp_fv1;
    f32 var_fv0_2;
    f32 var_fv1;
    f64 temp_fs1;
    f64 var_fv0;
    f64 var_fv0_3;
    f64 var_fv0_4;
    f64 var_fv0_5;
    char *var_v1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s2;
    s32 var_s2_2;
    char *var_s1;
    u16 temp_v1;
    u16 var_a0;
    void **var_s0;
    void *temp_a0;

    var_s1 = *(s32 *)((gMenuSlotIndex * 4) + (s8 *)&D_801279AC_program_800B82B0_1);
    if (var_s1 != NULL) {
        var_a0 = *(u16 *)var_s1;
        var_s2 = 0;
        if (var_a0 != 0xFFFF) {
            var_s0 = &D_8014A740_program_800B82B0_1;
            temp_fs1 = D_800B8640_program_800B82B0_1;
            temp_fs2 = D_800B8648_program_800B82B0_1;
            temp_fs0 = D_800B864C_program_800B82B0_1;
            do {
                func_800CB230_program_800B82B0_1((s16) var_a0, (((Rec_func_800CC90C_program_800B82B0_1_var_s1 *) var_s1)->m2), var_s0);
                temp_v1 = (((Rec_func_800CC90C_program_800B82B0_1_var_s1 *) var_s1)->m0);
                if (temp_v1 != 0xBB) {
                    if ((s32) temp_v1 < 0xBC) {
                        if (temp_v1 != 0x87) {
                            if ((s32) temp_v1 < 0x88) {
                                if (temp_v1 != 0x7F) {
                                    if ((s32) temp_v1 < 0x80) {
                                        if ((temp_v1 != 0x58) && (temp_v1 != 0x7D)) {
                                            var_s0 += 1;
                                        } else {
                                            goto block_56;
                                        }
                                    } else if (temp_v1 != 0x83) {
                                        if (temp_v1 != 0x85) {
                                            var_s0 += 1;
                                        } else {
                                            goto block_56;
                                        }
                                    } else {
                                        goto block_60;
                                    }
                                } else {
block_60:
                                    temp_v0 = M2C_FIELD(*var_s0, s32 *, 0x3C);
                                    var_fv0 = (f64) temp_v0;
                                    if (temp_v0 < 0) {
                                        var_fv0 += temp_fs1;
                                    }
                                    var_fv1 = (f32) var_fv0 * D_800B8654_program_800B82B0_1;
                                    if (temp_fs0 <= var_fv1) {
                                        var_fv0_2 = var_fv1 - temp_fs0;
                                        goto block_66;
                                    }
                                    goto block_65;
                                    goto block_67;
                                }
                            } else if (temp_v1 != 0xA1) {
                                if ((s32) temp_v1 < 0xA2) {
                                    if ((temp_v1 != 0x9D) && (temp_v1 != 0x9F)) {
                                        var_s0 += 1;
                                    } else {
                                        goto block_56;
                                    }
                                } else if (temp_v1 != 0xA3) {
                                    if (temp_v1 != 0xB7) {
                                        var_s0 += 1;
                                    } else {
                                        goto block_59;
                                    }
                                } else {
                                    goto block_56;
                                }
                            } else {
                                goto block_56;
                            }
                        } else {
                            goto block_56;
                        }
                    } else if (temp_v1 != 0x111) {
                        if ((s32) temp_v1 < 0x112) {
                            if (temp_v1 != 0xC9) {
                                if ((s32) temp_v1 < 0xCA) {
                                    if (temp_v1 != 0xBF) {
                                        if (temp_v1 != 0xC5) {
                                            var_s0 += 1;
                                        } else {
block_59:
                                            D_8014A840_program_800B82B0_1 = *var_s0;
                                            goto block_67;
                                        }
                                    } else {
                                        goto block_56;
                                    }
                                } else if (temp_v1 != 0xCB) {
                                    if (temp_v1 != 0xDB) {
                                        var_s0 += 1;
                                    } else {
                                        goto block_56;
                                    }
                                } else {
                                    temp_a0 = *var_s0;
                                    temp_v0_2 = (((Rec_func_800CC90C_program_800B82B0_1_temp_a0 *) temp_a0)->m3C);
                                    var_fv0_3 = (f64) temp_v0_2;
                                    if (temp_v0_2 < 0) {
                                        var_fv0_3 += temp_fs1;
                                    }
                                    temp_fv1 = (f32) var_fv0_3 * temp_fs2;
                                    if (temp_fs0 <= temp_fv1) {
                                        (((Rec_func_800CC90C_program_800B82B0_1_temp_a0 *) temp_a0)->m3C) = (s32) ((s32) (temp_fv1 - temp_fs0) | 0x80000000);
                                    } else {
                                        (((Rec_func_800CC90C_program_800B82B0_1_temp_a0 *) temp_a0)->m3C) = (s32) temp_fv1;
                                    }
                                    goto block_56;
                                }
                            } else {
                                goto block_56;
                            }
                        } else if (temp_v1 != 0x133) {
                            if ((s32) temp_v1 < 0x134) {
                                if (temp_v1 != 0x11F) {
                                    if (temp_v1 != 0x131) {
                                        var_s0 += 1;
                                    } else {
                                        goto block_56;
                                    }
                                } else {
                                    temp_v0_3 = M2C_FIELD(*var_s0, s32 *, 0x3C);
                                    var_fv0_4 = (f64) temp_v0_3;
                                    if (temp_v0_3 < 0) {
                                        var_fv0_4 += temp_fs1;
                                    }
                                    var_fv1 = (f32) var_fv0_4 * temp_fs2;
                                    goto block_47;
                                }
                            } else if (temp_v1 != 0x13B) {
                                if ((s32) temp_v1 < 0x13C) {
                                    if (temp_v1 != 0x135) {
                                        var_s0 += 1;
                                    } else {
                                        goto block_56;
                                    }
                                } else if (temp_v1 != 0x151) {
                                    var_s0 += 1;
                                } else {
                                    goto block_56;
                                }
                            } else {
                                goto block_56;
                            }
                        } else {
                            goto block_56;
                        }
                    } else {
                        goto block_56;
                    }
                } else {
block_56:
                    temp_v0_4 = M2C_FIELD(*var_s0, s32 *, 0x3C);
                    var_fv0_5 = (f64) temp_v0_4;
                    if (temp_v0_4 < 0) {
                        var_fv0_5 += temp_fs1;
                    }
                    var_fv1 = (f32) var_fv0_5 * D_800B8650_program_800B82B0_1;
block_47:
                    if (temp_fs0 <= var_fv1) {
                        var_fv0_2 = var_fv1 - temp_fs0;
block_66:
                        M2C_FIELD(*var_s0, s32 *, 0x3C) = (s32) ((s32) var_fv0_2 | 0x80000000);
                    } else {
block_65:
                        M2C_FIELD(*var_s0, s32 *, 0x3C) = (s32) var_fv1;
                    }
block_67:
                    var_s0 += 1;
                }
                var_s1 += 2;
                var_a0 = *(u16 *)var_s1;
                var_s2 += 1;
            } while (var_a0 != 0xFFFF);
        }
        D_8014A844_program_800B82B0_1 = var_s2 + 0x28;
        var_s2_2 = 0;
        if ((((Rec_func_800CC90C_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m1E) > 0) {
            var_v1 = (((Rec_func_800CC90C_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m80) + 0x2C;
            do {
                var_s2_2 += 1;
                *(s32 *)var_v1 = (s32) (&D_8014A740_program_800B82B0_1)[*(s32 *)var_v1];
                var_v1 += 12;
            } while (var_s2_2 < (((Rec_func_800CC90C_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m1E));
        }
    }
}
