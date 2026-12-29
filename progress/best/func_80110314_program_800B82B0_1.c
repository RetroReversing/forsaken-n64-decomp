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

extern M2C_UNK D_8014AD48_program_800B82B0_1;

void *func_80110314_program_800B82B0_1(void *arg0, s32 arg1, s32 arg3) {
    f32 sp0[3];
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 var_ft2;
    void *temp_v1;
    void *var_a1;
    void *var_a2;

    var_a1 = *(((s32) (arg1 << 0x10) >> 0xE) + &D_8014AD48_program_800B82B0_1);
    var_ft2 = 0.0f;
    var_a2 = NULL;
    if (var_a1 != NULL) {
        do {
            temp_v1 = M2C_FIELD(var_a1, M2C_UNK **, 0);
            if ((M2C_FIELD(temp_v1, s32 *, 0) & arg3) && ((temp_fv0 = (f32) M2C_FIELD(temp_v1, s16 *, 0xC) - M2C_FIELD(arg0, f32 *, 0), sp0[0] = temp_fv0, temp_fv0_2 = (f32) M2C_FIELD(temp_v1, s16 *, 0xE) - M2C_FIELD(arg0, f32 *, 4), sp0[1] = temp_fv0_2, temp_fv0_3 = (f32) M2C_FIELD(temp_v1, s16 *, 0x10) - M2C_FIELD(arg0, f32 *, 8), temp_ft0 = sqrtf((temp_fv0 * temp_fv0) + (temp_fv0_2 * temp_fv0_2) + (temp_fv0_3 * temp_fv0_3)), sp0[2] = temp_fv0_3, (temp_ft0 < var_ft2)) || (var_a2 == NULL))) {
                var_ft2 = temp_ft0;
                var_a2 = temp_v1;
            }
            var_a1 = M2C_FIELD(var_a1, M2C_UNK **, 4);
        } while (var_a1 != NULL);
    }
    return var_a2;
}
