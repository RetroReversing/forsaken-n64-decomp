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

u16 *func_800E5A04_program_800B82B0_1(s32);         /* extern */
s32 func_8010FC78_program_800B82B0_1(s32, s32, M2C_UNK *, M2C_UNK, s32); /* extern */
extern f32 D_800C4A80_program_800B82B0_1;
extern f32 D_800C4A84_program_800B82B0_1;
extern f32 D_800C4A88_program_800B82B0_1;
extern s16 D_8014B974_program_800B82B0_1;
extern M2C_UNK D_801E7ED0_program_800B82B0_1;
extern u16 *D_801E83D0_program_800B82B0_1;

void func_8010F254_program_800B82B0_1(void) {
    M2C_UNK *var_a0;
    f32 *var_v1_3;
    f32 temp_fv0;
    f32 var_fv1;
    s16 temp_s5;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_s1;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s2_3;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_v1;
    u16 **var_a3_2;
    u16 **var_a3_3;
    u16 **var_s4;
    u16 **var_s6;
    u16 **var_t0;
    u16 **var_v1_2;
    u16 *temp_v0;
    u16 *temp_v0_3;
    u16 *temp_v0_4;
    u16 *var_a1;
    u16 *var_a3;
    void *var_a1_2;

    temp_s5 = D_8014B974_program_800B82B0_1;
    var_s3 = 0;
    if (temp_s5 > 0) {
        var_s6 = &D_801E83D0_program_800B82B0_1;
        do {
            var_s2 = 0;
            if (temp_s5 > 0) {
                var_s4 = var_s6;
                do {
                    if (var_s2 < var_s3) {
                        *var_s4 = NULL;
                    } else {
                        temp_s1 = func_8010FC78_program_800B82B0_1(var_s3, var_s2, &D_801E7ED0_program_800B82B0_1, 0xF, 0xFF);
                        temp_v0 = func_800E5A04_program_800B82B0_1(8);
                        *var_s4 = temp_v0;
                        if (temp_s1 == 0) {
                            M2C_FIELD(temp_v0, s32 *, 0) = 0;
                            M2C_FIELD(temp_v0, u16 **, 4) = NULL;
                        } else {
                            M2C_FIELD(temp_v0, s32 *, 0) = temp_s1;
                            var_a1 = func_800E5A04_program_800B82B0_1(temp_s1 * 0x10);
                            var_a2 = 0;
                            M2C_FIELD(temp_v0, u16 **, 4) = var_a1;
                            if (temp_s1 > 0) {
                                var_a3 = var_a1 + 8;
                                var_a0 = &D_801E7ED0_program_800B82B0_1;
                                do {
                                    M2C_FIELD(var_a3, f32 *, -4) = (f32) M2C_FIELD(var_a0, f32 *, 4);
                                    var_a2 += 1;
                                    *var_a1 = M2C_FIELD(var_a0, u16 *, 0);
                                    temp_v0_2 = M2C_FIELD(var_a0, s32 *, 8);
                                    temp_v1 = M2C_FIELD(var_a0, s32 *, 0xC);
                                    var_a0 += 0x10;
                                    var_a1 += 8;
                                    M2C_FIELD(var_a3, s32 *, 0) = temp_v0_2;
                                    M2C_FIELD(var_a3, s32 *, 4) = temp_v1;
                                    var_a3 += 8;
                                } while (var_a2 < temp_s1);
                            }
                        }
                    }
                    var_s2 += 1;
                    var_s4 += 4;
                } while (var_s2 < temp_s5);
            }
            var_s3 += 1;
            var_s6 += 64;
        } while (var_s3 < temp_s5);
    }
    var_fv1 = 0.0f;
    var_s3_2 = 0;
    var_v1 = temp_s5 > 0;
    if (var_v1 != 0) {
        var_a3_2 = &D_801E83D0_program_800B82B0_1;
        do {
            var_s2_2 = var_s3_2;
            if (var_v1 != 0) {
                var_v1_2 = &var_a3_2[var_s3_2];
                do {
                    temp_v0_3 = *var_v1_2;
                    temp_a0 = M2C_FIELD(temp_v0_3, s32 *, 0);
                    var_a1_2 = M2C_FIELD(temp_v0_3, M2C_UNK **, 4);
                    var_a2_2 = 0;
                    if (temp_a0 > 0) {
                        do {
                            temp_fv0 = M2C_FIELD(var_a1_2, f32 *, 4);
                            if (var_fv1 < temp_fv0) {
                                var_fv1 = temp_fv0;
                            }
                            var_a2_2 += 1;
                            var_a1_2 += 0x10;
                        } while (var_a2_2 < temp_a0);
                    }
                    var_s2_2 += 1;
                    var_v1_2 += 4;
                } while (var_s2_2 < temp_s5);
            }
            var_s3_2 += 1;
            var_v1 = var_s3_2 < temp_s5;
            var_a3_2 += 64;
        } while (var_v1 != 0);
        var_s3_2 = 0;
        var_v1 = temp_s5 > 0;
    }
    if (var_v1 != 0) {
        var_t0 = &D_801E83D0_program_800B82B0_1;
        do {
            var_s2_3 = var_s3_2;
            if (var_v1 != 0) {
                var_a3_3 = &var_t0[var_s3_2];
                do {
                    temp_v0_4 = *var_a3_3;
                    temp_a0_2 = M2C_FIELD(temp_v0_4, s32 *, 0);
                    var_a2_3 = 0;
                    if (temp_a0_2 > 0) {
                        var_v1_3 = M2C_FIELD(temp_v0_4, s32 *, 4) + 4;
                        do {
                            if (!(D_800C4A80_program_800B82B0_1 < var_fv1)) {
                                *var_v1_3 = D_800C4A88_program_800B82B0_1;
                            } else {
                                *var_v1_3 = D_800C4A84_program_800B82B0_1 - ((*var_v1_3 * D_800C4A84_program_800B82B0_1) / var_fv1);
                            }
                            var_a2_3 += 1;
                            var_v1_3 += 0x10;
                        } while (var_a2_3 < temp_a0_2);
                    }
                    var_s2_3 += 1;
                    var_a3_3 += 4;
                } while (var_s2_3 < temp_s5);
            }
            var_s3_2 += 1;
            var_v1 = var_s3_2 < temp_s5;
            var_t0 += 64;
        } while (var_v1 != 0);
    }
}
