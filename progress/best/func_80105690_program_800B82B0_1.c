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

s32 func_80104F20_program_800B82B0_1(M2C_UNK *, s32); /* extern */
M2C_UNK func_8010608C_program_800B82B0_1(s32 *, s32 *, s32, M2C_UNK *); /* extern */
extern f32 D_800C4410_program_800B82B0_1;
extern f32 D_800C4414_program_800B82B0_1;
extern s32 D_801CF504_program_800B82B0_1;

s32 func_80105690_program_800B82B0_1(void *arg0, void *arg1, void *arg2, void *arg3) {
    s32 sp42;
    s32 sp46;
    s32 sp4A;
    s32 sp10[3];
    s32 sp20[3];
    s32 sp30[3];
    M2C_UNK sp40;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v1;
    s32 var_s1;
    s32 var_s2;
    void *var_s0;

    sp30[0] = (s32) M2C_FIELD(arg2, s16 *, 0);
    sp30[1] = (s32) M2C_FIELD(arg2, s16 *, 2);
    sp30[2] = (s32) M2C_FIELD(arg2, s16 *, 4);
    sp10[0] = (s32) M2C_FIELD(arg1, s16 *, 0);
    sp10[1] = (s32) M2C_FIELD(arg1, s16 *, 2);
    sp10[2] = (s32) M2C_FIELD(arg1, s16 *, 4);
    sp20[0] = M2C_FIELD(arg1, s16 *, 0) + M2C_FIELD(arg2, s16 *, 0);
    sp20[1] = M2C_FIELD(arg1, s16 *, 2) + M2C_FIELD(arg2, s16 *, 2);
    sp20[2] = M2C_FIELD(arg1, s16 *, 4) + M2C_FIELD(arg2, s16 *, 4);
    var_s1 = M2C_FIELD(arg0, s32 *, 0x14);
    var_s2 = 0;
    if (M2C_FIELD(arg0, s16 *, 2) > 0) {
        var_s0 = var_s1 + 6;
        temp_fs1 = D_800C4410_program_800B82B0_1;
        temp_fs0 = D_800C4414_program_800B82B0_1;
loop_2:
        temp_a2 = M2C_FIELD(var_s0, s32 *, 0xDA);
        temp_a0 = M2C_FIELD(var_s0, s32 *, 0xDE);
        temp_a1 = M2C_FIELD(var_s0, s32 *, 0xE2);
        if ((f32) ((sp30[0] * temp_a2) + (sp30[1] * temp_a0) + (sp30[2] * temp_a1)) >= 0.0f) {
            var_s2 += 1;
            goto block_16;
        }
        temp_v1 = M2C_FIELD(var_s0, s32 *, 0xE6);
        temp_fv1 = (f32) ((sp10[0] * temp_a2) + (sp10[1] * temp_a0) + (sp10[2] * temp_a1) + temp_v1);
        temp_fv0 = (f32) ((sp20[0] * temp_a2) + (sp20[1] * temp_a0) + (sp20[2] * temp_a1) + temp_v1);
        if (temp_fs1 < temp_fv1) {
            if (temp_fs1 < temp_fv0) {
                var_s2 += 1;
                goto block_16;
            }
            goto block_9;
        }
block_9:
        if (temp_fv1 < temp_fs0) {
            if (temp_fv0 < temp_fs0) {
                var_s2 += 1;
                goto block_16;
            }
            goto block_14;
        }
block_14:
        func_8010608C_program_800B82B0_1(sp10, sp30, var_s1 + 0xE0, &sp40);
        var_s2 += 1;
        if (func_80104F20_program_800B82B0_1(&sp40, D_801CF504_program_800B82B0_1 + (M2C_FIELD(var_s0, s16 *, 0) * 0x18)) != 0) {
            M2C_FIELD(arg3, u16 *, 0) = sp42;
            M2C_FIELD(arg3, u16 *, 2) = sp46;
            M2C_FIELD(arg3, u16 *, 4) = sp4A;
            return var_s1;
        }
block_16:
        var_s0 += 0x310;
        var_s1 += 0x310;
        if (var_s2 >= M2C_FIELD(arg0, s16 *, 2)) {
            goto block_17;
        }
        goto loop_2;
    }
block_17:
    return 0;
}
