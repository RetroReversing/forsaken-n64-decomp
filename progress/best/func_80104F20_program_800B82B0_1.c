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

extern f32 D_800C4400_program_800B82B0_1;
extern f32 D_800C4404_program_800B82B0_1;

s32 func_80104F20_program_800B82B0_1(void *arg0, void *arg1) {
    f32 temp_fv1;
    s32 temp_lo;
    s32 var_v0;
    void *temp_a1;
    void *temp_a1_2;
    void *var_s0;

    var_s0 = arg1;
loop_1:
    temp_lo = M2C_FIELD(arg0, s32 *, 8) * M2C_FIELD(var_s0, s32 *, 8);
    temp_fv1 = (f32) ((M2C_FIELD(arg0, s32 *, 0) * M2C_FIELD(var_s0, s32 *, 0)) + (M2C_FIELD(arg0, s32 *, 4) * M2C_FIELD(var_s0, s32 *, 4)) + temp_lo + M2C_FIELD(var_s0, s32 *, 0xC));
    if (D_800C4400_program_800B82B0_1 < temp_fv1) {
        var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x10);
        if (var_s0 == NULL) {
            return 1;
        }
        goto loop_1;
    }
    if (temp_fv1 < D_800C4404_program_800B82B0_1) {
        var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x14);
        if (var_s0 == NULL) {
            return 0;
        }
        goto loop_1;
    }
    temp_a1 = M2C_FIELD(var_s0, M2C_UNK **, 0x10);
    var_v0 = 1;
    if (temp_a1 != NULL) {
        if (func_80104F20_program_800B82B0_1(arg0, temp_a1) != 0) {
            return 1;
        }
        temp_a1_2 = M2C_FIELD(var_s0, M2C_UNK **, 0x14);
        if ((temp_a1_2 == NULL) || (var_v0 = 1, (func_80104F20_program_800B82B0_1(arg0, temp_a1_2) == 0))) {
            var_v0 = 0;
        }
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
