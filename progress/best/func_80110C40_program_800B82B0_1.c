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

void *func_8010EF64_program_800B82B0_1();
s32 func_8010F6E0_program_800B82B0_1();
s32 func_8010FCF0_program_800B82B0_1();
s32 *func_801107F0_program_800B82B0_1();
u8 func_801108B8_program_800B82B0_1();
extern char D_80136464_program_800B82B0_1[];
extern s16 D_80136466_program_800B82B0_1;
extern char D_80136828_program_800B82B0_1[];
extern char D_801E7E80_program_800B82B0_1[];
extern s32 D_801ECDD8_program_800B82B0_1;
extern char D_801ECDE0_program_800B82B0_1[];
extern void **D_801ECDE8_program_800B82B0_1;
extern s32 gSceneStepTable;

void func_80110C40_program_800B82B0_1(void *arg0, void *arg1) {
    s32 sp18;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    void *sp30;
    s32 sp34;
    s32 *sp38;
    char *var_s2;
    char *var_s3;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s32 *temp_v0_2;
    s32 *temp_v0_9;
    s32 *var_a3;
    char *var_s4;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a0_5;
    s32 var_a0_6;
    s32 var_s5;
    u8 temp_s1;
    u8 temp_s1_2;
    u8 temp_s5;
    u8 temp_v0_10;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v0_5;
    u8 temp_v0_6;
    u8 temp_v0_8;
    u8 var_fp;
    void *temp_a0;
    void *temp_s0;
    void *temp_v0_7;
    void *var_a1;
    void *var_a1_2;
    void *var_a1_3;
    void *var_a1_4;
    void *var_s7;

    temp_s5 = M2C_FIELD(arg1, u8 *, 3);
    sp34 = (s32) *((M2C_FIELD(arg0, s16 *, 0xF4) * 2) + &gSceneStepTable);
    if (temp_s5 == 1) {
        var_s2 = arg1 + 0xAC;
        var_s3 = arg1 + 0xF4;
        var_s4 = arg1 + 0x10C;
        M2C_FIELD(arg1, u8 *, 8) = 0U;
        temp_v0 = func_8010FCF0_program_800B82B0_1(arg0, arg1, M2C_FIELD(arg1, u8 *, 1), (M2C_FIELD(arg0, s16 *, 0xF4) * 0x10) + D_801E7E80_program_800B82B0_1);
        if (temp_v0 == temp_s5) {
            sp30 = func_8010EF64_program_800B82B0_1(M2C_FIELD(M2C_FIELD(arg0, s32 **, 0xB0), s16 *, 0xE), &sp18);
            if (sp18 == temp_v0) {
                temp_v0_2 = func_801107F0_program_800B82B0_1(arg1 + 0xC, arg1 + 0x6C, M2C_FIELD(arg1, u8 *, 1), D_80136466_program_800B82B0_1, *(s32 *)((sp34 * 4) + D_80136828_program_800B82B0_1));
                var_a0 = *temp_v0_2 == 0;
                if (var_a0 == 0) {
                    temp_ft0 = (f32) M2C_FIELD(*D_801ECDE8_program_800B82B0_1, s16 *, 0xC) - M2C_FIELD(arg1, f32 *, 0xC);
                    sp20 = temp_ft0;
                    temp_fv1 = (f32) M2C_FIELD(*D_801ECDE8_program_800B82B0_1, s16 *, 0xE) - M2C_FIELD(arg1, f32 *, 0x10);
                    sp24 = temp_fv1;
                    temp_fv0 = (f32) M2C_FIELD(*D_801ECDE8_program_800B82B0_1, s16 *, 0x10) - M2C_FIELD(arg1, f32 *, 0x14);
                    sp28 = temp_fv0;
                    if ((f32) M2C_FIELD(arg0, s16 *, 0xF6) < sqrtf((temp_ft0 * temp_ft0) + (temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0))) {
                        var_a0 = 1;
                    }
                }
                if ((var_a0 != 1) || (M2C_FIELD(arg1, f32 *, 0xAC) = (f32) M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(var_s2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 0x10), M2C_FIELD(var_s2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 0x14), M2C_FIELD(arg1, f32 *, 0xF4) = (f32) M2C_FIELD(arg0, s16 *, 0xF6), var_s2 += 0xC, var_s3 += 4, M2C_FIELD(arg1, s32 *, 0x10C) = (s32) M2C_FIELD(M2C_FIELD(arg0, s32 **, 0xB0), s16 *, 0xE), temp_v0_3 = M2C_FIELD(arg1, u8 *, 8) + 1, M2C_FIELD(arg1, u8 *, 8) = temp_v0_3, var_s4 += 4, ((temp_v0_3 & 0xFF) != 6))) {
                    var_a0_2 = 0;
                    if (*temp_v0_2 > 0) {
                        var_a1 = var_s2 + 8;
loop_11:
                        temp_v1 = var_a0_2 * 4;
                        *(f32 *)var_s2 = (f32) M2C_FIELD(*(s32 *)(temp_v1 + M2C_FIELD(D_801ECDE0_program_800B82B0_1, s32 *, 8)), s16 *, 0xC);
                        M2C_FIELD(var_a1, f32 *, -4) = (f32) M2C_FIELD(*(s32 *)(temp_v1 + M2C_FIELD(D_801ECDE0_program_800B82B0_1, s32 *, 8)), s16 *, 0xE);
                        M2C_FIELD(var_a1, f32 *, 0) = (f32) M2C_FIELD(*(s32 *)(temp_v1 + M2C_FIELD(D_801ECDE0_program_800B82B0_1, s32 *, 8)), s16 *, 0x10);
                        *(f32 *)var_s3 = (f32) M2C_FIELD(*(s32 *)(temp_v1 + M2C_FIELD(D_801ECDE0_program_800B82B0_1, s32 *, 8)), s16 *, 0xA);
                        var_s2 += 0xC;
                        var_a1 += 0xC;
                        var_s3 += 4;
                        *(s32 *)var_s4 = (s32) M2C_FIELD(*(s32 *)(temp_v1 + M2C_FIELD(D_801ECDE0_program_800B82B0_1, s32 *, 8)), s16 *, 0x12);
                        temp_v0_4 = M2C_FIELD(arg1, u8 *, 8) + 1;
                        M2C_FIELD(arg1, u8 *, 8) = temp_v0_4;
                        var_s4 += 4;
                        if ((temp_v0_4 & 0xFF) != 6) {
                            var_a0_2 += 1;
                            if (var_a0_2 < *temp_v0_2) {
                                goto loop_11;
                            }
                            goto block_36;
                        }
                    } else {
                        goto block_36;
                    }
                }
            } else if (sp18 >= 2) {
                temp_s0 = arg1 + 0xC;
                temp_s1 = M2C_FIELD(sp30, u8 *, 0);
                var_fp = M2C_FIELD(sp30, u8 *, 1);
                var_s7 = D_801ECDD8_program_800B82B0_1 + (func_8010F6E0_program_800B82B0_1(temp_s1, var_fp, temp_s0) * 0xC);
                var_a3 = func_801107F0_program_800B82B0_1(temp_s0, var_s7, temp_s1, D_80136466_program_800B82B0_1, *(s32 *)((sp34 * 4) + D_80136828_program_800B82B0_1));
                var_a0_3 = *var_a3 == 0;
                if (var_a0_3 == 0) {
                    temp_ft0_2 = (f32) M2C_FIELD(*D_801ECDE8_program_800B82B0_1, s16 *, 0xC) - M2C_FIELD(arg1, f32 *, 0xC);
                    sp20 = temp_ft0_2;
                    temp_fv1_2 = (f32) M2C_FIELD(*D_801ECDE8_program_800B82B0_1, s16 *, 0xE) - M2C_FIELD(arg1, f32 *, 0x10);
                    sp24 = temp_fv1_2;
                    temp_fv0_2 = (f32) M2C_FIELD(*D_801ECDE8_program_800B82B0_1, s16 *, 0x10) - M2C_FIELD(arg1, f32 *, 0x14);
                    sp28 = temp_fv0_2;
                    if ((f32) M2C_FIELD(arg0, s16 *, 0xF6) < sqrtf((temp_ft0_2 * temp_ft0_2) + (temp_fv1_2 * temp_fv1_2) + (temp_fv0_2 * temp_fv0_2))) {
                        var_a0_3 = 1;
                    }
                }
                if ((var_a0_3 != 1) || (M2C_FIELD(arg1, f32 *, 0xAC) = (f32) M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(var_s2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 0x10), M2C_FIELD(var_s2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 0x14), M2C_FIELD(arg1, f32 *, 0xF4) = (f32) M2C_FIELD(arg0, s16 *, 0xF6), var_s2 += 0xC, var_s3 += 4, M2C_FIELD(arg1, s32 *, 0x10C) = (s32) M2C_FIELD(M2C_FIELD(arg0, s32 **, 0xB0), s16 *, 0xE), temp_v0_5 = M2C_FIELD(arg1, u8 *, 8) + 1, M2C_FIELD(arg1, u8 *, 8) = temp_v0_5, var_s4 += 4, ((temp_v0_5 & 0xFF) != 6))) {
                    var_a0_4 = 0;
                    if (*var_a3 > 0) {
                        var_a1_2 = var_s2 + 8;
loop_23:
                        temp_v1_2 = var_a0_4 * 4;
                        *(f32 *)var_s2 = (f32) M2C_FIELD(*(s32 *)(temp_v1_2 + M2C_FIELD(D_801ECDE0_program_800B82B0_1, s32 *, 8)), s16 *, 0xC);
                        M2C_FIELD(var_a1_2, f32 *, -4) = (f32) M2C_FIELD(*(s32 *)(temp_v1_2 + M2C_FIELD(D_801ECDE0_program_800B82B0_1, s32 *, 8)), s16 *, 0xE);
                        M2C_FIELD(var_a1_2, f32 *, 0) = (f32) M2C_FIELD(*(s32 *)(temp_v1_2 + M2C_FIELD(D_801ECDE0_program_800B82B0_1, s32 *, 8)), s16 *, 0x10);
                        *(f32 *)var_s3 = (f32) M2C_FIELD(*(s32 *)(temp_v1_2 + M2C_FIELD(D_801ECDE0_program_800B82B0_1, s32 *, 8)), s16 *, 0xA);
                        var_s2 += 0xC;
                        var_a1_2 += 0xC;
                        var_s3 += 4;
                        *(s32 *)var_s4 = (s32) M2C_FIELD(*(s32 *)(temp_v1_2 + M2C_FIELD(D_801ECDE0_program_800B82B0_1, s32 *, 8)), s16 *, 0x12);
                        temp_v0_6 = M2C_FIELD(arg1, u8 *, 8) + 1;
                        M2C_FIELD(arg1, u8 *, 8) = temp_v0_6;
                        var_s4 += 4;
                        if ((temp_v0_6 & 0xFF) != 6) {
                            var_a0_4 += 1;
                            if (var_a0_4 >= *var_a3) {
                                goto block_25;
                            }
                            goto loop_23;
                        }
                    } else {
block_25:
                        var_s5 = 1;
                        if ((sp18 - 1) > 1) {
                            sp38 = (sp34 * 4) + D_80136828_program_800B82B0_1;
loop_27:
                            temp_v0_7 = sp30 + var_s5;
                            temp_s1_2 = M2C_FIELD(temp_v0_7, u8 *, 0);
                            var_fp = M2C_FIELD(temp_v0_7, u8 *, 1);
                            temp_a0 = var_s7;
                            var_s7 = D_801ECDD8_program_800B82B0_1 + (func_8010F6E0_program_800B82B0_1(temp_s1_2, var_fp, NULL, var_a3) * 0xC);
                            var_a3 = func_801107F0_program_800B82B0_1(temp_a0, var_s7, temp_s1_2, M2C_FIELD(D_80136464_program_800B82B0_1, s16 *, 2), *sp38);
                            var_a0_5 = 0;
                            if (*var_a3 > 0) {
                                var_a1_3 = var_s2 + 8;
loop_29:
                                temp_v1_3 = var_a0_5 * 4;
                                *(f32 *)var_s2 = (f32) M2C_FIELD(*(s32 *)(temp_v1_3 + M2C_FIELD(D_801ECDE0_program_800B82B0_1, s32 *, 8)), s16 *, 0xC);
                                M2C_FIELD(var_a1_3, f32 *, -4) = (f32) M2C_FIELD(*(s32 *)(temp_v1_3 + M2C_FIELD(D_801ECDE0_program_800B82B0_1, s32 *, 8)), s16 *, 0xE);
                                M2C_FIELD(var_a1_3, f32 *, 0) = (f32) M2C_FIELD(*(s32 *)(temp_v1_3 + M2C_FIELD(D_801ECDE0_program_800B82B0_1, s32 *, 8)), s16 *, 0x10);
                                *(f32 *)var_s3 = (f32) M2C_FIELD(*(s32 *)(temp_v1_3 + M2C_FIELD(D_801ECDE0_program_800B82B0_1, s32 *, 8)), s16 *, 0xA);
                                var_s2 += 0xC;
                                var_a1_3 += 0xC;
                                var_s3 += 4;
                                *(s32 *)var_s4 = (s32) M2C_FIELD(*(s32 *)(temp_v1_3 + M2C_FIELD(D_801ECDE0_program_800B82B0_1, s32 *, 8)), s16 *, 0x12);
                                temp_v0_8 = M2C_FIELD(arg1, u8 *, 8) + 1;
                                M2C_FIELD(arg1, u8 *, 8) = temp_v0_8;
                                var_s4 += 4;
                                if ((temp_v0_8 & 0xFF) != 6) {
                                    var_a0_5 += 1;
                                    if (var_a0_5 >= *var_a3) {
                                        goto block_31;
                                    }
                                    goto loop_29;
                                }
                            } else {
block_31:
                                var_s5 += 1;
                                if (var_s5 >= (sp18 - 1)) {
                                    goto block_32;
                                }
                                goto loop_27;
                            }
                        } else {
block_32:
                            temp_v0_9 = func_801107F0_program_800B82B0_1(var_s7, arg1 + 0x6C, var_fp, D_80136466_program_800B82B0_1, *(s32 *)((sp34 * 4) + D_80136828_program_800B82B0_1));
                            var_a0_6 = 0;
                            if (*temp_v0_9 > 0) {
                                var_a1_4 = var_s2 + 8;
loop_34:
                                temp_v1_4 = var_a0_6 * 4;
                                *(f32 *)var_s2 = (f32) M2C_FIELD(*(s32 *)(temp_v1_4 + M2C_FIELD(D_801ECDE0_program_800B82B0_1, s32 *, 8)), s16 *, 0xC);
                                M2C_FIELD(var_a1_4, f32 *, -4) = (f32) M2C_FIELD(*(s32 *)(temp_v1_4 + M2C_FIELD(D_801ECDE0_program_800B82B0_1, s32 *, 8)), s16 *, 0xE);
                                M2C_FIELD(var_a1_4, f32 *, 0) = (f32) M2C_FIELD(*(s32 *)(temp_v1_4 + M2C_FIELD(D_801ECDE0_program_800B82B0_1, s32 *, 8)), s16 *, 0x10);
                                *(f32 *)var_s3 = (f32) M2C_FIELD(*(s32 *)(temp_v1_4 + M2C_FIELD(D_801ECDE0_program_800B82B0_1, s32 *, 8)), s16 *, 0xA);
                                var_s2 += 0xC;
                                var_a1_4 += 0xC;
                                var_s3 += 4;
                                *(s32 *)var_s4 = (s32) M2C_FIELD(*(s32 *)(temp_v1_4 + M2C_FIELD(D_801ECDE0_program_800B82B0_1, s32 *, 8)), s16 *, 0x12);
                                temp_v0_10 = M2C_FIELD(arg1, u8 *, 8) + 1;
                                M2C_FIELD(arg1, u8 *, 8) = temp_v0_10;
                                var_s4 += 4;
                                if ((temp_v0_10 & 0xFF) != 6) {
                                    var_a0_6 += 1;
                                    if (var_a0_6 >= *temp_v0_9) {
                                        goto block_36;
                                    }
                                    goto loop_34;
                                }
                            } else {
                                goto block_36;
                            }
                        }
                    }
                }
            } else {
block_36:
                M2C_FIELD(var_s2, f32 *, 0) = M2C_FIELD(arg1, f32 *, 0x6C);
                M2C_FIELD(var_s2, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 0x70);
                M2C_FIELD(var_s2, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 0x74);
                *(f32 *)var_s3 = M2C_FIELD(arg1, f32 *, 0xA8);
                *(s32 *)var_s4 = (s32) M2C_FIELD(arg1, u8 *, 1);
                M2C_FIELD(arg1, u8 *, 8) += 1;
            }
            M2C_FIELD(arg1, u8 *, 8) = func_801108B8_program_800B82B0_1(arg0, arg1 + 0xAC, arg1 + 0x10C, arg1 + 0xF4, (s32) M2C_FIELD(arg1, u8 *, 8));
            M2C_FIELD(arg1, s8 *, 0xA) = 0;
            M2C_FIELD(arg1, u8 *, 3) = 0U;
        }
    }
}
