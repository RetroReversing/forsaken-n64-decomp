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


typedef struct {
    char pad0[0x4];
    s16 m4;
    char pad6[0x28];
    u16 m2E;
} Rec_func_800E2CB8_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800E2CB8_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;
typedef struct {
    char pad0[0x184];
    void *m184;
} Rec_func_800E2CB8_program_800B82B0_1_var_t1;
typedef struct {
    char pad0[0x184];
    s32 m184;
} Rec_func_800E2CB8_program_800B82B0_1_var_v1;
typedef struct {
    char pad0[0x84];
    void *m84;
} Rec_func_800E2CB8_program_800B82B0_1_var_t1_2;
typedef struct {
    char pad0[0x84];
    s32 m84;
} Rec_func_800E2CB8_program_800B82B0_1_var_v1_2;

s32 *func_800E2CB8_program_800B82B0_1(s32 *arg0) {
    M2C_UNK *var_t1;
    M2C_UNK *var_t1_2;
    M2C_UNK *var_v1;
    M2C_UNK *var_v1_2;
    s32 *temp_a0;
    s32 *temp_a0_2;
    s32 *var_a0;
    s32 *var_a2;
    s32 *var_a2_2;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_a3_3;
    s32 var_a3_4;
    void *var_a0_2;
    void *var_a0_3;

    var_a0 = arg0;
    var_v1 = &D_8014B970_program_800B82B0_1;
    if (D_8014B970_program_800B82B0_1.m2E & 1) {
        var_a3 = 0;
        if (D_8014B970_program_800B82B0_1.m4 > 0) {
            var_t1 = &D_8014B970_program_800B82B0_1;
            do {
                temp_a1 = *var_a0;
                temp_a0 = var_a0 + 4;
                var_a2 = temp_a0;
                if (temp_a1 != 0) {
                    (((Rec_func_800E2CB8_program_800B82B0_1_var_t1 *) var_t1)->m184) = temp_a0;
                } else {
                    (((Rec_func_800E2CB8_program_800B82B0_1_var_t1 *) var_t1)->m184) = NULL;
                }
                var_a1 = temp_a1 - 1;
                if (temp_a1 != 0) {
                    var_a0_2 = var_a2 + 0x14;
                    do {
                        temp_v1 = M2C_FIELD(var_a0_2, s32 *, -4);
                        if (temp_v1 != 0) {
                            M2C_FIELD(var_a0_2, s32 *, -4) = (s32) (temp_a0 + (temp_v1 * 0x18));
                        } else {
                            M2C_FIELD(var_a0_2, s32 *, -4) = 0;
                        }
                        temp_v1_2 = M2C_FIELD(var_a0_2, s32 *, 0);
                        if (temp_v1_2 != 0) {
                            M2C_FIELD(var_a0_2, s32 *, 0) = (s32) (temp_a0 + (temp_v1_2 * 0x18));
                        } else {
                            M2C_FIELD(var_a0_2, s32 *, 0) = 0;
                        }
                        var_a0_2 += 0x18;
                        var_a2 += 0x18;
                        temp_v0 = var_a1;
                        var_a1 -= 1;
                    } while (temp_v0 != 0);
                }
                var_a0 = var_a2;
                var_a3 += 1;
                var_t1 += 4;
            } while (var_a3 < D_8014B970_program_800B82B0_1.m4);
        }
    } else {
        var_a3_2 = 0;
        if (D_8014B970_program_800B82B0_1.m4 > 0) {
            do {
                (((Rec_func_800E2CB8_program_800B82B0_1_var_v1 *) var_v1)->m184) = 0;
                var_a3_2 += 1;
                var_v1 += 4;
            } while (var_a3_2 < D_8014B970_program_800B82B0_1.m4);
        }
    }
    var_v1_2 = &D_8014B970_program_800B82B0_1;
    if (D_8014B970_program_800B82B0_1.m2E & 2) {
        var_a3_3 = 0;
        if (D_8014B970_program_800B82B0_1.m4 > 0) {
            var_t1_2 = &D_8014B970_program_800B82B0_1;
            do {
                temp_a1_2 = *var_a0;
                temp_a0_2 = var_a0 + 4;
                var_a2_2 = temp_a0_2;
                if (temp_a1_2 != 0) {
                    (((Rec_func_800E2CB8_program_800B82B0_1_var_t1_2 *) var_t1_2)->m84) = temp_a0_2;
                } else {
                    (((Rec_func_800E2CB8_program_800B82B0_1_var_t1_2 *) var_t1_2)->m84) = NULL;
                }
                var_a1_2 = temp_a1_2 - 1;
                if (temp_a1_2 != 0) {
                    var_a0_3 = var_a2_2 + 0x14;
                    do {
                        temp_v1_3 = M2C_FIELD(var_a0_3, s32 *, -4);
                        if (temp_v1_3 != 0) {
                            M2C_FIELD(var_a0_3, s32 *, -4) = (s32) (temp_a0_2 + (temp_v1_3 * 0x18));
                        } else {
                            M2C_FIELD(var_a0_3, s32 *, -4) = 0;
                        }
                        temp_v1_4 = M2C_FIELD(var_a0_3, s32 *, 0);
                        if (temp_v1_4 != 0) {
                            M2C_FIELD(var_a0_3, s32 *, 0) = (s32) (temp_a0_2 + (temp_v1_4 * 0x18));
                        } else {
                            M2C_FIELD(var_a0_3, s32 *, 0) = 0;
                        }
                        var_a0_3 += 0x18;
                        var_a2_2 += 0x18;
                        temp_v0_2 = var_a1_2;
                        var_a1_2 -= 1;
                    } while (temp_v0_2 != 0);
                }
                var_a0 = var_a2_2;
                var_a3_3 += 1;
                var_t1_2 += 4;
            } while (var_a3_3 < D_8014B970_program_800B82B0_1.m4);
            return var_a0;
        }
        goto block_41;
    }
    var_a3_4 = 0;
    if (D_8014B970_program_800B82B0_1.m4 > 0) {
        do {
            (((Rec_func_800E2CB8_program_800B82B0_1_var_v1_2 *) var_v1_2)->m84) = 0;
            var_a3_4 += 1;
            var_v1_2 += 4;
        } while (var_a3_4 < D_8014B970_program_800B82B0_1.m4);
    }
block_41:
    return var_a0;
}
