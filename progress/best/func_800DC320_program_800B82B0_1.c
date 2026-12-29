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

s32 func_800DC26C_program_800B82B0_1(M2C_UNK *, s32 *, s16, s16); /* extern */
M2C_UNK func_8010608C_program_800B82B0_1(void *, s32 *, s32 *, M2C_UNK *); /* extern */
extern s32 D_8014B080_program_800B82B0_1;
extern s32 D_8014B084_program_800B82B0_1;
extern s32 D_8014B08C_program_800B82B0_1;
extern s32 D_8014B298_program_800B82B0_1;
extern s32 D_8014B29C_program_800B82B0_1;

s32 func_800DC320_program_800B82B0_1(void *arg0, void *arg1, s32 *arg2, s16 arg3) {
    M2C_UNK sp10;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 *sp30;
    s16 temp_v0_2;
    s16 temp_v1;
    s16 var_s3;
    s32 *var_s0;
    s32 *var_s1;
    s32 temp_a0;
    s32 temp_v0;
    s32 var_s5;
    s32 var_v0;

    var_s1 = arg2;
    var_s5 = 0;
    sp20 = M2C_FIELD(arg1, s32 *, 0) - M2C_FIELD(arg0, s32 *, 0);
    temp_v1 = arg3 - 1;
    var_s3 = temp_v1;
    sp24 = M2C_FIELD(arg1, s32 *, 4) - M2C_FIELD(arg0, s32 *, 4);
    sp30 = var_s1;
    sp28 = M2C_FIELD(arg1, s32 *, 8) - M2C_FIELD(arg0, s32 *, 8);
    if (temp_v1 != -1) {
        var_s0 = (s8 *) arg2 + 0xC;
loop_2:
        temp_a0 = (M2C_FIELD(arg0, s32 *, 0) * *var_s1) + (M2C_FIELD(arg0, s32 *, 4) * M2C_FIELD(var_s0, s32 *, -8)) + (M2C_FIELD(arg0, s32 *, 8) * M2C_FIELD(var_s0, s32 *, -4)) + M2C_FIELD(var_s0, s32 *, 0);
        D_8014B080_program_800B82B0_1 = temp_a0;
        temp_v0 = (M2C_FIELD(arg1, s32 *, 0) * *var_s1) + (M2C_FIELD(arg1, s32 *, 4) * M2C_FIELD(var_s0, s32 *, -8)) + (M2C_FIELD(arg1, s32 *, 8) * M2C_FIELD(var_s0, s32 *, -4)) + M2C_FIELD(var_s0, s32 *, 0);
        D_8014B084_program_800B82B0_1 = temp_v0;
        if (temp_a0 >= 0) {
            if (temp_v0 >= 0) {
                return 0;
            }
            goto block_8;
        }
        if (temp_v0 < 0) {
            var_s5 += 1;
        } else {
block_8:
            func_8010608C_program_800B82B0_1(arg0, &sp20, var_s1, &sp10);
            if (func_800DC26C_program_800B82B0_1(&sp10, sp30, var_s3, arg3) != 0) {
                if (D_8014B080_program_800B82B0_1 <= 0) {
                    if (D_8014B084_program_800B82B0_1 >= 0) {
                        D_8014B29C_program_800B82B0_1 = 1;
                    }
                    if (D_8014B080_program_800B82B0_1 >= 0) {
                        goto block_13;
                    }
                } else {
block_13:
                    if (D_8014B084_program_800B82B0_1 <= 0) {
                        D_8014B08C_program_800B82B0_1 = 1;
                    }
                }
            }
        }
        var_s0 += 5;
        temp_v0_2 = var_s3 - 1;
        var_s3 = temp_v0_2;
        var_s1 += 5;
        if (temp_v0_2 == -1) {
            goto block_16;
        }
        goto loop_2;
    }
block_16:
    if ((var_s5 << 0x10) == (arg3 << 0x10)) {
        D_8014B298_program_800B82B0_1 = 1;
    }
    var_v0 = 1;
    if (D_8014B08C_program_800B82B0_1 == 0) {
        var_v0 = 1;
        if (D_8014B29C_program_800B82B0_1 == 0) {
            var_v0 = 1;
            if (D_8014B298_program_800B82B0_1 == 0) {
                var_v0 = 0;
            }
        }
    }
    return var_v0;
}
