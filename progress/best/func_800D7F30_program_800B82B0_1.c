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

s32 func_80105BCC_program_800B82B0_1(s32, void *, s16 *, M2C_UNK *, s32); /* extern */
extern s32 D_8014B788_program_800B82B0_1;
extern M2C_UNK D_8014B970_program_800B82B0_1;
extern s16 D_8014B98A_program_800B82B0_1;

void func_800D7F30_program_800B82B0_1(void *arg0, s32 arg1) {
    s16 sp28[3];
    M2C_UNK sp30;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fs1;
    f32 var_fs1_2;
    f32 var_fs2;
    s16 temp_a0;
    s16 temp_a0_2;
    s16 temp_v1;
    s16 temp_v1_2;
    s16 temp_v1_4;
    s16 temp_v1_5;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s6;
    u16 temp_v1_3;
    void **var_s4_2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s3;
    void *temp_v0;
    void *var_s4;
    void *var_s5;

    if (D_8014B98A_program_800B82B0_1 != 0) {
        var_s4 = NULL;
        var_s5 = NULL;
        var_fs1 = 0.0f;
        var_fs2 = 0.0f;
        if (M2C_FIELD(arg0, u8 *, 0xE0) == 1) {
            var_s6 = M2C_FIELD((D_8014B788_program_800B82B0_1 + (M2C_FIELD(arg0, s16 *, 0xF4) * 0x84)), s32 *, 8);
        } else {
            var_s6 = -1;
        }
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0xBC);
        if (temp_v0 == NULL) {
            temp_s3 = M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x60) + ((s32) (arg1 << 0x10) >> 0xD);
            var_s1 = 0;
            if (M2C_FIELD(temp_s3, s16 *, 2) > 0) {
                do {
                    temp_s0 = *(s32 *)((var_s1 * 4) + M2C_FIELD(temp_s3, s32 *, 4));
                    if (M2C_FIELD(temp_s0, s32 *, 0) & var_s6) {
                        temp_v1 = M2C_FIELD(temp_s0, u16 *, 0xC) - M2C_FIELD(arg0, u16 *, 0);
                        sp28[0] = temp_v1;
                        temp_ft2 = (f32) temp_v1;
                        temp_a0 = M2C_FIELD(temp_s0, u16 *, 0xE) - M2C_FIELD(arg0, u16 *, 2);
                        sp28[1] = temp_a0;
                        temp_fv1 = (f32) temp_a0;
                        temp_v1_2 = M2C_FIELD(temp_s0, u16 *, 0x10) - M2C_FIELD(arg0, u16 *, 4);
                        temp_fv0 = (f32) temp_v1_2;
                        sp28[2] = temp_v1_2;
                        temp_fs0 = sqrtf((temp_ft2 * temp_ft2) + (temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0));
                        if ((var_s5 == NULL) || (temp_fs0 < var_fs2)) {
                            var_s5 = temp_s0;
                            var_fs2 = temp_fs0;
                        }
                        if ((func_80105BCC_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0xB0), arg0, sp28, &sp30, M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x54) + (M2C_FIELD(temp_s0, s16 *, 0x12) << 6)) != 0) && ((var_s4 == NULL) || (temp_fs0 < var_fs1))) {
                            var_s4 = temp_s0;
                            var_fs1 = temp_fs0;
                        }
                    }
                    var_s1 += 1;
                } while (var_s1 < M2C_FIELD(temp_s3, s16 *, 2));
            }
            if (var_s4 == NULL) {
                M2C_FIELD(arg0, M2C_UNK **, 0xBC) = var_s5;
                return;
            }
            M2C_FIELD(arg0, M2C_UNK **, 0xBC) = var_s4;
            return;
        }
        temp_ft0 = (f32) M2C_FIELD(temp_v0, s16 *, 0xC) - (f32) (s16) M2C_FIELD(arg0, u16 *, 0);
        temp_fv0_2 = (f32) M2C_FIELD(temp_v0, s16 *, 0xE) - (f32) (s16) M2C_FIELD(arg0, u16 *, 2);
        temp_ft1 = (f32) M2C_FIELD(temp_v0, s16 *, 0x10) - (f32) (s16) M2C_FIELD(arg0, u16 *, 4);
        var_s4_2 = temp_v0 + 0x14;
        var_s1_2 = 0;
        var_fs1_2 = sqrtf((temp_ft0 * temp_ft0) + (temp_fv0_2 * temp_fv0_2) + (temp_ft1 * temp_ft1));
        if (M2C_FIELD(temp_v0, s16 *, 6) > 0) {
            do {
                temp_s0_2 = *var_s4_2;
                temp_v1_3 = M2C_FIELD(temp_s0_2, u16 *, 0xC);
                var_s4_2 += 4;
                temp_v1_4 = temp_v1_3 - M2C_FIELD(arg0, u16 *, 0);
                sp28[0] = temp_v1_4;
                temp_ft0_2 = (f32) temp_v1_4;
                temp_a0_2 = M2C_FIELD(temp_s0_2, u16 *, 0xE) - M2C_FIELD(arg0, u16 *, 2);
                sp28[1] = temp_a0_2;
                temp_fv1_2 = (f32) temp_a0_2;
                temp_v1_5 = M2C_FIELD(temp_s0_2, u16 *, 0x10) - M2C_FIELD(arg0, u16 *, 4);
                temp_fv0_3 = (f32) temp_v1_5;
                sp28[2] = temp_v1_5;
                temp_fs0_2 = sqrtf((temp_ft0_2 * temp_ft0_2) + (temp_fv1_2 * temp_fv1_2) + (temp_fv0_3 * temp_fv0_3));
                if ((temp_fs0_2 < var_fs1_2) && (func_80105BCC_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0xB0), arg0, sp28, &sp30, M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x54) + (M2C_FIELD(temp_s0_2, s16 *, 0x12) << 6)) != 0)) {
                    var_fs1_2 = temp_fs0_2;
                    M2C_FIELD(arg0, M2C_UNK **, 0xBC) = temp_s0_2;
                }
                var_s1_2 += 1;
            } while (var_s1_2 < M2C_FIELD(temp_v0, s16 *, 6));
        }
    }
}
