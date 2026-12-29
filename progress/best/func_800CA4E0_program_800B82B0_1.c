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

s32 func_80101960_program_800B82B0_1();
s32 func_800CAD18_program_800B82B0_1(f32, f32, s32, s16, void *, s32); /* extern */
extern f32 D_800B85B4_program_800B82B0_1;
extern f32 D_800B85B8_program_800B82B0_1;
extern f32 D_800B85BC_program_800B82B0_1;
extern f32 D_800B85C0_program_800B82B0_1;
extern f32 D_800B85C4_program_800B82B0_1;
extern f32 D_800B85C8_program_800B82B0_1;
extern f32 D_800B85CC_program_800B82B0_1;
extern f32 D_800B85D0_program_800B82B0_1;
extern f32 D_800B85D4_program_800B82B0_1;
extern f32 D_800B85D8_program_800B82B0_1;
extern f32 D_800B85DC_program_800B82B0_1;
extern f32 D_800B85E0_program_800B82B0_1;
extern f32 D_800B85E4_program_800B82B0_1;
extern f32 D_800B85E8_program_800B82B0_1;
extern f32 D_800B85EC_program_800B82B0_1;
extern f32 D_800B85F0_program_800B82B0_1;
extern f32 D_800B85F4_program_800B82B0_1;
extern f32 D_800B85F8_program_800B82B0_1;
extern f32 D_800B85FC_program_800B82B0_1;
extern char D_80145930_program_800B82B0_1[];

void func_800CA4E0_program_800B82B0_1(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, s32 arg5, s32 arg6, s32 arg7, u16 arg8, u16 arg9, s32 arg10, s32 arg11, s32 arg12, s32 arg13) {
    u16 sp16;
    u16 sp1E;
    u16 sp26;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 temp_fv1_8;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_fs2;
    f32 var_fs4;
    s16 var_a0;
    s16 var_a1;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a2;
    s32 temp_t0;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0_2;
    s32 var_a2_2;
    s32 var_a3;
    s32 var_t0;
    s32 var_t6;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    void *temp_t6;
    void *temp_t6_10;
    void *temp_t6_11;
    void *temp_t6_12;
    void *temp_t6_13;
    void *temp_t6_14;
    void *temp_t6_15;
    void *temp_t6_16;
    void *temp_t6_17;
    void *temp_t6_18;
    void *temp_t6_19;
    void *temp_t6_20;
    void *temp_t6_21;
    void *temp_t6_22;
    void *temp_t6_2;
    void *temp_t6_3;
    void *temp_t6_4;
    void *temp_t6_5;
    void *temp_t6_6;
    void *temp_t6_7;
    void *temp_t6_8;
    void *temp_t6_9;
    void *var_a2;
    void *var_t1;
    void *var_t2;
    void *var_t3;
    void *var_t4;
    void *var_t5;
    void *var_t6_2;

    var_fs0 = 0.0f;
    var_fs1 = arg0;
    var_fs2 = arg1;
    var_fs4 = 0.0f;
    temp_fv1 = (f32) (s16) arg6;
    temp_ft1 = (f32) (s16) arg7;
    temp_ft0 = arg2 - var_fs1;
    temp_ft2 = arg3 - var_fs2;
    sp16 = (u16) arg6;
    sp1E = (u16) arg7;
    sp26 = (u16) arg13;
    sp28 = temp_fv1 / temp_ft0;
    sp2C = temp_ft1 / temp_ft2;
    if ((((s16) arg13 != 0xFF) || ((M2C_FIELD(D_80145930_program_800B82B0_1, s32 *, 0) >= 8) && (M2C_FIELD(D_80145930_program_800B82B0_1, s32 *, 4) >= 8))) && (!(var_fs1 < 0.0f) || !(arg2 < 0.0f)) && (!(var_fs2 < 0.0f) || !(arg3 < 0.0f))) {
        if (var_fs1 == arg2) {
            sp28 = D_800B85B4_program_800B82B0_1;
        }
        if (var_fs2 == arg3) {
            sp2C = D_800B85B8_program_800B82B0_1;
        }
        if (var_fs1 < 0.0f) {
            temp_fv0 = -var_fs1;
            var_fs1 = 0.0f;
            var_fs4 = temp_fv1 * (temp_fv0 / temp_ft0);
        }
        if (var_fs2 < 0.0f) {
            temp_fv0_2 = -var_fs2;
            var_fs2 = 0.0f;
            var_fs0 = temp_ft1 * (temp_fv0_2 / temp_ft2);
        }
        sp30 = arg3;
        temp_v0 = func_80101960_program_800B82B0_1(0x10);
        var_t6 = temp_v0;
        if (temp_v0 != 0) {
            if ((s16) arg13 != 0xFF) {
                var_t6 = temp_v0 + 8;
                M2C_FIELD(temp_v0, s32 *, 0) = 0xFA000000;
                M2C_FIELD(temp_v0, s32 *, 4) = (s32) ((arg10 << 0x18) | ((arg11 & 0xFF) << 0x10) | ((arg12 & 0xFF) << 8) | (arg13 & 0xFF));
            }
            temp_t6 = var_t6 + 8;
            M2C_FIELD(var_t6, s32 *, 0) = 0xEE000000;
            if (!(D_800B85BC_program_800B82B0_1 <= arg4)) {
                var_v0 = (s32) arg4 << 0x10;
            } else {
                var_v0 = ((s32) (arg4 - D_800B85BC_program_800B82B0_1) | 0x80000000) << 0x10;
            }
            M2C_FIELD(var_t6, s32 *, 4) = var_v0;
            temp_a1 = (s16) sp16 - 1;
            temp_fv1_2 = (f32) temp_a1;
            if ((s16) arg9 != 2) {
                if ((s16) arg9 < 3) {
                    if ((s16) arg9 != 1) {
                        return;
                    }
                    temp_t6_2 = temp_t6 + 8;
                    var_a2 = temp_t6_2;
                    temp_t6_3 = temp_t6_2 + 8;
                    var_t1 = temp_t6_3;
                    temp_t6_4 = temp_t6_3 + 8;
                    var_t2 = temp_t6_4;
                    temp_t6_5 = temp_t6_4 + 8;
                    var_t3 = temp_t6_5;
                    temp_t6_6 = temp_t6_5 + 8;
                    var_t4 = temp_t6_6;
                    temp_t6_7 = temp_t6_6 + 8;
                    var_t5 = temp_t6_7;
                    var_t6_2 = temp_t6_7 + 8;
                    var_t0 = (arg8 & 7) << 0x15;
                    M2C_FIELD(var_t6, s32 *, 8) = (s32) (var_t0 | ((temp_a1 & 0xFFF) | 0xFD080000));
                    var_a1 = (s16) (s32) temp_fv1_2;
                    M2C_FIELD(temp_t6, s32 *, 4) = arg5;
                    var_a0 = (s16) (s32) var_fs4;
                    var_v0_2 = (((s32) ((var_a1 - var_a0) + 8) >> 3) & 0x1FF) << 9;
                    var_v1 = 0xF5080000;
                    goto block_30;
                }
                if ((s16) arg9 != 3) {
                    return;
                }
                temp_t6_8 = temp_t6 + 8;
                var_a2 = temp_t6_8;
                temp_t6_9 = temp_t6_8 + 8;
                var_t1 = temp_t6_9;
                temp_t6_10 = temp_t6_9 + 8;
                var_t2 = temp_t6_10;
                temp_t6_11 = temp_t6_10 + 8;
                var_t3 = temp_t6_11;
                temp_t6_12 = temp_t6_11 + 8;
                var_t4 = temp_t6_12;
                temp_t6_13 = temp_t6_12 + 8;
                var_t5 = temp_t6_13;
                var_t6_2 = temp_t6_13 + 8;
                var_t0 = (arg8 & 7) << 0x15;
                M2C_FIELD(var_t6, s32 *, 8) = (s32) (var_t0 | ((temp_a1 & 0xFFF) | 0xFD180000));
                var_a1 = (s16) (s32) temp_fv1_2;
                M2C_FIELD(temp_t6, s32 *, 4) = arg5;
                var_a0 = (s16) (s32) var_fs4;
                var_v0_2 = (((s32) (((var_a1 - var_a0) * 2) + 9) >> 3) & 0x1FF) << 9;
                var_v1 = 0xF5180000;
                goto block_30;
            }
            temp_t6_14 = temp_t6 + 8;
            var_a2 = temp_t6_14;
            temp_t6_15 = temp_t6_14 + 8;
            var_t1 = temp_t6_15;
            temp_t6_16 = temp_t6_15 + 8;
            var_t2 = temp_t6_16;
            temp_t6_17 = temp_t6_16 + 8;
            var_t3 = temp_t6_17;
            temp_t6_18 = temp_t6_17 + 8;
            var_t4 = temp_t6_18;
            temp_t6_19 = temp_t6_18 + 8;
            var_t5 = temp_t6_19;
            var_t6_2 = temp_t6_19 + 8;
            var_t0 = (arg8 & 7) << 0x15;
            M2C_FIELD(var_t6, s32 *, 8) = (s32) (var_t0 | ((temp_a1 & 0xFFF) | 0xFD100000));
            var_a1 = (s16) (s32) temp_fv1_2;
            M2C_FIELD(temp_t6, s32 *, 4) = arg5;
            var_a0 = (s16) (s32) var_fs4;
            var_v0_2 = (((s32) (((var_a1 - var_a0) * 2) + 9) >> 3) & 0x1FF) << 9;
            var_v1 = 0xF5100000;
block_30:
            temp_t0 = var_t0 | (var_v0_2 | var_v1);
            temp_a0 = ((var_a0 * 4) & 0xFFF) << 0xC;
            M2C_FIELD(var_a2, s32 *, 0) = temp_t0;
            M2C_FIELD(var_a2, s32 *, 4) = 0x07000000;
            M2C_FIELD(var_t1, s32 *, 0) = 0xE6000000;
            temp_v1 = ((s32) var_fs0 * 4) & 0xFFC;
            temp_a1_2 = ((var_a1 * 4) & 0xFFF) << 0xC;
            M2C_FIELD(var_t1, s32 *, 4) = 0;
            M2C_FIELD(var_t2, s32 *, 0) = (s32) (temp_a0 | (temp_v1 | 0xF4000000));
            temp_a2 = ((s32) (f32) ((s16) sp1E - 1) * 4) & 0xFFC;
            M2C_FIELD(var_t2, s32 *, 4) = (s32) (temp_a1_2 | (temp_a2 | 0x07000000));
            M2C_FIELD(var_t3, s32 *, 0) = 0xE7000000;
            M2C_FIELD(var_t3, s32 *, 4) = 0;
            M2C_FIELD(var_t4, s32 *, 0) = temp_t0;
            M2C_FIELD(var_t4, s32 *, 4) = 0;
            M2C_FIELD(var_t5, s32 *, 0) = (s32) (temp_a0 | (temp_v1 | 0xF2000000));
            M2C_FIELD(var_t5, s32 *, 4) = (s32) (temp_a1_2 | temp_a2);
            temp_fv1_3 = arg2 * D_800B85C0_program_800B82B0_1;
            temp_t6_20 = var_t6_2 + 8;
            if (!(D_800B85C4_program_800B82B0_1 <= temp_fv1_3)) {
                var_a2_2 = (s32) temp_fv1_3;
            } else {
                var_a2_2 = (s32) (temp_fv1_3 - D_800B85C4_program_800B82B0_1) | 0x80000000;
            }
            temp_fv1_4 = arg3 * D_800B85C8_program_800B82B0_1;
            if (!(D_800B85CC_program_800B82B0_1 <= temp_fv1_4)) {
                var_a3 = (s32) temp_fv1_4;
                var_v0_3 = var_a3 & 0xFFF;
            } else {
                var_a3 = (s32) (temp_fv1_4 - D_800B85CC_program_800B82B0_1) | 0x80000000;
                var_v0_3 = var_a3 & 0xFFF;
            }
            temp_fa0 = var_fs1 * D_800B85D0_program_800B82B0_1;
            M2C_FIELD(var_t6_2, s32 *, 0) = (s32) (((var_a2_2 & 0xFFF) << 0xC) | (var_v0_3 | 0xE4000000));
            if (!(D_800B85D4_program_800B82B0_1 <= temp_fa0)) {
                var_v1_2 = (s32) temp_fa0;
            } else {
                var_v1_2 = (s32) (temp_fa0 - D_800B85D4_program_800B82B0_1) | 0x80000000;
            }
            temp_fa1 = var_fs2 * D_800B85D8_program_800B82B0_1;
            if (!(D_800B85DC_program_800B82B0_1 <= temp_fa1)) {
                var_v1_3 = (s32) temp_fa1;
            } else {
                var_v1_3 = (s32) (temp_fa1 - D_800B85DC_program_800B82B0_1) | 0x80000000;
            }
            temp_t6_21 = temp_t6_20 + 8;
            temp_fv1_5 = var_fs4 * D_800B85E0_program_800B82B0_1;
            M2C_FIELD(var_t6_2, s32 *, 4) = (s32) (((var_v1_2 & 0xFFF) << 0xC) | (var_v1_3 & 0xFFF));
            *(s32 *)temp_t6_20 = 0xB4000000;
            if (!(D_800B85E4_program_800B82B0_1 <= temp_fv1_5)) {
                var_a0_2 = (s32) temp_fv1_5;
            } else {
                var_a0_2 = (s32) (temp_fv1_5 - D_800B85E4_program_800B82B0_1) | 0x80000000;
            }
            temp_fv1_6 = var_fs0 * D_800B85E8_program_800B82B0_1;
            if (!(D_800B85EC_program_800B82B0_1 <= temp_fv1_6)) {
                var_v1_4 = (s32) temp_fv1_6;
            } else {
                var_v1_4 = (s32) (temp_fv1_6 - D_800B85EC_program_800B82B0_1) | 0x80000000;
            }
            temp_t6_22 = temp_t6_21 + 8;
            temp_fv1_7 = sp28 * D_800B85F0_program_800B82B0_1;
            M2C_FIELD(temp_t6_20, s32 *, 4) = (s32) ((var_a0_2 << 0x10) | (var_v1_4 & 0xFFFF));
            M2C_FIELD(temp_t6_21, s32 *, 0) = 0xB3000000;
            if (!(D_800B85F4_program_800B82B0_1 <= temp_fv1_7)) {
                var_v1_5 = (s32) temp_fv1_7;
            } else {
                var_v1_5 = (s32) (temp_fv1_7 - D_800B85F4_program_800B82B0_1) | 0x80000000;
            }
            temp_fv1_8 = sp2C * D_800B85F8_program_800B82B0_1;
            if (!(D_800B85FC_program_800B82B0_1 <= temp_fv1_8)) {
                var_v0_4 = (s32) temp_fv1_8 & 0xFFFF;
            } else {
                var_v0_4 = ((s32) (temp_fv1_8 - D_800B85FC_program_800B82B0_1) | 0x80000000) & 0xFFFF;
            }
            M2C_FIELD(temp_t6_21, s32 *, 4) = (s32) ((var_v1_5 << 0x10) | var_v0_4);
            M2C_FIELD(temp_t6_21, s32 *, 8) = 0;
            M2C_FIELD(temp_t6_22, s32 *, 4) = 0;
            M2C_FIELD(temp_t6_22, s32 *, 8) = 0xB8000000;
            M2C_FIELD((temp_t6_22 + 8), s32 *, 4) = 0;
            func_800CAD18_program_800B82B0_1(temp_fa0, temp_fa1, temp_v0, (s16) sp26, temp_t6_21, var_a3);
        }
    }
}
