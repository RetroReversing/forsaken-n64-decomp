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

extern s32 D_8014B788_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern void *D_8014EB2C_program_800B82B0_1;

s32 func_800EE3D4_program_800B82B0_1(void *arg0, u32 arg1, u32 arg2) {
    s16 temp_v0;
    s16 temp_v1;
    s16 temp_v1_2;
    s32 temp_a0;
    s32 temp_v1_4;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    u32 temp_t0;
    u8 temp_v1_3;
    void *temp_v1_5;
    void *var_a3;

    var_a3 = D_8014EB2C_program_800B82B0_1;
    if (var_a3 != NULL) {
loop_2:
        if (!(M2C_FIELD(var_a3, s32 *, 0xDC) & 0xC0000)) {
            temp_v1 = M2C_FIELD(var_a3, u16 *, 0) - M2C_FIELD(arg0, u16 *, 0);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = temp_v1;
            temp_v0 = M2C_FIELD(var_a3, u16 *, 2) - M2C_FIELD(arg0, u16 *, 2);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = temp_v0;
            temp_v1_2 = M2C_FIELD(var_a3, u16 *, 4) - M2C_FIELD(arg0, u16 *, 4);
            temp_t0 = (temp_v1 * temp_v1) + (temp_v0 * temp_v0) + (temp_v1_2 * temp_v1_2);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = temp_v1_2;
            if (temp_t0 < arg1) {
                temp_v1_3 = M2C_FIELD(var_a3, u8 *, 0xE0);
                if (temp_v1_3 != 1) {
                    if ((s32) temp_v1_3 < 2) {
                        var_v0_2 = temp_t0 < arg2;
                        if (temp_v1_3 != 0) {

                        } else {
                            goto block_13;
                        }
                    } else {
                        var_v0_2 = temp_t0 < arg2;
                        if (temp_v1_3 != 2) {

                        } else {
block_13:
                            temp_v1_4 = M2C_FIELD(var_a3, s32 *, 0x168);
                            var_v0_3 = temp_v1_4 | 0x8000;
                            if (!(temp_v1_4 & 0x8000) || (var_v0_3 = temp_v1_4 | 0x8000, ((temp_t0 < (u32) M2C_FIELD(var_a3, u32 *, 0x16C)) != 0))) {
                                M2C_FIELD(var_a3, s32 *, 0x168) = var_v0_3;
                                M2C_FIELD(var_a3, u32 *, 0x16C) = temp_t0;
                                M2C_FIELD(var_a3, M2C_UNK **, 0x170) = arg0;
                            }
                            goto block_16;
                        }
                    }
                } else {
                    temp_v1_5 = D_8014B788_program_800B82B0_1 + (M2C_FIELD(var_a3, s16 *, 0xF4) * 0x84);
                    temp_a0 = M2C_FIELD(temp_v1_5, s32 *, 0x20);
                    var_v0_4 = temp_a0 | 0x8000;
                    if (!(temp_a0 & 0x8000) || (var_v0_4 = temp_a0 | 0x8000, ((temp_t0 < (u32) M2C_FIELD(temp_v1_5, u32 *, 0x48)) != 0))) {
                        M2C_FIELD(temp_v1_5, s32 *, 0x20) = var_v0_4;
                        M2C_FIELD(temp_v1_5, u32 *, 0x48) = temp_t0;
                        M2C_FIELD(temp_v1_5, M2C_UNK **, 0x44) = arg0;
                    }
                    goto block_16;
                }
            } else {
block_16:
                var_v0_2 = temp_t0 < arg2;
            }
            var_v0 = 1;
            if (var_v0_2 == 0) {
                goto block_18;
            }
        } else {
block_18:
            var_a3 = M2C_FIELD(var_a3, M2C_UNK **, 0x134);
            if (var_a3 == NULL) {
                goto block_19;
            }
            goto loop_2;
        }
    } else {
block_19:
        var_v0 = 0;
    }
    return var_v0;
}
