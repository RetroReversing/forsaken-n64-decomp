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

void * func_800DDC90_program_800B82B0_1(s32, s32, s16); /* matched callee */
extern u8 *D_8014A850_program_800B82B0_1;

typedef struct {
    char pad0[0x284];
    void *m284;
    s32 m288;
} Rec_func_800CCCD0_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800CCCD0_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;
typedef struct {
    char pad0[0xA];
    s16 mA;
} Rec_func_800CCCD0_program_800B82B0_1_temp_v0_3;

void func_800CCCD0_program_800B82B0_1(void) {
    s16 temp_a1;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 var_s4;
    s16 var_v0;
    u16 temp_v1_3;
    u16 var_v0_2;
    u8 *temp_v1_4;
    u8 *var_s2;
    u8 temp_v1;
    u8 temp_v1_2;
    void *temp_v0_3;
    void *var_s0;

    var_s4 = 0;
    if (D_8014B970_program_800B82B0_1.m288 != 0) {
        var_s2 = D_8014B970_program_800B82B0_1.m284;
        D_8014A850_program_800B82B0_1 = NULL;
        if (D_8014B970_program_800B82B0_1.m288 > 0) {
            var_s0 = var_s2 + 0x34;
            do {
                M2C_FIELD(var_s0, M2C_UNK **, -4) = NULL;
                temp_v1 = *var_s2;
                if (temp_v1 != 1) {
                    if ((s32) temp_v1 < 2) {
                        if (temp_v1 != 0) {

                        } else {
                            goto block_11;
                        }
                        goto block_12;
                    }
                    if (temp_v1 != 2) {
                        var_v0 = var_s4 + 1;
                        if (temp_v1 != 3) {
                            goto block_12;
                        }
                    } else {
block_11:
                        M2C_FIELD(var_s0, s16 *, -0x14) = (s16) ((M2C_FIELD(var_s0, s16 *, -0x14) * 0x3C) / 1000);
                        M2C_FIELD(var_s0, s16 *, -0x12) = (s16) ((M2C_FIELD(var_s0, s16 *, -0x12) * 0x3C) / 1000);
                        goto block_12;
                    }
                } else {
                    M2C_FIELD(var_s0, s16 *, -0x16) = (s16) ((M2C_FIELD(var_s0, s16 *, -0x16) * 0x3C) / 1000);
                    M2C_FIELD(var_s0, s16 *, -0x14) = (s16) ((M2C_FIELD(var_s0, s16 *, -0x14) * 0x3C) / 1000);
                    M2C_FIELD(var_s0, s16 *, -0x12) = (s16) ((M2C_FIELD(var_s0, s16 *, -0x12) * 0x3C) / 1000);
                    temp_a1 = (M2C_FIELD(var_s0, s16 *, -0x10) * 0x3C) / 1000;
                    temp_v0 = (u16) M2C_FIELD(var_s0, s16 *, -0x16) + (u16) M2C_FIELD(var_s0, s16 *, -0x14);
                    M2C_FIELD(var_s0, s16 *, -0xE) = temp_v0;
                    M2C_FIELD(var_s0, s16 *, -0x10) = temp_a1;
                    temp_v0_2 = temp_v0 + (u16) M2C_FIELD(var_s0, s16 *, -0x12);
                    M2C_FIELD(var_s0, s16 *, -0xC) = temp_v0_2;
                    M2C_FIELD(var_s0, s16 *, -0xA) = (s16) (temp_v0_2 + temp_a1);
block_12:
                    temp_v1_2 = M2C_FIELD(var_s0, u8 *, -0x33);
                    M2C_FIELD(var_s0, s16 *, -0x26) = 0;
                    if (temp_v1_2 != 1) {
                        if ((s32) temp_v1_2 < 2) {
                            if (temp_v1_2 == 0) {
                                M2C_FIELD(var_s0, s8 *, -0x24) = 1;
                                M2C_FIELD(var_s0, s8 *, -0x23) = 1;
                                goto block_25;
                            }
                        } else if (temp_v1_2 == 2) {
                            M2C_FIELD(var_s0, s8 *, -0x24) = 0;
                            M2C_FIELD(var_s0, s8 *, -0x23) = 0;
block_25:
                            M2C_FIELD(var_s0, s16 *, -0x32) = 0;
                        }
                    } else {
                        M2C_FIELD(var_s0, s8 *, -0x24) = 0;
                        M2C_FIELD(var_s0, s8 *, -0x23) = 0;
                        M2C_FIELD(var_s0, s16 *, -0x32) = (s16) ((M2C_FIELD(var_s0, s16 *, -0x32) * 0x3C) / 1000);
                    }
                    temp_v1_3 = M2C_FIELD(var_s0, u16 *, -0x28);
                    var_v0_2 = 0x40;
                    if (temp_v1_3 >= 0x40U) {
                        var_v0_2 = 0x80;
                        if (temp_v1_3 >= 0x80U) {
                            var_v0_2 = 0x100;
                            if (temp_v1_3 >= 0x100U) {
                                var_v0_2 = 0x200;
                                if (temp_v1_3 >= 0x200U) {
                                    var_v0_2 = 0x2D4;
                                    if (temp_v1_3 >= 0x2D4U) {
                                        var_v0_2 = 0x400;
                                    }
                                }
                            }
                        }
                    }
                    M2C_FIELD(var_s0, u16 *, -0x28) = var_v0_2;
                    temp_v0_3 = func_800DDC90_program_800B82B0_1((s32) (var_s2 + 4), (s32) (var_s2 + 0x14), (s16) M2C_FIELD(var_s0, u16 *, -0x28));
                    M2C_FIELD(var_s0, M2C_UNK **, -4) = temp_v0_3;
                    if (temp_v0_3 != NULL) {
                        temp_v1_4 = D_8014A850_program_800B82B0_1;
                        (((Rec_func_800CCCD0_program_800B82B0_1_temp_v0_3 *) temp_v0_3)->mA) = 0;
                        D_8014A850_program_800B82B0_1 = var_s2;
                        M2C_FIELD(var_s0, u8 **, 0) = temp_v1_4;
                    }
                    var_v0 = var_s4 + 1;
                }
                var_s4 = var_v0;
                var_s0 += 0x38;
                var_s2 += 0x38;
            } while (var_v0 < D_8014B970_program_800B82B0_1.m288);
        }
    }
}
