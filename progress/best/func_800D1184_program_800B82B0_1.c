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

s32 *func_800D1184_program_800B82B0_1(s32 arg0, void *arg1) {
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    s16 temp_v0;
    s32 **var_t1;
    s32 *temp_a2;
    s32 *var_a3;
    s32 temp_fv0_2;
    s32 temp_v0_2;
    s32 var_t0;
    s32 var_t2;

    var_t2 = 0;
    var_t1 = arg1 + 0x14;
    var_t0 = 0;
    temp_v0 = M2C_FIELD(arg1, s16 *, 6);
    var_a3 = NULL;
    if (temp_v0 > 0) {
        do {
            temp_a2 = *var_t1;
            var_t1 += 1;
            if ((M2C_FIELD(temp_a2, s32 *, 0) & arg0) && ((temp_fv1 = (f32) (M2C_FIELD(temp_a2, s16 *, 0xC) - M2C_FIELD(arg1, s16 *, 0xC)), temp_ft0 = (f32) (M2C_FIELD(temp_a2, s16 *, 0xE) - M2C_FIELD(arg1, s16 *, 0xE)), temp_fv0 = (f32) (M2C_FIELD(temp_a2, s16 *, 0x10) - M2C_FIELD(arg1, s16 *, 0x10)), temp_fv0_2 = (s32) sqrtf((temp_fv1 * temp_fv1) + (temp_ft0 * temp_ft0) + (temp_fv0 * temp_fv0)), temp_v0_2 = temp_fv0_2 < var_t2, (var_a3 == NULL)) || (temp_v0_2 != 0))) {
                var_t2 = temp_fv0_2;
                var_a3 = temp_a2;
            }
            var_t0 += 1;
        } while (var_t0 < temp_v0);
    }
    return var_a3;
}
