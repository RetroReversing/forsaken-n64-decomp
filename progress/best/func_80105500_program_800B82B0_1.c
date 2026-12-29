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

s32 func_80104F20_program_800B82B0_1(s32 *, s32, s32, s32); /* extern */
extern f64 D_800C4408_program_800B82B0_1;
extern s32 D_801CF504_program_800B82B0_1;

s32 func_80105500_program_800B82B0_1(void *arg0, void *arg2, void *arg3) {
    s32 sp10[3];
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 var_s1;
    s32 var_s2;
    void *var_s0;

    sp10[0] = (s32) M2C_FIELD(arg3, s16 *, 0);
    sp10[1] = (s32) M2C_FIELD(arg3, s16 *, 2);
    sp10[2] = (s32) M2C_FIELD(arg3, s16 *, 4);
    var_s1 = M2C_FIELD(arg0, s32 *, 0x14);
    var_s2 = 0;
    if (M2C_FIELD(arg0, s16 *, 2) > 0) {
        var_s0 = var_s1 + 6;
loop_2:
        temp_a3 = M2C_FIELD(var_s0, s32 *, 0xDA);
        temp_a2 = M2C_FIELD(var_s0, s32 *, 0xDE);
        temp_a1 = M2C_FIELD(var_s0, s32 *, 0xE2);
        if ((f32) ((M2C_FIELD(arg2, s16 *, 0) * temp_a3) + (M2C_FIELD(arg2, s16 *, 2) * temp_a2) + (M2C_FIELD(arg2, s16 *, 4) * temp_a1)) >= 0.0f) {
            var_s2 += 1;
            goto block_10;
        }
        if (D_800C4408_program_800B82B0_1 < fabs((f64) (f32) ((sp10[0] * temp_a3) + (sp10[1] * temp_a2) + (sp10[2] * temp_a1) + M2C_FIELD(var_s0, s32 *, 0xE6)))) {
            var_s2 += 1;
            goto block_10;
        }
        var_s2 += 1;
        if (func_80104F20_program_800B82B0_1(sp10, D_801CF504_program_800B82B0_1 + (M2C_FIELD(var_s0, s16 *, 0) * 0x18), temp_a2, temp_a3) != 0) {
            return var_s1;
        }
block_10:
        var_s0 += 0x310;
        var_s1 += 0x310;
        if (var_s2 >= M2C_FIELD(arg0, s16 *, 2)) {
            goto block_11;
        }
        goto loop_2;
    }
block_11:
    return 0;
}
