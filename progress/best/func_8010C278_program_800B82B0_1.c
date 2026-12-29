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

s32 func_8010BF18_program_800B82B0_1(M2C_UNK, s32, M2C_UNK); /* extern */

s32 func_8010C278_program_800B82B0_1(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s16 temp_v0;
    s32 var_a1;
    s32 var_s0;
    s32 var_s1;
    s32 var_v0;
    s32 var_v1;
    void *var_s2;

    var_s2 = M2C_FIELD(arg0, M2C_UNK **, 0x10);
    var_v1 = 0;
    if (var_s2 != NULL) {
loop_1:
        temp_v0 = M2C_FIELD(var_s2, s16 *, 0);
        var_s1 = M2C_FIELD(var_s2, s32 *, 0xC4);
        if (temp_v0 != 0) {
            var_s0 = 0;
            if (temp_v0 > 0) {
                var_a1 = var_s1;
loop_4:
                var_s1 += 0x10;
                var_v1 = func_8010BF18_program_800B82B0_1(arg1, var_a1, arg2);
                var_s0 += 1;
                if (var_v1 == 0) {
                    var_a1 = var_s1;
                    if (var_s0 >= M2C_FIELD(var_s2, s16 *, 0)) {
                        goto block_6;
                    }
                    goto loop_4;
                }
                goto block_7;
            }
block_6:
            var_v0 = 1;
            if (var_v1 != 0) {
                goto block_7;
            }
        } else {
block_7:
            var_s2 = M2C_FIELD(var_s2, M2C_UNK **, 0xC8);
            if (var_s2 == NULL) {
                goto block_8;
            }
            goto loop_1;
        }
    } else {
block_8:
        var_v0 = 0;
    }
    return var_v0;
}
