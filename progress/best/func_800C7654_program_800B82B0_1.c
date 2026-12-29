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

extern f32 D_800B8480_program_800B82B0_1;
extern f32 D_800B8484_program_800B82B0_1;
extern f64 D_800B8488_program_800B82B0_1;
extern f32 D_800B8490_program_800B82B0_1;
extern f32 D_800B8494_program_800B82B0_1;
extern f32 D_800B8498_program_800B82B0_1;
extern f32 D_80145958_program_800B82B0_1;
extern f32 D_8014595C_program_800B82B0_1;
extern f32 D_80145960_program_800B82B0_1;
extern f32 D_80145964_program_800B82B0_1;
extern M2C_UNK D_80145970_program_800B82B0_1;
extern s16 D_8014A5C8_program_800B82B0_1;

typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
    f32 m30;
    f32 m34;
    f32 m38;
    f32 m3C;
} Rec_func_800C7654_program_800B82B0_1_D_8014A588_program_800B82B0_1;
extern Rec_func_800C7654_program_800B82B0_1_D_8014A588_program_800B82B0_1 D_8014A588_program_800B82B0_1;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
    u8 m10;
    char pad11[0x3];
    s16 m14;
} Rec_func_800C7654_program_800B82B0_1_temp_v0;

s32 func_800C7654_program_800B82B0_1(f32 arg1, f32 arg2, f32 arg3, f32 arg4, u8 arg5, u8 arg6, u8 arg7, u8 arg8) {
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft3;
    f32 temp_ft4;
    f32 temp_fv0;
    f32 var_fa1;
    s32 var_v0;
    void *temp_v0;

    temp_ft2 = (D_8014A588_program_800B82B0_1.mC * arg1) + (D_8014A588_program_800B82B0_1.m1C * arg2) + (D_8014A588_program_800B82B0_1.m2C * arg3) + D_8014A588_program_800B82B0_1.m3C;
    if (temp_ft2 != 0.0f) {
        temp_fa0 = arg4 * D_800B8480_program_800B82B0_1;
        temp_fs0 = ((((D_8014A588_program_800B82B0_1.m0 * arg1) + (D_8014A588_program_800B82B0_1.m10 * arg2) + (D_8014A588_program_800B82B0_1.m20 * arg3) + D_8014A588_program_800B82B0_1.m30) / temp_ft2) * D_80145958_program_800B82B0_1) + D_80145960_program_800B82B0_1;
        temp_ft3 = ((D_8014A588_program_800B82B0_1.m8 * arg1) + (D_8014A588_program_800B82B0_1.m18 * arg2) + (D_8014A588_program_800B82B0_1.m28 * arg3) + D_8014A588_program_800B82B0_1.m38) / temp_ft2;
        var_fa1 = temp_fa0 / temp_ft2;
        temp_ft1 = var_fa1;
        temp_ft4 = (2.0f * D_80145964_program_800B82B0_1) - (((((D_8014A588_program_800B82B0_1.m4 * arg1) + (D_8014A588_program_800B82B0_1.m14 * arg2) + (D_8014A588_program_800B82B0_1.m24 * arg3) + D_8014A588_program_800B82B0_1.m34) / temp_ft2) * D_8014595C_program_800B82B0_1) + D_80145964_program_800B82B0_1);
        if (var_fa1 < 0.0f) {
            var_fa1 = D_800B8484_program_800B82B0_1;
        }
        temp_fv0 = temp_fa0 * temp_ft1;
        temp_ft0 = temp_fa0 * var_fa1;
        temp_ft2_2 = temp_fs0 - temp_fv0;
        temp_fa0_2 = temp_ft4 - temp_ft0;
        temp_ft1_2 = temp_fs0 + temp_fv0;
        temp_ft0_2 = temp_ft4 + temp_ft0;
        if (!(D_800B8488_program_800B82B0_1 < fabs((f64) temp_ft3))) {
            var_v0 = 0;
            if (!(temp_ft1_2 < 0.0f) && !(D_800B8490_program_800B82B0_1 < temp_ft2_2) && !(temp_ft0_2 < 0.0f) && !(D_800B8494_program_800B82B0_1 < temp_fa0_2) && (!(temp_ft2_2 < 0.0f) || !(temp_ft1_2 < 0.0f))) {
                if (temp_fa0_2 < 0.0f) {
                    if (temp_ft0_2 < 0.0f) {
                        goto block_12;
                    }
                    goto block_14;
                }
block_14:
                temp_v0 = (D_8014A5C8_program_800B82B0_1 * 0x1C) + &D_80145970_program_800B82B0_1;
                (((Rec_func_800C7654_program_800B82B0_1_temp_v0 *) temp_v0)->m10) = arg5;
                (((Rec_func_800C7654_program_800B82B0_1_temp_v0 *) temp_v0)->m0) = temp_ft2_2;
                (((Rec_func_800C7654_program_800B82B0_1_temp_v0 *) temp_v0)->m8) = temp_ft1_2;
                (((Rec_func_800C7654_program_800B82B0_1_temp_v0 *) temp_v0)->m4) = temp_fa0_2;
                (((Rec_func_800C7654_program_800B82B0_1_temp_v0 *) temp_v0)->mC) = temp_ft0_2;
                (((Rec_func_800C7654_program_800B82B0_1_temp_v0 *) temp_v0)->m14) = (s16) (s32) (temp_ft3 * D_800B8498_program_800B82B0_1);
                M2C_FIELD(((D_8014A5C8_program_800B82B0_1 * 0x1C) + &D_80145970_program_800B82B0_1), u8 *, 0x11) = arg6;
                M2C_FIELD(((D_8014A5C8_program_800B82B0_1 * 0x1C) + &D_80145970_program_800B82B0_1), u8 *, 0x12) = arg7;
                var_v0 = 1;
                M2C_FIELD(((D_8014A5C8_program_800B82B0_1 * 0x1C) + &D_80145970_program_800B82B0_1), u8 *, 0x13) = arg8;
                /* Duplicate return node #15. Try simplifying control flow for better match */
                return var_v0;
            }
            return var_v0;
        }
        goto block_12;
    }
block_12:
    return 0;
}
