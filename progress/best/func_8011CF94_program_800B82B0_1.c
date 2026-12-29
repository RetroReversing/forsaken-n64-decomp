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
s32 func_80105BCC_program_800B82B0_1(s32, void *, s16 *, M2C_UNK *, s32); /* extern */
M2C_UNK func_8010830C_program_800B82B0_1(void *, f32); /* extern */
M2C_UNK func_8011B378_program_800B82B0_1(void *, void *, u16 *); /* extern */
M2C_UNK func_8011B51C_program_800B82B0_1(void *);   /* extern */
extern f64 D_800C5E60_program_800B82B0_1;
extern f64 D_800C5E68_program_800B82B0_1;
extern M2C_UNK D_80129FFC_program_800B82B0_1;
extern s32 D_80135BEC_program_800B82B0_1;
extern s32 D_80137600_program_800B82B0_1;
extern M2C_UNK D_80137610_program_800B82B0_1;
extern M2C_UNK D_80137618_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;
extern M2C_UNK D_8014E3F8_program_800B82B0_1;
extern u16 D_8014E520_program_800B82B0_1;
extern s16 D_8014EB18_program_800B82B0_1;

void func_8011CF94_program_800B82B0_1(void *arg0, void *arg1) {
    s16 sp18[3];
    M2C_UNK (**var_v0_2)(void *, void *);
    M2C_UNK (*temp_v0_2)(void *, void *);
    f64 temp_fv0;
    s32 *var_s1;
    s32 temp_v0;
    s32 temp_v1_2;
    s32 var_s0_2;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s5;
    s32 var_v0;
    u16 *var_s1_2;
    u16 *var_s3;
    u16 *var_s6;
    u16 temp_v1;
    u16 temp_v1_3;
    void *temp_a1;
    void *var_s0;

    if (D_8014E308_program_800B82B0_1 & 0x4000) {
        temp_a1 = arg0 + 0x20;
        var_v0 = M2C_FIELD(&D_80137610_program_800B82B0_1, s16 *, 0) - M2C_FIELD(arg0, s16 *, 0x20);
        if (var_v0 < 0) {
            var_v0 += 0x1F;
        }
        M2C_FIELD(arg0, s16 *, 0x20) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x20) + (var_v0 >> 5));
        M2C_FIELD(temp_a1, s16 *, 2) = (s16) ((u16) M2C_FIELD(temp_a1, s16 *, 2) + ((s32) (M2C_FIELD(&D_80137610_program_800B82B0_1, s16 *, 2) - M2C_FIELD(temp_a1, s16 *, 2)) / 32));
        M2C_FIELD(temp_a1, s16 *, 4) = (s16) ((u16) M2C_FIELD(temp_a1, s16 *, 4) + ((s32) (M2C_FIELD(&D_80137610_program_800B82B0_1, s16 *, 4) - M2C_FIELD(temp_a1, s16 *, 4)) / 32));
        M2C_FIELD(temp_a1, s16 *, 6) = (s16) ((u16) M2C_FIELD(temp_a1, s16 *, 6) + ((s32) (M2C_FIELD(&D_80137610_program_800B82B0_1, s16 *, 6) - M2C_FIELD(temp_a1, s16 *, 6)) / 32));
        temp_fv0 = (f64) M2C_FIELD(arg0, f32 *, 0x73C);
        func_8010830C_program_800B82B0_1(arg0, (f32) (temp_fv0 + ((D_800C5E60_program_800B82B0_1 - temp_fv0) * D_800C5E68_program_800B82B0_1)));
    }
    if (D_80135BEC_program_800B82B0_1 <= 0) {
        temp_v1 = M2C_FIELD(arg1, u16 *, 0x34) - M2C_FIELD(&D_80129FFC_program_800B82B0_1, u16 *, 2);
        M2C_FIELD(arg1, u16 *, 0x34) = temp_v1;
        if (temp_v1 & 0x8000) {
            M2C_FIELD(arg0, s32 *, 0x744) = 0;
        }
        temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x744);
        if ((temp_v1_2 == 0) || (temp_v1_2 == 6)) {
            var_s2 = 0;
            var_s1 = &D_80137600_program_800B82B0_1;
loop_10:
            var_s0 = *((*var_s1 * 4) + &D_8014E3F8_program_800B82B0_1);
            if (var_s0 != NULL) {
loop_11:
                if (M2C_FIELD(&D_80129FFC_program_800B82B0_1, s32 *, 0) < M2C_FIELD(var_s0, s16 *, 0x7C)) {
                    if ((u8) M2C_FIELD(var_s0, u8 *, 0x87) < 2U) {
                        func_8011B51C_program_800B82B0_1(var_s0);
                    }
                    temp_v0 = M2C_FIELD(arg0, s32 *, 0x744);
                    if (temp_v0 != 0) {
                        var_v0_2 = (temp_v0 * 4) + &D_80137618_program_800B82B0_1;
                        goto block_34;
                    }
                    goto block_16;
                }
block_16:
                var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x90);
                if (var_s0 == NULL) {
                    goto block_17;
                }
                goto loop_11;
            }
block_17:
            var_s2 += 1;
            var_s1 += 4;
            if (var_s2 >= 4) {
                if (M2C_FIELD(arg0, s32 *, 0x744) != 6) {
                    var_s2_2 = 0;
                    var_s3 = &D_8014E520_program_800B82B0_1;
                    var_s6 = ((guRandom() % (s16) D_8014EB18_program_800B82B0_1) * 0x17C) + &D_8014E520_program_800B82B0_1;
                    var_s5 = M2C_FIELD(var_s6, u16 *, 0xC4) == 0;
                    if (D_8014EB18_program_800B82B0_1 > 0) {
                        var_s1_2 = &D_8014E520_program_800B82B0_1;
                        do {
                            var_s0_2 = 1;
                            if (M2C_FIELD(var_s1_2, u8 *, 0xF1) != 0) {
                                var_s0_2 = 3;
                            }
                            temp_v1_3 = M2C_FIELD(var_s1_2, u16 *, 0xDC);
                            if (temp_v1_3 & 0x800) {
                                var_s0_2 += 2;
                            }
                            if (temp_v1_3 & 0x1000) {
                                var_s0_2 += 2;
                            }
                            if (M2C_FIELD(arg0, s32 *, 0x744) != 0) {
                                sp18[0] = *var_s3 - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 0);
                                sp18[1] = M2C_FIELD(var_s1_2, u16 *, 2) - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 2);
                                sp18[2] = M2C_FIELD(var_s1_2, u16 *, 4) - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 4);
                                if (func_80105BCC_program_800B82B0_1(*M2C_FIELD(arg0, s32 **, 0x10), M2C_FIELD(arg0, M2C_UNK **, 0), sp18, &D_8014BC20_program_800B82B0_1, M2C_FIELD(var_s1_2, s32 *, 0xB0)) != 0) {
                                    var_s0_2 += 4;
                                }
                            }
                            var_s2_2 += 1;
                            if (var_s5 < var_s0_2) {
                                var_s5 = var_s0_2;
                                var_s6 = var_s1_2;
                            }
                            var_s1_2 += 0x17C;
                            var_s3 += 0x17C;
                        } while (var_s2_2 < D_8014EB18_program_800B82B0_1);
                    }
                    func_8011B378_program_800B82B0_1(arg0, arg1, var_s6);
                    var_v0_2 = (M2C_FIELD(arg0, s32 *, 0x744) * 4) + &D_80137618_program_800B82B0_1;
block_34:
                    temp_v0_2 = *var_v0_2;
                    if (temp_v0_2 != NULL) {
                        temp_v0_2(arg0, arg1);
                    }
                }
            } else {
                goto loop_10;
            }
        }
    }
}
