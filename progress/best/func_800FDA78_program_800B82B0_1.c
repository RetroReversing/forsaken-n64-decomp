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

s32 func_80101960_program_800B82B0_1(s32); /* matched callee */
void func_80101998_program_800B82B0_1(s32); /* matched callee */
M2C_UNK func_800CAD18_program_800B82B0_1(s32, M2C_UNK); /* extern */
extern s32 D_801572AC_program_800B82B0_1;

void func_800FDA78_program_800B82B0_1(s32 arg0) {
    s32 unset_v0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_ft0;
    f32 var_ft1;
    f32 var_fv1;
    s16 temp_v0;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s32 temp_a0;
    s32 temp_v0_2;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_s0;
    void *temp_a3;
    void *temp_a3_2;
    void *temp_s5;
    void *temp_s5_10;
    void *temp_s5_11;
    void *temp_s5_12;
    void *temp_s5_2;
    void *temp_s5_3;
    void *temp_s5_4;
    void *temp_s5_5;
    void *temp_s5_6;
    void *temp_s5_7;
    void *temp_s5_8;
    void *temp_s5_9;
    void *temp_s6;
    void *temp_s7;
    void *temp_t0;
    void *temp_v1;
    void *temp_v1_2;
    void *var_a3;
    void *var_s5;
    void *var_s6;
    void *var_t0;
    void *var_t1;
    void *var_t1_2;
    void *var_t2;
    void *var_t2_2;
    void *var_v1;

    temp_s7 = arg0 + 0x28;
    var_t2 = M2C_FIELD(M2C_FIELD(temp_s7, M2C_UNK **, 0x704), M2C_UNK **, 0x18);
    var_s0 = 0;
    if (var_t2 != NULL) {
        do {
            var_t1 = M2C_FIELD(var_t2, M2C_UNK **, 0x10);
            if (var_t1 != NULL) {
                do {
                    temp_v0 = M2C_FIELD(var_t1, s16 *, 0);
                    var_t1 = M2C_FIELD(var_t1, M2C_UNK **, 0xC8);
                    var_s0 += temp_v0;
                } while (var_t1 != NULL);
            }
            var_t2 = M2C_FIELD(var_t2, M2C_UNK **, 0x18);
        } while (var_t2 != NULL);
    }
    temp_v0_2 = func_80101960_program_800B82B0_1((var_s0 * 2) + 0xF);
    if (temp_v0_2 != 0) {
        func_80101998_program_800B82B0_1(var_s0 * 3);
        var_s6 = unset_v0;
        if (var_s6 != NULL) {
            func_800CAD18_program_800B82B0_1(temp_v0_2, 0);
            temp_s5 = temp_v0_2 + 8;
            temp_s5_2 = temp_s5 + 8;
            temp_s5_3 = temp_s5_2 + 8;
            temp_s5_4 = temp_s5_3 + 8;
            temp_s5_5 = temp_s5_4 + 8;
            temp_s5_6 = temp_s5_5 + 8;
            temp_s5_7 = temp_s5_6 + 8;
            temp_s5_8 = temp_s5_7 + 8;
            temp_s5_9 = temp_s5_8 + 8;
            temp_s5_10 = temp_s5_9 + 8;
            temp_s5_11 = temp_s5_10 + 8;
            M2C_FIELD(temp_v0_2, s32 *, 0) = 0xBA001301;
            M2C_FIELD(temp_v0_2, s32 *, 4) = 0x80000;
            M2C_FIELD(temp_v0_2, s32 *, 8) = 0xB9000201;
            M2C_FIELD(temp_s5, s32 *, 4) = 0;
            M2C_FIELD(temp_s5, s32 *, 8) = 0xB6000000;
            M2C_FIELD(temp_s5_2, s32 *, 4) = 0x3000;
            M2C_FIELD(temp_s5_2, s32 *, 8) = 0xB900031D;
            M2C_FIELD(temp_s5_3, s32 *, 4) = 0x504A50;
            M2C_FIELD(temp_s5_3, s32 *, 8) = 0xFA000000;
            M2C_FIELD(temp_s5_4, s32 *, 4) = -0xC0;
            M2C_FIELD(temp_s5_4, s32 *, 8) = 0xFD700000;
            M2C_FIELD(temp_s5_5, s32 *, 4) = (s32) D_801572AC_program_800B82B0_1;
            M2C_FIELD(temp_s5_5, s32 *, 8) = 0xF5700000;
            M2C_FIELD(temp_s5_6, s32 *, 4) = 0x07004010;
            M2C_FIELD(temp_s5_6, s32 *, 8) = 0xE6000000;
            M2C_FIELD(temp_s5_7, s32 *, 4) = 0;
            M2C_FIELD(temp_s5_7, s32 *, 8) = 0xF3000000;
            M2C_FIELD(temp_s5_8, s32 *, 4) = 0x0701F800;
            M2C_FIELD(temp_s5_8, s32 *, 8) = 0xE7000000;
            M2C_FIELD(temp_s5_9, s32 *, 4) = 0;
            M2C_FIELD(temp_s5_10, s32 *, 4) = 0x4010;
            M2C_FIELD(temp_s5_9, s32 *, 8) = 0xF5680200;
            M2C_FIELD(temp_s5_10, s32 *, 8) = 0xF2000000;
            M2C_FIELD(temp_s5_11, s32 *, 4) = 0x1C01C;
            var_t2_2 = M2C_FIELD(M2C_FIELD(temp_s7, M2C_UNK **, 0x704), M2C_UNK **, 0x18);
            var_s5 = temp_s5_11 + 8;
            if (var_t2_2 != NULL) {
                do {
                    var_t1_2 = M2C_FIELD(var_t2_2, M2C_UNK **, 0x10);
                    if (var_t1_2 != NULL) {
                        do {
                            var_a2 = 0;
                            var_fv1 = 0.0f;
                            temp_v0_3 = M2C_FIELD(var_t1_2, s16 *, 0);
                            var_ft0 = 0.0f;
                            var_ft1 = 0.0f;
                            if (temp_v0_3 > 0) {
                                var_v1 = var_t1_2;
                                do {
                                    var_a2 += 1;
                                    var_ft0 += M2C_FIELD(var_v1, f32 *, 4);
                                    var_fv1 += M2C_FIELD(var_v1, f32 *, 8);
                                    temp_fv0 = M2C_FIELD(var_v1, f32 *, 0xC);
                                    var_v1 += 0xC;
                                    var_ft1 += temp_fv0;
                                } while (var_a2 < temp_v0_3);
                            }
                            var_a2_2 = 0;
                            temp_v0_4 = M2C_FIELD(var_t1_2, s16 *, 0);
                            temp_fv0_2 = (f32) temp_v0_4;
                            if (temp_v0_4 > 0) {
                                var_a3 = var_s6 + 0xF;
                                var_t0 = var_s5 - 4;
                                do {
                                    temp_a0 = var_a2_2 + 1;
                                    temp_t0 = var_t0 + 8;
                                    M2C_FIELD(temp_t0, s32 *, -4) = 0x04000C2F;
                                    M2C_FIELD(var_t0, M2C_UNK **, 8) = var_s6;
                                    var_t0 = temp_t0 + 8;
                                    temp_v1 = var_t1_2 + ((var_a2_2 * 0xC) + 4);
                                    M2C_FIELD(var_t0, s32 *, -4) = 0xBF000000;
                                    M2C_FIELD(temp_t0, s32 *, 8) = 0x204;
                                    M2C_FIELD(var_a3, s16 *, -9) = 0;
                                    M2C_FIELD(var_s6, s16 *, 0) = (s16) (s32) M2C_FIELD(temp_v1, f32 *, 0);
                                    M2C_FIELD(var_a3, s16 *, -0xD) = (s16) (s32) M2C_FIELD(temp_v1, f32 *, 4);
                                    var_s5 += 0x10;
                                    M2C_FIELD(var_a3, s16 *, -7) = 0;
                                    M2C_FIELD(var_a3, s16 *, -5) = 0;
                                    M2C_FIELD(var_a3, s8 *, -3) = 0xFF;
                                    M2C_FIELD(var_a3, s8 *, -2) = 0;
                                    M2C_FIELD(var_a3, s8 *, -1) = 0;
                                    M2C_FIELD(var_a3, s8 *, 0) = 0x40;
                                    M2C_FIELD(var_a3, s16 *, -0xB) = (s16) (s32) M2C_FIELD(temp_v1, f32 *, 8);
                                    temp_a3 = var_a3 + 0x10;
                                    M2C_FIELD(temp_a3, s16 *, -9) = 0;
                                    temp_v1_2 = var_t1_2 + (((temp_a0 % (s16) (u16) M2C_FIELD(var_t1_2, s16 *, 0)) * 0xC) + 4);
                                    temp_s6 = var_s6 + 0x10;
                                    M2C_FIELD(var_s6, s16 *, 0x10) = (s16) (s32) M2C_FIELD(temp_v1_2, f32 *, 0);
                                    var_a2_2 = temp_a0;
                                    M2C_FIELD(temp_a3, s16 *, -0xD) = (s16) (s32) M2C_FIELD(temp_v1_2, f32 *, 4);
                                    M2C_FIELD(temp_a3, s16 *, -7) = 0;
                                    M2C_FIELD(temp_a3, s16 *, -5) = 0x7C0;
                                    M2C_FIELD(temp_a3, s8 *, -3) = 0;
                                    M2C_FIELD(temp_a3, s8 *, -2) = 0xFF;
                                    M2C_FIELD(temp_a3, s8 *, -1) = 0;
                                    M2C_FIELD(var_a3, s8 *, 0x10) = 0x40;
                                    M2C_FIELD(temp_a3, s16 *, -0xB) = (s16) (s32) M2C_FIELD(temp_v1_2, f32 *, 8);
                                    temp_a3_2 = temp_a3 + 0x10;
                                    M2C_FIELD(temp_a3_2, s16 *, -9) = 0;
                                    M2C_FIELD(temp_s6, s16 *, 0x10) = (s16) (s32) (var_ft0 / temp_fv0_2);
                                    M2C_FIELD(temp_a3_2, s16 *, -0xD) = (s16) (s32) (var_fv1 / temp_fv0_2);
                                    M2C_FIELD(temp_a3_2, s16 *, -0xB) = (s16) (s32) (var_ft1 / temp_fv0_2);
                                    M2C_FIELD(temp_a3_2, s16 *, -7) = 0;
                                    M2C_FIELD(temp_a3_2, s16 *, -5) = 0;
                                    M2C_FIELD(temp_a3_2, s8 *, -3) = 0;
                                    M2C_FIELD(temp_a3_2, s8 *, -2) = 0;
                                    M2C_FIELD(temp_a3_2, s8 *, -1) = 0xFF;
                                    M2C_FIELD(temp_a3, s8 *, 0x10) = 0x40;
                                    var_a3 = temp_a3_2 + 0x10;
                                    var_s6 = temp_s6 + 0x10 + 0x10;
                                } while (var_a2_2 < M2C_FIELD(var_t1_2, s16 *, 0));
                            }
                            var_t1_2 = M2C_FIELD(var_t1_2, M2C_UNK **, 0xC8);
                        } while (var_t1_2 != NULL);
                    }
                    var_t2_2 = M2C_FIELD(var_t2_2, M2C_UNK **, 0x18);
                } while (var_t2_2 != NULL);
            }
            temp_s5_12 = var_s5 + 8;
            M2C_FIELD(var_s5, s32 *, 0) = 0xBA001301;
            M2C_FIELD(var_s5, s32 *, 4) = 0;
            M2C_FIELD(var_s5, s32 *, 8) = 0xB9000201;
            M2C_FIELD(temp_s5_12, s32 *, 4) = 4;
            M2C_FIELD(temp_s5_12, s32 *, 8) = 0xB8000000;
            M2C_FIELD((temp_s5_12 + 8), s32 *, 4) = 0;
        }
    }
}
