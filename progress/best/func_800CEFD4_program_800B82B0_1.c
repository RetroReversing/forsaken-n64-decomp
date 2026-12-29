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

void func_800E5BE0_program_800B82B0_1();
s32 func_800DC320_program_800B82B0_1();
u32 func_800E548C_program_800B82B0_1();
s32 func_800F9388_program_800B82B0_1();
s32 func_8010649C_program_800B82B0_1();
extern s32 D_8014AB70_program_800B82B0_1;
extern s32 D_8014B290_program_800B82B0_1;
extern s32 D_8014BC0C_program_800B82B0_1;
extern char D_8014BC10_program_800B82B0_1[];
extern char D_8014BC20_program_800B82B0_1[];

void func_800CEFD4_program_800B82B0_1(void *arg0, void *arg1, void *arg2) {
    s32 unksp12;
    s32 unksp16;
    s32 unksp1A;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    s16 temp_a1;
    s16 temp_a1_2;
    s16 temp_a1_3;
    s16 temp_a1_4;
    s16 temp_a1_5;
    s16 temp_a1_6;
    s16 temp_v1;
    s16 temp_v1_2;
    s16 temp_v1_3;
    s16 temp_v1_4;
    s16 temp_v1_5;
    s16 temp_v1_6;
    s32 temp_a0_2;
    s32 temp_a1_7;
    s32 temp_a1_8;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 var_a3;
    s32 var_t0;
    s32 var_t1;
    s32 var_t2;
    s32 var_t3;
    u16 temp_a0;
    u16 temp_a0_3;
    u16 temp_v0_9;
    u16 temp_v1_8;
    u32 temp_v0_8;
    u8 temp_v1_7;
    void *temp_a2;
    void *temp_s3;
    void *temp_v0_7;
    void *var_s0;

    if (D_8014BC0C_program_800B82B0_1 != 0) {
        sp10 = (s32) M2C_FIELD(arg1, s16 *, 0);
        sp14 = (s32) M2C_FIELD(arg1, s16 *, 2);
        sp18 = (s32) M2C_FIELD(arg1, s16 *, 4);
        sp20 = (s32) M2C_FIELD(arg2, s16 *, 0);
        sp24 = (s32) M2C_FIELD(arg2, s16 *, 2);
        sp28 = (s32) M2C_FIELD(arg2, s16 *, 4);
        var_s0 = *(s32 *)((M2C_FIELD(M2C_FIELD(arg0, s32 **, 0xB0), s16 *, 0xE) * 4) + D_8014AB70_program_800B82B0_1);
        if (var_s0 != NULL) {
            temp_s3 = arg0 + 0x6C;
            do {
                var_t3 = 0;
                if (M2C_FIELD(var_s0, u8 *, 0xC) != 1) {
                    var_t2 = 0;
                    var_t1 = 0;
                    if (M2C_FIELD(var_s0, s16 *, 0x1C) == 0) {
                        temp_a2 = var_s0 + 0x20;
                        temp_a1 = M2C_FIELD(var_s0, s16 *, 0x20);
                        temp_v1 = M2C_FIELD(temp_a2, s16 *, 8);
                        temp_v0 = temp_a1 - sp10;
                        var_t0 = 0;
                        if (temp_v0 >= 0) {
                            var_a3 = 0;
                            if (temp_v0 >= temp_v1) {

                            } else {
                                goto block_9;
                            }
                        } else {
                            var_a3 = 0;
                            if ((sp10 - temp_a1) < temp_v1) {
block_9:
                                temp_a1_2 = M2C_FIELD(temp_a2, s16 *, 2);
                                temp_v1_2 = M2C_FIELD(temp_a2, s16 *, 8);
                                temp_v0_2 = temp_a1_2 - sp14;
                                if (temp_v0_2 >= 0) {
                                    var_a3 = 0;
                                    if (temp_v0_2 >= temp_v1_2) {

                                    } else {
                                        goto block_13;
                                    }
                                } else {
                                    var_a3 = 0;
                                    if ((sp14 - temp_a1_2) < temp_v1_2) {
block_13:
                                        temp_a1_3 = M2C_FIELD(temp_a2, s16 *, 4);
                                        temp_v1_3 = M2C_FIELD(temp_a2, s16 *, 8);
                                        temp_v0_3 = temp_a1_3 - sp18;
                                        if (temp_v0_3 >= 0) {
                                            if (temp_v0_3 >= temp_v1_3) {
                                                var_a3 = 0;
                                            } else {
                                                goto block_17;
                                            }
                                        } else {
                                            var_a3 = 0;
                                            if ((sp18 - temp_a1_3) < temp_v1_3) {
block_17:
                                                var_t0 = 1;
                                                var_a3 = 0;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        temp_a1_4 = M2C_FIELD(var_s0, s16 *, 0x20);
                        temp_v1_4 = M2C_FIELD(temp_a2, s16 *, 8);
                        temp_v0_4 = temp_a1_4 - sp20;
                        if (temp_v0_4 >= 0) {
                            if (temp_v0_4 < temp_v1_4) {
                                goto block_22;
                            }
                        } else if ((sp20 - temp_a1_4) < temp_v1_4) {
block_22:
                            temp_a1_5 = M2C_FIELD(temp_a2, s16 *, 2);
                            temp_v1_5 = M2C_FIELD(temp_a2, s16 *, 8);
                            temp_v0_5 = temp_a1_5 - sp24;
                            if (temp_v0_5 >= 0) {
                                if (temp_v0_5 < temp_v1_5) {
                                    goto block_26;
                                }
                            } else if ((sp24 - temp_a1_5) < temp_v1_5) {
block_26:
                                temp_a1_6 = M2C_FIELD(temp_a2, s16 *, 4);
                                temp_v1_6 = M2C_FIELD(temp_a2, s16 *, 8);
                                temp_v0_6 = temp_a1_6 - sp28;
                                if (temp_v0_6 >= 0) {
                                    if (temp_v0_6 >= temp_v1_6) {

                                    } else {
                                        goto block_30;
                                    }
                                } else if ((sp28 - temp_a1_6) < temp_v1_6) {
block_30:
                                    var_a3 = 1;
                                }
                            }
                        }
                        if (var_t0 == 0) {
                            if (var_a3 != 0) {
                                var_t1 = 1;
                            }
                        } else if ((var_a3 != 0) || (var_t2 = 1, (var_a3 != 0))) {
                            var_t3 = 1;
                        }
                        if ((var_t1 == 0) && (var_t2 == 0)) {
                            if (var_t3 != 0) {
                                goto block_44;
                            }
                        } else {
                            goto block_44;
                        }
                    } else {
                        temp_v0_7 = var_s0 + 0x20;
                        if (func_800DC320_program_800B82B0_1(&sp10, &sp20, M2C_FIELD(temp_v0_7, s32 *, 0xC), M2C_FIELD(temp_v0_7, s16 *, 8)) != 0) {
block_44:
                            M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) (M2C_FIELD(var_s0, u16 *, 0) - unksp12);
                            M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) (M2C_FIELD(var_s0, u16 *, 2) - unksp16);
                            M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) (M2C_FIELD(var_s0, u16 *, 4) - unksp1A);
                            temp_v0_8 = func_800E548C_program_800B82B0_1(D_8014BC20_program_800B82B0_1);
                            temp_a0 = M2C_FIELD(var_s0, u16 *, 0xE);
                            if (temp_a0 >= temp_v0_8) {
                                temp_a0_2 = M2C_FIELD(var_s0, s32 *, 0x14);
                                temp_v1_7 = M2C_FIELD(var_s0, u8 *, 0xD);
                                temp_a1_7 = ((s32) ((M2C_FIELD(var_s0, s32 *, 0x10) - temp_a0_2) * (0x1000 - ((u32) (temp_v0_8 << 0xC) / temp_a0))) >> 0xC) + temp_a0_2;
                                if (temp_v1_7 != 1) {
                                    if ((s32) temp_v1_7 >= 2) {
                                        if (temp_v1_7 != 2) {

                                        } else {
                                            D_8014B290_program_800B82B0_1 = 1;
                                        }
                                    } else {
                                        temp_a1_8 = temp_a1_7 * 2;
                                        if (temp_v1_7 != 0) {

                                        } else {
                                            M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) ((s32) (M2C_FIELD(var_s0, s16 *, 6) * temp_a1_8) >> 0xC);
                                            M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) ((s32) (M2C_FIELD(var_s0, s16 *, 8) * temp_a1_8) >> 0xC);
                                            M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) ((s32) (M2C_FIELD(var_s0, s16 *, 0xA) * temp_a1_8) >> 0xC);
                                            func_800E5BE0_program_800B82B0_1((s32) temp_s3, (s32) &D_8014BC20_program_800B82B0_1, D_8014BC10_program_800B82B0_1);
                                            sp38 = (f32) M2C_FIELD(D_8014BC10_program_800B82B0_1, s32 *, 0);
                                            sp3C = (f32) M2C_FIELD(D_8014BC10_program_800B82B0_1, s32 *, 4);
                                            sp40 = (f32) M2C_FIELD(D_8014BC10_program_800B82B0_1, s32 *, 8);
                                            func_8010649C_program_800B82B0_1(arg0, &sp38, temp_s3, arg0 + 0x8C);
                                        }
                                    }
                                } else if (M2C_FIELD(arg0, u8 *, 0xE0) == 0) {
                                    if (temp_a1_7 > 0) {
                                        func_800F9388_program_800B82B0_1(arg0, ((s32) (temp_a1_7 * 0x10) >> 0xC) & 0xFFFF);
                                    } else {
                                        temp_a0_3 = M2C_FIELD(arg0, u16 *, 0xC0);
                                        if (temp_a0_3 < (u16) M2C_FIELD(M2C_FIELD(arg0, s32 **, 0xAC), u16 *, 4)) {
                                            temp_v0_9 = temp_a0_3 + ((s32) (temp_a1_7 * -0x10) >> 0xC);
                                            M2C_FIELD(arg0, u16 *, 0xC0) = temp_v0_9;
                                            temp_v1_8 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0xAC), u16 *, 4);
                                            if (temp_v1_8 < (u32) (temp_v0_9 & 0xFFFF)) {
                                                M2C_FIELD(arg0, u16 *, 0xC0) = temp_v1_8;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                var_s0 = M2C_FIELD(var_s0, s32 **, 0x18);
            } while (var_s0 != NULL);
        }
    }
}
