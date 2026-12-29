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

s32 func_80107F78_program_800B82B0_1(void *);       /* extern */
M2C_UNK func_8010B24C_program_800B82B0_1(s32 *, s32 *, s32); /* extern */
extern f32 D_800C4860_program_800B82B0_1;
extern f32 D_800C4864_program_800B82B0_1;
extern f32 D_800C4868_program_800B82B0_1;
extern f64 D_800C4870_program_800B82B0_1;
extern f32 D_800C4878_program_800B82B0_1;
extern void *D_801368D4_program_800B82B0_1;
extern M2C_UNK D_8014AE88_program_800B82B0_1;

void func_8010E410_program_800B82B0_1(void *arg1) {
    u8 sp[256];
    f32 sp10[3];
    s16 sp20[3];
    s16 sp28[3];
    M2C_UNK sp30;
    s32 sp38[3];
    s32 sp48[3];
    s32 sp58;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 temp_fs5;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f64 var_ft0;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v1_2;
    s32 var_a2;
    s32 var_fp;
    s32 var_s3;
    s32 var_s5;
    s32 var_v0;
    u8 temp_v0_2;
    void *temp_s0;
    void *temp_v1;
    void *temp_v1_3;
    void *var_s1;
    void *var_s4;
    void *var_s6;

    sp48[2] = -1;
    M2C_FIELD(arg1, M2C_UNK **, 0x1BC) = NULL;
    M2C_FIELD(D_801368D4_program_800B82B0_1, s16 **, 0) = sp20;
    M2C_FIELD(D_801368D4_program_800B82B0_1, s16 **, 4) = sp28;
    M2C_FIELD(D_801368D4_program_800B82B0_1, s32 **, 8) = sp38;
    M2C_FIELD(D_801368D4_program_800B82B0_1, M2C_UNK **, 0xC) = &sp30;
    var_s5 = M2C_FIELD(arg1, u8 *, 0xA) + 1;
    if (var_s5 < (s32) M2C_FIELD(arg1, u8 *, 8)) {
        var_a2 = 2;
        temp_fs5 = D_800C4860_program_800B82B0_1;
        temp_v0 = var_s5 * 0xC;
        var_s4 = temp_v0 + arg1;
        var_fp = temp_v0 - 0xC;
        var_s6 = (var_s5 * 4) + arg1;
loop_2:
        sp48[0] = M2C_FIELD(var_s6, s32 *, 0x108);
        temp_v1 = arg1 + var_fp;
        sp48[1] = M2C_FIELD(var_s6, s32 *, 0x10C);
        sp28[0] = (s16) (s32) M2C_FIELD(temp_v1, f32 *, 0xAC);
        sp28[1] = (s16) (s32) M2C_FIELD(temp_v1, f32 *, 0xB0);
        sp28[2] = (s16) (s32) M2C_FIELD(temp_v1, f32 *, 0xB4);
        sp38[0] = (s32) (M2C_FIELD(var_s4, f32 *, 0xAC) - M2C_FIELD(temp_v1, f32 *, 0xAC));
        var_s3 = 0;
        temp_fs4 = D_800C4864_program_800B82B0_1;
        sp38[1] = (s32) (M2C_FIELD(var_s4, f32 *, 0xB0) - M2C_FIELD(temp_v1, f32 *, 0xB0));
        sp58 = var_a2;
        sp38[2] = (s32) (M2C_FIELD(var_s4, f32 *, 0xB4) - M2C_FIELD(temp_v1, f32 *, 0xB4));
        func_8010B24C_program_800B82B0_1(sp38, sp38, var_a2);
        var_a2 = sp58;
        var_v0 = 0 * 4;
loop_3:
        temp_v1_2 = M2C_FIELD((sp + var_v0), s32 *, 0x48);
        if (sp48[2] != temp_v1_2) {
            var_s1 = *(s32 *)((temp_v1_2 * 4) + &D_8014AE88_program_800B82B0_1);
            sp48[2] = temp_v1_2;
            if (var_s1 != NULL) {
loop_5:
                temp_s0 = M2C_FIELD(var_s1, M2C_UNK **, 8);
                temp_v1_3 = M2C_FIELD(temp_s0, M2C_UNK **, 0x34);
                if (M2C_FIELD(temp_v1_3, u8 *, 0x18) == 1) {
                    temp_v0_2 = M2C_FIELD(temp_s0, u8 *, 0);
                    if ((temp_v0_2 != var_a2) && ((temp_v0_2 != 1) || !(((f32) M2C_FIELD(temp_v1_3, u16 *, 0x16) * D_800C4868_program_800B82B0_1) < (f32) M2C_FIELD(temp_s0, s16 *, 4)))) {
                        temp_a0 = M2C_FIELD(M2C_FIELD(temp_v1_3, M2C_UNK **, 0x2C), s32 *, 0x3C);
                        temp_fs3 = (f32) M2C_FIELD(temp_s0, s16 *, 0x30);
                        temp_fs1 = (f32) M2C_FIELD(temp_s0, s16 *, 0x2C);
                        var_ft0 = (f64) temp_a0;
                        temp_fs2 = (f32) M2C_FIELD(temp_s0, s16 *, 0x2E);
                        if (temp_a0 < 0) {
                            var_ft0 += D_800C4870_program_800B82B0_1;
                        }
                        temp_fs0 = (f32) var_ft0;
                        sp20[0] = (s16) (s32) temp_fs1;
                        temp_fv1 = temp_fs0 * temp_fs0;
                        sp20[1] = (s16) (s32) temp_fs2;
                        sp20[2] = (s16) (s32) temp_fs3;
                        if (temp_fs5 <= temp_fv1) {
                            M2C_FIELD(D_801368D4_program_800B82B0_1, s32 *, 0x10) = (s32) ((s32) (temp_fv1 - temp_fs5) | 0x80000000);
                        } else {
                            M2C_FIELD(D_801368D4_program_800B82B0_1, s32 *, 0x10) = (s32) temp_fv1;
                        }
                        sp58 = var_a2;
                        if (func_80107F78_program_800B82B0_1(D_801368D4_program_800B82B0_1) != 0) {
                            temp_fv0 = temp_fs1 - M2C_FIELD(arg1, f32 *, 0xC);
                            sp10[0] = temp_fv0;
                            temp_fv0_2 = temp_fs2 - M2C_FIELD(arg1, f32 *, 0x10);
                            sp10[1] = temp_fv0_2;
                            temp_fv0_3 = temp_fs3 - M2C_FIELD(arg1, f32 *, 0x14);
                            sp10[2] = temp_fv0_3;
                            M2C_FIELD(arg1, s32 *, 0x88) = 1;
                            if (sqrtf((temp_fv0 * temp_fv0) + (temp_fv0_2 * temp_fv0_2) + (temp_fv0_3 * temp_fv0_3)) <= (temp_fs0 * D_800C4878_program_800B82B0_1)) {
                                M2C_FIELD(arg1, s8 *, 0xB) = (s8) var_a2;
                            } else {
                                M2C_FIELD(arg1, s8 *, 0xB) = 3;
                            }
                            M2C_FIELD(arg1, f32 *, 0x78) = (f32) ((sp10[0] * temp_fs4) + M2C_FIELD(arg1, f32 *, 0xC));
                            M2C_FIELD(arg1, f32 *, 0x7C) = (f32) ((sp10[1] * temp_fs4) + M2C_FIELD(arg1, f32 *, 0x10));
                            M2C_FIELD(arg1, s32 *, 0x8C) = 0;
                            M2C_FIELD(arg1, f32 *, 0x84) = (f32) (temp_fs0 * temp_fs4);
                            M2C_FIELD(arg1, M2C_UNK **, 0x1BC) = temp_s0;
                            M2C_FIELD(arg1, f32 *, 0x80) = (f32) ((sp10[2] * temp_fs4) + M2C_FIELD(arg1, f32 *, 0x14));
                            return;
                        }
                        goto block_21;
                    }
                }
block_21:
                var_s1 = M2C_FIELD(var_s1, M2C_UNK **, 0x10);
                if (var_s1 == NULL) {
                    goto block_22;
                }
                goto loop_5;
            }
        }
block_22:
        var_s3 += 1;
        var_v0 = var_s3 * 4;
        if (var_s3 >= 2) {
            var_s4 += 0xC;
            var_fp += 0xC;
            var_s5 += 1;
            var_s6 += 4;
            if (var_s5 >= (s32) M2C_FIELD(arg1, u8 *, 8)) {

            } else {
                goto loop_2;
            }
        } else {
            goto loop_3;
        }
    }
}
